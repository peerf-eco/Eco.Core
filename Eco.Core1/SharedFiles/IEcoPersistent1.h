/*
 * <character encoding>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </character encoding>
 *
 * <summary>
 *   IEcoPersistent1
 * </summary>
 *
 * <description>
 *   This header describes the interface IEcoPersistent1
 * </description>
 *
 * <reference>
 *
 * </reference>
 *
 * <author>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </author>
 *
 */

#ifndef __I_ECO_PERSISTENT_1_H__
#define __I_ECO_PERSISTENT_1_H__

#include "IEcoBase1.h"

#ifndef ECO_PERSISTENT_HEADER_T_DEFINED

#pragma pack(push, 1)

typedef struct ECO_PERSISTENT_HEADER_T {
    uint32_t magic;
    uint32_t version;
    uint32_t size;
    uint32_t offset;
} ECO_PERSISTENT_HEADER_T;

#pragma pack(pop)

#define ECO_PERSISTENT_HEADER_T_DEFINED
#endif

/* IEcoPersistent1 IID = {26C94C78-0CAB-4C4B-85B9-A42AEEF02E7C} */
#ifndef __IID_IEcoPersistent1
static const UGUID IID_IEcoPersistent1 = { 0x01, 0x10, {0x26, 0xC9, 0x4C, 0x78, 0x0C, 0xAB, 0x4C, 0x4B, 0x85, 0xB9, 0xA4, 0x2A, 0xEE, 0xF0, 0x2E, 0x7C} };
#endif /* __IID_IEcoPersistent1 */

typedef struct IEcoPersistent1* IEcoPersistent1Ptr_t;

typedef struct IEcoPersistent1VTbl {

    /* IEcoUnknown */
    int16_t (ECOCALLMETHOD *QueryInterface)(/* in */ IEcoPersistent1Ptr_t me, /* in */ const UGUID* riid, /* out */ voidptr_t* ppv);
    uint32_t (ECOCALLMETHOD *AddRef)(/* in */ IEcoPersistent1Ptr_t me);
    uint32_t (ECOCALLMETHOD *Release)(/* in */ IEcoPersistent1Ptr_t me);

} IEcoPersistent1VTbl, *IEcoPersistent1VTblPtr_t;

interface IEcoPersistent1 {
    struct IEcoPersistent1VTbl *pVTbl;
} IEcoPersistent1;

#endif /* __I_ECO_PERSISTENT_1_H__ */

