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

bool_t ECOCALLMETHOD IsEqualUGUID_00000000000000000000000042757331(/* in */ const UGUID* rguid1, /* in */ const UGUID* rguid2) {
    bool_t bResult = 0;
    uint8_t index = 0;
    for (index = 0; index < 18; index++) {
        if ( ((uchar_t*) rguid1)[index] == ((uchar_t*) rguid2)[index] ) {
            bResult = 1;
        }
        else {
            bResult = 0;
            break;
        }
    }
    return bResult;
};

#define IsEqualUGUID(rguid1, rguid2) IsEqualUGUID_00000000000000000000000042757331(rguid1, rguid2)

/*
 *
 * <сводка>
 *   Функция QueryInterface
 * </сводка>
 *
 * <описание>
 *   Функция возвращает указатель на интерфейс
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_QueryInterface(IEcoComponentFactoryPtr_t me, const UGUID* riid, voidptr_t* ppv) {
    if ( IsEqualUGUID(riid, &IID_IEcoUnknown) || IsEqualUGUID(riid, &IID_IEcoComponentFactory) ) {
        *ppv = me;
    }
    else {
        *ppv = 0;
        return ERR_ECO_POINTER;
    }
    me->pVTbl->AddRef(me);

    return 0;
}

/*
 *
 * <сводка>
 *   Функция AddRef
 * </сводка>
 *
 * <описание>
 *   Функция увеличивает количество ссылок на интерфейс
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_AddRef(/* in */ IEcoComponentFactoryPtr_t me) {
     CEcoInterfaceBus1Factory_42757331* pCMe = (CEcoInterfaceBus1Factory_42757331*)me;

    if (me == 0 ) {
        return -1;
    }

    return atomicincrement_int32_t(&pCMe->m_cRef);
}

/*
 *
 * <сводка>
 *   Функция Release
 * </сводка>
 *
 * <описание>
 *   Функция уменьшает количество ссылок на интерфейс
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_Release(/* in */ IEcoComponentFactoryPtr_t me) {
    CEcoInterfaceBus1Factory_42757331* pCMe = (CEcoInterfaceBus1Factory_42757331*)me;

    if (me == 0 ) {
        return -1;
    }

    /* Уменьшение счетчика ссылок на компонент */
    atomicdecrement_int32_t(&pCMe->m_cRef);

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        //deleteCEcoInterfaceBus1Factory(&pCMe->m_VtblICF);
        return 0;
    }
    return pCMe->m_cRef;
}

/*
 *
 * <сводка>
 *   Функция Init
 * </сводка>
 *
 * <описание>
 *   Функция инициализирует компонент с параметрами
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_Init(/* in */ IEcoComponentFactoryPtr_t me, /* in */ IEcoUnknownPtr_t pIUnkSystem, /* in */ voidptr_t pv) {
    CEcoInterfaceBus1Factory_42757331* pCMe = (CEcoInterfaceBus1Factory_42757331*)me;
    int16_t result = -1;

    if (me == 0 ) {
        return -1;
    }

    /* Инициализация компонента */
    result = pCMe->m_pInitInstance(pv, pIUnkSystem);

    return result;
}

/*
 *
 * <сводка>
 *   Функция Alloc
 * </сводка>
 *
 * <описание>
 *   Функция создает компонент
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_Alloc(/* in */ IEcoComponentFactoryPtr_t me, /* in */ IEcoUnknownPtr_t pISystem, /* in */ IEcoUnknownPtr_t pIUnknownOuter, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv) {
    CEcoInterfaceBus1Factory_42757331* pCMe = (CEcoInterfaceBus1Factory_42757331*)me;
    IEcoUnknown* pIUnk = 0;
    int16_t result = -1;

    if (me == 0 ) {
        return -1;
    }

    /* Агрегирование при условии если IID это IID_IEcoUnknown */
    if ( ( pIUnknownOuter != 0 ) && !IsEqualUGUID(riid, &IID_IEcoUnknown ) ) {
        /* не поддерживает агрегирование */
        return -1;
    }

    /* Создание компонента */
    result = pCMe->m_pInstance(pISystem, pIUnknownOuter, (void**)&pIUnk);

    if ( result != 0 || pIUnk == 0) {
        return -1;
    }

    /* Получение указателя на интерфейс */
    result = pIUnk->pVTbl->QueryInterface(pIUnk, riid, ppv);

    /* Уменьшение ссылки запрошенной Фабрикой компонентов */
    pIUnk->pVTbl->Release(pIUnk);

    return result;
}

/*
 *
 * <сводка>
 *   Функция get_Name
 * </сводка>
 *
 * <описание>
 *   Функция возвращает наименование компонента
 * </описание>
 *
 */
static char_t* ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_get_Name(/* in */ IEcoComponentFactoryPtr_t me) {
    CEcoInterfaceBus1Factory_42757331* pCMe = (CEcoInterfaceBus1Factory_42757331*)me;

    if (me == 0 ) {
        return 0;
    }

    return pCMe->m_Name;
}

/*
 *
 * <сводка>
 *   Функция get_Version
 * </сводка>
 *
 * <описание>
 *   Функция возвращает версию компонента
 * </описание>
 *
 */
static char_t* ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_get_Version(/* in */ IEcoComponentFactoryPtr_t me) {
    CEcoInterfaceBus1Factory_42757331* pCMe = (CEcoInterfaceBus1Factory_42757331*)me;

    if (me == 0 ) {
        return 0;
    }

    return pCMe->m_Version;
}

/*
 *
 * <сводка>
 *   Функция get_Manufacturer
 * </сводка>
 *
 * <описание>
 *   Функция возвращает наименование производителя компонента
 * </описание>
 *
 */
static char_t* ECOCALLMETHOD CEcoInterfaceBus1Factory_42757331_get_Manufacturer(/* in */ IEcoComponentFactoryPtr_t me) {
    CEcoInterfaceBus1Factory_42757331* pCMe = (CEcoInterfaceBus1Factory_42757331*)me;

    if (me == 0 ) {
        return 0;
    }

    return pCMe->m_Manufacturer;
}

/*
 *
 * <сводка>
 *   Функция Create
 * </сводка>
 *
 * <описание>
 *   Функция 
 * </описание>
 *
 */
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

/*
 *
 * <сводка>
 *   Функция Create
 * </сводка>
 *
 * <описание>
 *   Функция 
 * </описание>
 *
 */

CEcoInterfaceBus1Factory_42757331 g_x00000000000000000000000042757331Factory = {
    &g_x00000000000000000000000042757331FactoryVTbl,
    0,
    (CreateInstance)createCEcoInterfaceBus1_42757331,
    (InitInstance)initCEcoInterfaceBus1_42757331,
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
