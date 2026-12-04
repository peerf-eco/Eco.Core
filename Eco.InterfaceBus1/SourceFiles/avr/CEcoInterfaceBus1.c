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
 *   Данный исходный код описывает реализацию интерфейсов CEcoInterfaceBus1
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#include "IEcoSystem1.h"
#include "IEcoInterfaceBus1.h"
#include "IdEcoInterfaceBus1.h"
#include "CEcoInterfaceBus1.h"
#include "CEcoInterfaceBus1.h"
#include "macros.h"

/* Пул фабрик на 5 элементов */
#define ECO_BUS_POOL_SIZE 5
#define DDRB_REG   (*(volatile uint8_t*)0x24)
#define PORTB_REG  (*(volatile uint8_t*)0x25)
CEcoFactoryList1_42757331 g_xCEcoFactoryList1_42757331[ECO_BUS_POOL_SIZE] = {0};
static void ECOCALLMETHOD CEcoInterfaceBus1_42757331_init_virtual_table(CEcoFactoryList1_42757331* pCMe);

extern bool_t IsEqualUGUID_00000000000000000000000042757331(const UGUID* rguid1, const UGUID* rguid2);

/* --- Методы интерфейса IEcoInterfaceBus1 --- */
int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_Internal_QueryInterface(/* in */ CEcoFactoryList1_42757331* pCMe, /* in */ const UGUID* riid, /* out */ void** ppv) {
    if (pCMe == 0 || ppv == 0) return ERR_ECO_POINTER;
    if (IsEqualUGUID_00000000000000000000000042757331(riid, &IID_IEcoInterfaceBus1) || IsEqualUGUID_00000000000000000000000042757331(riid, &IID_IEcoUnknown)) {
        *ppv = &pCMe->m_pVTblIBus;
    } else if (IsEqualUGUID_00000000000000000000000042757331(riid, &GID_IEcoSystem)) {
        *ppv = &pCMe->m_pVTblISys;
    } else {
        *ppv = 0;
        return ERR_ECO_NOINTERFACE;
    }
    pCMe->m_pVTblIBus->AddRef((IEcoUnknown*)pCMe);
    return ERR_ECO_SUCCESS;
}

static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_QueryInterface(IEcoInterfaceBus1* me, const UGUID* riid, void** ppv) {
    return CEcoInterfaceBus1_42757331_Internal_QueryInterface(REINTERPRET_CAST(CEcoInterfaceBus1_42757331*, me), riid, ppv);
}

static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_AddRef(IEcoInterfaceBus1* me) {
    return ++((CEcoFactoryList1_42757331*)me)->m_cRef;
}

static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_Release(IEcoInterfaceBus1* me) {
    return --((CEcoFactoryList1_42757331*)me)->m_cRef;
}

static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_Init(IEcoInterfaceBus1* me) {
    return 0;
}

static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_InitWith(IEcoInterfaceBus1* me, void* addr, uint32_t size) {
    return 0;
}

/* Регистрация компонента в свободную ячейку пула */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_RegisterComponent(IEcoInterfaceBus1* me, const UGUID* rcid, IEcoUnknown* pIFactory) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me;
    CEcoInterfaceBus1_42757331* pBus = pCMe->m_pxBus;
    
    for (uint8_t i = 0; i < ECO_BUS_POOL_SIZE; i++) {
        if (pBus->m_pFactoryList[i].m_pIFactory == 0) {
            CEcoFactoryList1_42757331* pNode = &pBus->m_pFactoryList[i];
            pNode->m_rcid = (UGUID*)rcid;
            pNode->m_pIFactory = (IEcoComponentFactory*)pIFactory;
            pNode->m_pxBus = pBus; // ОБЯЗАТЕЛЬНО! Без этого QueryComponent упадет на этом узле
            
            pNode->m_pVTblIBus = pCMe->m_pVTblIBus;
            pNode->m_pVTblISys = pCMe->m_pVTblISys;
            pNode->m_cRef = 1;
            return 0;
        }
    }
    return -1;
}

static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_UnRegisterComponent(IEcoInterfaceBus1* me, const UGUID* rcid) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me;
    for (uint8_t i = 0; i < ECO_BUS_POOL_SIZE; i++) {
        if (pCMe->m_pxBus->m_pFactoryList[i].m_pIFactory != 0 && IsEqualUGUID_00000000000000000000000042757331(pCMe->m_pxBus->m_pFactoryList[i].m_rcid, rcid)) {
            pCMe->m_pxBus->m_pFactoryList[i].m_pIFactory = 0;
            return 0;
        }
    }
    return -1;
}

