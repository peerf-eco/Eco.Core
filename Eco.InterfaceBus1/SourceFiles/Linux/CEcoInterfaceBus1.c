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

/* Win32 */
#ifdef ECO_WINDOWS
#include "windows.h"
#include <CRTDBG.H>

/* Определение прототипов получение комонентов */
typedef IEcoComponentFactory* (ECOCALLMETHOD *PROC_GETCOMPONENTFACTORY)(/* in */ void);
#elif ECO_LINUX
/* Linux OS */
#include <dlfcn.h>
#include <err.h>
#include <unistd.h>

/* Определение прототипов получение комонентов */
typedef IEcoComponentFactory* (*PROC_GETCOMPONENTFACTORY)(/* in */ void);
#elif ECO_APPLE
#include <dlfcn.h>
#include <err.h>
#include <unistd.h>

/* Определение прототипов получение комонентов */
typedef IEcoComponentFactory* (*PROC_GETCOMPONENTFACTORY)(/* in */ void);
#endif

extern struct CEcoInterfaceBus1Factory_42757331 g_x00000000000000000000000042757331Factory;
extern bool_t IsEqualUGUID_00000000000000000000000042757331(/* in */ const UGUID* rguid1, /* in */ const UGUID* rguid2);
#define IsEqualUGUID(rguid1, rguid2) IsEqualUGUID_00000000000000000000000042757331(rguid1, rguid2)

/* Выделяем память под один экземпляр */
#define ECO_DEFAULT_FACTORY_LIST_SIZE 5
CEcoInterfaceBus1_42757331 g_x00000000000000000000A00000000101_42757331 = {0};
CEcoFactoryList1_42757331 g_xCEcoFactoryList1_42757331[ECO_DEFAULT_FACTORY_LIST_SIZE] = {0};

char_t* g_Errors[3] = { "No Errors", "Cannont find component 00000000000000000000000000000000     ", "To Do"};

/* Объявление виртуальных таблиц */
static void ECOCALLMETHOD CEcoInterfaceBus1_42757331_init_virtual_table(CEcoFactoryList1_42757331* pCMe);
//typedef IEcoInterfaceBus1VTbl g_x00000000000000000000A00000000101VTbl_42757331;
//typedef IEcoSystem1VTbl g_x00000000000000000000000000000100VTbl_42757331;
//#ifdef ECO_MEM_EXT
//typedef IEcoInterfaceBus1MemExtVTbl g_x00000000000000000000A00100000101VTbl_42757331;
//#ifdef ECO_FILE_EXT
//typedef IEcoInterfaceBus1FileExtVTbl g_x00000000000000000000A00200000101VTbl_42757331;
//#ifdef ECO_NET_EXT
//typedef IEcoInterfaceBus1NetExtVTbl g_x00000000000000000000A00300000101VTbl_42757331;
//#endif
//#endif
//#endif


/*
 *
 * <сводка>
 *   Функция QueryInterface
 * </сводка>
 *
 * <описание>
 *   Функция QueryInterface для интерфейса IEcoInterfaceBus1
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_QueryInterface(/* in */ IEcoInterfaceBus1Ptr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me;

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return ERR_ECO_POINTER;
    }

    /* Проверка и получение запрошенного интерфейса */
    if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else if ( IsEqualUGUID(riid, &GID_IEcoSystem) ) {
        *ppv = &pCMe->m_pVTblISys;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_MEM_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1MemExt) ) {
        *ppv = &pCMe->m_pVTblIMemExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_FILE_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1FileExt) ) {
        *ppv = &pCMe->m_pVTblIFileExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_NET_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1NetExt) ) {
        *ppv = &pCMe->m_pVTblINetExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_NET_EXT */
#endif /* ECO_FILE_EXT */
#endif /* ECO_MEM_EXT */
#ifdef ECO_ERR_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoError1) ) {
        *ppv = &pCMe->m_pVTblIErr;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ERR_EXT */
#ifdef ECO_ANDROID
    else if ( IsEqualUGUID(riid, &IID_IEcoAndroidNativeApp1) ) {
        *ppv = &pCMe->m_pVTblIApp;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ANDROID */
    else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else {
        *ppv = 0;
        return ERR_ECO_NOINTERFACE;
    }
    return ERR_ECO_SUCCESS;
}

/*
 *
 * <сводка>
 *   Функция AddRef
 * </сводка>
 *
 * <описание>
 *   Функция AddRef для интерфейса IEcoInterfaceBus1
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_AddRef(/* in */ IEcoInterfaceBus1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me;

    /* Проверка указателя */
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
 *   Функция Release для интерфейса IEcoInterfaceBus1
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_Release(/* in */ IEcoInterfaceBus1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me;

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    /* Уменьшение счетчика ссылок на компонент */
    atomicdecrement_int32_t(&pCMe->m_cRef);

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        deleteCEcoInterfaceBus1_42757331(me);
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
 *   Функция 
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_Init(/*in*/ IEcoInterfaceBus1Ptr_t me) {
    /* CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me; */

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    return 0;
}

/*
 *
 * <сводка>
 *   Функция InitWith
 * </сводка>
 *
 * <описание>
 *   Функция 
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_InitWith(/*in*/ IEcoInterfaceBus1Ptr_t me, /*in*/ voidptr_t heapStartAddress, /*in*/ uint32_t size) {
    /* CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me; */

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    return 0;
}


/*
 *
 * <сводка>
 *   Функция RegisterComponent
 * </сводка>
 *
 * <описание>
 *   Функция RegisterComponent для интерфейса IEcoInterfaceBus1
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_RegisterComponent(/*in*/ IEcoInterfaceBus1Ptr_t me, /*in*/ const UGUID* rcid, /*in*/ IEcoUnknownPtr_t pIFactory) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me;
    CEcoFactoryList1_42757331* pCFactory = 0;
    CEcoFactoryList1_42757331* pCFactoryPreview = 0;
    uint32_t iIndex = 0;
    int16_t result = -1;

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    pCFactory = &pCMe->m_pxBus->m_pFactoryList[1];
    pCFactoryPreview = &pCMe->m_pxBus->m_pFactoryList[0];

    do {
        if (pCFactory->m_pIFactory == 0) {
            /* Установка счетчика ссылок на компонент */
            pCFactory->m_cRef = 1;
            /* Сохраняем идентификатор регистрируемого компонента */
            pCFactory->m_rcid = (UGUID*)rcid;
            /* Сохраняем фабрику регистрируемого компонента  */
            pCFactory->m_pIFactory = (IEcoComponentFactory*)pIFactory;
            /* Создание таблицы функций */
            CEcoInterfaceBus1_42757331_init_virtual_table(pCFactory);
            /* Сохраняем указатель на  интерфейсную шину */
            pCFactory->m_pxBus = pCMe->m_pxBus->m_pFactoryList[0].m_pxBus;
            if (pCFactoryPreview != pCFactory) {
                pCFactoryPreview->next = pCFactory;
            }
            result = 0;
            break;
        }
        else {
            pCFactoryPreview = pCFactory;
            iIndex++;
            if (iIndex < ECO_DEFAULT_FACTORY_LIST_SIZE) {
                pCFactory = &pCMe->m_pxBus->m_pFactoryList[iIndex];
                continue;
            }
            else if (pCFactory->next != 0)
            {
                pCFactory = pCFactory->next;
                continue;
            }
        }

#ifdef ECO_MEM_EXT
        if (pCMe->m_pxBus->m_bExpandPool && result != 0) {
            if (pCMe->m_pxBus->m_pIMem == 0) {
                /* Получение интерфейса управления памятью */
                result = me->pVTbl->QueryComponent(me, (const UGUID*)pCMe->m_pxBus->m_rcidMemoryManager, 0, &IID_IEcoMemoryAllocator1, (voidptr_t*) &pCMe->m_pxBus->m_pIMem);
                if (result != 0 || pCMe->m_pxBus->m_pIMem == 0) {
                    /* Возврат в случае ошибки */
                    return result;
                }
            }

            /* Выделение памяти для данных экземпляра */
            pCFactory = (CEcoFactoryList1_42757331*)pCMe->m_pxBus->m_pIMem->pVTbl->Alloc(pCMe->m_pxBus->m_pIMem, sizeof(CEcoFactoryList1_42757331));
            if (pCFactory == 0) {
                /* Возврат в случае ошибки */
                return result;
            }
            pCFactory->m_pIFactory = 0;
            pCFactory->next = 0;
            continue;
        }
#endif /* ECO_MEM_EXT */

    } while (pCFactory != 0);

    return result;
}

