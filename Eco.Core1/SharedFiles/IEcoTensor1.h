/*
 * <character encoding>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </character encoding>
 *
 * <summary>
 *   IEcoTensor1
 * </summary>
 *
 * <description>
 *   This header describes the interface IEcoTensor1
 * </description>
 *
 * <reference>
 *
 * </reference>
 *
 * <author>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </author>
 *
 */

#ifndef __I_ECO_TENSOR_1_H__
#define __I_ECO_TENSOR_1_H__

#include "IEcoBase1.h"
#include "IEcoPersistent1.h"

#include <stddef.h>

#ifndef ECO_TENSOR_V1_T_DEFINED

/* ========================================================================== */
/*   ГРУППА 1: Топология и разреженность (Биты 0-3, маска 0x000F)            */
/* ========================================================================== */
#define ECO_TENSOR_LAYOUT_MASK          0x000F

#define ECO_TENSOR_LAYOUT_DENSE         0x0000  /* Полный многомерный плотный тензор */
#define ECO_TENSOR_LAYOUT_CSR           0x0001  /* Разреженная матрица: Compressed Sparse Row */
#define ECO_TENSOR_LAYOUT_COO           0x0002  /* Универсальный N-мерный координатный формат [nnz, ndims] */
#define ECO_TENSOR_LAYOUT_CSF           0x0003  /* Compressed Sparse Fiber (N-мерный аналог CSR) */
#define ECO_TENSOR_LAYOUT_SPARSE_24     0x0004  /* Структурированная ИИ-разреженность (2 из 4) */
#define ECO_TENSOR_LAYOUT_CSC           0x0005  /* Разреженная матрица: Compressed Sparse Column */
#define ECO_TENSOR_LAYOUT_ELLPACK       0x0006  /* Формат ELL: фиксированное число ненулевых элементов в строке */

/* ========================================================================== */
/*   ГРУППА 2: Адресация, бинарный формат и права (Биты 4-7, маска 0x00F0)    */
/* ========================================================================== */
#define ECO_TENSOR_FLAG_RELATIVE_PTRS   0x0010  /* Указатели являются смещениями (int64_t offset) */
#define ECO_TENSOR_FLAG_BROADCAST       0x0020  /* Есть strides[i] == 0 (broadcast по оси) */
#define ECO_TENSOR_FLAG_FOREIGN         0x0040  /* Данные внешние (SaC / сторонние). Деструктор НЕ вызывает free() */
#define ECO_TENSOR_FLAG_READONLY        0x0080  /* Память только для чтения (Memory Map / срез без мутации) */

/* ========================================================================== */
/*   ГРУППА 3: Аппаратное размещение и оптимизация (Биты 8-11, маска 0x0F00)  */
/* ========================================================================== */
#define ECO_TENSOR_FLAG_PINNED          0x0100  /* Память хоста заблокирована (Page-Locked) для DMA */
#define ECO_TENSOR_FLAG_DEVICE          0x0200  /* Данные на ускорителе (CUDA Pointer / Vulkan buffer) */
#define ECO_TENSOR_FLAG_SHARED          0x0400  /* Межпроцессная разделяемая память (IPC Shared Memory Buffer) */
#define ECO_TENSOR_FLAG_THREADSAFE      0x0800  /* Потокобезопасный доступ к арене тензора */

/* ========================================================================== */
/*   ГРУППА 4: Потоковая модель и состояние расчетов (Биты 12-15, маска 0xF000) */
/* ========================================================================== */
#define ECO_TENSOR_FLAG_VIEW            0x1000  /* Срез / мягкая копия: data разделяется с другим тензором */
#define ECO_TENSOR_FLAG_DIRTY           0x2000  /* Данные изменены на CPU, но не синхронизированы с GPU/диском */
#define ECO_TENSOR_FLAG_CONTIGUOUS      0x4000  /* Непрерывность по всем осям (канонические strides) */
#define ECO_TENSOR_FLAG_LAZY            0x8000  /* Флаг отложенного ленивого вычисления */

