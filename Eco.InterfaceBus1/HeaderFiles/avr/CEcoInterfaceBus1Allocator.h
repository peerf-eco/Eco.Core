/*
 * <кодировка символов>
 *   Cyrillic (Windows) - Codepage 1251
 * </кодировка символов>
 *
 * <сводка>
 *   CEcoMemoryAllocator1
 * </сводка>
 *
 * <описание>
 *   Данный заголовок описывает реализацию компонента CEcoMemoryAllocator1
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2016 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

#ifndef __C_ECO_INTERFACE_BUS_1_ALLOCATOR_H__
#define __C_ECO_INTERFACE_BUS_1_ALLOCATOR_H__

#include "IEcoBase1.h"

int CEcoInterfaceBus1Allocator_QueryInterface(/* in */ struct IEcoMemoryAllocator1* me, /* in */ const UGUID* riid, /* out */ void** ppv);
unsigned long CEcoInterfaceBus1Allocator_AddRef(/* in */ struct IEcoMemoryAllocator1* me);
unsigned long CEcoInterfaceBus1Allocator_Release(/* in */ struct IEcoMemoryAllocator1* me);
void* CEcoInterfaceBus1Allocator_Alloc(/* in */ struct IEcoMemoryAllocator1* me, /* in */ unsigned long size);
void CEcoInterfaceBus1Allocator_Free(/* in */ struct IEcoMemoryAllocator1* me, /* in */ void *pv);
void* CEcoInterfaceBus1Allocator_Realloc(/* in */ struct IEcoMemoryAllocator1* me, /* in */ void *pv, /* in */ unsigned long size);
void* CEcoInterfaceBus1Allocator_Copy(/* in */ struct IEcoMemoryAllocator1* me, /* in */ void *pvDst, /* in */ void *pvSrc, /* in */ unsigned long size);
void* CEcoInterfaceBus1Allocator_Fill(/* in */ struct IEcoMemoryAllocator1* me, /* in */ void *pvDst, /* in */ char Fill, /* in */ unsigned long size);
int CEcoInterfaceBus1Allocator_Compare(/* in */ struct IEcoMemoryAllocator1* me, /* in */ void *pv1, /* in */ void *pv2, /* in */ unsigned long size);

#endif /* __C_ECO_INTERFACE_BUS_1_ALLOCATOR_H__ */
