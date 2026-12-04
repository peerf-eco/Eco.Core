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
#include "IdEcoInterfaceBus1.h"
#include "IEcoSystem1.h"
#include "IEcoError1.h"
#include "IEcoMemoryManager1.h"
#include "IEcoInterfaceBus1MemExt.h"
#include "IEcoInterfaceBus1FileExt.h"
#include "IEcoInterfaceBus1NetExt.h"

typedef struct CEcoInterfaceBus1_42757331* CEcoInterfaceBus1_42757331Ptr_t;
typedef struct CEcoFactoryList1_42757331* CEcoFactoryList1_42757331Ptr_t;

/* Определение структуры фабрики компонентов интерфейсной шины */
typedef struct CEcoFactoryList1_42757331 {

    /* Таблица функций интерфейса IEcoInterfaceBus1 */
    IEcoInterfaceBus1VTbl* m_pVTblIBus;

    /* Таблица функций системного интерфейса */
    IEcoSystem1VTbl* m_pVTblISys;

    /* Таблица функций интерфейса IEcoInterfaceBus1MemExt */
    IEcoInterfaceBus1MemExtVTbl* m_pVTblIMemExt;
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
} CEcoFactoryList1_42757331;

typedef struct CEcoInterfaceBus1_42757331 {

    /* Данные экземпляра */
    CEcoFactoryList1_42757331* m_pFactoryList;
    IEcoSystem1* m_pICoreSys;

    /* Интерфейс для работы с памятью */
    IEcoMemoryAllocator1* m_pIMem;
    UGUID* m_rcidMemoryManager;
    bool_t m_bExpandPool;


} CEcoInterfaceBus1_42757331;


#endif /* __C_ECO_INTERFACE_BUS_1_H__ */