/* ========================================================================== */
/*   ГРУППА 5: расширение flags (биты 16-31, flags u32)                       */
/* ========================================================================== */
#define ECO_TENSOR_FLAG_QUANT_SCHEME_MASK   0x00030000u
#define ECO_TENSOR_FLAG_QUANT_ZERO_POINT    0x00040000u
#define ECO_TENSOR_FLAG_QUANT_SCALE_TENSOR  0x00080000u
#define ECO_TENSOR_FLAG_SPARSE_META_MASK    0x00300000u
#define ECO_TENSOR_FLAG_INDICES_SORTED      0x00400000u
#define ECO_TENSOR_FLAG_INDEX_BASE_1        0x00800000u
#define ECO_TENSOR_FLAG_REL_BASE_MASK       0x03000000u
#define ECO_TENSOR_FLAG_VIEW_OWNS           0x04000000u
#define ECO_TENSOR_FLAG_DIRTY_DEV_TO_HOST   0x08000000u
#define ECO_TENSOR_FLAG_LAZY_PENDING        0x10000000u
#define ECO_TENSOR_FLAG_ELL_PADDED          0x20000000u
#define ECO_TENSOR_FLAG_EXT_PRESENT         0x40000000u
#define ECO_TENSOR_FLAG_RESERVED            0x80000000u

#define ECO_TENSOR_HAS_EXT(t)  ((((t)->flags) & ECO_TENSOR_FLAG_EXT_PRESENT) != 0u)


/* ========================================================================== */
/*   Вспомогательные макросы быстрой проверки состояния (Предикаты)           */
/* ========================================================================== */
#define ECO_TENSOR_GET_LAYOUT(t)        ((t)->flags & ECO_TENSOR_LAYOUT_MASK)
#define ECO_TENSOR_IS_DENSE(t)          (ECO_TENSOR_GET_LAYOUT(t) == ECO_TENSOR_LAYOUT_DENSE)
#define ECO_TENSOR_IS_SPARSE(t)         (ECO_TENSOR_GET_LAYOUT(t) >= ECO_TENSOR_LAYOUT_CSR)
#define ECO_TENSOR_IS_BROADCAST(t)      (((t)->flags & ECO_TENSOR_FLAG_BROADCAST) != 0)
#define ECO_TENSOR_HAS_RELATIVE_PTRS(t) (((t)->flags & ECO_TENSOR_FLAG_RELATIVE_PTRS) != 0)
#define ECO_TENSOR_CAN_MUTATE(t)        (!((t)->flags & ECO_TENSOR_FLAG_READONLY))
#define ECO_TENSOR_IS_ON_DEVICE(t)      ((t)->flags & ECO_TENSOR_FLAG_DEVICE)
#define ECO_TENSOR_IS_THREADSAFE(t)     ((t)->flags & ECO_TENSOR_FLAG_THREADSAFE)

/* ========================================================================== */
/*   СТРУКТУРА ТЕНЗОРА: 24 Б ЗАГОЛОВОК + 64 Б RUNTIME + 96 Б PERSISTENT       */
/* ========================================================================== */

#define ECO_TENSOR_MAX_DIMS             32

/*
 * total_elements:
 *   dense  — произведение shape[0..ndims-1];
 *   sparse — nnz (число сохранённых элементов), логический размер задаёт shape[].
 *
 * data_align / shape_align:
 *   0 = natural alignment, 1/2/4/8/16/32/64 = соответствующее выравнивание.
 *
 * strides_type: знаковый тип элементов strides[] (INT32_T / INT64_T).
 *   Отрицательные strides допустимы для reverse/slice.
 *   strides == NULL означает канонический contiguous-порядок.
 *
 * flags: 32 бита; reserved отсутствует.
 */
typedef struct ECO_TENSOR_V1_T {
    uint64_t total_elements;  /* [00..07] dense: product(shape); sparse: nnz */
    uint32_t ndims;           /* [08..11] 0..ECO_TENSOR_MAX_DIMS */
    uint32_t flags;           /* [12..15] layout + флаги (32 бита) */
    uint16_t data_type;       /* [16..17] тип элемента */
    uint16_t shape_type;      /* [18..19] тип shape[] */
    uint16_t strides_type;    /* [20..21] тип strides[] (знаковый) */
    uint8_t  data_align;      /* [22]     байты */
    uint8_t  shape_align;     /* [23]     байты */
} ECO_TENSOR_V1_T;

/*
 * indices_scale:
 *   dense  — NULL (кроме quant: scale);
 *   CSR    — col_indices;
 *   COO    — row_indices;
 *   CSF    — indices;
 *   quant  — scale (число или tensor для per-channel).
 *
 * offset:
 *   dense  — NULL (кроме quant: zero_point);
 *   CSR    — row_ptr;
 *   COO    — col_indices;
 *   CSF    — ptr;
 *   quant  — zero_point (число или tensor для per-channel).
 */
