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
 *   Copyright (c) 2016 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#ifndef __C_ECO_INTERFACEBUS_1_FACTORY_H__
#define __C_ECO_INTERFACEBUS_1_FACTORY_H__

#include "IEcoInterfaceBus1.h"

typedef struct CEcoInterfaceBus1Factory_42757331 {

    /* Таблица функций интерфейса IEcoComponentFactory */
    struct IEcoComponentFactoryVTbl* m_VTblICF;

    /* Счетчик ссылок */
    uint32_t m_cRef;

    /* Данные компонентов для фабрики */
    CreateInstance m_pInstance;
    InitInstance m_pInitInstance;
    char_t m_Name[64];
    char_t m_Version[16];
    char_t m_Manufacturer[64];

} CEcoInterfaceBus1Factory_42757331;

#endif /* __C_ECO_INTERFACEBUS_1_FACTORY_H__ */
