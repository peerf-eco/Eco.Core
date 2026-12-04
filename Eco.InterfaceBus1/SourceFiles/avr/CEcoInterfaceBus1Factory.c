/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   CEcoInterfaceBus1Factory
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает реализацию фабрики для компонента
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#include "CEcoInterfaceBus1.h"
#include "CEcoInterfaceBus1Factory.h"
#include "IdEcoInterfaceBus1.h"

extern CEcoFactoryList1_42757331 g_xCEcoFactoryList1_42757331[];
extern IEcoInterfaceBus1VTbl g_x00000000000000000000A00000000101VTbl_42757331;
extern IEcoSystem1VTbl g_x00000000000000000000000000000100VTbl_42757331;
extern CEcoInterfaceBus1_42757331 g_x00000000000000000000A00000000101_42757331;

#define READ_FLASH_BYTE(addr) ({ \
    unsigned char __res; \
    __asm__ __volatile__ ("lpm %0, Z" : "=r" (__res) : "z" (addr)); \
    __res; \
})


static inline uint8_t read_anywhere(const uint8_t* addr) {
    uint16_t a = (uint16_t)addr;
    if (a >= 0x08FF) {
        return READ_FLASH_BYTE(addr);
    }
    return *addr;
}

bool_t IsEqualUGUID_00000000000000000000000042757331(const UGUID* rguid1, const UGUID* rguid2) {
    uint8_t index;
    const uint8_t* p1 = (const uint8_t*)rguid1;
    const uint8_t* p2 = (const uint8_t*)rguid2;
    for (index = 0; index < 18; index++) {
        if (read_anywhere(p1 + index) != READ_FLASH_BYTE(p2 + index)) return 0;
    }
    return 1;
}

static int16_t ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_QueryInterface(IEcoComponentFactory* me, const UGUID* riid, void** ppv) {
    if (IsEqualUGUID_00000000000000000000000042757331(riid, &IID_IEcoUnknown) || IsEqualUGUID_00000000000000000000000042757331(riid, &IID_IEcoComponentFactory)) {
        *ppv = me;
    } else { 
        *ppv = 0; return ERR_ECO_NOINTERFACE; 
    }
    ((IEcoUnknown*)*ppv)->pVTbl->AddRef((IEcoUnknown*)*ppv);
    return ERR_ECO_SUCCESS;
}

static uint32_t ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_AddRef(IEcoComponentFactory* me) {
    return ++((CEcoInterfaceBus1Factory_42757331*)me)->m_cRef;
}

static uint32_t ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_Release(IEcoComponentFactory* me) {
    return --((CEcoInterfaceBus1Factory_42757331*)me)->m_cRef;
}

static int16_t ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_Alloc(struct IEcoComponentFactory* me, struct IEcoUnknown *pISys, struct IEcoUnknown *pIOut, const UGUID* riid, void** ppv) {
    CEcoFactoryList1_42757331* pCMe = &g_xCEcoFactoryList1_42757331[0];
    CEcoInterfaceBus1_42757331* pBus = &g_x00000000000000000000A00000000101_42757331;

    if (pCMe->m_pVTblIBus == 0) {
        pCMe->m_pxBus = pBus;
        pCMe->m_rcid = (UGUID*)&CID_EcoInterfaceBus1;
        pCMe->m_pIFactory = (IEcoComponentFactory*)me;
        pCMe->m_pVTblIBus = &g_x00000000000000000000A00000000101VTbl_42757331;
        pCMe->m_pVTblISys = &g_x00000000000000000000000000000100VTbl_42757331;

        pBus->m_pFactoryList = g_xCEcoFactoryList1_42757331;
        pBus->m_pICoreSys = (IEcoSystem1*)pISys;

        for (uint8_t i = 1; i < 5; i++) {
            pBus->m_pFactoryList[i].m_pIFactory = 0;
            pBus->m_pFactoryList[i].m_pxBus = pBus;
        }
        pCMe->m_cRef = 0; /* Internal_QueryInterface сделает AddRef и станет 1 */
    }

    /* ВСЕГДА вызываем Internal_QueryInterface для корректного AddRef и проверки riid */
    return CEcoInterfaceBus1_42757331_Internal_QueryInterface(pCMe, riid, ppv);
}

static int16_t ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_Init(struct IEcoComponentFactory* me, struct IEcoUnknown *pIUnkSystem, void* pv) {
    return ERR_ECO_SUCCESS;
}

static char_t* ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_get_Name(struct IEcoComponentFactory* me) {
    return (me == 0) ? 0 : ((CEcoInterfaceBus1Factory_42757331*)me)->m_Name;
}

static char_t* ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_get_Version(struct IEcoComponentFactory* me) {
    return (me == 0) ? 0 : ((CEcoInterfaceBus1Factory_42757331*)me)->m_Version;
}

static char_t* ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_get_Manufacturer(struct IEcoComponentFactory* me) {
    return (me == 0) ? 0 : ((CEcoInterfaceBus1Factory_42757331*)me)->m_Manufacturer;
}


IEcoComponentFactoryVTbl g_x00000000000000000000000042757331FactoryVTbl = {
    CEcoInterfaceBus1Factory_42757331_QueryInterface,
    CEcoInterfaceBus1Factory_42757331_AddRef,
    CEcoInterfaceBus1Factory_42757331_Release,
    CEcoInterfaceBus1Factory_42757331_Alloc,
    CEcoInterfaceBus1Factory_42757331_Init,
    CEcoInterfaceBus1Factory_42757331_get_Name,
    CEcoInterfaceBus1Factory_42757331_get_Version,
    CEcoInterfaceBus1Factory_42757331_get_Manufacturer
};

CEcoInterfaceBus1Factory_42757331 g_x00000000000000000000000042757331Factory = {
    &g_x00000000000000000000000042757331FactoryVTbl,
    1, /* m_cRef */
    "Eco.InterfaceBus\0",
    "1.0.0.0\0",
    "PeerF\0"
};

#ifdef ECO_DLL
ECO_EXPORT IEcoComponentFactory* ECOCALLMETHOD GetIEcoComponentFactoryPtr() {
    return (IEcoComponentFactory*)&g_x00000000000000000000000042757331Factory;
};
#elif ECO_LIB
struct IEcoComponentFactory* GetIEcoComponentFactoryPtr_00000000000000000000000042757331 = (struct IEcoComponentFactory*)&g_x00000000000000000000000042757331Factory;
#endif