/*
 *
 * <сводка>
 *   Функция UnRegisterComponent
 * </сводка>
 *
 * <описание>
 *   Функция RegisterComponent для интерфейса IEcoInterfaceBus1
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_UnRegisterComponent(/*in*/ IEcoInterfaceBus1Ptr_t me, /*in*/ const UGUID* rcid) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me;
    CEcoFactoryList1_42757331* pCFactory = 0;
    int16_t result = -1;

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    pCFactory = &pCMe->m_pxBus->m_pFactoryList[1];

    do {
        if ( IsEqualUGUID(rcid, pCFactory->m_rcid) ) {
            /* Обнуляем, оставляя резерв в пуле */
            pCFactory->m_pIFactory = 0;
            pCFactory->m_cRef = 0;
            pCFactory->m_rcid = 0;
            result = 0;
            break;
        }
        pCFactory = pCFactory->next;
    } while ( pCFactory != 0);

    return result;
}

#ifndef ECO_OS
static void ECOCALLMETHOD CEcoInterfaceBus1_42757331_to_hex(unsigned char * in, unsigned int insz, char * out, unsigned int outsz)
{
    unsigned char * pin = in;
    const char * hex = "0123456789ABCDEF";
    char * pout = out;
    for(; pin < in+insz; pout +=2, pin++){
        pout[0] = hex[(*pin>>4) & 0xF];
        pout[1] = hex[ *pin     & 0xF];
        if (pout + 2 - out > outsz){
            break;
        }
    }
    pout[0] = 0;
}
#endif

/*
 *
 * <сводка>
 *   Функция QueryComponent
 * </сводка>
 *
 * <описание>
 *   Функция QueryComponent для интерфейса IEcoInterfaceBus1
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_QueryComponent(/*in*/ IEcoInterfaceBus1Ptr_t me, /*in*/ const UGUID* rcid, /*in*/ IEcoUnknownPtr_t pIUnkOuter, /*in*/ const UGUID* riid, /*out*/ voidptr_t* ppv) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me;
    CEcoFactoryList1_42757331* pCFactory = 0;
    IEcoComponentFactory* pIFactory = 0;
    IEcoComponentFactoryVTbl* pIFactoryVTbl = 0;
    int16_t result = -1;
    const UGUID* rcGID = &GID_IEcoSystem;
#ifndef ECO_OS
    char_t *eco_fw_rt = 0;
#endif
#ifdef ECO_WINDOWS
    IEcoError1* pIErr = 0;
    IEcoMemoryAllocator1* pIMem = 0;
    uint32_t iIndex = 0;
    HMODULE hHandleModule;
    char_t buf[33] = {0};
    PROC_GETCOMPONENTFACTORY DynamicLibraryGetComponentFactory = 0;
    uint32_t size = 0;
    char_t szPathModuleName[1024] = {0};
    char_t szModiuleName[1024] = {0};
    char_t szEntryPointName[256] = {0};
    IEcoSystem1* pISys = 0;
    IEcoUnknown* pILoadFactory = 0;
#elif ECO_LINUX
    void* hHandleModule = 0;
    char_t* dir = 0;
//    int32_t sizeDir = 0;
    char_t buf[33] = {0};
    PROC_GETCOMPONENTFACTORY DynamicLibraryGetComponentFactory = 0;
    uint32_t size = 0;
    char_t szPathModuleName[1024] = {0};
    char_t szModiuleName[1024] = {0};
//    char_t szEntryPointName[256] = {0};
//    IEcoSystem1* pISys = 0;
    IEcoUnknown* pILoadFactory = 0;
#elif __APPLE__

//#ifdef TARGET_OS_MAC
    void* hHandleModule = 0;
    char_t* dir = 0;
    int32_t sizeDir = 0;
    char_t buf[36] = {0};
    PROC_GETCOMPONENTFACTORY DynamicLibraryGetComponentFactory = 0;
    uint32_t size = 0;
    char_t szPathModuleName[1024] = {0};
    char_t szModiuleName[1024] = {0};
    char_t szEntryPointName[256] = {0};
    IEcoSystem1* pISys = 0;
    IEcoUnknown* pILoadFactory = 0;
//#endif
    
#endif

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    /* Поиск в реестре памяти */
    pCFactory = &pCMe->m_pxBus->m_pFactoryList[0];

    do {
        if ( IsEqualUGUID(rcid, pCFactory->m_rcid) ) {
            /* Обнуляем, оставляя резерв в пуле */
            pIFactory = pCFactory->m_pIFactory; 
            pIFactoryVTbl = pCFactory->m_pIFactory->pVTbl; 
            result = pIFactory->pVTbl->Alloc(pIFactory, (IEcoUnknown*)&pCFactory->m_pVTblISys, pIUnkOuter, riid, ppv);
            pCFactory->m_pIFactory->pVTbl = pIFactoryVTbl;
            break;
        }
        pCFactory = pCFactory->next;
    } while ( pCFactory != 0);