typedef struct ECO_RUNTIME_TENSOR_V1_T {
    ECO_TENSOR_V1_T hdr;       /* [00..23] 24 Б */

    link64_t shape;            /* [24..31] shape[ndims] */
    link64_t strides;          /* [32..39] strides[ndims] */
    link64_t data;             /* [40..47] data */

    link64_t indices_scale;    /* [48..55] sparse indices OR quant scale */
    link64_t offset;           /* [56..63] row_ptr OR zero_point */
} ECO_RUNTIME_TENSOR_V1_T;

typedef struct ECO_PERSISTENT_TENSOR_V1_T {
    ECO_PERSISTENT_HEADER_T     hdr;        /* [00..15] заголовок файла */
    ECO_VARIANT_V1_T            variant;    /* [16..31] полиморфные атрибуты */
    ECO_RUNTIME_TENSOR_V1_T     tensor;     /* [32..95] runtime-тензор 64 Б */
} ECO_PERSISTENT_TENSOR_V1_T;

/* ========================================================================== */
/*   РАСШИРЕНИЕ RUNTIME-ТЕНЗОРА: 128 Б (64 Б runtime + 64 Б aux)              */
/* ========================================================================== */

#ifndef ECO_RUNTIME_TENSOR_EXT_V1_T_DEFINED

/* ext_flags */
#define ECO_TENSOR_EXT_HOST_VISIBLE  0x0001
#define ECO_TENSOR_EXT_PEER          0x0002
#define ECO_TENSOR_EXT_UNIFIED       0x0004
#define ECO_TENSOR_EXT_IPC           0x0008
#define ECO_TENSOR_EXT_ELL_PADDED    0x0010

typedef struct ECO_RUNTIME_TENSOR_EXT_V1_T {
    ECO_RUNTIME_TENSOR_V1_T tensor;  /* [00..63]  64 Б runtime */
    uint64_t base;                   /* [64..71]  база RELATIVE_PTRS */
    link64_t host_data;              /* [72..79]  host-зеркало */
    link64_t device_data;            /* [80..87]  указатель устройства */
    link64_t stream;                 /* [88..95]  очередь/стрим */
    uint32_t device_id;              /* [96..99]  номер устройства */
    uint32_t ext_flags;              /* [100..103] HOST_VISIBLE/PEER/... */
    uint32_t k;                      /* [104..107] ELLPACK: слотов на строку */
    uint32_t group_size;             /* [108..111] quant: размер группы */
    uint64_t epoch;                  /* [112..119] поколение sync */
    uint32_t padding;                /* [120..123] ELLPACK: бит-паттерн padding */
    uint32_t reserved;               /* [124..127] must be 0 */
} ECO_RUNTIME_TENSOR_EXT_V1_T;

typedef char eco_runtime_ext_size_must_be_128[(sizeof(ECO_RUNTIME_TENSOR_EXT_V1_T) == 128) ? 1 : -1];

#define ECO_RUNTIME_TENSOR_EXT_V1_T_DEFINED
#endif

#define ECO_TENSOR_V1_T_DEFINED
#endif

/* IEcoTensor1 IID = {93933808-B57C-4AC7-B70F-4495351DCFE7} */
#ifndef __IID_IEcoTensor1
static const UGUID IID_IEcoTensor1 = { 0x01, 0x10, {0x93, 0x93, 0x38, 0x08, 0xB5, 0x7C, 0x4A, 0xC7, 0xB7, 0x0F, 0x44, 0x95, 0x35, 0x1D, 0xCF, 0xE7} };
#endif /* __IID_IEcoTensor1 */

typedef struct IEcoTensor1* IEcoTensor1Ptr_t;

typedef struct IEcoTensor1VTbl {

    /* IEcoUnknown */
    int16_t (ECOCALLMETHOD *QueryInterface)(/* in */ IEcoTensor1Ptr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(/* in */ IEcoTensor1Ptr_t me);
    uint32_t (ECOCALLMETHOD *Release)(/* in */ IEcoTensor1Ptr_t me);

} IEcoTensor1VTbl, *IEcoTensor1VTblPtr_t;

interface IEcoTensor1 {
    struct IEcoTensor1VTbl *pVTbl;
} IEcoTensor1;

#endif /* __I_ECO_TENSOR_1_H__ */
