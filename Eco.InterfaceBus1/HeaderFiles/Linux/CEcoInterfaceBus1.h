/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CEcoInterfaceBus1
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает реализацию компонента CEcoInterfaceBus1
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#ifndef __C_ECO_INTERFACE_BUS_1_H__
#define __C_ECO_INTERFACE_BUS_1_H__

#include "IEcoInterfaceBus1.h"
#include "IEcoSystem1.h"
#include "IEcoError1.h"
#include "IEcoMemoryManager1.h"
#include "IEcoInterfaceBus1MemExt.h"
#include "IEcoInterfaceBus1FileExt.h"
#include "IEcoInterfaceBus1NetExt.h"

#ifdef ECO_ANDROID
#include "IEcoAndroidNativeApp1.h"
#endif

typedef struct CEcoInterfaceBus1_42757331* CEcoInterfaceBus1_42757331Ptr_t;

/* Определение структуры фабрики компонентов интерфейсной шины */
typedef struct CEcoFactoryList1_42757331 {

    /* Таблица функций интерфейса IEcoInterfaceBus1 */
    IEcoInterfaceBus1VTbl* m_pVTblIBus;

    /* Таблица функций системного интерфейса */
    IEcoSystem1VTbl* m_pVTblISys;

#ifdef ECO_MEM_EXT
    /* Таблица функций интерфейса IEcoInterfaceBus1MemExt */
    IEcoInterfaceBus1MemExtVTbl* m_pVTblIMemExt;

#ifdef ECO_FILE_EXT
    /* Таблица функций интерфейса IEcoInterfaceBus1FileExt */
    IEcoInterfaceBus1FileExtVTbl* m_pVTblIFileExt;

#ifdef ECO_NET_EXT
    /* Таблица функций интерфейса IEcoInterfaceBus1NetExt */
    IEcoInterfaceBus1NetExtVTbl* m_pVTblINetExt;

#endif /* ECO_NET_EXT */
#endif /* ECO_FILE_EXT */
#endif /* ECO_MEM_EXT */

#ifdef ECO_ANDROID
    /* Таблица функций интерфейса IEcoAndroidNativeApp1 */
    IEcoAndroidNativeApp1VTbl* m_pVTblIApp;
#endif /* ECO_ANDROID */

#ifdef ECO_ERR_EXT
    /* Таблица функций интерфейса IEcoError1 */
    IEcoError1VTbl* m_pVTblIErr;
#endif /* ECO_ERR_EXT */

    /* Счетчик ссылок */
    uint32_t m_cRef;

    /* Указатель на пользовательские данные */
    void* m_pvData;

    /* Указатель на интерфейсную шину */
    CEcoInterfaceBus1_42757331Ptr_t m_pxBus;

    /* Идентификатор компонента */
    UGUID* m_rcid;

    /* Указатель на фабрику компонента */
    IEcoComponentFactory* m_pIFactory;

    /* Указатель на следующий компонент */
    struct CEcoFactoryList1_42757331 *next;
} CEcoFactoryList1_42757331, *CEcoFactoryList1_42757331Ptr;

typedef struct CEcoInterfaceBus1_42757331 {

    /* Данные экземпляра */
    CEcoFactoryList1_42757331* m_pFactoryList;
    IEcoError1* m_pILastErr;
    IEcoSystem1* m_pICoreSys;
    uint32_t m_indErr;
    GUID128 m_guidErr;
#ifdef ECO_ANDROID
    IEcoAndroidNativeApp1* m_pIApp;
#endif /* ECO_ANDROID */
#ifdef ECO_MEM_EXT
    /* Интерфейс для работы с памятью */
    IEcoMemoryAllocator1* m_pIMem;
    UGUID* m_rcidMemoryManager;
    bool_t m_bExpandPool;
#ifdef ECO_FILE_EXT
    UGUID* m_rcidFileManager;
#ifdef ECO_NET_EXT
    UGUID* m_rcidNetworkManager;
#endif /* ECO_NET_EXT */
#endif /* ECO_FILE_EXT */
#endif /* ECO_MEM_EXT */

} CEcoInterfaceBus1_42757331, *CEcoInterfaceBus1_42757331Ptr;

/* Инициализация экземпляра */
int16_t ECOCALLMETHOD initCEcoInterfaceBus1_42757331(/*in*/ struct IEcoInterfaceBus1* me, /* in */ struct IEcoUnknown *pIUnkSystem);
/* Создание экземпляра */
int16_t ECOCALLMETHOD createCEcoInterfaceBus1_42757331(/* in */ IEcoUnknown* pIUnkSystem, /* in */ struct IEcoUnknown* pIUnkOuter, /* out */ struct IEcoInterfaceBus1** ppIBus);
/* Удаление */
void ECOCALLMETHOD deleteCEcoInterfaceBus1_42757331(/* in */ IEcoInterfaceBus1* pIBus);

#endif /* __C_ECO_INTERFACE_BUS_1_H__ */