#ifdef ECO_WINDOWS
    /* Проверка */
    if (result != 0 || ppv == 0) {
        CEcoInterfaceBus1_42757331_to_hex((unsigned char*)rcid->Data, 16, buf, 16*2);
        size = strlen(buf);
        //pCMe->m_indErr = 1;
        //pCMe->m_guidErr.Preamble = rcid->Preamble;
        //pCMe->m_guidErr.Length = rcid->Length;
        //memcpy(pCMe->m_guidErr.Data, (unsigned char*)rcid->Data, 16);
        memcpy(szModiuleName, buf, size);
        memcpy(szModiuleName + size, ".dll", 4);
        hHandleModule = GetModuleHandleA(szModiuleName);
        if (hHandleModule == NULL) {
            hHandleModule = LoadLibraryA(szModiuleName);
        }
        if (hHandleModule == NULL) {
            char* eco_fw_rt = getenv("ECO_FRAMEWORK_RT");
            if (eco_fw_rt != NULL) {
                size_t len = strlen(eco_fw_rt);
                memcpy(szPathModuleName, eco_fw_rt, len);
                if (len > 0 && szPathModuleName[len - 1] != '\\' && szPathModuleName[len - 1] != '/') {
                    szPathModuleName[len] = '\\';
                    szPathModuleName[len + 1] = '\0';
                } else {
                    szPathModuleName[len] = '\0';
                }
            }
            CEcoInterfaceBus1_42757331_to_hex((unsigned char*)rcGID->Data, 16, buf, 16*2);
            memcpy(szPathModuleName + size, buf, strlen(szModiuleName));
            size += strlen(buf);
            szPathModuleName[size] = '\\';
            size++;

            memcpy(szPathModuleName + size, szModiuleName, strlen(szModiuleName));
            hHandleModule = LoadLibraryA(szPathModuleName);
        }
        if (!hHandleModule) {
            return ERR_ECO_COMPONENT_NOTFOUND;
        }
#if ECO_X86_32
        DynamicLibraryGetComponentFactory = (PROC_GETCOMPONENTFACTORY)GetProcAddress(hHandleModule, "_GetIEcoComponentFactoryPtr@0");
#else
        DynamicLibraryGetComponentFactory = (PROC_GETCOMPONENTFACTORY)GetProcAddress(hHandleModule, "GetIEcoComponentFactoryPtr");
#endif
        if ( DynamicLibraryGetComponentFactory != 0 ) {
            pILoadFactory = (IEcoUnknown*)DynamicLibraryGetComponentFactory();
            me->pVTbl->RegisterComponent(me, rcid, pILoadFactory);
        }

        /* Поиск в реестре памяти */
        pCFactory = &pCMe->m_pxBus->m_pFactoryList[0];

        do {
            if ( IsEqualUGUID(rcid, pCFactory->m_rcid) ) {
               // pCMe->m_indErr = 0;
                /* Обнуляем, оставляя резерв в пуле */
                result = pCFactory->m_pIFactory->pVTbl->Alloc(pCFactory->m_pIFactory, (IEcoUnknown*)&pCFactory->m_pVTblISys, pIUnkOuter, riid, ppv);
                break;
            }

            pCFactory = pCFactory->next;
        } while ( pCFactory != 0);
    }
#elif ECO_LINUX
    /* Проверка */
    if (result != 0 || ppv == 0) {
        sprintf(buf, "%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X", rcid->Data[0], rcid->Data[1], rcid->Data[2], rcid->Data[3], rcid->Data[4], rcid->Data[5], rcid->Data[6], rcid->Data[7], rcid->Data[8], rcid->Data[9], rcid->Data[10], rcid->Data[11], rcid->Data[12], rcid->Data[13], rcid->Data[14], rcid->Data[15]);
        size = strlen(buf);
        memcpy(szModiuleName, buf, size);
        memcpy(szModiuleName + size, ".so", 3);

        dir = getcwd(NULL, 0);
        if (dir != NULL) {
            size = strlen(dir);
            memcpy(szPathModuleName, dir, size);
            free(dir);
            if (szPathModuleName[size] != '/' && size != 0) {
                szPathModuleName[size] = '/';
                size++;
            }
            memcpy(szPathModuleName + size, szModiuleName, strlen(szModiuleName));
            hHandleModule = dlopen(szPathModuleName, RTLD_LAZY|RTLD_GLOBAL);
        }
        if (!hHandleModule) {
            memset(szPathModuleName, 0, 1024);
            eco_fw_rt = getenv( "ECO_FRAMEWORK_RT" );
            if (eco_fw_rt != 0) {
                size = strlen(eco_fw_rt);
                memcpy(szPathModuleName, eco_fw_rt, size);
                if (szPathModuleName[size] != '/' && size != 0) {
                    szPathModuleName[size] = '/';
                    size++;
                }
                CEcoInterfaceBus1_42757331_to_hex((unsigned char*)rcGID->Data, 16, buf, 16*2);
                memcpy(szPathModuleName + size, buf, strlen(szModiuleName));
                size += strlen(buf);
                szPathModuleName[size] = '/';
                size++;
                memcpy(szPathModuleName + size, szModiuleName, strlen(szModiuleName));
                hHandleModule = dlopen(szPathModuleName, RTLD_LAZY|RTLD_GLOBAL);
            }
        }
        if (!hHandleModule) {
            hHandleModule = dlopen(szModiuleName, RTLD_LAZY|RTLD_GLOBAL);
        }
        if (!hHandleModule) {
            //printf("%s\n", dlerror());
            return ERR_ECO_COMPONENT_NOTFOUND;
        }

        DynamicLibraryGetComponentFactory = (PROC_GETCOMPONENTFACTORY)dlsym(hHandleModule, "GetIEcoComponentFactoryPtr");

        if ( DynamicLibraryGetComponentFactory != 0 ) {
            pILoadFactory = (IEcoUnknown*)DynamicLibraryGetComponentFactory();
            me->pVTbl->RegisterComponent(me, rcid, pILoadFactory);
        }

        /* Поиск в реестре памяти */
        pCFactory = &pCMe->m_pxBus->m_pFactoryList[0];

        do {
            if ( IsEqualUGUID(rcid, pCFactory->m_rcid) ) {
                /* Обнуляем, оставляя резерв в пуле */
                result = pCFactory->m_pIFactory->pVTbl->Alloc(pCFactory->m_pIFactory, (IEcoUnknown*)&pCFactory->m_pVTblISys, pIUnkOuter, riid, ppv);
                break;
            }

            pCFactory = pCFactory->next;
        } while ( pCFactory != 0);
    }
#elif __APPLE__

