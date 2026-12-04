/*
 * <кодировка символов>
 *   Cyrillic (Windows) - Codepage 1251
 * </кодировка символов>
 *
 * <сводка>
 *   EcoInterfaceBus1
 * </сводка>
 *
 * <описание>
 *   Данный исходный файл является точкой входа
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */


/* Eco OS */
#include "IEcoSystem1.h"
#include "IdEcoInterfaceBus1.h"
#include "IdEcoMemoryManager1.h"
//#include "IEcoCore1.h"

#ifndef ECO_OS
#include "stdlib.h"
#endif

/*
 *
 * <сводка>
 *   Функция EcoMain
 * </сводка>
 *
 * <описание>
 *   Функция EcoMain - точка входа
 * </описание>
 *
 */
#ifdef ECO_OS
int EcoMain(IEcoUnknown* pIUnk) {
#else
int main(int argc, char **argv) {
#endif
    int16_t result = -1;
    /* Указатель на интерфейс микроядра */
    //IEcoCore1* pICore = 0;
    /* Указатель на интерфейс работы с системной интерфейсной шиной */
    IEcoInterfaceBus1* pIBus = 0;
    /* Указатель на интерфейс управления памятью */
    IEcoMemoryManager1* pIMemMgr = 0;
    /* Указатель на интерфейс работы с памятью */
    IEcoMemoryAllocator1* pIMem = 0;
    /* Указатель на буфер динамической памяти */
    char_t* pBuffer = 0;
    void* pMem = 0;

    /* Создание экземпляра интерфейсной шины */
    result = GetIEcoComponentFactoryPtr_00000000000000000000000042757331->pVTbl->Alloc(GetIEcoComponentFactoryPtr_00000000000000000000000042757331, 0, 0, &IID_IEcoInterfaceBus1, (void **)&pIBus);
    /* Проверка */
    if (result != 0 && pIBus == 0) {
        /* Освобождение в случае ошибки */
        goto Release;
    }

    /* Регистрация компонента для работы с памятью */
    result = pIBus->pVTbl->RegisterComponent(pIBus, &CID_EcoMemoryManager1, (IEcoUnknown*)GetIEcoComponentFactoryPtr_0000000000000000000000004D656D31);
    /* Проверка */
    if (result != 0) {
        /* Освобождение в случае ошибки */
        goto Release;
    }

    /* Получение интерфейса управления памятью */
    pIBus->pVTbl->QueryComponent(pIBus, &CID_EcoMemoryManager1, 0, &IID_IEcoMemoryManager1, (void**) &pIMemMgr);
    if (result != 0 || pIMemMgr == 0) {
        /* Освобождение интерфейсов в случае ошибки */
        goto Release;
    }

#ifdef ECO_WINDOWS
    pMem = malloc(0x060000);
    pIMemMgr->pVTbl->Init(pIMemMgr, pMem, 0x060000);
#else
    pIMemMgr->pVTbl->Init(pIMemMgr, &_end, 0x060000);
#endif

    /* Запрос интерфейса для работы с памятью */
    result = pIBus->pVTbl->QueryComponent(pIBus, &CID_EcoMemoryManager1, 0, &IID_IEcoMemoryAllocator1, (void**) &pIMem);
    /* Проверка */
    if (result != 0 && pIMem == 0) {
        /* Освобождение в случае ошибки */
        goto Release;
    }

    /* Выделение блока памяти */
    pBuffer = (char_t*)pIMem->pVTbl->Alloc(pIMem, 10);
    /* Проверка */
    if (pBuffer == 0) {
        /* Освобождение в случае ошибки */
        goto Release;
    }

    /* Освобождение блока памяти */
    pIMem->pVTbl->Free(pIMem, pBuffer);

#ifdef ECO_WINDOWS
    free(pMem);
#endif

Release:

    /* Освобождение интерфейса для работы с памятью */
    if (pIMem != 0) {
        pIMem->pVTbl->Release(pIMem);
    }

    /* Освобождение интерфейса для работы с интерфейсной шиной */
    if (pIBus != 0) {
        pIBus->pVTbl->Release(pIBus);
    }

    /* Освобождение интерфейса микроядра */
    //if (pICore != 0) {
    //    pICore->Release(pICore);
    //}

    return result;
}

