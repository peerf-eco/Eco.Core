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
#include "IEcoInterfaceBus1Bridge.h"
#include "IEcoInterfaceBus1BridgeExt.h"

typedef struct CEcoInterfaceBus1_42757331* CEcoInterfaceBus1_42757331Ptr_t;

/* Определение структуры фабрики компонентов интерфейсной шины */
typedef struct CEcoFactoryList1_42757331 {

    /* Таблица функций интерфейса IEcoInterfaceBus1 */
    IEcoInterfaceBus1VTbl* m_pVTblIBus;

    /* Таблица функций системного интерфейса */
    IEcoSystem1VTbl* m_pVTblISys;

    /* Таблица функций интерфейса IEcoInterfaceBus1MemExt */
    IEcoInterfaceBus1MemExtVTbl* m_pVTblIMemExt;

    /* Таблица функций интерфейса IEcoInterfaceBus1FileExt */
    IEcoInterfaceBus1FileExtVTbl* m_pVTblIFileExt;

    /* Таблица функций интерфейса IEcoInterfaceBus1NetExt */
    IEcoInterfaceBus1NetExtVTbl* m_pVTblINetExt;

    /* Таблица функций интерфейса IEcoInterfaceBus1BridgeExt */
    IEcoInterfaceBus1BridgeExtVTbl* m_pVTblIBridgeExt;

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

    /* Интерфейс для работы с памятью */
    IEcoMemoryAllocator1* m_pIMem;
    UGUID* m_rcidMemoryManager;
    bool_t m_bExpandPool;
    UGUID* m_rcidFileManager;
    UGUID* m_rcidNetworkManager;
    UGUID* m_rcidBridge1;
    UGUID* m_rcidBridge2;
    UGUID* m_rcidBridge3;
    UGUID* m_rcidBridge4;
    UGUID* m_rcidBridge5;
    IEcoInterfaceBus1Bridge* m_pIBridge1;
    IEcoInterfaceBus1Bridge* m_pIBridge2;
    IEcoInterfaceBus1Bridge* m_pIBridge3;
    IEcoInterfaceBus1Bridge* m_pIBridge4;
    IEcoInterfaceBus1Bridge* m_pIBridge5;
    char_t m_NameBridge1[64];
    char_t m_NameBridge2[64];
    char_t m_NameBridge3[64];
    char_t m_NameBridge4[64];
    char_t m_NameBridge5[64];

} CEcoInterfaceBus1_42757331, *CEcoInterfaceBus1_42757331Ptr;

/* Инициализация экземпляра */
int16_t ECOCALLMETHOD initCEcoInterfaceBus1_42757331(/*in*/ struct IEcoInterfaceBus1* me, /* in */ struct IEcoUnknown *pIUnkSystem);
/* Создание экземпляра */
int16_t ECOCALLMETHOD createCEcoInterfaceBus1_42757331(/* in */ IEcoUnknown* pIUnkSystem, /* in */ struct IEcoUnknown* pIUnkOuter, /* out */ struct IEcoInterfaceBus1** ppIBus);
/* Удаление */
void ECOCALLMETHOD deleteCEcoInterfaceBus1_42757331(/* in */ IEcoInterfaceBus1* pIBus);

#endif /* __C_ECO_INTERFACE_BUS_1_H__ */