//#ifdef TARGET_OS_MAC
    /* Проверка */
    if (result != 0 || ppv == 0) {
        sprintf(buf, "%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X", rcid->Data[0], rcid->Data[1], rcid->Data[2], rcid->Data[3], rcid->Data[4], rcid->Data[5], rcid->Data[6], rcid->Data[7], rcid->Data[8], rcid->Data[9], rcid->Data[10], rcid->Data[11], rcid->Data[12], rcid->Data[13], rcid->Data[14], rcid->Data[15]);
 
        size = strlen(buf);
        memcpy(szModiuleName, buf, size);
        memcpy(szModiuleName + size, ".dylib", 6);

        dir = getcwd(NULL, 0);
        if (dir != NULL) {
            size = strlen(dir);
            memcpy(szPathModuleName, dir, size);
            free(dir);
            if (szPathModuleName[size] != '/' && size != 0) {
                szPathModuleName[size] = '/';
                size++;
            }
            memcpy(szPathModuleName + size, szModiuleName, strlen(szModiuleName));
            hHandleModule = dlopen(szPathModuleName, RTLD_LAZY|RTLD_GLOBAL);
        }
        if (!hHandleModule) {
            memset(szPathModuleName, 0, 1024);
            eco_fw_rt = getenv( "ECO_FRAMEWORK_RT" );
            if (eco_fw_rt != 0) {
                size = strlen(eco_fw_rt);
                memcpy(szPathModuleName, eco_fw_rt, size);
                if (szPathModuleName[size] != '/' && size != 0) {
                    szPathModuleName[size] = '/';
                    size++;
                }
                CEcoInterfaceBus1_42757331_to_hex((unsigned char*)rcGID->Data, 16, buf, 16*2);
                memcpy(szPathModuleName + size, buf, strlen(szModiuleName));
                size += strlen(buf);
                szPathModuleName[size] = '/';
                size++;
                memcpy(szPathModuleName + size, szModiuleName, strlen(szModiuleName));
                hHandleModule = dlopen(szPathModuleName, RTLD_LAZY|RTLD_GLOBAL);
            }
        }
        if (!hHandleModule) {
            memset(szPathModuleName, 0, 1024);
            eco_fw_rt = getenv( "ECO_FRAMEWORK_RT" );
            if (eco_fw_rt != 0) {
                size = strlen(eco_fw_rt);
                memcpy(szPathModuleName, eco_fw_rt, size);
                if (szPathModuleName[size] != '/' && size != 0) {
                    szPathModuleName[size] = '/';
                    size++;
                }
                memcpy(szPathModuleName + size, szModiuleName, strlen(szModiuleName));
                hHandleModule = dlopen(szPathModuleName, RTLD_LAZY|RTLD_GLOBAL);
            }
        }
        if (!hHandleModule) {
            hHandleModule = dlopen(szModiuleName, RTLD_LAZY|RTLD_GLOBAL);
        }
        if (!hHandleModule) {
            return ERR_ECO_COMPONENT_NOTFOUND;
        }

        DynamicLibraryGetComponentFactory = (PROC_GETCOMPONENTFACTORY)dlsym(hHandleModule, "GetIEcoComponentFactoryPtr");

        if ( DynamicLibraryGetComponentFactory != 0 ) {
            pILoadFactory = (IEcoUnknown*)DynamicLibraryGetComponentFactory();
            me->pVTbl->RegisterComponent(me, rcid, pILoadFactory);
        }

        /* Поиск в реестре памяти */
        pCFactory = &pCMe->m_pxBus->m_pFactoryList[0];

        do {
            if ( IsEqualUGUID(rcid, pCFactory->m_rcid) ) {
                pCMe->m_indErr = 0;
                /* Обнуляем, оставляя резерв в пуле */
                result = pCFactory->m_pIFactory->pVTbl->Alloc(pCFactory->m_pIFactory, (IEcoUnknown*)&pCFactory->m_pVTblISys, pIUnkOuter, riid, ppv);
                break;
            }

            pCFactory = pCFactory->next;
        } while ( pCFactory != 0);
    }

//#endif
    
#endif

    return result;
}

/*
 *
 * <сводка>
 *   Функция QueryInterface
 * </сводка>
 *
 * <описание>
 *   Функция QueryInterface для интерфейса IEcoSystem1
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoSystem1_QueryInterface(/* in */ IEcoSystem1Ptr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*));

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return ERR_ECO_POINTER;
    }

    /* Проверка и получение запрошенного интерфейса */
    if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else if ( IsEqualUGUID(riid, &GID_IEcoSystem) ) {
        *ppv = &pCMe->m_pVTblISys;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_MEM_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1MemExt) ) {
        *ppv = &pCMe->m_pVTblIMemExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_FILE_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1FileExt) ) {
        *ppv = &pCMe->m_pVTblIFileExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_NET_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1NetExt) ) {
        *ppv = &pCMe->m_pVTblINetExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_NET_EXT */
#endif /* ECO_FILE_EXT */
#endif /* ECO_MEM_EXT */
#ifdef ECO_ERR_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoError1) ) {
        *ppv = &pCMe->m_pVTblIErr;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ERR_EXT */
#ifdef ECO_ANDROID
    else if ( IsEqualUGUID(riid, &IID_IEcoAndroidNativeApp1) ) {
        *ppv = &pCMe->m_pVTblIApp;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ANDROID */
    else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
        *ppv = &pCMe->m_pVTblISys;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else {
        *ppv = 0;
        return ERR_ECO_NOINTERFACE;
    }
    return ERR_ECO_SUCCESS;
}

/*
 *
 * <сводка>
 *   Функция AddRef
 * </сводка>
 *
 * <описание>
 *   Функция AddRef для интерфейса IEcoSystem1
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoSystem1_AddRef(/* in */ IEcoSystem1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*));

    if (me == 0 ) {
        return -1; /* ERR_ECO_POINTER */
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
 *   Функция Release для интерфейса IEcoSystem1
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoSystem1_Release(/* in */ IEcoSystem1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*));

    if (me == 0 ) {
        return -1; /* ERR_ECO_POINTER */
    }

    /* Уменьшение счетчика ссылок на компонент */
    atomicdecrement_int32_t(&pCMe->m_cRef);

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
       // deleteCEcoInterfaceBus1(&pCMe->m_VtblISys);
        return 0;
    }
    return pCMe->m_cRef;
}

/*
 *
 * <сводка>
 *   Функция set_Data
 * </сводка>
 *
 * <описание>
 *   Функция
 * </описание>
 *
 */
static void ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoSystem1_set_Data(/* in */ IEcoSystem1Ptr_t me, /* in */voidptr_t pv) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*));

    if (me == 0 ) {
        return; /* ERR_ECO_POINTER */
    }

    pCMe->m_pvData = pv;

    return;
}

/*
 *
 * <сводка>
 *   Функция get_Data
 * </сводка>
 *
 * <описание>
 *   Функция
 * </описание>
 *
 */
static void* ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoSystem1_get_Data(/* in */ IEcoSystem1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*));

    if (me == 0 ) {
        return 0; /* ERR_ECO_POINTER */
    }

    return pCMe->m_pvData;
}

#ifdef ECO_MEM_EXT

/*
 *
 * <сводка>
 *   Функция QueryInterface
 * </сводка>
 *
 * <описание>
 *   Функция QueryInterface для интерфейса IEcoInterfaceBus1MemExt
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_QueryInterface(/* in */ IEcoInterfaceBus1MemExtPtr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*2);

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return ERR_ECO_POINTER;
    }

    /* Проверка и получение запрошенного интерфейса */
    if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else if ( IsEqualUGUID(riid, &GID_IEcoSystem) ) {
        *ppv = &pCMe->m_pVTblISys;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_MEM_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1MemExt) ) {
        *ppv = &pCMe->m_pVTblIMemExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_FILE_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1FileExt) ) {
        *ppv = &pCMe->m_pVTblIFileExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_NET_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1NetExt) ) {
        *ppv = &pCMe->m_pVTblINetExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_NET_EXT */
#endif /* ECO_FILE_EXT */
#endif /* ECO_MEM_EXT */
#ifdef ECO_ERR_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoError1) ) {
        *ppv = &pCMe->m_pVTblIErr;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ERR_EXT */
#ifdef ECO_ANDROID
    else if ( IsEqualUGUID(riid, &IID_IEcoAndroidNativeApp1) ) {
        *ppv = &pCMe->m_pVTblIApp;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ANDROID */
    else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else {
        *ppv = 0;
        return ERR_ECO_NOINTERFACE;
    }
    return ERR_ECO_SUCCESS;
}

/*
 *
 * <сводка>
 *   Функция AddRef
 * </сводка>
 *
 * <описание>
 *   Функция AddRef для интерфейса IEcoInterfaceBus1MemExt
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_AddRef(/* in */ IEcoInterfaceBus1MemExtPtr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*2);

    /* Проверка указателя */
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
 *   Функция Release для интерфейса IEcoInterfaceBus1MemExt
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_Release(/* in */ IEcoInterfaceBus1MemExtPtr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*2);

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    /* Уменьшение счетчика ссылок на компонент */
    atomicdecrement_int32_t(&pCMe->m_cRef);

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        deleteCEcoInterfaceBus1_42757331((IEcoInterfaceBus1*)pCMe);
        return 0;
    }
    return pCMe->m_cRef;
}

