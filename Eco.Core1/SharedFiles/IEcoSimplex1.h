/*
 * <character encoding>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </character encoding>
 *
 * <summary>
 *   IEcoSimplex1
 * </summary>
 *
 * <description>
 *   This header describes the interface IEcoSimplex1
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

#ifndef __I_ECO_SIMPLEX_1_H__
#define __I_ECO_SIMPLEX_1_H__

#include "IEcoBase1.h"
#include "IEcoPersistent1.h"

#ifndef ECO_SIMPLEX_V1_T_DEFINED

#define ECO_SIMPLEX_META_SENTINEL   0x80  /* Ячейка является Головой-Стражем (Sentinel Node) контейнера */
#define ECO_SIMPLEX_META_LOCK       0x40  /* Зарезервировано под блокировку */

#define ECO_SIMPLEX_ITER_BEGIN  0   /* Направить курсор на первый элемент графа */
#define ECO_SIMPLEX_ITER_END    1   /* За последний элемент (в Системный NULL) */
#define ECO_SIMPLEX_ITER_CUSTOM 2   /* Выставить курсор на произвольный узел */

typedef struct ECO_SIMPLEX_V1_T {

    link64_t            ports[4];      /* [00..31] 4 x link64_t                        */
    uint32_t            count;         /* [32..35] dual: refcount / child count        */
    uint32_t            reserved0;     /* [36..39] зарезервировано, 0                  */
    uint64_t            reserved1;     /* [40..47] зарезервировано, 0                  */
    ECO_VARIANT_V1_T    variant;       /* [48..63] 16 Б, 16-выровнен                   */

} ECO_SIMPLEX_V1_T;

/* ports[0]: у sentinel — pVTbl (если sentinel выставлен как IEcoUnknown) или 0;
   у data-узла — PREV / PARENT / PREV_VTX. У sentinel port[0] никогда не топология. */

typedef struct ECO_PERSISTENT_SIMPLEX_V1_T {
    
    ECO_PERSISTENT_HEADER_T hdr;        /* [00..15] */
    ECO_VARIANT_V1_T        variant;    /* [16..31] */
    ECO_SIMPLEX_V1_T        node;       /* [32..95] */

} ECO_PERSISTENT_SIMPLEX_V1_T;

typedef struct ECO_SIMPLEX_ITERATOR_V1_T {

    link64_t            container_head; /* [00..07] */
    link64_t            current_node;   /* [08..15] */
    ECO_VARIANT_V1_T    variant;        /* [16..31] */

} ECO_SIMPLEX_ITERATOR_V1_T;

#define ECO_SIMPLEX_V1_T_DEFINED
#endif

/* IEcoSimplex1 IID = {4D564FCB-F579-4D91-99B0-C6050A8954B0} */
#ifndef __IID_IEcoSimplex1
static const UGUID IID_IEcoSimplex1 = { 0x01, 0x10, {0x4D, 0x56, 0x4F, 0xCB, 0xF5, 0x79, 0x4D, 0x91, 0x99, 0xB0, 0xC6, 0x05, 0x0A, 0x89, 0x54, 0xB0} };
#endif /* __IID_IEcoSimplex1 */

typedef struct IEcoSimplex1* IEcoSimplex1Ptr_t;

typedef struct IEcoSimplex1VTbl {

    /* IEcoUnknown */
    int16_t (ECOCALLMETHOD *QueryInterface)(/* in */ IEcoSimplex1Ptr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(/* in */ IEcoSimplex1Ptr_t me);
    uint32_t (ECOCALLMETHOD *Release)(/* in */ IEcoSimplex1Ptr_t me);

    /* IEcoSimplex1 */
    int16_t (ECOCALLMETHOD *AllocNode)(/* in */ IEcoSimplex1Ptr_t me, /* in */ uint16_t type, /* out */ ECO_SIMPLEX_V1_T** ppNode);
    int16_t (ECOCALLMETHOD *FreeNode)(/* in */ IEcoSimplex1Ptr_t me, /* in */ ECO_SIMPLEX_V1_T* pNode);
    int16_t (ECOCALLMETHOD *ConnectNodes)(/* in */IEcoSimplex1Ptr_t me, /* in */ ECO_SIMPLEX_V1_T* pSourceNode, /* in */ uint32_t portIndex, /* in */ ECO_SIMPLEX_V1_T* pTargetNode);
    int16_t (ECOCALLMETHOD *DisconnectPort)(/* in */ IEcoSimplex1Ptr_t me, /* in */ ECO_SIMPLEX_V1_T* pNode, /* in */ uint32_t portIndex, /* out */ ECO_SIMPLEX_V1_T** ppOutNode);
    int16_t (ECOCALLMETHOD *SwapPorts)(/* in */ IEcoSimplex1Ptr_t me, /* in */ ECO_SIMPLEX_V1_T* pNode, /* in */ uint32_t portIndexA, /* in */ uint32_t portIndexB);
    int16_t (ECOCALLMETHOD *CreateIterator)(/* in */ IEcoSimplex1Ptr_t me, /* in */ ECO_SIMPLEX_V1_T* pContainerSentinel, /* in */ uint32_t initPosition, /* out */ ECO_SIMPLEX_ITERATOR_V1_T* pIterator);
    int16_t (ECOCALLMETHOD *IteratorNext)(/* in */ IEcoSimplex1Ptr_t me, /* in, out */ ECO_SIMPLEX_ITERATOR_V1_T* pIterator);
    bool_t (ECOCALLMETHOD *IteratorHasNext)(/* in */ IEcoSimplex1Ptr_t me, /* in */ ECO_SIMPLEX_ITERATOR_V1_T* pIterator);

} IEcoSimplex1VTbl, *IEcoSimplex1VTblPtr_t;

interface IEcoSimplex1 {
    struct IEcoSimplex1VTbl *pVTbl;
} IEcoSimplex1;

#endif /* __I_ECO_SIMPLEX_1_H__ */