/* Поиск фабрики и создание экземпляра */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_QueryComponent(IEcoInterfaceBus1* me, const UGUID* rcid, IEcoUnknown* pOuter, const UGUID* riid, void** ppv) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me;
    CEcoInterfaceBus1_42757331* pBus = pCMe->m_pxBus;

    for (uint8_t i = 0; i < ECO_BUS_POOL_SIZE; i++) {
        if (pBus->m_pFactoryList[i].m_pIFactory != 0) {
            if (IsEqualUGUID_00000000000000000000000042757331(pBus->m_pFactoryList[i].m_rcid, rcid)) {
                return pBus->m_pFactoryList[i].m_pIFactory->pVTbl->Alloc(
                    pBus->m_pFactoryList[i].m_pIFactory, 
                    (IEcoUnknown*)pBus->m_pICoreSys, 
                    pOuter, riid, ppv
                );
            }
        }
    }
    return -1;// ERR_ECO_NOT_FOUND;
}


static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoSystem1_QueryInterface(/* in */ IEcoSystem1Ptr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv) {
    CEcoFactoryList1_42757331* pCMe = STATIC_CAST(CEcoFactoryList1_42757331*, me, CEcoFactoryList1_42757331, m_pVTblISys);
    return CEcoInterfaceBus1_42757331_Internal_QueryInterface(pCMe, riid, ppv);
}

static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoSystem1_AddRef(/* in */ IEcoSystem1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = STATIC_CAST(CEcoFactoryList1_42757331*, me, CEcoFactoryList1_42757331, m_pVTblISys);
    return CEcoInterfaceBus1_42757331_AddRef((IEcoInterfaceBus1*)pCMe);
}

static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoSystem1_Release(/* in */ IEcoSystem1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = STATIC_CAST(CEcoFactoryList1_42757331*, me, CEcoFactoryList1_42757331, m_pVTblISys);
    return CEcoInterfaceBus1_42757331_Release((IEcoInterfaceBus1*)pCMe);
}

static void ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoSystem1_set_Data(/* in */ IEcoSystem1Ptr_t me, /* in */voidptr_t pv) {
    CEcoFactoryList1_42757331* pCMe = STATIC_CAST(CEcoFactoryList1_42757331*, me, CEcoFactoryList1_42757331, m_pVTblISys);

    if (me == 0 ) {
        return; /* ERR_ECO_POINTER */
    }

    pCMe->m_pvData = pv;

    return;
}
static void* ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoSystem1_get_Data(/* in */ IEcoSystem1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = STATIC_CAST(CEcoFactoryList1_42757331*, me, CEcoFactoryList1_42757331, m_pVTblISys);

    if (me == 0 ) {
        return 0; /* ERR_ECO_POINTER */
    }

    return pCMe->m_pvData;
}

/* Виртуальная таблица шины */
/* Create Virtual Table */
IEcoInterfaceBus1VTbl g_x00000000000000000000A00000000101VTbl_42757331 = {
    CEcoInterfaceBus1_42757331_QueryInterface,
    CEcoInterfaceBus1_42757331_AddRef,
    CEcoInterfaceBus1_42757331_Release,
    CEcoInterfaceBus1_42757331_Init,
    CEcoInterfaceBus1_42757331_InitWith,
    CEcoInterfaceBus1_42757331_RegisterComponent,
    CEcoInterfaceBus1_42757331_UnRegisterComponent,
    CEcoInterfaceBus1_42757331_QueryComponent
};

IEcoSystem1VTbl g_x00000000000000000000000000000100VTbl_42757331 = {
    CEcoInterfaceBus1_42757331_IEcoSystem1_QueryInterface,
    CEcoInterfaceBus1_42757331_IEcoSystem1_AddRef,
    CEcoInterfaceBus1_42757331_IEcoSystem1_Release,
    CEcoInterfaceBus1_42757331_IEcoSystem1_set_Data,
    CEcoInterfaceBus1_42757331_IEcoSystem1_get_Data
};

/* Экземпляр объекта */
CEcoInterfaceBus1_42757331 g_x00000000000000000000A00000000101_42757331 = {
    &g_xCEcoFactoryList1_42757331[0],
    0,
    0,
    0,
    0
};

static void ECOCALLMETHOD CEcoInterfaceBus1_42757331_init_virtual_table(CEcoFactoryList1_42757331* pCMe) {

    /* Создание таблицы функций интерфейса IEcoInterfaceBus1 */
    pCMe->m_pVTblIBus = &g_x00000000000000000000A00000000101VTbl_42757331;
    /* Создание таблицы функций интерфейса IEcoSystemn1 */
    pCMe->m_pVTblISys = &g_x00000000000000000000000000000100VTbl_42757331;
}