/*
 *
 * <сводка>
 *   Функция set_Manager
 * </сводка>
 *
 * <описание>
 *   Функция
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_set_Manager(/* in */ IEcoInterfaceBus1MemExtPtr_t me, /*in*/ const UGUID* rcid) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*2);

    /* Проверка указателя */
    if (me == 0 || rcid == 0 ) {
        return -1;
    }

    pCMe->m_pxBus->m_rcidMemoryManager = (UGUID*)rcid;


    return 0;
}

/*
 *
 * <сводка>
 *   Функция get_Manager
 * </сводка>
 *
 * <описание>
 *   Функция
 * </описание>
 *
 */
static const UGUID* ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_get_Manager(/* in */ IEcoInterfaceBus1MemExtPtr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*2);

    /* Проверка указателя */
    if (me == 0 ) {
        return 0;
    }

    return pCMe->m_pxBus->m_rcidMemoryManager;
}

/*
 *
 * <сводка>
 *   Функция set_ExpandPool
 * </сводка>
 *
 * <описание>
 *   Функция
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_set_ExpandPool(/* in */ IEcoInterfaceBus1MemExtPtr_t me, /*in*/ bool_t bExpandPool) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*2);

    /* Проверка указателя */
    if (me == 0) {
        return -1;
    }

    pCMe->m_pxBus->m_bExpandPool = bExpandPool;

    return 0;
}


#ifdef ECO_FILE_EXT

/*
 *
 * <сводка>
 *   Функция QueryInterface
 * </сводка>
 *
 * <описание>
 *   Функция QueryInterface для интерфейса IEcoInterfaceBus1FileExt
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_QueryInterface(/* in */ IEcoInterfaceBus1FileExtPtr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*3 );

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return ERR_ECO_POINTER;
    }

    /* Проверка и получение запрошенного интерфейса */
    if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else if ( IsEqualUGUID(riid, &GID_IEcoSystem) ) {
        *ppv = &pCMe->m_pVTblISys;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_MEM_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1MemExt) ) {
        *ppv = &pCMe->m_pVTblIMemExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_FILE_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1FileExt) ) {
        *ppv = &pCMe->m_pVTblIFileExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_NET_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1NetExt) ) {
        *ppv = &pCMe->m_pVTblINetExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_NET_EXT */
#endif /* ECO_FILE_EXT */
#endif /* ECO_MEM_EXT */
#ifdef ECO_ERR_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoError1) ) {
        *ppv = &pCMe->m_pVTblIErr;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ERR_EXT */
#ifdef ECO_ANDROID
    else if ( IsEqualUGUID(riid, &IID_IEcoAndroidNativeApp1) ) {
        *ppv = &pCMe->m_pVTblIApp;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ANDROID */
    else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else {
        *ppv = 0;
        return ERR_ECO_NOINTERFACE;
    }
    return ERR_ECO_SUCCESS;
}

/*
 *
 * <сводка>
 *   Функция AddRef
 * </сводка>
 *
 * <описание>
 *   Функция AddRef для интерфейса IEcoInterfaceBus1FileExt
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_AddRef(/* in */ IEcoInterfaceBus1FileExtPtr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*3);

    /* Проверка указателя */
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
 *   Функция Release для интерфейса IEcoInterfaceBus1FileExt
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_Release(/* in */ IEcoInterfaceBus1FileExtPtr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*3);

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    /* Уменьшение счетчика ссылок на компонент */
    atomicdecrement_int32_t(&pCMe->m_cRef);

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        deleteCEcoInterfaceBus1_42757331((IEcoInterfaceBus1*)pCMe);
        return 0;
    }
    return pCMe->m_cRef;
}

/*
 *
 * <сводка>
 *   Функция set_Manager
 * </сводка>
 *
 * <описание>
 *   Функция Release для интерфейса IEcoInterfaceBus1FileExt
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_set_Manager(/* in */ IEcoInterfaceBus1FileExtPtr_t me, /*in*/ const UGUID* rcid) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*3);

    /* Проверка указателя */
    if (me == 0 || rcid == 0 ) {
        return -1;
    }

    pCMe->m_pxBus->m_rcidFileManager = (UGUID*)rcid;


    return 0;
}

/*
 *
 * <сводка>
 *   Функция get_Manager
 * </сводка>
 *
 * <описание>
 *   Функция 
 * </описание>
 *
 */
static const UGUID* ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_get_Manager(/* in */ IEcoInterfaceBus1FileExtPtr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*3);

    /* Проверка указателя */
    if (me == 0 ) {
        return 0;
    }

    return pCMe->m_pxBus->m_rcidFileManager;
}

/*
 *
 * <сводка>
 *   Функция set_SearchPath
 * </сводка>
 *
 * <описание>
 *   Функция 
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_set_SearchPath(/* in */ IEcoInterfaceBus1FileExtPtr_t me, /*in*/ char_t* path) {
    /*CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*3);*/

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    return 0;
}

/*
 *
 * <сводка>
 *   Функция get_SearchPath
 * </сводка>
 *
 * <описание>
 *   Функция 
 * </описание>
 *
 */
static char_t* ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_get_SearchPath(/* in */ IEcoInterfaceBus1FileExtPtr_t me) {
    /*CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*3);*/

    /* Проверка указателя */
    if (me == 0 ) {
        return 0;
    }

    return 0;
}

/*
 *
 * <сводка>
 *   Функция RegisterComponent
 * </сводка>
 *
 * <описание>
 *   Функция
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_RegisterComponent(/* in */ IEcoInterfaceBus1FileExtPtr_t me, /*in*/ const UGUID* rcid, /*in*/ char_t* filename) {
    /*CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*3);*/

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    return -1;
}

/*
 *
 * <сводка>
 *   Функция QueryComponent
 * </сводка>
 *
 * <описание>
 *   Функция
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_QueryComponent(/* in */ IEcoInterfaceBus1FileExtPtr_t me, /*in*/ char_t* filename, /*in*/ const UGUID* rcid, /*in*/ IEcoUnknownPtr_t pIUnkOuter, /*in*/ const UGUID* riid, /*out*/ voidptr_t* ppv) {
    /*CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*3);*/

    /* Проверка указателя */
    if (me == 0 ) {
        return 1;
    }

    return -1;
}

#ifdef ECO_NET_EXT

/*
 *
 * <сводка>
 *   Функция QueryInterface
 * </сводка>
 *
 * <описание>
 *   Функция QueryInterface для интерфейса IEcoInterfaceBus1NetExt
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_QueryInterface(/* in */ IEcoInterfaceBus1NetExtPtr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*4 );

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return ERR_ECO_POINTER;
    }

    /* Проверка и получение запрошенного интерфейса */
    if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else if ( IsEqualUGUID(riid, &GID_IEcoSystem) ) {
        *ppv = &pCMe->m_pVTblISys;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_MEM_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1MemExt) ) {
        *ppv = &pCMe->m_pVTblIMemExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_FILE_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1FileExt) ) {
        *ppv = &pCMe->m_pVTblIFileExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_NET_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1NetExt) ) {
        *ppv = &pCMe->m_pVTblINetExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_NET_EXT */
#endif /* ECO_FILE_EXT */
#endif /* ECO_MEM_EXT */
#ifdef ECO_ERR_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoError1) ) {
        *ppv = &pCMe->m_pVTblIErr;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ERR_EXT */
#ifdef ECO_ANDROID
    else if ( IsEqualUGUID(riid, &IID_IEcoAndroidNativeApp1) ) {
        *ppv = &pCMe->m_pVTblIApp;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ANDROID */
    else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else {
        *ppv = 0;
        return ERR_ECO_NOINTERFACE;
    }
    return ERR_ECO_SUCCESS;
}

/*
 *
 * <сводка>
 *   Функция AddRef
 * </сводка>
 *
 * <описание>
 *   Функция AddRef для интерфейса IEcoInterfaceBus1NetExt
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_AddRef(/* in */ IEcoInterfaceBus1NetExtPtr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*4);

    /* Проверка указателя */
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
 *   Функция Release для интерфейса IEcoInterfaceBus1NetExt
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_Release(/* in */ IEcoInterfaceBus1NetExtPtr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*4);

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    /* Уменьшение счетчика ссылок на компонент */
    atomicdecrement_int32_t(&pCMe->m_cRef);

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        deleteCEcoInterfaceBus1_42757331((IEcoInterfaceBus1*)pCMe);
        return 0;
    }
    return pCMe->m_cRef;
}

/*
 *
 * <сводка>
 *   Функция set_Manager
 * </сводка>
 *
 * <описание>
 *   Функция Release для интерфейса IEcoInterfaceBus1NetExt
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_set_Manager(/* in */ IEcoInterfaceBus1NetExtPtr_t me, /*in*/ const UGUID* rcid) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*4);

    /* Проверка указателя */
    if (me == 0 || rcid == 0 ) {
        return -1;
    }

    pCMe->m_pxBus->m_rcidFileManager = (UGUID*)rcid;


    return 0;
}

/*
 *
 * <сводка>
 *   Функция get_Manager
 * </сводка>
 *
 * <описание>
 *   Функция 
 * </описание>
 *
 */
static const UGUID* ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_get_Manager(/* in */ IEcoInterfaceBus1NetExtPtr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*4);

    /* Проверка указателя */
    if (me == 0 ) {
        return 0;
    }

    return pCMe->m_pxBus->m_rcidFileManager;
}

/*
 *
 * <сводка>
 *   Функция QueryComponent
 * </сводка>
 *
 * <описание>
 *   Функция
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_QueryComponent(/* in */ IEcoInterfaceBus1NetExtPtr_t me, /*in*/ char_t* networkname, /*in*/ const UGUID* rcid, /*in*/ IEcoUnknownPtr_t pIUnkOuter, /*in*/ const UGUID* riid, /*out*/ voidptr_t* ppv) {
    /*CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*4);*/

    /* Проверка указателя */
    if (me == 0 ) {
        return 1;
    }

    return -1;
}
#endif /* ECO_NET_EXT */
#endif /* ECO_FILE_EXT */
#endif /* ECO_MEM_EXT */


#ifdef ECO_ERR_EXT
/*
 *
 * <сводка>
 *   Функция QueryInterface
 * </сводка>
 *
 * <описание>
 *   Функция QueryInterface для интерфейса IEcoError1
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoError1_QueryInterface(/* in */ IEcoError1Ptr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*6);

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return ERR_ECO_POINTER;
    }

    /* Проверка и получение запрошенного интерфейса */
    if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else if ( IsEqualUGUID(riid, &GID_IEcoSystem) ) {
        *ppv = &pCMe->m_pVTblISys;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_MEM_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1MemExt) ) {
        *ppv = &pCMe->m_pVTblIMemExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_FILE_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1FileExt) ) {
        *ppv = &pCMe->m_pVTblIFileExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_NET_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1NetExt) ) {
        *ppv = &pCMe->m_pVTblINetExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_NET_EXT */
#endif /* ECO_FILE_EXT */
#endif /* ECO_MEM_EXT */
#ifdef ECO_ERR_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoError1) ) {
        *ppv = &pCMe->m_pVTblIErr;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ERR_EXT */
#ifdef ECO_ANDROID
    else if ( IsEqualUGUID(riid, &IID_IEcoAndroidNativeApp1) ) {
        *ppv = &pCMe->m_pVTblIApp;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ANDROID */
    else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else {
        *ppv = 0;
        return ERR_ECO_NOINTERFACE;
    }
    return ERR_ECO_SUCCESS;
}

/*
 *
 * <сводка>
 *   Функция AddRef
 * </сводка>
 *
 * <описание>
 *   Функция AddRef для интерфейса IEcoError1
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoError1_AddRef(/* in */ IEcoError1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*6);

    /* Проверка указателя */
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
 *   Функция Release для интерфейса IEcoError1
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoError1_Release(/* in */ IEcoError1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*6);

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    /* Уменьшение счетчика ссылок на компонент */
    atomicdecrement_int32_t(&pCMe->m_cRef);

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        deleteCEcoInterfaceBus1_42757331((IEcoInterfaceBus1*)pCMe);
        return 0;
    }
    return pCMe->m_cRef;
}

/*
 *
 * <сводка>
 *   Функция get_Description
 * </сводка>
 *
 * <описание>
 *   Функция
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoError1_get_Description(/* in */ IEcoError1Ptr_t me, /* in */ int16_t errCode, /* in | out */ voidptr_t pvMessage, /* in | out */ uint16_t* iSize) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(struct IEcoUnknown*)*6);
    uint16_t iCount = 0;
    char_t* pMes = 0;

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;
    }

    pMes = g_Errors[pCMe->m_pxBus->m_indErr];
    while(pMes[iCount] != 0) {
        iCount++;
    }

    if (pvMessage == 0  && iSize != 0) {
        *iSize = iCount + 1;
    }
    else if (pvMessage != 0  && iSize != 0) {
        pMes = g_Errors[pCMe->m_pxBus->m_indErr];
        if ( *iSize < iCount + 1) {
            iCount = *iSize;
        }
        else {
            *iSize = iCount + 1;
        }
        iCount = 0;
        while(((char_t*)pMes)[iCount] != 0 && iCount < *iSize ) {
            ((char_t*)pvMessage)[iCount] = pMes[iCount];
            iCount++;
        }
        if (pCMe->m_pxBus->m_indErr == 1 && *iSize > 57) {
            CEcoInterfaceBus1_42757331_to_hex((unsigned char*)pCMe->m_pxBus->m_guidErr.Data, 16, ((char_t*)pvMessage)+23, 16*2);
        }
    }
    return 0;
}
#endif /* ECO_ERR_EXT */



#ifdef ECO_ANDROID

/*
 *
 * <сводка>
 *   Функция QueryInterface
 * </сводка>
 *
 * <описание>
 *   Функция QueryInterface для интерфейса IEcoAndroidNativeApp1
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoAndroidNativeApp1_QueryInterface(/* in */ IEcoAndroidNativeApp1Ptr_t me, /* in */ const UGUID* riid, /* out */ void** ppv) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(IEcoUnknownPtr_t)*5 );

    /* Проверка указателей */
    if (me == 0 || ppv == 0) {
        return ERR_ECO_POINTER;
    }

    /* Проверка и получение запрошенного интерфейса */
    if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else if ( IsEqualUGUID(riid, &GID_IEcoSystem) ) {
        *ppv = &pCMe->m_pVTblISys;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_MEM_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1MemExt) ) {
        *ppv = &pCMe->m_pVTblIMemExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_FILE_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1FileExt) ) {
        *ppv = &pCMe->m_pVTblIFileExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#ifdef ECO_NET_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoInterfaceBus1NetExt) ) {
        *ppv = &pCMe->m_pVTblINetExt;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_NET_EXT */
#endif /* ECO_FILE_EXT */
#endif /* ECO_MEM_EXT */
#ifdef ECO_ERR_EXT
    else if ( IsEqualUGUID(riid, &IID_IEcoError1) ) {
        *ppv = &pCMe->m_pVTblIErr;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ERR_EXT */
#ifdef ECO_ANDROID
    else if ( IsEqualUGUID(riid, &IID_IEcoAndroidNativeApp1) ) {
        *ppv = &pCMe->m_pVTblIApp;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
#endif /* ECO_ANDROID */
    else if ( IsEqualUGUID(riid, &IID_IEcoUnknown) ) {
        *ppv = &pCMe->m_pVTblIBus;
        pCMe->m_pVTblIBus->AddRef((IEcoInterfaceBus1*)pCMe);
    }
    else {
        *ppv = 0;
        return ERR_ECO_NOINTERFACE;
    }
    return ERR_ECO_SUCCESS;
}

/*
 *
 * <сводка>
 *   Функция AddRef
 * </сводка>
 *
 * <описание>
 *   Функция AddRef для интерфейса IEcoAndroidNativeApp1
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoAndroidNativeApp1_AddRef(/* in */ IEcoAndroidNativeApp1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(IEcoUnknownPtr_t)*5 );

    /* Проверка указателя */
    if (me == 0 ) {
        return -1; /* ERR_ECO_POINTER */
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
 *   Функция Release для интерфейса IEcoAndroidNativeApp1
 * </описание>
 *
 */
static uint32_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoAndroidNativeApp1_Release(/* in */ IEcoAndroidNativeApp1Ptr_t me) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(IEcoUnknownPtr_t)*5 );

    /* Проверка указателя */
    if (me == 0 ) {
        return -1;  /* ERR_ECO_POINTER */
    }

    /* Уменьшение счетчика ссылок на компонент */
    atomicdecrement_int32_t(&pCMe->m_cRef);

    /* В случае обнуления счетчика, освобождение данных экземпляра */
    if ( pCMe->m_cRef == 0 ) {
        //deleteCEcoSystem1_00000100((IEcoSystem1*)pCMe);
        return 0;
    }
    return pCMe->m_cRef;
}

/*
 *
 * <сводка>
 *   Функция get_Activity
 * </сводка>
 *
 * <описание>
 *   Функция get_Activity для интерфейса IEcoAndroidNativeApp1
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoAndroidNativeApp1_get_Activity(/* in */ IEcoAndroidNativeApp1Ptr_t me, /* out */ ANativeActivity** activity, /* out */ void** savedState, /* out */ size_t* savedStateSize) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(IEcoUnknownPtr_t)*5 );
    int16_t result = ERR_ECO_POINTER;

    /* Проверка указателя */
    if (me == 0) {
        return ERR_ECO_POINTER;
    }

    if ( pCMe->m_pxBus->m_pIApp == 0) {
        if (pCMe->m_pxBus->m_pICoreSys != 0) {
            /* Получение системного интерфейса приложения Android */
            result = pCMe->m_pxBus->m_pICoreSys->pVTbl->QueryInterface(pCMe->m_pxBus->m_pICoreSys, &IID_IEcoAndroidNativeApp1, (void **)&pCMe->m_pxBus->m_pIApp);
        }
        else {
            return ERR_ECO_NOSYSTEM;
        }
    }

    if ( pCMe->m_pxBus->m_pIApp != 0) {
        return pCMe->m_pxBus->m_pIApp->pVTbl->get_Activity(pCMe->m_pxBus->m_pIApp, activity, savedState, savedStateSize);
    }

    return 0;

}

/*
 *
 * <сводка>
 *   Функция get_Window
 * </сводка>
 *
 * <описание>
 *   Функция get_Window для интерфейса IEcoAndroidNativeApp1
 * </описание>
 *
 */
static int16_t ECOCALLMETHOD CEcoInterfaceBus1_42757331_IEcoAndroidNativeApp1_get_Window(/* in */ IEcoAndroidNativeApp1Ptr_t me, /* out */ ANativeWindow** window) {
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)((byte_t*)me - sizeof(IEcoUnknownPtr_t)*5 );
    int16_t result = ERR_ECO_POINTER;

    /* Проверка указателя */
    if (me == 0) {
        return ERR_ECO_POINTER;
    }

    if ( pCMe->m_pxBus->m_pIApp == 0) {
        if (pCMe->m_pxBus->m_pICoreSys != 0) {
            /* Получение системного интерфейса приложения Android */
            result = pCMe->m_pxBus->m_pICoreSys->pVTbl->QueryInterface(pCMe->m_pxBus->m_pICoreSys, &IID_IEcoAndroidNativeApp1, (void **)&pCMe->m_pxBus->m_pIApp);
        }
        else {
            return ERR_ECO_NOSYSTEM;
        }
    }

    if ( pCMe->m_pxBus->m_pIApp != 0) {
        return pCMe->m_pxBus->m_pIApp->pVTbl->get_Window(pCMe->m_pxBus->m_pIApp, window);
    }

    return 0;

}

#endif /* ECO_ANDROID */

/*
 *
 * <сводка>
 *   Функция Init
 * </сводка>
 *
 * <описание>
 *   Функция инициализации экземпляра
 * </описание>
 *
 */
int16_t ECOCALLMETHOD initCEcoInterfaceBus1_42757331(/*in*/ IEcoInterfaceBus1Ptr_t me, /* in */ IEcoUnknownPtr_t pIUnkSystem) {
    /*CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)me;*/

    /* Проверка указателей */
    if (me == 0 ) {
        return ERR_ECO_POINTER;
    }

    return ERR_ECO_SUCCESS;
}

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

#ifdef ECO_MEM_EXT
IEcoInterfaceBus1MemExtVTbl g_x00000000000000000000A00100000101VTbl_42757331 = {
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_QueryInterface,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_AddRef,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_Release,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_set_Manager,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_get_Manager,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1MemExt_set_ExpandPool
};
#ifdef ECO_FILE_EXT
/* Create Virtual Table */
IEcoInterfaceBus1FileExtVTbl g_x00000000000000000000A00200000101VTbl_42757331 = {
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_QueryInterface,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_AddRef,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_Release,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_set_Manager,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_get_Manager,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_set_SearchPath,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_get_SearchPath,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_RegisterComponent,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1FileExt_QueryComponent
};
#ifdef ECO_NET_EXT
/* Create Virtual Table */
IEcoInterfaceBus1NetExtVTbl g_x00000000000000000000A00300000101VTbl_42757331 = {
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_QueryInterface,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_AddRef,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_Release,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_set_Manager,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_get_Manager,
    CEcoInterfaceBus1_42757331_IEcoInterfaceBus1NetExt_QueryComponent
};
#endif
#endif
#endif

#ifdef ECO_ERR_EXT
/* Create Virtual Table */
IEcoError1VTbl g_x0000000000000000000000000000FFFEVTbl_42757331 = {
    CEcoInterfaceBus1_42757331_IEcoError1_QueryInterface,
    CEcoInterfaceBus1_42757331_IEcoError1_AddRef,
    CEcoInterfaceBus1_42757331_IEcoError1_Release,
    CEcoInterfaceBus1_42757331_IEcoError1_get_Description
};
#endif /* ECO_ERR_EXT */

#ifdef ECO_ANDROID
IEcoAndroidNativeApp1VTbl g_x41D50AF92EED435599E0C40BC3AFBF43VTbl_42757331 = {
    CEcoInterfaceBus1_42757331_IEcoAndroidNativeApp1_QueryInterface,
    CEcoInterfaceBus1_42757331_IEcoAndroidNativeApp1_AddRef,
    CEcoInterfaceBus1_42757331_IEcoAndroidNativeApp1_Release,
    CEcoInterfaceBus1_42757331_IEcoAndroidNativeApp1_get_Activity,
    CEcoInterfaceBus1_42757331_IEcoAndroidNativeApp1_get_Window
};
#endif /* ECO_ANDROID */


static void ECOCALLMETHOD CEcoInterfaceBus1_42757331_init_virtual_table(CEcoFactoryList1_42757331* pCMe) {

    /* Создание таблицы функций интерфейса IEcoInterfaceBus1 */
    pCMe->m_pVTblIBus = &g_x00000000000000000000A00000000101VTbl_42757331;
    /* Создание таблицы функций интерфейса IEcoSystemn1 */
    pCMe->m_pVTblISys = &g_x00000000000000000000000000000100VTbl_42757331;
#ifdef ECO_MEM_EXT
    /* Создание таблицы функций интерфейса IEcoInterfaceBus1MemExt */
    pCMe->m_pVTblIMemExt = &g_x00000000000000000000A00100000101VTbl_42757331;
#ifdef ECO_FILE_EXT
    /* Создание таблицы функций интерфейса IEcoInterfaceBus1FileExt */
    pCMe->m_pVTblIFileExt = &g_x00000000000000000000A00200000101VTbl_42757331;
#ifdef ECO_NET_EXT
    /* Создание таблицы функций интерфейса IEcoInterfaceBus1NetExt */
    pCMe->m_pVTblINetExt = &g_x00000000000000000000A00300000101VTbl_42757331;
#endif
#endif
#endif

#ifdef ECO_ERR_EXT
    /* Создание таблицы функций интерфейса IEcoError1 */
    pCMe->m_pVTblIErr = &g_x0000000000000000000000000000FFFEVTbl_42757331;
#endif

#ifdef ECO_ANDROID
    pCMe->m_pVTblIApp = &g_x41D50AF92EED435599E0C40BC3AFBF43VTbl_42757331;
#endif /* ECO_ANDROID */

}

/*
 *
 * <сводка>
 *   Функция Create
 * </сводка>
 *
 * <описание>
 *   Функция создания экземпляра
 * </описание>
 *
 */
int16_t ECOCALLMETHOD createCEcoInterfaceBus1_42757331(/* in */ IEcoUnknownPtr_t pIUnkSystem, /* in */ IEcoUnknownPtr_t pIUnkOuter, /* out */ IEcoInterfaceBus1Ptr_t* ppIBus) {
    CEcoFactoryList1_42757331* pCMe = 0;

   /* Получение указателя на структуру компонента интерфейсной шины расположенной в области инициализированных данных */
    pCMe = &g_xCEcoFactoryList1_42757331[0];
    pCMe->m_pxBus = &g_x00000000000000000000A00000000101_42757331;

    /* Проверка счетчика ссылок на компонент */
    if (pCMe->m_cRef == 0 ) {
        /* Установка счетчика ссылок на компонент */
        pCMe->m_cRef = 1;
        /* Сохраняем идентификатор компонента интерфейсной шины */
        pCMe->m_rcid = (UGUID*)&CID_EcoInterfaceBus1;
        /* Сохраняем фабрику компонента интерфейсной шины */
        pCMe->m_pIFactory = (IEcoComponentFactory*)&g_x00000000000000000000000042757331Factory;
        /* Создание таблицы функций */
        CEcoInterfaceBus1_42757331_init_virtual_table(pCMe);
#ifdef ECO_MEM_EXT
        /* Установка указателя на интерфейс для работы с памятью */
        pCMe->m_pxBus->m_pIMem = 0;
        pCMe->m_pxBus->m_rcidMemoryManager = 0;
#ifdef ECO_FILE_EXT
        pCMe->m_pxBus->m_rcidFileManager = 0;
#ifdef ECO_NET_EXT
        pCMe->m_pxBus->m_rcidNetworkManager = 0;
#endif /*  ECO_NET_EXT */
#endif /*  ECO_FILE_EXT */
#endif /*  ECO_MEM_EXT */

#ifdef ECO_ERR_EXT
        /* Установка указателя на интерфейс для работы с ошибками */
        pCMe->m_pxBus->m_pILastErr = 0;
        pCMe->m_pxBus->m_indErr = 0;
#endif /* ECO_ERR_EXT */

        pCMe->m_pxBus->m_pICoreSys = (IEcoSystem1*)pIUnkSystem;

#ifdef ECO_ANDROID
        pCMe->m_pxBus->m_pIApp = 0;
#endif /* ECO_ANDROID */

        /* Инициализация данных */
        pCMe->m_pxBus->m_pFactoryList = g_xCEcoFactoryList1_42757331;
        pCMe->m_pxBus->m_pFactoryList[1].m_pIFactory = 0;
        pCMe->m_pxBus->m_pFactoryList[2].m_pIFactory = 0;
        pCMe->m_pxBus->m_pFactoryList[3].m_pIFactory = 0;
        pCMe->m_pxBus->m_pFactoryList[4].m_pIFactory = 0;

    }
    /* Возврат указателя на интерфейс */
    *ppIBus = (IEcoInterfaceBus1*)pCMe;

    return ERR_ECO_SUCCESS;
}

/*
 *
 * <сводка>
 *   Функция Delete
 * </сводка>
 *
 * <описание>
 *   Функция освобождения экземпляра
 * </описание>
 *
 */
void ECOCALLMETHOD deleteCEcoInterfaceBus1_42757331(/* in */ IEcoInterfaceBus1Ptr_t pIBus) {
#ifdef ECO_MEM_EXT
    CEcoFactoryList1_42757331* pCMe = (CEcoFactoryList1_42757331*)pIBus;
    CEcoFactoryList1_42757331* pCFactory = 0;
    CEcoFactoryList1_42757331* pCFactoryPreview = 0;

    if (pIBus != 0 ) {
        if (pCMe->m_pxBus->m_pIMem != 0) {
            pCFactory = &pCMe->m_pxBus->m_pFactoryList[ECO_DEFAULT_FACTORY_LIST_SIZE - 1];
            if (pCFactory != 0) {
                pCFactory = pCFactory->next;
                while (pCFactory != 0) {
                    pCFactoryPreview = pCFactory;
                    /* Освобождение */
                    if ( pCFactoryPreview != 0 ) {
                        pCFactory = pCFactoryPreview->next;
                        pCMe->m_pxBus->m_pIMem->pVTbl->Free(pCMe->m_pxBus->m_pIMem, pCFactoryPreview);
                    }
                    else {
                        break;
                    }
                }
            }
            pCMe->m_pxBus->m_pIMem->pVTbl->Release(pCMe->m_pxBus->m_pIMem);
        }
    }
#endif /*  ECO_MEM_EXT */
}
