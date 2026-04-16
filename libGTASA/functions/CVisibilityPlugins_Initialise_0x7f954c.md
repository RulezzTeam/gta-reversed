# Function: `Initialise`

> **Qualified Name:** `CVisibilityPlugins::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f954c` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 256 |
| **Body Range** | `0x7f954c` .. `0x7f994b` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:493
DWARF DIE: 12ebdfc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f954c
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 * TYPE: long * | long
 * TYPE: int | int
 * TYPE: CLink<CPed_*> * | CLink<CPed_*>
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* VisibilityPlugins.cpp:493
   DWARF DIE: 12ebdfc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::Initialise(void)

{
  long *plVar1;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar2;
  CLink<CPed_*> *pCVar3;
  int iVar4;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar5;
  CLink<CPed_*> *pCVar6;
  long lVar7;
  long lVar8;
  
                    /* Begin: inline void Init(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this, int32 size) */
  pCVar2 = operator_new__(800);
  m_alphaList.m_lastFreeLink.m_pPrev = pCVar2 + 0x13;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
  pCVar2[0x12].m_pNext = m_alphaList.m_lastFreeLink.m_pPrev;
  pCVar5 = pCVar2 + 0x12;
  m_alphaList.m_firstLink.m_pNext = &m_alphaList.m_lastLink;
  pCVar2[0x13].m_pNext = &m_alphaList.m_lastFreeLink;
  lVar7 = 0x12;
  m_alphaList.m_lastLink.m_pPrev = &m_alphaList.m_firstLink;
  m_alphaList.m_pStore = pCVar2;
  pCVar2[0x13].m_pPrev = &m_alphaList.m_firstFreeLink;
  pCVar2[0x13].m_pPrev = pCVar5;
  lVar8 = 0x2c8;
  pCVar2[0x12].m_pPrev = &m_alphaList.m_firstFreeLink;
  m_alphaList.m_firstFreeLink.m_pNext = pCVar5;
  do {
    pCVar2 = m_alphaList.m_pStore;
    lVar7 = lVar7 + -1;
    plVar1 = (long *)((long)&((m_alphaList.m_pStore)->item).pObj + lVar8);
    *plVar1 = (long)pCVar5;
    lVar8 = lVar8 + -0x28;
    pCVar5 = pCVar2 + lVar7;
    pCVar2 = (CLink<CVisibilityPlugins::AlphaObjectInfo> *)(plVar1 + -4);
    (m_alphaList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar2;
    plVar1[-1] = 0xe28678;
    m_alphaList.m_firstFreeLink.m_pNext = pCVar2;
  } while ((int)lVar8 != -8);
                    /* Begin: inline void Init(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this, int32 size) */
  m_alphaList.m_firstLink.item.dist = 0.0;
  m_alphaList.m_lastLink.item.dist = 1e+08;
  pCVar2 = operator_new__(800);
  m_alphaBoatAtomicList.m_lastFreeLink.m_pPrev = pCVar2 + 0x13;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
  pCVar2[0x12].m_pNext = m_alphaBoatAtomicList.m_lastFreeLink.m_pPrev;
  pCVar5 = pCVar2 + 0x12;
  m_alphaBoatAtomicList.m_firstLink.m_pNext = &m_alphaBoatAtomicList.m_lastLink;
  pCVar2[0x13].m_pNext = &m_alphaBoatAtomicList.m_lastFreeLink;
  lVar7 = 0x12;
  m_alphaBoatAtomicList.m_lastLink.m_pPrev = &m_alphaBoatAtomicList.m_firstLink;
  m_alphaBoatAtomicList.m_pStore = pCVar2;
  pCVar2[0x13].m_pPrev = &m_alphaBoatAtomicList.m_firstFreeLink;
  pCVar2[0x13].m_pPrev = pCVar5;
  lVar8 = 0x2c8;
  pCVar2[0x12].m_pPrev = &m_alphaBoatAtomicList.m_firstFreeLink;
  m_alphaBoatAtomicList.m_firstFreeLink.m_pNext = pCVar5;
  do {
    pCVar2 = m_alphaBoatAtomicList.m_pStore;
    lVar7 = lVar7 + -1;
    plVar1 = (long *)((long)&((m_alphaBoatAtomicList.m_pStore)->item).pObj + lVar8);
    *plVar1 = (long)pCVar5;
    lVar8 = lVar8 + -0x28;
    pCVar5 = pCVar2 + lVar7;
    pCVar2 = (CLink<CVisibilityPlugins::AlphaObjectInfo> *)(plVar1 + -4);
    (m_alphaBoatAtomicList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar2;
    plVar1[-1] = 0xe28720;
    m_alphaBoatAtomicList.m_firstFreeLink.m_pNext = pCVar2;
  } while ((int)lVar8 != -8);
                    /* Begin: inline void Init(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this, int32 size) */
  m_alphaBoatAtomicList.m_firstLink.item.dist = 0.0;
  m_alphaBoatAtomicList.m_lastLink.item.dist = 1e+08;
  pCVar2 = operator_new__(8000);
  m_alphaEntityList.m_lastFreeLink.m_pPrev = pCVar2 + 199;
  m_alphaEntityList.m_firstLink.m_pNext = &m_alphaEntityList.m_lastLink;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
  pCVar2[199].m_pNext = &m_alphaEntityList.m_lastFreeLink;
  pCVar2[0xc6].m_pNext = m_alphaEntityList.m_lastFreeLink.m_pPrev;
  pCVar5 = pCVar2 + 0xc6;
  iVar4 = -0xc6;
  lVar7 = 0xc6;
  m_alphaEntityList.m_lastLink.m_pPrev = &m_alphaEntityList.m_firstLink;
  m_alphaEntityList.m_pStore = pCVar2;
  pCVar2[199].m_pPrev = &m_alphaEntityList.m_firstFreeLink;
  pCVar2[199].m_pPrev = pCVar5;
  lVar8 = 0x1ee8;
  pCVar2[0xc6].m_pPrev = &m_alphaEntityList.m_firstFreeLink;
  m_alphaEntityList.m_firstFreeLink.m_pNext = pCVar5;
  do {
    pCVar2 = m_alphaEntityList.m_pStore;
    lVar7 = lVar7 + -1;
    iVar4 = iVar4 + 1;
    plVar1 = (long *)((long)&((m_alphaEntityList.m_pStore)->item).pObj + lVar8);
    *plVar1 = (long)pCVar5;
    pCVar5 = pCVar2 + lVar7;
    pCVar2 = (CLink<CVisibilityPlugins::AlphaObjectInfo> *)(plVar1 + -4);
    lVar8 = lVar8 + -0x28;
    (m_alphaEntityList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar2;
    plVar1[-1] = 0xe287c8;
    m_alphaEntityList.m_firstFreeLink.m_pNext = pCVar2;
  } while (iVar4 != 0);
                    /* Begin: inline void Init(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this, int32 size) */
  m_alphaEntityList.m_firstLink.item.dist = 0.0;
  m_alphaEntityList.m_lastLink.item.dist = 1e+08;
  pCVar2 = operator_new__(4000);
  m_alphaUnderwaterEntityList.m_lastFreeLink.m_pPrev = pCVar2 + 99;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
  pCVar2[0x62].m_pNext = m_alphaUnderwaterEntityList.m_lastFreeLink.m_pPrev;
  pCVar5 = pCVar2 + 0x62;
  m_alphaUnderwaterEntityList.m_firstLink.m_pNext = &m_alphaUnderwaterEntityList.m_lastLink;
  pCVar2[99].m_pNext = &m_alphaUnderwaterEntityList.m_lastFreeLink;
  lVar7 = 0x62;
  m_alphaUnderwaterEntityList.m_lastLink.m_pPrev = &m_alphaUnderwaterEntityList.m_firstLink;
  m_alphaUnderwaterEntityList.m_pStore = pCVar2;
  pCVar2[99].m_pPrev = &m_alphaUnderwaterEntityList.m_firstFreeLink;
  pCVar2[99].m_pPrev = pCVar5;
  lVar8 = 0xf48;
  pCVar2[0x62].m_pPrev = &m_alphaUnderwaterEntityList.m_firstFreeLink;
  m_alphaUnderwaterEntityList.m_firstFreeLink.m_pNext = pCVar5;
  do {
    pCVar2 = m_alphaUnderwaterEntityList.m_pStore;
    lVar7 = lVar7 + -1;
    plVar1 = (long *)((long)&((m_alphaUnderwaterEntityList.m_pStore)->item).pObj + lVar8);
    *plVar1 = (long)pCVar5;
    lVar8 = lVar8 + -0x28;
    pCVar5 = pCVar2 + lVar7;
    pCVar2 = (CLink<CVisibilityPlugins::AlphaObjectInfo> *)(plVar1 + -4);
    (m_alphaUnderwaterEntityList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar2;
    plVar1[-1] = 0xe28870;
    m_alphaUnderwaterEntityList.m_firstFreeLink.m_pNext = pCVar2;
  } while ((int)lVar8 != -8);
                    /* Begin: inline void Init(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this, int32 size) */
  m_alphaUnderwaterEntityList.m_firstLink.item.dist = 0.0;
  m_alphaUnderwaterEntityList.m_lastLink.item.dist = 1e+08;
  pCVar2 = operator_new__(2000);
  m_alphaReallyDrawLastList.m_lastFreeLink.m_pPrev = pCVar2 + 0x31;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
  pCVar2[0x30].m_pNext = m_alphaReallyDrawLastList.m_lastFreeLink.m_pPrev;
  pCVar5 = pCVar2 + 0x30;
  m_alphaReallyDrawLastList.m_firstLink.m_pNext = &m_alphaReallyDrawLastList.m_lastLink;
  pCVar2[0x31].m_pNext = &m_alphaReallyDrawLastList.m_lastFreeLink;
  lVar7 = 0x30;
  m_alphaReallyDrawLastList.m_lastLink.m_pPrev = &m_alphaReallyDrawLastList.m_firstLink;
  m_alphaReallyDrawLastList.m_pStore = pCVar2;
  pCVar2[0x31].m_pPrev = &m_alphaReallyDrawLastList.m_firstFreeLink;
  pCVar2[0x31].m_pPrev = pCVar5;
  lVar8 = 0x778;
  pCVar2[0x30].m_pPrev = &m_alphaReallyDrawLastList.m_firstFreeLink;
  m_alphaReallyDrawLastList.m_firstFreeLink.m_pNext = pCVar5;
  do {
    pCVar2 = m_alphaReallyDrawLastList.m_pStore;
    lVar7 = lVar7 + -1;
    plVar1 = (long *)((long)&((m_alphaReallyDrawLastList.m_pStore)->item).pObj + lVar8);
    *plVar1 = (long)pCVar5;
    lVar8 = lVar8 + -0x28;
    pCVar5 = pCVar2 + lVar7;
    pCVar2 = (CLink<CVisibilityPlugins::AlphaObjectInfo> *)(plVar1 + -4);
    (m_alphaReallyDrawLastList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar2;
    plVar1[-1] = 0xe28918;
    m_alphaReallyDrawLastList.m_firstFreeLink.m_pNext = pCVar2;
  } while ((int)lVar8 != -8);
                    /* Begin: inline void Init(CLinkList<CPed_*> * this, int32 size) */
  m_alphaReallyDrawLastList.m_firstLink.item.dist = 0.0;
  m_alphaReallyDrawLastList.m_lastLink.item.dist = 1e+08;
  pCVar3 = operator_new__(0x960);
  ms_weaponPedsForPC.m_lastFreeLink.m_pPrev = pCVar3 + 99;
                    /* Begin: inline void Insert(CLink<CPed_*> * this, CLink<CPed_*> * pLink) */
  pCVar3[0x62].m_pNext = ms_weaponPedsForPC.m_lastFreeLink.m_pPrev;
  pCVar6 = pCVar3 + 0x62;
  ms_weaponPedsForPC.m_firstLink.m_pNext = &ms_weaponPedsForPC.m_lastLink;
  pCVar3[99].m_pNext = &ms_weaponPedsForPC.m_lastFreeLink;
  lVar7 = 0x62;
  ms_weaponPedsForPC.m_lastLink.m_pPrev = &ms_weaponPedsForPC.m_firstLink;
  ms_weaponPedsForPC.m_pStore = pCVar3;
  pCVar3[99].m_pPrev = &ms_weaponPedsForPC.m_firstFreeLink;
  pCVar3[99].m_pPrev = pCVar6;
  lVar8 = 0x928;
  pCVar3[0x62].m_pPrev = &ms_weaponPedsForPC.m_firstFreeLink;
  ms_weaponPedsForPC.m_firstFreeLink.m_pNext = pCVar6;
  do {
    pCVar3 = ms_weaponPedsForPC.m_pStore;
    lVar7 = lVar7 + -1;
    plVar1 = (long *)((long)&(ms_weaponPedsForPC.m_pStore)->item + lVar8);
    *plVar1 = (long)pCVar6;
    lVar8 = lVar8 + -0x18;
    pCVar6 = pCVar3 + lVar7;
    pCVar3 = (CLink<CPed_*> *)(plVar1 + -2);
    (ms_weaponPedsForPC.m_firstFreeLink.m_pNext)->m_pPrev = pCVar3;
    plVar1[-1] = 0xe289c0;
    ms_weaponPedsForPC.m_firstFreeLink.m_pNext = pCVar3;
  } while ((int)lVar8 != -8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9558` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x320, 8)` | Direct function call |
| 1 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f9558` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f9558` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f9558` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f9558` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f9558` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f9558` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f9558` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f9558` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f9558` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f9558` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f9558` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f9558` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f9558` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f9558` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f9558` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f9558` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f9558` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f9564` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7f9568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 43 | `0x7f9568` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f9568` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f9568` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f9568` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f9568` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f9568` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f9568` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f9568` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f9568` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f9568` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f9568` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f9568` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f9568` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7f9568` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f9568` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7f9568` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7f9568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7f956c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7f9578` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7f9578` | **PTRSUB** | `(ram, 0xe28648, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7f9588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f6, 8)` | Store value to memory address |
| 82 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f9588` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(unique, 0x23700, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7f9588` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f9588` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f9588` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f9588` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7f9588` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7f9588` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7f9588` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f9588` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f9588` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f9588` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f9588` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7f9588` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7f9588` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7f9588` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7f9588` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7f9588` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7f9588` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7f9588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7f9588` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7f9590` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x12, 8)` | Direct copy/assignment of a value |
| 122 | `0x7f9598` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7f9598` | **PTRSUB** | `(ram, 0xe28668, 8)` | `(unique, 0x1000076e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x7f959c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d6, 8)` | Store value to memory address |
| 125 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7f959c` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7f959c` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(unique, 0x100006ce, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7f959c` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7f959c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7f959c` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7f959c` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7f959c` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7f959c` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7f959c` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7f959c` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7f959c` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7f959c` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7f959c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7f959c` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7f959c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7f959c` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7f959c` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7f959c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7f959c` | **PTRADD** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7f959c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000256, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7f959c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7f959c` | **COPY** | `(unique, 0x100006ce, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 167 | `0x7f95a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 168 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7f95a0` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7f95a0` | **PTRADD** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x7f95a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7f95a4` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x2c8, 8)` | Direct copy/assignment of a value |
| 208 | `0x7f95ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e6, 8)` | Store value to memory address |
| 209 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7f95ac` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7f95ac` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7f95ac` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x7f95ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7f95ac` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7f95b0` | **COPY** | `(unique, 0x100006be, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 251 | `0x7f95b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7f95b4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7f95b4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (ram, 0xe28668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(unique, 0x100006be, 8), (unique, 0x100006c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (ram, 0xe286b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (ram, 0xe286c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (ram, 0xe286e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (ram, 0xe28708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (ram, 0xe28740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (ram, 0xe28760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (ram, 0xe28770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (ram, 0xe28788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (ram, 0xe287b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (ram, 0xe287b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (ram, 0xe287e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (ram, 0xe28808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (ram, 0xe28818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (ram, 0xe28830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (ram, 0xe28858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (ram, 0xe28860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (ram, 0xe28890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (ram, 0xe288b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (ram, 0xe288c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (ram, 0xe288d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (ram, 0xe288e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (ram, 0xe28900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (ram, 0xe28908, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (ram, 0xe28938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (ram, 0xe28958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (ram, 0xe28968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (ram, 0xe289b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (ram, 0xe289e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7f95b4` | **MULTIEQUAL** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (ram, 0xe289f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7f95b4` | **COPY** | `(unique, 0x10000686, 8)` | `(ram, 0xe286c8, 8)` | Direct copy/assignment of a value |
| 293 | `0x7f95b8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 294 | `0x7f95bc` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(ram, 0xe286c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7f95bc` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7f95bc` | **INT_ADD** | `(unique, 0x1000077e, 8)` | `(unique, 0x10000776, 8), (register, 0x4060, 8)` | Integer addition |
| 297 | `0x7f95bc` | **CAST** | `(unique, 0x10000776, 8)` | `(unique, 0x10000636, 8)` | Type cast without changing bit representation |
| 298 | `0x7f95bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000077e, 8)` | Type cast without changing bit representation |
| 299 | `0x7f95c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000786, 8)` | Store value to memory address |
| 300 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7f95c0` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7f95c0` | **CAST** | `(unique, 0x10000786, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 339 | `0x7f95c8` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 340 | `0x7f95cc` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000686, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x7f95d0` | **PTRADD** | `(unique, 0x1000078e, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x7f95d0` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x1000078e, 8)` | Type cast without changing bit representation |
| 343 | `0x7f95d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0xfffffff8, 4)` | Integer inequality comparison (!=) |
| 344 | `0x7f95d4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x7f95d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8)` | Store value to memory address |
| 346 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7f95d8` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7f95d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28698, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7f95e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xe28678, 8)` | Store value to memory address |
| 385 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7f95e0` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7f95e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x7f95e8` | **CBRANCH** | `` | `(ram, 0x7f95b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x7f95e8` | **COPY** | `(unique, 0x100006c6, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 425 | `0x7f95f8` | **COPY** | `(ram, 0xe28638, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 426 | `0x7f95fc` | **COPY** | `(ram, 0xe28660, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| 427 | `0x7f9600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x320, 8)` | Direct function call |
| 428 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(unique, 0x100006c6, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7f9600` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7f9600` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7f9600` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7f9600` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7f9600` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7f9600` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7f9600` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7f9600` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7f9600` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7f9600` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7f9600` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7f9600` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7f9600` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7f9600` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7f9600` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7f9600` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7f9600` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7f960c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x7f9610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 470 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7f9610` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7f9610` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7f9610` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7f9610` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7f9610` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7f9610` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7f9610` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7f9610` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7f9610` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7f9610` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7f9610` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7f9610` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7f9610` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7f9610` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7f9610` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7f9610` | **PTRADD** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x7f9610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ce, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7f9614` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x7f9620` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7f9620` | **PTRSUB** | `(ram, 0xe286f0, 8)` | `(unique, 0x100000fe, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7f9630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012e, 8)` | Store value to memory address |
| 509 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7f9630` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7f9630` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7f9630` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(unique, 0x23700, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7f9630` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7f9630` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7f9630` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7f9630` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7f9630` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7f9630` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7f9630` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7f9630` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7f9630` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7f9630` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7f9630` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7f9630` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7f9630` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7f9630` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7f9630` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x7f9630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ee, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7f9630` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x7f9638` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x12, 8)` | Direct copy/assignment of a value |
| 549 | `0x7f9640` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x7f9640` | **PTRSUB** | `(ram, 0xe28710, 8)` | `(unique, 0x10000796, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 551 | `0x7f9644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000010e, 8)` | Store value to memory address |
| 552 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7f9644` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7f9644` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7f9644` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(unique, 0x100006ee, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7f9644` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7f9644` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7f9644` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7f9644` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7f9644` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7f9644` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7f9644` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7f9644` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7f9644` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7f9644` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7f9644` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7f9644` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7f9644` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7f9644` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7f9644` | **PTRADD** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x7f9644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x7f9644` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7f9644` | **COPY** | `(unique, 0x100006ee, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 594 | `0x7f9648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 595 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7f9648` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7f9648` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7f9648` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7f9648` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7f9648` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7f9648` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7f9648` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7f9648` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7f9648` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7f9648` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7f9648` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7f9648` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7f9648` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7f9648` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7f9648` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7f9648` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7f9648` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x7f9648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7f964c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x2c8, 8)` | Direct copy/assignment of a value |
| 635 | `0x7f9654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000011e, 8)` | Store value to memory address |
| 636 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7f9654` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7f9654` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7f9654` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7f9654` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7f9654` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7f9654` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7f9654` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7f9654` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7f9654` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7f9654` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7f9654` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7f9654` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7f9654` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7f9654` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7f9654` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7f9654` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7f9654` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0xe286d0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x7f9654` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x7f9654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7f9654` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x7f9658` | **COPY** | `(unique, 0x100006de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 678 | `0x7f965c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x7f965c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x7f965c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (ram, 0xe28638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (ram, 0xe28660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (ram, 0xe28668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (ram, 0xe286b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (ram, 0xe286c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(unique, 0x100006de, 8), (unique, 0x100006e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (ram, 0xe28760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (ram, 0xe28770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (ram, 0xe28788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (ram, 0xe287b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (ram, 0xe287b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (ram, 0xe287e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (ram, 0xe28808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (ram, 0xe28818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (ram, 0xe28830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (ram, 0xe28858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (ram, 0xe28860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (ram, 0xe28890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (ram, 0xe288b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (ram, 0xe288c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (ram, 0xe288d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (ram, 0xe288e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (ram, 0xe28900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (ram, 0xe28908, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (ram, 0xe28938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (ram, 0xe28958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (ram, 0xe28968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (ram, 0xe289b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (ram, 0xe289e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7f965c` | **MULTIEQUAL** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (ram, 0xe289f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x7f965c` | **COPY** | `(unique, 0x1000068e, 8)` | `(ram, 0xe28770, 8)` | Direct copy/assignment of a value |
| 720 | `0x7f9660` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 721 | `0x7f9664` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(ram, 0xe28770, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7f9664` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7f9664` | **INT_ADD** | `(unique, 0x100007a6, 8)` | `(unique, 0x1000079e, 8), (register, 0x4060, 8)` | Integer addition |
| 724 | `0x7f9664` | **CAST** | `(unique, 0x1000079e, 8)` | `(unique, 0x10000646, 8)` | Type cast without changing bit representation |
| 725 | `0x7f9664` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007a6, 8)` | Type cast without changing bit representation |
| 726 | `0x7f9668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100007ae, 8)` | Store value to memory address |
| 727 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7f9668` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7f9668` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7f9668` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7f9668` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7f9668` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7f9668` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7f9668` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7f9668` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7f9668` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7f9668` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7f9668` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7f9668` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7f9668` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7f9668` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7f9668` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7f9668` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7f9668` | **CAST** | `(unique, 0x100007ae, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 766 | `0x7f9670` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 767 | `0x7f9674` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x1000068e, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x7f9678` | **PTRADD** | `(unique, 0x100007b6, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x7f9678` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x100007b6, 8)` | Type cast without changing bit representation |
| 770 | `0x7f967c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0xfffffff8, 4)` | Integer inequality comparison (!=) |
| 771 | `0x7f967c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 772 | `0x7f9680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8)` | Store value to memory address |
| 773 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7f9680` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7f9680` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7f9680` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7f9680` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7f9680` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7f9680` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7f9680` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7f9680` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7f9680` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7f9680` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7f9680` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7f9680` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7f9680` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7f9680` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7f9680` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7f9680` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7f9680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28740, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x7f9688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xe28720, 8)` | Store value to memory address |
| 812 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7f9688` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7f9688` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7f9688` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7f9688` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7f9688` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7f9688` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7f9688` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7f9688` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7f9688` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7f9688` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7f9688` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7f9688` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7f9688` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7f9688` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7f9688` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7f9688` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7f9688` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x7f9690` | **CBRANCH** | `` | `(ram, 0x7f965c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 851 | `0x7f9690` | **COPY** | `(unique, 0x100006e6, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 852 | `0x7f96a0` | **COPY** | `(ram, 0xe286e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 853 | `0x7f96a4` | **COPY** | `(ram, 0xe28708, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| 854 | `0x7f96a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x1f40, 8)` | Direct function call |
| 855 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(unique, 0x100006e6, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7f96a8` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7f96bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xc7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 896 | `0x7f96c4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x7f96c4` | **PTRSUB** | `(ram, 0xe28798, 8)` | `(unique, 0x10000136, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x7f96cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000166, 8)` | Store value to memory address |
| 899 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7f96cc` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7f96cc` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x7f96cc` | **PTRADD** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0xc7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 935 | `0x7f96cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000386, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x7f96cc` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x7f96d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 938 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(unique, 0x24100, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7f96d8` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7f96d8` | **PTRADD** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0xc6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 974 | `0x7f96d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x7f96e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xc6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 976 | `0x7f96e8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffff3a, 4)` | Direct copy/assignment of a value |
| 977 | `0x7f96ec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc6, 8)` | Direct copy/assignment of a value |
| 978 | `0x7f96f4` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x7f96f4` | **PTRSUB** | `(ram, 0xe287b8, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 980 | `0x7f96f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000146, 8)` | Store value to memory address |
| 981 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(unique, 0x1000070e, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7f96f8` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7f96f8` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7f96f8` | **PTRADD** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0xc7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1020 | `0x7f96f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x7f96f8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x7f96f8` | **COPY** | `(unique, 0x1000070e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1023 | `0x7f96fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1024 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7f96fc` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7f96fc` | **PTRADD** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0xc7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1062 | `0x7f96fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x7f9700` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x1ee8, 8)` | Direct copy/assignment of a value |
| 1064 | `0x7f9708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000156, 8)` | Store value to memory address |
| 1065 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7f9708` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7f9708` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7f9708` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7f9708` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7f9708` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7f9708` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7f9708` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7f9708` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7f9708` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7f9708` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7f9708` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7f9708` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7f9708` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7f9708` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7f9708` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7f9708` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0xe28778, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x7f9708` | **PTRADD** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0xc6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1104 | `0x7f9708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x7f9708` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x7f970c` | **COPY** | `(unique, 0x100006fe, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1107 | `0x7f9710` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x7f9710` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7f9710` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x7f9710` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (ram, 0xe28638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (ram, 0xe28660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (ram, 0xe28668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (ram, 0xe286b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (ram, 0xe286c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (ram, 0xe286e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (ram, 0xe28708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (ram, 0xe28740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (ram, 0xe28760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (ram, 0xe28770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (ram, 0xe287b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe287e8, 8)` | `(unique, 0x100006fe, 8), (unique, 0x10000706, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (ram, 0xe28808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (ram, 0xe28818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (ram, 0xe28830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (ram, 0xe28858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (ram, 0xe28860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (ram, 0xe28890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (ram, 0xe288b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (ram, 0xe288c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (ram, 0xe288d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (ram, 0xe288e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (ram, 0xe28900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (ram, 0xe28908, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (ram, 0xe28938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (ram, 0xe28958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (ram, 0xe28968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (ram, 0xe289b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (ram, 0xe289e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x7f9710` | **MULTIEQUAL** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (ram, 0xe289f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x7f9710` | **COPY** | `(unique, 0x10000696, 8)` | `(ram, 0xe28818, 8)` | Direct copy/assignment of a value |
| 1150 | `0x7f9714` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1151 | `0x7f9718` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 1152 | `0x7f971c` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(ram, 0xe28818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x7f971c` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x7f971c` | **INT_ADD** | `(unique, 0x100007ce, 8)` | `(unique, 0x100007c6, 8), (register, 0x4060, 8)` | Integer addition |
| 1155 | `0x7f971c` | **CAST** | `(unique, 0x100007c6, 8)` | `(unique, 0x10000656, 8)` | Type cast without changing bit representation |
| 1156 | `0x7f971c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007ce, 8)` | Type cast without changing bit representation |
| 1157 | `0x7f9720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100007d6, 8)` | Store value to memory address |
| 1158 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7f9720` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7f9720` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7f9720` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7f9720` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7f9720` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7f9720` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7f9720` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7f9720` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7f9720` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7f9720` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7f9720` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7f9720` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7f9720` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7f9720` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7f9720` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7f9720` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7f9720` | **CAST** | `(unique, 0x100007d6, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 1197 | `0x7f972c` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x10000696, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1198 | `0x7f9730` | **PTRADD** | `(unique, 0x100007de, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1199 | `0x7f9730` | **CAST** | `(register, 0x4088, 8)` | `(unique, 0x100007de, 8)` | Type cast without changing bit representation |
| 1200 | `0x7f9734` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 1201 | `0x7f9738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4088, 8)` | Store value to memory address |
| 1202 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7f9738` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7f9738` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7f9738` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7f9738` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7f9738` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7f9738` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7f9738` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7f9738` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7f9738` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7f9738` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7f9738` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7f9738` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7f9738` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7f9738` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7f9738` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7f9738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe287e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x7f9740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xe287c8, 8)` | Store value to memory address |
| 1241 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7f9740` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7f9740` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7f9740` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7f9740` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7f9740` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7f9740` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7f9740` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7f9740` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7f9740` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7f9740` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7f9740` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7f9740` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7f9740` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7f9740` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7f9740` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7f9740` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1279 | `0x7f9748` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1280 | `0x7f9748` | **CBRANCH** | `` | `(ram, 0x7f9710, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1281 | `0x7f9748` | **COPY** | `(unique, 0x10000706, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 1282 | `0x7f9758` | **COPY** | `(ram, 0xe28788, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1283 | `0x7f975c` | **COPY** | `(ram, 0xe287b0, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| 1284 | `0x7f9760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xfa0, 8)` | Direct function call |
| 1285 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7f9760` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7f9760` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7f9760` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7f9760` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7f9760` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7f9760` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7f9760` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(unique, 0x10000706, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7f9760` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7f9760` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7f9760` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7f9760` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7f9760` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7f9760` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7f9760` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7f9760` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7f9760` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7f9760` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7f976c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x63, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1326 | `0x7f9770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1327 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7f9770` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7f9770` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7f9770` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7f9770` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7f9770` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7f9770` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7f9770` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7f9770` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7f9770` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7f9770` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7f9770` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7f9770` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7f9770` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7f9770` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7f9770` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7f9770` | **PTRADD** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x62, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1361 | `0x7f9770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x7f9774` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x62, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1363 | `0x7f9780` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0xe28820, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x7f9780` | **PTRSUB** | `(ram, 0xe28840, 8)` | `(unique, 0x1000016e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x7f9790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000019e, 8)` | Store value to memory address |
| 1366 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7f9790` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7f9790` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7f9790` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7f9790` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7f9790` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7f9790` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7f9790` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7f9790` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(unique, 0x23700, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7f9790` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7f9790` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7f9790` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7f9790` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7f9790` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7f9790` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7f9790` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7f9790` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7f9790` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xe28820, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x7f9790` | **PTRADD** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x63, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1403 | `0x7f9790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x7f9790` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x7f9798` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x62, 8)` | Direct copy/assignment of a value |
| 1406 | `0x7f97a0` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(const, 0x0, 8), (const, 0xe28820, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x7f97a0` | **PTRSUB** | `(ram, 0xe28860, 8)` | `(unique, 0x100007e6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1408 | `0x7f97a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000017e, 8)` | Store value to memory address |
| 1409 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(unique, 0x1000072e, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7f97a4` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7f97a4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0xe28820, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x7f97a4` | **PTRADD** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x63, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1448 | `0x7f97a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000466, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x7f97a4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x7f97a4` | **COPY** | `(unique, 0x1000072e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1451 | `0x7f97a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1452 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7f97a8` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7f97a8` | **PTRADD** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x63, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1490 | `0x7f97a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x7f97ac` | **COPY** | `(register, 0x4060, 8)` | `(const, 0xf48, 8)` | Direct copy/assignment of a value |
| 1492 | `0x7f97b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018e, 8)` | Store value to memory address |
| 1493 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7f97b4` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7f97b4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0xe28820, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x7f97b4` | **PTRADD** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8), (const, 0x62, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1532 | `0x7f97b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000048e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x7f97b4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x7f97b8` | **COPY** | `(unique, 0x1000071e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1535 | `0x7f97bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x7f97bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x7f97bc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (ram, 0xe28638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (ram, 0xe28660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (ram, 0xe28668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (ram, 0xe286b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (ram, 0xe286c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (ram, 0xe286e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (ram, 0xe28708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (ram, 0xe28740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (ram, 0xe28760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (ram, 0xe28770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (ram, 0xe28788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (ram, 0xe287b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (ram, 0xe287b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (ram, 0xe287e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (ram, 0xe28808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (ram, 0xe28818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (ram, 0xe28860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28890, 8)` | `(unique, 0x1000071e, 8), (unique, 0x10000726, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (ram, 0xe288b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (ram, 0xe288c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (ram, 0xe288d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (ram, 0xe288e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (ram, 0xe28900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (ram, 0xe28908, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (ram, 0xe28938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (ram, 0xe28958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (ram, 0xe28968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (ram, 0xe289b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (ram, 0xe289e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x7f97bc` | **MULTIEQUAL** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (ram, 0xe289f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x7f97bc` | **COPY** | `(unique, 0x1000069e, 8)` | `(ram, 0xe288c0, 8)` | Direct copy/assignment of a value |
| 1577 | `0x7f97c0` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1578 | `0x7f97c4` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(ram, 0xe288c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x7f97c4` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x7f97c4` | **INT_ADD** | `(unique, 0x100007f6, 8)` | `(unique, 0x100007ee, 8), (register, 0x4060, 8)` | Integer addition |
| 1581 | `0x7f97c4` | **CAST** | `(unique, 0x100007ee, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 1582 | `0x7f97c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007f6, 8)` | Type cast without changing bit representation |
| 1583 | `0x7f97c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100007fe, 8)` | Store value to memory address |
| 1584 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7f97c8` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7f97c8` | **CAST** | `(unique, 0x100007fe, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1623 | `0x7f97d0` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 1624 | `0x7f97d4` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x1000069e, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1625 | `0x7f97d8` | **PTRADD** | `(unique, 0x10000806, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1626 | `0x7f97d8` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x10000806, 8)` | Type cast without changing bit representation |
| 1627 | `0x7f97dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0xfffffff8, 4)` | Integer inequality comparison (!=) |
| 1628 | `0x7f97dc` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1629 | `0x7f97e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8)` | Store value to memory address |
| 1630 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7f97e0` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7f97e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28890, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x7f97e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xe28870, 8)` | Store value to memory address |
| 1669 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7f97e8` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7f97e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1707 | `0x7f97f0` | **CBRANCH** | `` | `(ram, 0x7f97bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1708 | `0x7f97f0` | **COPY** | `(unique, 0x10000726, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 1709 | `0x7f9800` | **COPY** | `(ram, 0xe28830, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1710 | `0x7f9804` | **COPY** | `(ram, 0xe28858, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| 1711 | `0x7f9808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x7d0, 8)` | Direct function call |
| 1712 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x7f9808` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x7f9808` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x7f9808` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x7f9808` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7f9808` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7f9808` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7f9808` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(unique, 0x10000726, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7f9808` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7f9808` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7f9808` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7f9808` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7f9808` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7f9808` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7f9808` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7f9808` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7f9808` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7f9808` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7f9814` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1753 | `0x7f9818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1754 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7f9818` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7f9818` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7f9818` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7f9818` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7f9818` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7f9818` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7f9818` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x7f9818` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7f9818` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x7f9818` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x7f9818` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x7f9818` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x7f9818` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x7f9818` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x7f9818` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x7f9818` | **PTRADD** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1788 | `0x7f9818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x7f981c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1790 | `0x7f9828` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x7f9828` | **PTRSUB** | `(ram, 0xe288e8, 8)` | `(unique, 0x100001a6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x7f9838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001d6, 8)` | Store value to memory address |
| 1793 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7f9838` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7f9838` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x7f9838` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x7f9838` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7f9838` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7f9838` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7f9838` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7f9838` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7f9838` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7f9838` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7f9838` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(unique, 0x23700, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7f9838` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7f9838` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7f9838` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7f9838` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7f9838` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7f9838` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x7f9838` | **PTRADD** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1830 | `0x7f9838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fe, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1831 | `0x7f9838` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x7f9840` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 1833 | `0x7f9848` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x7f9848` | **PTRSUB** | `(ram, 0xe28908, 8)` | `(unique, 0x1000080e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1835 | `0x7f984c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b6, 8)` | Store value to memory address |
| 1836 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x7f984c` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x7f984c` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x7f984c` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x7f984c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7f984c` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7f984c` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7f984c` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7f984c` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7f984c` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7f984c` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7f984c` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(unique, 0x1000074e, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7f984c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7f984c` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7f984c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7f984c` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7f984c` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7f984c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x7f984c` | **PTRADD** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1875 | `0x7f984c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000516, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x7f984c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x7f984c` | **COPY** | `(unique, 0x1000074e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1878 | `0x7f9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1879 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7f9850` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7f9850` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7f9850` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7f9850` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7f9850` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7f9850` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7f9850` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x7f9850` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x7f9850` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x7f9850` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x7f9850` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x7f9850` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x7f9850` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x7f9850` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7f9850` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7f9850` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7f9850` | **PTRADD** | `(unique, 0x1000052e, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1917 | `0x7f9850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x7f9854` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x778, 8)` | Direct copy/assignment of a value |
| 1919 | `0x7f985c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c6, 8)` | Store value to memory address |
| 1920 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x7f985c` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x7f985c` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x7f985c` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x7f985c` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x7f985c` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x7f985c` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x7f985c` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7f985c` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7f985c` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7f985c` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7f985c` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x7f985c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x7f985c` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x7f985c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x7f985c` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x7f985c` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7f985c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xe288c8, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x7f985c` | **PTRADD** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1959 | `0x7f985c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x7f985c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1961 | `0x7f9860` | **COPY** | `(unique, 0x1000073e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1962 | `0x7f9864` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x7f9864` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x7f9864` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (ram, 0xe28638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (ram, 0xe28660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (ram, 0xe28668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (ram, 0xe286b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (ram, 0xe286c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (ram, 0xe286e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (ram, 0xe28708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (ram, 0xe28740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (ram, 0xe28760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (ram, 0xe28770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (ram, 0xe28788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (ram, 0xe287b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (ram, 0xe287b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (ram, 0xe287e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (ram, 0xe28808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (ram, 0xe28818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (ram, 0xe28830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (ram, 0xe28858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (ram, 0xe28860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (ram, 0xe28890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (ram, 0xe288b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (ram, 0xe288c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (ram, 0xe288e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (ram, 0xe28908, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28938, 8)` | `(unique, 0x1000073e, 8), (unique, 0x10000746, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (ram, 0xe28958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (ram, 0xe28968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (ram, 0xe289b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (ram, 0xe289e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x7f9864` | **MULTIEQUAL** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (ram, 0xe289f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x7f9864` | **COPY** | `(unique, 0x100006a6, 8)` | `(ram, 0xe28968, 8)` | Direct copy/assignment of a value |
| 2004 | `0x7f9868` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2005 | `0x7f986c` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(ram, 0xe28968, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x7f986c` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2007 | `0x7f986c` | **INT_ADD** | `(unique, 0x1000081e, 8)` | `(unique, 0x10000816, 8), (register, 0x4060, 8)` | Integer addition |
| 2008 | `0x7f986c` | **CAST** | `(unique, 0x10000816, 8)` | `(unique, 0x10000676, 8)` | Type cast without changing bit representation |
| 2009 | `0x7f986c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000081e, 8)` | Type cast without changing bit representation |
| 2010 | `0x7f9870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000826, 8)` | Store value to memory address |
| 2011 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x7f9870` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x7f9870` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x7f9870` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x7f9870` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x7f9870` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x7f9870` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x7f9870` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x7f9870` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x7f9870` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x7f9870` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x7f9870` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x7f9870` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x7f9870` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x7f9870` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x7f9870` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x7f9870` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x7f9870` | **CAST** | `(unique, 0x10000826, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2050 | `0x7f9878` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 2051 | `0x7f987c` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100006a6, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2052 | `0x7f9880` | **PTRADD** | `(unique, 0x1000082e, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2053 | `0x7f9880` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x1000082e, 8)` | Type cast without changing bit representation |
| 2054 | `0x7f9884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0xfffffff8, 4)` | Integer inequality comparison (!=) |
| 2055 | `0x7f9884` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2056 | `0x7f9888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8)` | Store value to memory address |
| 2057 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x7f9888` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x7f9888` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x7f9888` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7f9888` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7f9888` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x7f9888` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7f9888` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x7f9888` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x7f9888` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x7f9888` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7f9888` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7f9888` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7f9888` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7f9888` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7f9888` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7f9888` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x7f9888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28938, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x7f9890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xe28918, 8)` | Store value to memory address |
| 2096 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x7f9890` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x7f9890` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x7f9890` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x7f9890` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x7f9890` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x7f9890` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x7f9890` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x7f9890` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x7f9890` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x7f9890` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7f9890` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7f9890` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7f9890` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7f9890` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7f9890` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7f9890` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7f9890` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2134 | `0x7f9898` | **CBRANCH** | `` | `(ram, 0x7f9864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2135 | `0x7f9898` | **COPY** | `(unique, 0x10000746, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 2136 | `0x7f98a8` | **COPY** | `(ram, 0xe288d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2137 | `0x7f98ac` | **COPY** | `(ram, 0xe28900, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| 2138 | `0x7f98b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x960, 8)` | Direct function call |
| 2139 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(unique, 0x10000746, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x7f98b0` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x7f98bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x63, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2180 | `0x7f98c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2181 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x7f98c0` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7f98c0` | **PTRADD** | `(unique, 0x1000058e, 8)` | `(register, 0x4000, 8), (const, 0x62, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2217 | `0x7f98c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000058e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x7f98c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x62, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2219 | `0x7f98d0` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x7f98d0` | **PTRSUB** | `(ram, 0xe289a0, 8)` | `(unique, 0x100001de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x7f98e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020e, 8)` | Store value to memory address |
| 2222 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x7f98e0` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(unique, 0x23700, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x7f98e0` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x7f98e0` | **PTRADD** | `(unique, 0x100005ae, 8)` | `(register, 0x4000, 8), (const, 0x63, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2261 | `0x7f98e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2262 | `0x7f98e0` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000206, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x7f98e8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x62, 8)` | Direct copy/assignment of a value |
| 2264 | `0x7f98f0` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x7f98f0` | **PTRSUB** | `(ram, 0xe289b0, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2266 | `0x7f98f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ee, 8)` | Store value to memory address |
| 2267 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x7f98f4` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(unique, 0x10000766, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x7f98f4` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 2307 | `0x7f98f4` | **PTRADD** | `(unique, 0x100005c6, 8)` | `(register, 0x4000, 8), (const, 0x63, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2308 | `0x7f98f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2309 | `0x7f98f4` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2310 | `0x7f98f4` | **COPY** | `(unique, 0x10000766, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2311 | `0x7f98f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2312 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x7f98f8` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x7f98f8` | **PTRADD** | `(unique, 0x100005de, 8)` | `(register, 0x4000, 8), (const, 0x63, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2352 | `0x7f98f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x7f98fc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x928, 8)` | Direct copy/assignment of a value |
| 2354 | `0x7f9904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001fe, 8)` | Store value to memory address |
| 2355 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x7f9904` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x7f9904` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x7f9904` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x7f9904` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x7f9904` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x7f9904` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x7f9904` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x7f9904` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x7f9904` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x7f9904` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x7f9904` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x7f9904` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x7f9904` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x7f9904` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x7f9904` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x7f9904` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x7f9904` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 2395 | `0x7f9904` | **PTRADD** | `(unique, 0x100005ee, 8)` | `(register, 0x4000, 8), (const, 0x62, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2396 | `0x7f9904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2397 | `0x7f9904` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x7f9908` | **COPY** | `(unique, 0x10000756, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2399 | `0x7f990c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x7f990c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x7f990c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (ram, 0xe28638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (ram, 0xe28660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (ram, 0xe28668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (ram, 0xe286b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (ram, 0xe286c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (ram, 0xe286e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (ram, 0xe286f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (ram, 0xe28708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (ram, 0xe28710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (ram, 0xe28740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (ram, 0xe28760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (ram, 0xe28770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (ram, 0xe28788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (ram, 0xe28798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (ram, 0xe287b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (ram, 0xe287b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (ram, 0xe287e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (ram, 0xe28808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (ram, 0xe28818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (ram, 0xe28830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (ram, 0xe28840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (ram, 0xe28858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (ram, 0xe28860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (ram, 0xe28890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (ram, 0xe288b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (ram, 0xe288c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (ram, 0xe288d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (ram, 0xe288e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (ram, 0xe28900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (ram, 0xe28908, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (ram, 0xe28938, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (ram, 0xe28958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (ram, 0xe28968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (ram, 0xe289b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(unique, 0x10000756, 8), (unique, 0x1000075e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (ram, 0xe289e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x7f990c` | **MULTIEQUAL** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (ram, 0xe289f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x7f990c` | **COPY** | `(unique, 0x100006ae, 8)` | `(ram, 0xe289f0, 8)` | Direct copy/assignment of a value |
| 2443 | `0x7f9910` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2444 | `0x7f9914` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(ram, 0xe289f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2445 | `0x7f9914` | **INT_ADD** | `(unique, 0x10000846, 8)` | `(unique, 0x1000083e, 8), (register, 0x4060, 8)` | Integer addition |
| 2446 | `0x7f9914` | **CAST** | `(unique, 0x1000083e, 8)` | `(unique, 0x10000606, 8)` | Type cast without changing bit representation |
| 2447 | `0x7f9914` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000846, 8)` | Type cast without changing bit representation |
| 2448 | `0x7f9918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000084e, 8)` | Store value to memory address |
| 2449 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x7f9918` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x7f9918` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x7f9918` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x7f9918` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x7f9918` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x7f9918` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x7f9918` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x7f9918` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x7f9918` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x7f9918` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x7f9918` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x7f9918` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x7f9918` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x7f9918` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x7f9918` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x7f9918` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x7f9918` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x7f9918` | **CAST** | `(unique, 0x1000084e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2490 | `0x7f9920` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 2491 | `0x7f9924` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100006ae, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2492 | `0x7f9928` | **PTRADD** | `(unique, 0x10000856, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2493 | `0x7f9928` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x10000856, 8)` | Type cast without changing bit representation |
| 2494 | `0x7f992c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0xfffffff8, 4)` | Integer inequality comparison (!=) |
| 2495 | `0x7f992c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2496 | `0x7f9930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8)` | Store value to memory address |
| 2497 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x7f9930` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x7f9930` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x7f9930` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x7f9930` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x7f9930` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x7f9930` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x7f9930` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x7f9930` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x7f9930` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x7f9930` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x7f9930` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x7f9930` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x7f9930` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x7f9930` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x7f9930` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x7f9930` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x7f9930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe289d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2537 | `0x7f9938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xe289c0, 8)` | Store value to memory address |
| 2538 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x7f9938` | **INDIRECT** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x7f9938` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x7f9938` | **INDIRECT** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x7f9938` | **INDIRECT** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x7f9938` | **INDIRECT** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x7f9938` | **INDIRECT** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x7f9938` | **INDIRECT** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x7f9938` | **INDIRECT** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x7f9938` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x7f9938` | **INDIRECT** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x7f9938` | **INDIRECT** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x7f9938` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x7f9938` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x7f9938` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x7f9938` | **INDIRECT** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x7f9938` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x7f9938` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2578 | `0x7f993c` | **COPY** | `(ram, 0xe289d0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 2579 | `0x7f9940` | **CBRANCH** | `` | `(ram, 0x7f990c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2580 | `0x7f9940` | **COPY** | `(unique, 0x1000075e, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 2581 | `0x7f9948` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2582 | `0x7f9948` | **COPY** | `(ram, 0xe28638, 4)` | `(ram, 0xe28638, 4)` | Direct copy/assignment of a value |
| 2583 | `0x7f9948` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 2584 | `0x7f9948` | **COPY** | `(ram, 0xe28660, 4)` | `(ram, 0xe28660, 4)` | Direct copy/assignment of a value |
| 2585 | `0x7f9948` | **COPY** | `(ram, 0xe28668, 8)` | `(ram, 0xe28668, 8)` | Direct copy/assignment of a value |
| 2586 | `0x7f9948` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 2587 | `0x7f9948` | **COPY** | `(ram, 0xe286b8, 8)` | `(ram, 0xe286b8, 8)` | Direct copy/assignment of a value |
| 2588 | `0x7f9948` | **COPY** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8)` | Direct copy/assignment of a value |
| 2589 | `0x7f9948` | **COPY** | `(ram, 0xe286e0, 4)` | `(ram, 0xe286e0, 4)` | Direct copy/assignment of a value |
| 2590 | `0x7f9948` | **COPY** | `(ram, 0xe286f0, 8)` | `(ram, 0xe286f0, 8)` | Direct copy/assignment of a value |
| 2591 | `0x7f9948` | **COPY** | `(ram, 0xe28708, 4)` | `(ram, 0xe28708, 4)` | Direct copy/assignment of a value |
| 2592 | `0x7f9948` | **COPY** | `(ram, 0xe28710, 8)` | `(ram, 0xe28710, 8)` | Direct copy/assignment of a value |
| 2593 | `0x7f9948` | **COPY** | `(ram, 0xe28740, 8)` | `(ram, 0xe28740, 8)` | Direct copy/assignment of a value |
| 2594 | `0x7f9948` | **COPY** | `(ram, 0xe28760, 8)` | `(ram, 0xe28760, 8)` | Direct copy/assignment of a value |
| 2595 | `0x7f9948` | **COPY** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8)` | Direct copy/assignment of a value |
| 2596 | `0x7f9948` | **COPY** | `(ram, 0xe28788, 4)` | `(ram, 0xe28788, 4)` | Direct copy/assignment of a value |
| 2597 | `0x7f9948` | **COPY** | `(ram, 0xe28798, 8)` | `(ram, 0xe28798, 8)` | Direct copy/assignment of a value |
| 2598 | `0x7f9948` | **COPY** | `(ram, 0xe287b0, 4)` | `(ram, 0xe287b0, 4)` | Direct copy/assignment of a value |
| 2599 | `0x7f9948` | **COPY** | `(ram, 0xe287b8, 8)` | `(ram, 0xe287b8, 8)` | Direct copy/assignment of a value |
| 2600 | `0x7f9948` | **COPY** | `(ram, 0xe287e8, 8)` | `(ram, 0xe287e8, 8)` | Direct copy/assignment of a value |
| 2601 | `0x7f9948` | **COPY** | `(ram, 0xe28808, 8)` | `(ram, 0xe28808, 8)` | Direct copy/assignment of a value |
| 2602 | `0x7f9948` | **COPY** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8)` | Direct copy/assignment of a value |
| 2603 | `0x7f9948` | **COPY** | `(ram, 0xe28830, 4)` | `(ram, 0xe28830, 4)` | Direct copy/assignment of a value |
| 2604 | `0x7f9948` | **COPY** | `(ram, 0xe28840, 8)` | `(ram, 0xe28840, 8)` | Direct copy/assignment of a value |
| 2605 | `0x7f9948` | **COPY** | `(ram, 0xe28858, 4)` | `(ram, 0xe28858, 4)` | Direct copy/assignment of a value |
| 2606 | `0x7f9948` | **COPY** | `(ram, 0xe28860, 8)` | `(ram, 0xe28860, 8)` | Direct copy/assignment of a value |
| 2607 | `0x7f9948` | **COPY** | `(ram, 0xe28890, 8)` | `(ram, 0xe28890, 8)` | Direct copy/assignment of a value |
| 2608 | `0x7f9948` | **COPY** | `(ram, 0xe288b0, 8)` | `(ram, 0xe288b0, 8)` | Direct copy/assignment of a value |
| 2609 | `0x7f9948` | **COPY** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8)` | Direct copy/assignment of a value |
| 2610 | `0x7f9948` | **COPY** | `(ram, 0xe288d8, 4)` | `(ram, 0xe288d8, 4)` | Direct copy/assignment of a value |
| 2611 | `0x7f9948` | **COPY** | `(ram, 0xe288e8, 8)` | `(ram, 0xe288e8, 8)` | Direct copy/assignment of a value |
| 2612 | `0x7f9948` | **COPY** | `(ram, 0xe28900, 4)` | `(ram, 0xe28900, 4)` | Direct copy/assignment of a value |
| 2613 | `0x7f9948` | **COPY** | `(ram, 0xe28908, 8)` | `(ram, 0xe28908, 8)` | Direct copy/assignment of a value |
| 2614 | `0x7f9948` | **COPY** | `(ram, 0xe28938, 8)` | `(ram, 0xe28938, 8)` | Direct copy/assignment of a value |
| 2615 | `0x7f9948` | **COPY** | `(ram, 0xe28958, 8)` | `(ram, 0xe28958, 8)` | Direct copy/assignment of a value |
| 2616 | `0x7f9948` | **COPY** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8)` | Direct copy/assignment of a value |
| 2617 | `0x7f9948` | **COPY** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 2618 | `0x7f9948` | **COPY** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8)` | Direct copy/assignment of a value |
| 2619 | `0x7f9948` | **COPY** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 2620 | `0x7f9948` | **COPY** | `(ram, 0xe289e0, 8)` | `(ram, 0xe289e0, 8)` | Direct copy/assignment of a value |
| 2621 | `0x7f9948` | **COPY** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x10000686, 8) | ? | — | 3534 | 3658 | 124 |
| pCVar2 | (unique, 0x1000068e, 8) | ? | — | 3556 | 3659 | 103 |
| pCVar2 | (unique, 0x10000696, 8) | ? | — | 3578 | 3660 | 82 |
| pCVar2 | (unique, 0x1000069e, 8) | ? | — | 3600 | 3661 | 61 |
| pCVar2 | (unique, 0x100006a6, 8) | ? | — | 3622 | 3662 | 40 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 9 | 3667 | 3658 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 124 | 3671 | 3547 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 239 | 3675 | 3436 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 353 | 3679 | 3326 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 468 | 3683 | 3215 |
| pCVar2 | (register, 0x4080, 8) | ? | — | 104 | 3691 | 3587 |
| pCVar2 | (register, 0x4080, 8) | ? | — | 219 | 3696 | 3477 |
| pCVar2 | (register, 0x4080, 8) | ? | — | 448 | 3706 | 3258 |
| pCVar2 | (register, 0x4080, 8) | ? | — | 565 | 3711 | 3146 |
| pCVar2 | (register, 0x4088, 8) | ? | — | 333 | 3701 | 3368 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 86 | 3689 | 3603 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 201 | 3694 | 3493 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 325 | 3699 | 3374 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 430 | 3704 | 3274 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 547 | 3709 | 3162 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 664 | 3714 | 3050 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 313 | 1006 | 693 |
| iVar4 | (register, 0x4048, 4) | ? | — | 313 | 1006 | 693 |
| iVar4 | (register, 0x4048, 4) | ? | — | 1006 | 1007 | 1 |
| pCVar3 | (unique, 0x100006ae, 8) | ? | — | 3644 | 3663 | 19 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 585 | 3686 | 3101 |
| pCVar3 | (register, 0x4080, 8) | ? | — | 682 | 3716 | 3034 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 644 | 3684 | 3040 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 896 | 3715 | 2819 |
| pCVar6 | (register, 0x4070, 8) | ? | — | 896 | 3644 | 2748 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 68 | 3665 | 3597 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 183 | 3669 | 3486 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 412 | 3677 | 3265 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 529 | 3681 | 3152 |
| pCVar5 | (unique, 0x24100, 8) | ? | — | 300 | 3673 | 3373 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 901 | 3690 | 2789 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 900 | 3695 | 2795 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 898 | 3705 | 2807 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 897 | 3710 | 2813 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 901 | 3534 | 2633 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 900 | 3556 | 2656 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 962 | 3700 | 2738 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 898 | 3600 | 2702 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 897 | 3622 | 2725 |
| pCVar5 | (register, 0x4078, 8) | ? | — | 962 | 3578 | 2616 |
| lVar8 | (register, 0x4060, 8) | ? | — | 89 | 3649 | 3560 |
| lVar8 | (register, 0x4060, 8) | ? | — | 69 | 946 | 877 |
| lVar8 | (register, 0x4060, 8) | ? | — | 89 | 946 | 857 |
| lVar8 | (register, 0x4060, 8) | ? | — | 204 | 3651 | 3447 |
| lVar8 | (register, 0x4060, 8) | ? | — | 184 | 945 | 761 |
| lVar8 | (register, 0x4060, 8) | ? | — | 204 | 945 | 741 |
| lVar8 | (register, 0x4060, 8) | ? | — | 331 | 3653 | 3322 |
| lVar8 | (register, 0x4060, 8) | ? | — | 301 | 944 | 643 |
| lVar8 | (register, 0x4060, 8) | ? | — | 331 | 944 | 613 |
| lVar8 | (register, 0x4060, 8) | ? | — | 433 | 3655 | 3222 |
| lVar8 | (register, 0x4060, 8) | ? | — | 413 | 943 | 530 |
| lVar8 | (register, 0x4060, 8) | ? | — | 433 | 943 | 510 |
| lVar8 | (register, 0x4060, 8) | ? | — | 550 | 3657 | 3107 |
| lVar8 | (register, 0x4060, 8) | ? | — | 530 | 942 | 412 |
| lVar8 | (register, 0x4060, 8) | ? | — | 550 | 942 | 392 |
| lVar8 | (register, 0x4060, 8) | ? | — | 667 | 3643 | 2976 |
| lVar8 | (register, 0x4060, 8) | ? | — | 645 | 941 | 296 |
| lVar8 | (register, 0x4060, 8) | ? | — | 667 | 941 | 274 |
| lVar7 | (register, 0x4050, 8) | ? | — | 77 | 913 | 836 |
| lVar7 | (register, 0x4050, 8) | ? | — | 60 | 913 | 853 |
| lVar7 | (register, 0x4050, 8) | ? | — | 77 | 3534 | 3457 |
| lVar7 | (register, 0x4050, 8) | ? | — | 192 | 912 | 720 |
| lVar7 | (register, 0x4050, 8) | ? | — | 175 | 912 | 737 |
| lVar7 | (register, 0x4050, 8) | ? | — | 192 | 3556 | 3364 |
| lVar7 | (register, 0x4050, 8) | ? | — | 309 | 911 | 602 |
| lVar7 | (register, 0x4050, 8) | ? | — | 292 | 911 | 619 |
| lVar7 | (register, 0x4050, 8) | ? | — | 309 | 3578 | 3269 |
| lVar7 | (register, 0x4050, 8) | ? | — | 421 | 910 | 489 |
| lVar7 | (register, 0x4050, 8) | ? | — | 404 | 910 | 506 |
| lVar7 | (register, 0x4050, 8) | ? | — | 421 | 3600 | 3179 |
| lVar7 | (register, 0x4050, 8) | ? | — | 538 | 909 | 371 |
| lVar7 | (register, 0x4050, 8) | ? | — | 521 | 909 | 388 |
| lVar7 | (register, 0x4050, 8) | ? | — | 538 | 3622 | 3084 |
| lVar7 | (register, 0x4050, 8) | ? | — | 655 | 908 | 253 |
| lVar7 | (register, 0x4050, 8) | ? | — | 636 | 908 | 272 |
| lVar7 | (register, 0x4050, 8) | ? | — | 655 | 3644 | 2989 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4048, 4) | 0x7f9710 | INT_ADD@0x7f9718 |
| pCVar6 | (register, 0x4048, 8) | 0x7f990c | CAST@0x7f9918 |
| pCVar5 | (register, 0x4048, 8) | 0x7f95b4 | CAST@0x7f95c0 |
| pCVar5 | (register, 0x4048, 8) | 0x7f965c | CAST@0x7f9668 |
| pCVar5 | (register, 0x4048, 8) | 0x7f97bc | CAST@0x7f97c8 |
| pCVar5 | (register, 0x4048, 8) | 0x7f9864 | CAST@0x7f9870 |
| pCVar5 | (register, 0x4070, 8) | 0x7f9710 | CAST@0x7f9720 |
| lVar8 | (register, 0x4060, 8) | 0x7f95b4 | INT_ADD@0x7f95bc, INT_ADD@0x7f95c8 |
| lVar8 | (register, 0x4060, 8) | 0x7f965c | INT_ADD@0x7f9664, INT_ADD@0x7f9670 |
| lVar8 | (register, 0x4060, 8) | 0x7f9710 | INT_ADD@0x7f971c, INT_ADD@0x7f9734 |
| lVar8 | (register, 0x4060, 8) | 0x7f97bc | INT_ADD@0x7f97c4, INT_ADD@0x7f97d0 |
| lVar8 | (register, 0x4060, 8) | 0x7f9864 | INT_ADD@0x7f986c, INT_ADD@0x7f9878 |
| lVar8 | (register, 0x4060, 8) | 0x7f990c | INT_ADD@0x7f9914, INT_ADD@0x7f9920 |
| lVar7 | (register, 0x4050, 8) | 0x7f95b4 | INT_ADD@0x7f95b8 |
| lVar7 | (register, 0x4050, 8) | 0x7f965c | INT_ADD@0x7f9660 |
| lVar7 | (register, 0x4050, 8) | 0x7f9710 | INT_ADD@0x7f9714 |
| lVar7 | (register, 0x4050, 8) | 0x7f97bc | INT_ADD@0x7f97c0 |
| lVar7 | (register, 0x4050, 8) | 0x7f9864 | INT_ADD@0x7f9868 |
| lVar7 | (register, 0x4050, 8) | 0x7f990c | INT_ADD@0x7f9910 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 252

## Decompiler AST

Nodes: 5258 | Edges: 5257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f954c | — |
| block_1 | BlockNode | B1 | 0x7f95b4 | — |
| block_2 | BlockNode | B2 | 0x7f95ec | — |
| block_3 | BlockNode | B3 | 0x7f965c | — |
| block_4 | BlockNode | B4 | 0x7f9694 | — |
| block_5 | BlockNode | B5 | 0x7f9710 | — |
| block_6 | BlockNode | B6 | 0x7f974c | — |
| block_7 | BlockNode | B7 | 0x7f97bc | — |
| block_8 | BlockNode | B8 | 0x7f97f4 | — |
| block_9 | BlockNode | B9 | 0x7f9864 | — |
| block_10 | BlockNode | B10 | 0x7f989c | — |
| block_11 | BlockNode | B11 | 0x7f990c | — |
| block_12 | BlockNode | B12 | 0x7f9944 | — |
| stmt_0 | StmtNode | call | 0x7f9558 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x320, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9558 | 1 |
| expr_3 | ExprNode | (ram, 0xe28638, 4) (ram, 0xe28638, 4), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f9558 | 2 |
| expr_5 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9558 | 3 |
| expr_7 | ExprNode | (ram, 0xe28660, 4) (ram, 0xe28660, 4), (const, 0x9, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9558 | 4 |
| expr_9 | ExprNode | (ram, 0xe28668, 8) (ram, 0xe28668, 8), (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9558 | 5 |
| expr_11 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x9, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9558 | 6 |
| expr_13 | ExprNode | (ram, 0xe286b8, 8) (ram, 0xe286b8, 8), (const, 0x9, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9558 | 7 |
| expr_15 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (const, 0x9, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9558 | 8 |
| expr_17 | ExprNode | (ram, 0xe286e0, 4) (ram, 0xe286e0, 4), (const, 0x9, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f9558 | 9 |
| expr_19 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x9, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9558 | 10 |
| expr_21 | ExprNode | (ram, 0xe28708, 4) (ram, 0xe28708, 4), (const, 0x9, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9558 | 11 |
| expr_23 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x9, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f9558 | 12 |
| expr_25 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x9, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f9558 | 13 |
| expr_27 | ExprNode | (ram, 0xe28760, 8) (ram, 0xe28760, 8), (const, 0x9, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9558 | 14 |
| expr_29 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x9, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f9558 | 15 |
| expr_31 | ExprNode | (ram, 0xe28788, 4) (ram, 0xe28788, 4), (const, 0x9, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f9558 | 16 |
| expr_33 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x9, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f9558 | 17 |
| expr_35 | ExprNode | (ram, 0xe287b0, 4) (ram, 0xe287b0, 4), (const, 0x9, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f9558 | 18 |
| expr_37 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x9, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f9558 | 19 |
| expr_39 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x9, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f9558 | 20 |
| expr_41 | ExprNode | (ram, 0xe28808, 8) (ram, 0xe28808, 8), (const, 0x9, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f9558 | 21 |
| expr_43 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x9, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f9558 | 22 |
| expr_45 | ExprNode | (ram, 0xe28830, 4) (ram, 0xe28830, 4), (const, 0x9, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f9558 | 23 |
| expr_47 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x9, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f9558 | 24 |
| expr_49 | ExprNode | (ram, 0xe28858, 4) (ram, 0xe28858, 4), (const, 0x9, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f9558 | 25 |
| expr_51 | ExprNode | (ram, 0xe28860, 8) (ram, 0xe28860, 8), (const, 0x9, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f9558 | 26 |
| expr_53 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0x9, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f9558 | 27 |
| expr_55 | ExprNode | (ram, 0xe288b0, 8) (ram, 0xe288b0, 8), (const, 0x9, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f9558 | 28 |
| expr_57 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x9, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f9558 | 29 |
| expr_59 | ExprNode | (ram, 0xe288d8, 4) (ram, 0xe288d8, 4), (const, 0x9, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f9558 | 30 |
| expr_61 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x9, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f9558 | 31 |
| expr_63 | ExprNode | (ram, 0xe28900, 4) (ram, 0xe28900, 4), (const, 0x9, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f9558 | 32 |
| expr_65 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x9, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f9558 | 33 |
| expr_67 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x9, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f9558 | 34 |
| expr_69 | ExprNode | (ram, 0xe28958, 8) (ram, 0xe28958, 8), (const, 0x9, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f9558 | 35 |
| expr_71 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x9, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f9558 | 36 |
| expr_73 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x9, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f9558 | 37 |
| expr_75 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f9558 | 38 |
| expr_77 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x9, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f9558 | 39 |
| expr_79 | ExprNode | (ram, 0xe289e0, 8) (ram, 0xe289e0, 8), (const, 0x9, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f9558 | 40 |
| expr_81 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (const, 0x9, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f9564 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7f9568 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f9568 | 43 |
| expr_87 | ExprNode | (ram, 0xe286e0, 4) (ram, 0xe286e0, 4), (const, 0x15, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f9568 | 44 |
| expr_89 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x15, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f9568 | 45 |
| expr_91 | ExprNode | (ram, 0xe28708, 4) (ram, 0xe28708, 4), (const, 0x15, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f9568 | 46 |
| expr_93 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x15, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f9568 | 47 |
| expr_95 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x15, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f9568 | 48 |
| expr_97 | ExprNode | (ram, 0xe28760, 8) (ram, 0xe28760, 8), (const, 0x15, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f9568 | 49 |
| expr_99 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x15, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f9568 | 50 |
| expr_101 | ExprNode | (ram, 0xe28788, 4) (ram, 0xe28788, 4), (const, 0x15, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f9568 | 51 |
| expr_103 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x15, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f9568 | 52 |
| expr_105 | ExprNode | (ram, 0xe287b0, 4) (ram, 0xe287b0, 4), (const, 0x15, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f9568 | 53 |
| expr_107 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x15, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f9568 | 54 |
| expr_109 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x15, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f9568 | 55 |
| expr_111 | ExprNode | (ram, 0xe28808, 8) (ram, 0xe28808, 8), (const, 0x15, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f9568 | 56 |
| expr_113 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x15, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f9568 | 57 |
| expr_115 | ExprNode | (ram, 0xe28830, 4) (ram, 0xe28830, 4), (const, 0x15, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f9568 | 58 |
| expr_117 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x15, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f9568 | 59 |
| expr_119 | ExprNode | (ram, 0xe28858, 4) (ram, 0xe28858, 4), (const, 0x15, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f9568 | 60 |
| expr_121 | ExprNode | (ram, 0xe28860, 8) (ram, 0xe28860, 8), (const, 0x15, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f9568 | 61 |
| expr_123 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0x15, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f9568 | 62 |
| expr_125 | ExprNode | (ram, 0xe288b0, 8) (ram, 0xe288b0, 8), (const, 0x15, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f9568 | 63 |
| expr_127 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x15, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f9568 | 64 |
| expr_129 | ExprNode | (ram, 0xe288d8, 4) (ram, 0xe288d8, 4), (const, 0x15, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f9568 | 65 |
| expr_131 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x15, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f9568 | 66 |
| expr_133 | ExprNode | (ram, 0xe28900, 4) (ram, 0xe28900, 4), (const, 0x15, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f9568 | 67 |
| expr_135 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x15, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f9568 | 68 |
| expr_137 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x15, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f9568 | 69 |
| expr_139 | ExprNode | (ram, 0xe28958, 8) (ram, 0xe28958, 8), (const, 0x15, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f9568 | 70 |
| expr_141 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x15, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f9568 | 71 |
| expr_143 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x15, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f9568 | 72 |
| expr_145 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x15, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f9568 | 73 |
| expr_147 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x15, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f9568 | 74 |
| expr_149 | ExprNode | (ram, 0xe289e0, 8) (ram, 0xe289e0, 8), (const, 0x15, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f9568 | 75 |
| expr_151 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (const, 0x15, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f9568 | 76 |
| expr_153 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x12, 8), (const, 0x28... | — | — |
| stmt_154 | StmtNode | assignment | 0x7f9568 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f956c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f9578 | 79 |
| expr_159 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f9578 | 80 |
| expr_161 | ExprNode | (ram, 0xe28648, 8) (unique, 0x100000c6, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | store | 0x7f9588 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f6, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f9588 | 82 |
| expr_165 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x34, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f9588 | 83 |
| expr_167 | ExprNode | (ram, 0xe286b8, 8) (unique, 0x23700, 8), (const, 0x34, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f9588 | 84 |
| expr_169 | ExprNode | (ram, 0xe286e0, 4) (ram, 0xe286e0, 4), (const, 0x34, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f9588 | 85 |
| expr_171 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x34, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f9588 | 86 |
| expr_173 | ExprNode | (ram, 0xe28708, 4) (ram, 0xe28708, 4), (const, 0x34, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f9588 | 87 |
| expr_175 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x34, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f9588 | 88 |
| expr_177 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x34, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f9588 | 89 |
| expr_179 | ExprNode | (ram, 0xe28760, 8) (ram, 0xe28760, 8), (const, 0x34, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f9588 | 90 |
| expr_181 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x34, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f9588 | 91 |
| expr_183 | ExprNode | (ram, 0xe28788, 4) (ram, 0xe28788, 4), (const, 0x34, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f9588 | 92 |
| expr_185 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x34, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f9588 | 93 |
| expr_187 | ExprNode | (ram, 0xe287b0, 4) (ram, 0xe287b0, 4), (const, 0x34, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f9588 | 94 |
| expr_189 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x34, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f9588 | 95 |
| expr_191 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x34, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f9588 | 96 |
| expr_193 | ExprNode | (ram, 0xe28808, 8) (ram, 0xe28808, 8), (const, 0x34, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f9588 | 97 |
| expr_195 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x34, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f9588 | 98 |
| expr_197 | ExprNode | (ram, 0xe28830, 4) (ram, 0xe28830, 4), (const, 0x34, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f9588 | 99 |
| expr_199 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x34, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f9588 | 100 |
| expr_201 | ExprNode | (ram, 0xe28858, 4) (ram, 0xe28858, 4), (const, 0x34, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f9588 | 101 |
| expr_203 | ExprNode | (ram, 0xe28860, 8) (ram, 0xe28860, 8), (const, 0x34, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f9588 | 102 |
| expr_205 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0x34, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f9588 | 103 |
| expr_207 | ExprNode | (ram, 0xe288b0, 8) (ram, 0xe288b0, 8), (const, 0x34, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f9588 | 104 |
| expr_209 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x34, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f9588 | 105 |
| expr_211 | ExprNode | (ram, 0xe288d8, 4) (ram, 0xe288d8, 4), (const, 0x34, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f9588 | 106 |
| expr_213 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x34, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f9588 | 107 |
| expr_215 | ExprNode | (ram, 0xe28900, 4) (ram, 0xe28900, 4), (const, 0x34, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f9588 | 108 |
| expr_217 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x34, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f9588 | 109 |
| expr_219 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x34, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f9588 | 110 |
| expr_221 | ExprNode | (ram, 0xe28958, 8) (ram, 0xe28958, 8), (const, 0x34, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f9588 | 111 |
| expr_223 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x34, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f9588 | 112 |
| expr_225 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x34, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f9588 | 113 |
| expr_227 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x34, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f9588 | 114 |
| expr_229 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x34, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f9588 | 115 |
| expr_231 | ExprNode | (ram, 0xe289e0, 8) (ram, 0xe289e0, 8), (const, 0x34, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f9588 | 116 |
| expr_233 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (const, 0x34, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f9588 | 117 |
| expr_235 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f9588 | 118 |
| expr_237 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x13, 8), (const, 0x28... | — | — |
| stmt_238 | StmtNode | assignment | 0x7f9588 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023e, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f9588 | 120 |
| expr_241 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x78, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f9590 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (const, 0x12, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f9598 | 122 |
| expr_245 | ExprNode | (unique, 0x1000076e, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f9598 | 123 |
| expr_247 | ExprNode | (ram, 0xe28668, 8) (unique, 0x1000076e, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | store | 0x7f959c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f959c | 125 |
| expr_251 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x42, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f959c | 126 |
| expr_253 | ExprNode | (ram, 0xe28668, 8) (ram, 0xe28668, 8), (const, 0x42, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f959c | 127 |
| expr_255 | ExprNode | (ram, 0xe286b8, 8) (ram, 0xe286b8, 8), (const, 0x42, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f959c | 128 |
| expr_257 | ExprNode | (ram, 0xe286c8, 8) (unique, 0x100006ce, 8), (const, 0x42, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f959c | 129 |
| expr_259 | ExprNode | (ram, 0xe286e0, 4) (ram, 0xe286e0, 4), (const, 0x42, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f959c | 130 |
| expr_261 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x42, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f959c | 131 |
| expr_263 | ExprNode | (ram, 0xe28708, 4) (ram, 0xe28708, 4), (const, 0x42, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f959c | 132 |
| expr_265 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x42, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f959c | 133 |
| expr_267 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x42, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f959c | 134 |
| expr_269 | ExprNode | (ram, 0xe28760, 8) (ram, 0xe28760, 8), (const, 0x42, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f959c | 135 |
| expr_271 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x42, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f959c | 136 |
| expr_273 | ExprNode | (ram, 0xe28788, 4) (ram, 0xe28788, 4), (const, 0x42, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f959c | 137 |
| expr_275 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x42, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f959c | 138 |
| expr_277 | ExprNode | (ram, 0xe287b0, 4) (ram, 0xe287b0, 4), (const, 0x42, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f959c | 139 |
| expr_279 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x42, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f959c | 140 |
| expr_281 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x42, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f959c | 141 |
| expr_283 | ExprNode | (ram, 0xe28808, 8) (ram, 0xe28808, 8), (const, 0x42, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f959c | 142 |
| expr_285 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x42, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f959c | 143 |
| expr_287 | ExprNode | (ram, 0xe28830, 4) (ram, 0xe28830, 4), (const, 0x42, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f959c | 144 |
| expr_289 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x42, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f959c | 145 |
| expr_291 | ExprNode | (ram, 0xe28858, 4) (ram, 0xe28858, 4), (const, 0x42, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f959c | 146 |
| expr_293 | ExprNode | (ram, 0xe28860, 8) (ram, 0xe28860, 8), (const, 0x42, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f959c | 147 |
| expr_295 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0x42, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f959c | 148 |
| expr_297 | ExprNode | (ram, 0xe288b0, 8) (ram, 0xe288b0, 8), (const, 0x42, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f959c | 149 |
| expr_299 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x42, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f959c | 150 |
| expr_301 | ExprNode | (ram, 0xe288d8, 4) (ram, 0xe288d8, 4), (const, 0x42, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f959c | 151 |
| expr_303 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x42, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f959c | 152 |
| expr_305 | ExprNode | (ram, 0xe28900, 4) (ram, 0xe28900, 4), (const, 0x42, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f959c | 153 |
| expr_307 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x42, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f959c | 154 |
| expr_309 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x42, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f959c | 155 |
| expr_311 | ExprNode | (ram, 0xe28958, 8) (ram, 0xe28958, 8), (const, 0x42, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f959c | 156 |
| expr_313 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x42, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f959c | 157 |
| expr_315 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x42, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f959c | 158 |
| expr_317 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x42, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f959c | 159 |
| expr_319 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x42, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f959c | 160 |
| expr_321 | ExprNode | (ram, 0xe289e0, 8) (ram, 0xe289e0, 8), (const, 0x42, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f959c | 161 |
| expr_323 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (const, 0x42, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f959c | 162 |
| expr_325 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f959c | 163 |
| expr_327 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0x13, 8), (const, 0x28... | — | — |
| stmt_328 | StmtNode | assignment | 0x7f959c | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000256, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f959c | 165 |
| expr_331 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x50, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f959c | 166 |
| expr_333 | ExprNode | (unique, 0x100006ce, 8) (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | store | 0x7f95a0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f95a0 | 168 |
| expr_337 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x44, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f95a0 | 169 |
| expr_339 | ExprNode | (ram, 0xe28668, 8) (ram, 0xe28668, 8), (const, 0x44, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f95a0 | 170 |
| expr_341 | ExprNode | (ram, 0xe286b8, 8) (ram, 0xe286b8, 8), (const, 0x44, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f95a0 | 171 |
| expr_343 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (const, 0x44, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f95a0 | 172 |
| expr_345 | ExprNode | (ram, 0xe286e0, 4) (ram, 0xe286e0, 4), (const, 0x44, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7f95a0 | 173 |
| expr_347 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x44, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f95a0 | 174 |
| expr_349 | ExprNode | (ram, 0xe28708, 4) (ram, 0xe28708, 4), (const, 0x44, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f95a0 | 175 |
| expr_351 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x44, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f95a0 | 176 |
| expr_353 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x44, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f95a0 | 177 |
| expr_355 | ExprNode | (ram, 0xe28760, 8) (ram, 0xe28760, 8), (const, 0x44, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f95a0 | 178 |
| expr_357 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x44, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f95a0 | 179 |
| expr_359 | ExprNode | (ram, 0xe28788, 4) (ram, 0xe28788, 4), (const, 0x44, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f95a0 | 180 |
| expr_361 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x44, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f95a0 | 181 |
| expr_363 | ExprNode | (ram, 0xe287b0, 4) (ram, 0xe287b0, 4), (const, 0x44, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f95a0 | 182 |
| expr_365 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x44, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f95a0 | 183 |
| expr_367 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x44, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f95a0 | 184 |
| expr_369 | ExprNode | (ram, 0xe28808, 8) (ram, 0xe28808, 8), (const, 0x44, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f95a0 | 185 |
| expr_371 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x44, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7f95a0 | 186 |
| expr_373 | ExprNode | (ram, 0xe28830, 4) (ram, 0xe28830, 4), (const, 0x44, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f95a0 | 187 |
| expr_375 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x44, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7f95a0 | 188 |
| expr_377 | ExprNode | (ram, 0xe28858, 4) (ram, 0xe28858, 4), (const, 0x44, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f95a0 | 189 |
| expr_379 | ExprNode | (ram, 0xe28860, 8) (ram, 0xe28860, 8), (const, 0x44, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f95a0 | 190 |
| expr_381 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0x44, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f95a0 | 191 |
| expr_383 | ExprNode | (ram, 0xe288b0, 8) (ram, 0xe288b0, 8), (const, 0x44, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f95a0 | 192 |
| expr_385 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x44, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f95a0 | 193 |
| expr_387 | ExprNode | (ram, 0xe288d8, 4) (ram, 0xe288d8, 4), (const, 0x44, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7f95a0 | 194 |
| expr_389 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x44, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7f95a0 | 195 |
| expr_391 | ExprNode | (ram, 0xe28900, 4) (ram, 0xe28900, 4), (const, 0x44, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f95a0 | 196 |
| expr_393 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x44, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f95a0 | 197 |
| expr_395 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x44, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f95a0 | 198 |
| expr_397 | ExprNode | (ram, 0xe28958, 8) (ram, 0xe28958, 8), (const, 0x44, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7f95a0 | 199 |
| expr_399 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x44, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f95a0 | 200 |
| expr_401 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x44, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f95a0 | 201 |
| expr_403 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x44, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f95a0 | 202 |
| expr_405 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x44, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7f95a0 | 203 |
| expr_407 | ExprNode | (ram, 0xe289e0, 8) (ram, 0xe289e0, 8), (const, 0x44, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7f95a0 | 204 |
| expr_409 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (const, 0x44, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f95a0 | 205 |
| expr_411 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x13, 8), (const, 0x28... | — | — |
| stmt_412 | StmtNode | assignment | 0x7f95a0 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f95a4 | 207 |
| expr_415 | ExprNode | (register, 0x4060, 8) (const, 0x2c8, 8) | — | — |
| stmt_416 | StmtNode | store | 0x7f95ac | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e6, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f95ac | 209 |
| expr_419 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x48, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f95ac | 210 |
| expr_421 | ExprNode | (ram, 0xe28668, 8) (ram, 0xe28668, 8), (const, 0x48, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f95ac | 211 |
| expr_423 | ExprNode | (ram, 0xe286b8, 8) (ram, 0xe286b8, 8), (const, 0x48, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f95ac | 212 |
| expr_425 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (const, 0x48, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7f95ac | 213 |
| expr_427 | ExprNode | (ram, 0xe286e0, 4) (ram, 0xe286e0, 4), (const, 0x48, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f95ac | 214 |
| expr_429 | ExprNode | (ram, 0xe286f0, 8) (ram, 0xe286f0, 8), (const, 0x48, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f95ac | 215 |
| expr_431 | ExprNode | (ram, 0xe28708, 4) (ram, 0xe28708, 4), (const, 0x48, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7f95ac | 216 |
| expr_433 | ExprNode | (ram, 0xe28710, 8) (ram, 0xe28710, 8), (const, 0x48, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7f95ac | 217 |
| expr_435 | ExprNode | (ram, 0xe28740, 8) (ram, 0xe28740, 8), (const, 0x48, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f95ac | 218 |
| expr_437 | ExprNode | (ram, 0xe28760, 8) (ram, 0xe28760, 8), (const, 0x48, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7f95ac | 219 |
| expr_439 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x48, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7f95ac | 220 |
| expr_441 | ExprNode | (ram, 0xe28788, 4) (ram, 0xe28788, 4), (const, 0x48, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7f95ac | 221 |
| expr_443 | ExprNode | (ram, 0xe28798, 8) (ram, 0xe28798, 8), (const, 0x48, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7f95ac | 222 |
| expr_445 | ExprNode | (ram, 0xe287b0, 4) (ram, 0xe287b0, 4), (const, 0x48, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7f95ac | 223 |
| expr_447 | ExprNode | (ram, 0xe287b8, 8) (ram, 0xe287b8, 8), (const, 0x48, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7f95ac | 224 |
| expr_449 | ExprNode | (ram, 0xe287e8, 8) (ram, 0xe287e8, 8), (const, 0x48, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7f95ac | 225 |
| expr_451 | ExprNode | (ram, 0xe28808, 8) (ram, 0xe28808, 8), (const, 0x48, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7f95ac | 226 |
| expr_453 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x48, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7f95ac | 227 |
| expr_455 | ExprNode | (ram, 0xe28830, 4) (ram, 0xe28830, 4), (const, 0x48, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7f95ac | 228 |
| expr_457 | ExprNode | (ram, 0xe28840, 8) (ram, 0xe28840, 8), (const, 0x48, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7f95ac | 229 |
| expr_459 | ExprNode | (ram, 0xe28858, 4) (ram, 0xe28858, 4), (const, 0x48, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7f95ac | 230 |
| expr_461 | ExprNode | (ram, 0xe28860, 8) (ram, 0xe28860, 8), (const, 0x48, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7f95ac | 231 |
| expr_463 | ExprNode | (ram, 0xe28890, 8) (ram, 0xe28890, 8), (const, 0x48, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7f95ac | 232 |
| expr_465 | ExprNode | (ram, 0xe288b0, 8) (ram, 0xe288b0, 8), (const, 0x48, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7f95ac | 233 |
| expr_467 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x48, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7f95ac | 234 |
| expr_469 | ExprNode | (ram, 0xe288d8, 4) (ram, 0xe288d8, 4), (const, 0x48, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7f95ac | 235 |
| expr_471 | ExprNode | (ram, 0xe288e8, 8) (ram, 0xe288e8, 8), (const, 0x48, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7f95ac | 236 |
| expr_473 | ExprNode | (ram, 0xe28900, 4) (ram, 0xe28900, 4), (const, 0x48, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7f95ac | 237 |
| expr_475 | ExprNode | (ram, 0xe28908, 8) (ram, 0xe28908, 8), (const, 0x48, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7f95ac | 238 |
| expr_477 | ExprNode | (ram, 0xe28938, 8) (ram, 0xe28938, 8), (const, 0x48, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7f95ac | 239 |
| expr_479 | ExprNode | (ram, 0xe28958, 8) (ram, 0xe28958, 8), (const, 0x48, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7f95ac | 240 |
| expr_481 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x48, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7f95ac | 241 |
| expr_483 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x48, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7f95ac | 242 |
| expr_485 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x48, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9558 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x320, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x320, 8) | inferred |
| 1 | 0x7f9558 | (ram, 0xe28638, 4) = indirect((ram, 0xe28638, 4), (const, 0x9, 4)) | (ram, 0xe28638, 4) | (ram, 0xe28638, 4), (const, 0x9, 4) | inferred |
| 2 | 0x7f9558 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x9, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x9, 4) | inferred |
| 3 | 0x7f9558 | (ram, 0xe28660, 4) = indirect((ram, 0xe28660, 4), (const, 0x9, 4)) | (ram, 0xe28660, 4) | (ram, 0xe28660, 4), (const, 0x9, 4) | inferred |
| 4 | 0x7f9558 | (ram, 0xe28668, 8) = indirect((ram, 0xe28668, 8), (const, 0x9, 4)) | (ram, 0xe28668, 8) | (ram, 0xe28668, 8), (const, 0x9, 4) | inferred |
| 5 | 0x7f9558 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x9, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x9, 4) | inferred |
| 6 | 0x7f9558 | (ram, 0xe286b8, 8) = indirect((ram, 0xe286b8, 8), (const, 0x9, 4)) | (ram, 0xe286b8, 8) | (ram, 0xe286b8, 8), (const, 0x9, 4) | inferred |
| 7 | 0x7f9558 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x9, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x9, 4) | inferred |
| 8 | 0x7f9558 | (ram, 0xe286e0, 4) = indirect((ram, 0xe286e0, 4), (const, 0x9, 4)) | (ram, 0xe286e0, 4) | (ram, 0xe286e0, 4), (const, 0x9, 4) | inferred |
| 9 | 0x7f9558 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x9, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x9, 4) | inferred |
| 10 | 0x7f9558 | (ram, 0xe28708, 4) = indirect((ram, 0xe28708, 4), (const, 0x9, 4)) | (ram, 0xe28708, 4) | (ram, 0xe28708, 4), (const, 0x9, 4) | inferred |
| 11 | 0x7f9558 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x9, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x9, 4) | inferred |
| 12 | 0x7f9558 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x9, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x9, 4) | inferred |
| 13 | 0x7f9558 | (ram, 0xe28760, 8) = indirect((ram, 0xe28760, 8), (const, 0x9, 4)) | (ram, 0xe28760, 8) | (ram, 0xe28760, 8), (const, 0x9, 4) | inferred |
| 14 | 0x7f9558 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x9, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x9, 4) | inferred |
| 15 | 0x7f9558 | (ram, 0xe28788, 4) = indirect((ram, 0xe28788, 4), (const, 0x9, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (const, 0x9, 4) | inferred |
| 16 | 0x7f9558 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x9, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x9, 4) | inferred |
| 17 | 0x7f9558 | (ram, 0xe287b0, 4) = indirect((ram, 0xe287b0, 4), (const, 0x9, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (const, 0x9, 4) | inferred |
| 18 | 0x7f9558 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x9, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x9, 4) | inferred |
| 19 | 0x7f9558 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x9, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x9, 4) | inferred |
| 20 | 0x7f9558 | (ram, 0xe28808, 8) = indirect((ram, 0xe28808, 8), (const, 0x9, 4)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (const, 0x9, 4) | inferred |
| 21 | 0x7f9558 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x9, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x9, 4) | inferred |
| 22 | 0x7f9558 | (ram, 0xe28830, 4) = indirect((ram, 0xe28830, 4), (const, 0x9, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (const, 0x9, 4) | inferred |
| 23 | 0x7f9558 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x9, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x9, 4) | inferred |
| 24 | 0x7f9558 | (ram, 0xe28858, 4) = indirect((ram, 0xe28858, 4), (const, 0x9, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (const, 0x9, 4) | inferred |
| 25 | 0x7f9558 | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x9, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x9, 4) | inferred |
| 26 | 0x7f9558 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x9, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x9, 4) | inferred |
| 27 | 0x7f9558 | (ram, 0xe288b0, 8) = indirect((ram, 0xe288b0, 8), (const, 0x9, 4)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (const, 0x9, 4) | inferred |
| 28 | 0x7f9558 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x9, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x9, 4) | inferred |
| 29 | 0x7f9558 | (ram, 0xe288d8, 4) = indirect((ram, 0xe288d8, 4), (const, 0x9, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (const, 0x9, 4) | inferred |
| 30 | 0x7f9558 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x9, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x9, 4) | inferred |
| 31 | 0x7f9558 | (ram, 0xe28900, 4) = indirect((ram, 0xe28900, 4), (const, 0x9, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (const, 0x9, 4) | inferred |
| 32 | 0x7f9558 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x9, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x9, 4) | inferred |
| 33 | 0x7f9558 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x9, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x9, 4) | inferred |
| 34 | 0x7f9558 | (ram, 0xe28958, 8) = indirect((ram, 0xe28958, 8), (const, 0x9, 4)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (const, 0x9, 4) | inferred |
| 35 | 0x7f9558 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x9, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x9, 4) | inferred |
| 36 | 0x7f9558 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x9, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x9, 4) | inferred |
| 37 | 0x7f9558 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x9, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x9, 4) | inferred |
| 38 | 0x7f9558 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x9, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x9, 4) | inferred |
| 39 | 0x7f9558 | (ram, 0xe289e0, 8) = indirect((ram, 0xe289e0, 8), (const, 0x9, 4)) | (ram, 0xe289e0, 8) | (ram, 0xe289e0, 8), (const, 0x9, 4) | inferred |
| 40 | 0x7f9558 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x9, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x9, 4) | inferred |
| 41 | 0x7f9564 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8) | inferred |
| 42 | 0x7f9568 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 43 | 0x7f9568 | (ram, 0xe286e0, 4) = indirect((ram, 0xe286e0, 4), (const, 0x15, 4)) | (ram, 0xe286e0, 4) | (ram, 0xe286e0, 4), (const, 0x15, 4) | inferred |
| 44 | 0x7f9568 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x15, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x15, 4) | inferred |
| 45 | 0x7f9568 | (ram, 0xe28708, 4) = indirect((ram, 0xe28708, 4), (const, 0x15, 4)) | (ram, 0xe28708, 4) | (ram, 0xe28708, 4), (const, 0x15, 4) | inferred |
| 46 | 0x7f9568 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x15, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x15, 4) | inferred |
| 47 | 0x7f9568 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x15, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x15, 4) | inferred |
| 48 | 0x7f9568 | (ram, 0xe28760, 8) = indirect((ram, 0xe28760, 8), (const, 0x15, 4)) | (ram, 0xe28760, 8) | (ram, 0xe28760, 8), (const, 0x15, 4) | inferred |
| 49 | 0x7f9568 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x15, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x15, 4) | inferred |
| 50 | 0x7f9568 | (ram, 0xe28788, 4) = indirect((ram, 0xe28788, 4), (const, 0x15, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (const, 0x15, 4) | inferred |
| 51 | 0x7f9568 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x15, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x15, 4) | inferred |
| 52 | 0x7f9568 | (ram, 0xe287b0, 4) = indirect((ram, 0xe287b0, 4), (const, 0x15, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (const, 0x15, 4) | inferred |
| 53 | 0x7f9568 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x15, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x15, 4) | inferred |
| 54 | 0x7f9568 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x15, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x15, 4) | inferred |
| 55 | 0x7f9568 | (ram, 0xe28808, 8) = indirect((ram, 0xe28808, 8), (const, 0x15, 4)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (const, 0x15, 4) | inferred |
| 56 | 0x7f9568 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x15, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x15, 4) | inferred |
| 57 | 0x7f9568 | (ram, 0xe28830, 4) = indirect((ram, 0xe28830, 4), (const, 0x15, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (const, 0x15, 4) | inferred |
| 58 | 0x7f9568 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x15, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x15, 4) | inferred |
| 59 | 0x7f9568 | (ram, 0xe28858, 4) = indirect((ram, 0xe28858, 4), (const, 0x15, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (const, 0x15, 4) | inferred |
| 60 | 0x7f9568 | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x15, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x15, 4) | inferred |
| 61 | 0x7f9568 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x15, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x15, 4) | inferred |
| 62 | 0x7f9568 | (ram, 0xe288b0, 8) = indirect((ram, 0xe288b0, 8), (const, 0x15, 4)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (const, 0x15, 4) | inferred |
| 63 | 0x7f9568 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x15, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x15, 4) | inferred |
| 64 | 0x7f9568 | (ram, 0xe288d8, 4) = indirect((ram, 0xe288d8, 4), (const, 0x15, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (const, 0x15, 4) | inferred |
| 65 | 0x7f9568 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x15, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x15, 4) | inferred |
| 66 | 0x7f9568 | (ram, 0xe28900, 4) = indirect((ram, 0xe28900, 4), (const, 0x15, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (const, 0x15, 4) | inferred |
| 67 | 0x7f9568 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x15, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x15, 4) | inferred |
| 68 | 0x7f9568 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x15, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x15, 4) | inferred |
| 69 | 0x7f9568 | (ram, 0xe28958, 8) = indirect((ram, 0xe28958, 8), (const, 0x15, 4)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (const, 0x15, 4) | inferred |
| 70 | 0x7f9568 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x15, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x15, 4) | inferred |
| 71 | 0x7f9568 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x15, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x15, 4) | inferred |
| 72 | 0x7f9568 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x15, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x15, 4) | inferred |
| 73 | 0x7f9568 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x15, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x15, 4) | inferred |
| 74 | 0x7f9568 | (ram, 0xe289e0, 8) = indirect((ram, 0xe289e0, 8), (const, 0x15, 4)) | (ram, 0xe289e0, 8) | (ram, 0xe289e0, 8), (const, 0x15, 4) | inferred |
| 75 | 0x7f9568 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x15, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x15, 4) | inferred |
| 76 | 0x7f9568 | (unique, 0x1000021e, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8) | inferred |
| 77 | 0x7f9568 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x20, 8) | inferred |
| 78 | 0x7f956c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8) | inferred |
| 79 | 0x7f9578 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 80 | 0x7f9578 | (ram, 0xe28648, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x28, 8)) | (ram, 0xe28648, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | inferred |
| 81 | 0x7f9588 | *((unique, 0xc200, 8)) = (unique, 0x100000f6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f6, 8) | exact |
| 82 | 0x7f9588 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x34, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x34, 4) | inferred |
| 83 | 0x7f9588 | (ram, 0xe286b8, 8) = indirect((unique, 0x23700, 8), (const, 0x34, 4)) | (ram, 0xe286b8, 8) | (unique, 0x23700, 8), (const, 0x34, 4) | inferred |
| 84 | 0x7f9588 | (ram, 0xe286e0, 4) = indirect((ram, 0xe286e0, 4), (const, 0x34, 4)) | (ram, 0xe286e0, 4) | (ram, 0xe286e0, 4), (const, 0x34, 4) | inferred |
| 85 | 0x7f9588 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x34, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x34, 4) | inferred |
| 86 | 0x7f9588 | (ram, 0xe28708, 4) = indirect((ram, 0xe28708, 4), (const, 0x34, 4)) | (ram, 0xe28708, 4) | (ram, 0xe28708, 4), (const, 0x34, 4) | inferred |
| 87 | 0x7f9588 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x34, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x34, 4) | inferred |
| 88 | 0x7f9588 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x34, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x34, 4) | inferred |
| 89 | 0x7f9588 | (ram, 0xe28760, 8) = indirect((ram, 0xe28760, 8), (const, 0x34, 4)) | (ram, 0xe28760, 8) | (ram, 0xe28760, 8), (const, 0x34, 4) | inferred |
| 90 | 0x7f9588 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x34, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x34, 4) | inferred |
| 91 | 0x7f9588 | (ram, 0xe28788, 4) = indirect((ram, 0xe28788, 4), (const, 0x34, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (const, 0x34, 4) | inferred |
| 92 | 0x7f9588 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x34, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x34, 4) | inferred |
| 93 | 0x7f9588 | (ram, 0xe287b0, 4) = indirect((ram, 0xe287b0, 4), (const, 0x34, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (const, 0x34, 4) | inferred |
| 94 | 0x7f9588 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x34, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x34, 4) | inferred |
| 95 | 0x7f9588 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x34, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x34, 4) | inferred |
| 96 | 0x7f9588 | (ram, 0xe28808, 8) = indirect((ram, 0xe28808, 8), (const, 0x34, 4)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (const, 0x34, 4) | inferred |
| 97 | 0x7f9588 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x34, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x34, 4) | inferred |
| 98 | 0x7f9588 | (ram, 0xe28830, 4) = indirect((ram, 0xe28830, 4), (const, 0x34, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (const, 0x34, 4) | inferred |
| 99 | 0x7f9588 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x34, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x34, 4) | inferred |
| 100 | 0x7f9588 | (ram, 0xe28858, 4) = indirect((ram, 0xe28858, 4), (const, 0x34, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (const, 0x34, 4) | inferred |
| 101 | 0x7f9588 | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x34, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x34, 4) | inferred |
| 102 | 0x7f9588 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x34, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x34, 4) | inferred |
| 103 | 0x7f9588 | (ram, 0xe288b0, 8) = indirect((ram, 0xe288b0, 8), (const, 0x34, 4)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (const, 0x34, 4) | inferred |
| 104 | 0x7f9588 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x34, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x34, 4) | inferred |
| 105 | 0x7f9588 | (ram, 0xe288d8, 4) = indirect((ram, 0xe288d8, 4), (const, 0x34, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (const, 0x34, 4) | inferred |
| 106 | 0x7f9588 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x34, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x34, 4) | inferred |
| 107 | 0x7f9588 | (ram, 0xe28900, 4) = indirect((ram, 0xe28900, 4), (const, 0x34, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (const, 0x34, 4) | inferred |
| 108 | 0x7f9588 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x34, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x34, 4) | inferred |
| 109 | 0x7f9588 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x34, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x34, 4) | inferred |
| 110 | 0x7f9588 | (ram, 0xe28958, 8) = indirect((ram, 0xe28958, 8), (const, 0x34, 4)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (const, 0x34, 4) | inferred |
| 111 | 0x7f9588 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x34, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x34, 4) | inferred |
| 112 | 0x7f9588 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x34, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x34, 4) | inferred |
| 113 | 0x7f9588 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x34, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x34, 4) | inferred |
| 114 | 0x7f9588 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x34, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x34, 4) | inferred |
| 115 | 0x7f9588 | (ram, 0xe289e0, 8) = indirect((ram, 0xe289e0, 8), (const, 0x34, 4)) | (ram, 0xe289e0, 8) | (ram, 0xe289e0, 8), (const, 0x34, 4) | inferred |
| 116 | 0x7f9588 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x34, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x34, 4) | inferred |
| 117 | 0x7f9588 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 118 | 0x7f9588 | (unique, 0x1000023e, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8) | inferred |
| 119 | 0x7f9588 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x20, 8) | inferred |
| 120 | 0x7f9588 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x78, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x78, 8) | inferred |
| 121 | 0x7f9590 | (register, 0x4050, 8) = copy((const, 0x12, 8)) | (register, 0x4050, 8) | (const, 0x12, 8) | inferred |
| 122 | 0x7f9598 | (unique, 0x1000076e, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x1000076e, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 123 | 0x7f9598 | (ram, 0xe28668, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x0, 4)) | (ram, 0xe28668, 8) | (unique, 0x1000076e, 8), (const, 0x0, 4) | inferred |
| 124 | 0x7f959c | *((unique, 0xc200, 8)) = (unique, 0x100000d6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d6, 8) | exact |
| 125 | 0x7f959c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x42, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x42, 4) | inferred |
| 126 | 0x7f959c | (ram, 0xe28668, 8) = indirect((ram, 0xe28668, 8), (const, 0x42, 4)) | (ram, 0xe28668, 8) | (ram, 0xe28668, 8), (const, 0x42, 4) | inferred |
| 127 | 0x7f959c | (ram, 0xe286b8, 8) = indirect((ram, 0xe286b8, 8), (const, 0x42, 4)) | (ram, 0xe286b8, 8) | (ram, 0xe286b8, 8), (const, 0x42, 4) | inferred |
| 128 | 0x7f959c | (ram, 0xe286c8, 8) = indirect((unique, 0x100006ce, 8), (const, 0x42, 4)) | (ram, 0xe286c8, 8) | (unique, 0x100006ce, 8), (const, 0x42, 4) | inferred |
| 129 | 0x7f959c | (ram, 0xe286e0, 4) = indirect((ram, 0xe286e0, 4), (const, 0x42, 4)) | (ram, 0xe286e0, 4) | (ram, 0xe286e0, 4), (const, 0x42, 4) | inferred |
| 130 | 0x7f959c | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x42, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x42, 4) | inferred |
| 131 | 0x7f959c | (ram, 0xe28708, 4) = indirect((ram, 0xe28708, 4), (const, 0x42, 4)) | (ram, 0xe28708, 4) | (ram, 0xe28708, 4), (const, 0x42, 4) | inferred |
| 132 | 0x7f959c | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x42, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x42, 4) | inferred |
| 133 | 0x7f959c | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x42, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x42, 4) | inferred |
| 134 | 0x7f959c | (ram, 0xe28760, 8) = indirect((ram, 0xe28760, 8), (const, 0x42, 4)) | (ram, 0xe28760, 8) | (ram, 0xe28760, 8), (const, 0x42, 4) | inferred |
| 135 | 0x7f959c | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x42, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x42, 4) | inferred |
| 136 | 0x7f959c | (ram, 0xe28788, 4) = indirect((ram, 0xe28788, 4), (const, 0x42, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (const, 0x42, 4) | inferred |
| 137 | 0x7f959c | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x42, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x42, 4) | inferred |
| 138 | 0x7f959c | (ram, 0xe287b0, 4) = indirect((ram, 0xe287b0, 4), (const, 0x42, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (const, 0x42, 4) | inferred |
| 139 | 0x7f959c | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x42, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x42, 4) | inferred |
| 140 | 0x7f959c | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x42, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x42, 4) | inferred |
| 141 | 0x7f959c | (ram, 0xe28808, 8) = indirect((ram, 0xe28808, 8), (const, 0x42, 4)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (const, 0x42, 4) | inferred |
| 142 | 0x7f959c | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x42, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x42, 4) | inferred |
| 143 | 0x7f959c | (ram, 0xe28830, 4) = indirect((ram, 0xe28830, 4), (const, 0x42, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (const, 0x42, 4) | inferred |
| 144 | 0x7f959c | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x42, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x42, 4) | inferred |
| 145 | 0x7f959c | (ram, 0xe28858, 4) = indirect((ram, 0xe28858, 4), (const, 0x42, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (const, 0x42, 4) | inferred |
| 146 | 0x7f959c | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x42, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x42, 4) | inferred |
| 147 | 0x7f959c | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x42, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x42, 4) | inferred |
| 148 | 0x7f959c | (ram, 0xe288b0, 8) = indirect((ram, 0xe288b0, 8), (const, 0x42, 4)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (const, 0x42, 4) | inferred |
| 149 | 0x7f959c | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x42, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x42, 4) | inferred |
| 150 | 0x7f959c | (ram, 0xe288d8, 4) = indirect((ram, 0xe288d8, 4), (const, 0x42, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (const, 0x42, 4) | inferred |
| 151 | 0x7f959c | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x42, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x42, 4) | inferred |
| 152 | 0x7f959c | (ram, 0xe28900, 4) = indirect((ram, 0xe28900, 4), (const, 0x42, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (const, 0x42, 4) | inferred |
| 153 | 0x7f959c | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x42, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x42, 4) | inferred |
| 154 | 0x7f959c | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x42, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x42, 4) | inferred |
| 155 | 0x7f959c | (ram, 0xe28958, 8) = indirect((ram, 0xe28958, 8), (const, 0x42, 4)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (const, 0x42, 4) | inferred |
| 156 | 0x7f959c | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x42, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x42, 4) | inferred |
| 157 | 0x7f959c | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x42, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x42, 4) | inferred |
| 158 | 0x7f959c | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x42, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x42, 4) | inferred |
| 159 | 0x7f959c | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x42, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x42, 4) | inferred |
| 160 | 0x7f959c | (ram, 0xe289e0, 8) = indirect((ram, 0xe289e0, 8), (const, 0x42, 4)) | (ram, 0xe289e0, 8) | (ram, 0xe289e0, 8), (const, 0x42, 4) | inferred |
| 161 | 0x7f959c | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x42, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x42, 4) | inferred |
| 162 | 0x7f959c | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 163 | 0x7f959c | (unique, 0x10000256, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8) | inferred |
| 164 | 0x7f959c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000256, 8), (const, 0x18, 8) | inferred |
| 165 | 0x7f959c | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x50, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x50, 8) | inferred |
| 166 | 0x7f959c | (unique, 0x100006ce, 8) = copy((register, 0x4000, 8)) | (unique, 0x100006ce, 8) | (register, 0x4000, 8) | inferred |
| 167 | 0x7f95a0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 168 | 0x7f95a0 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x44, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x44, 4) | inferred |
| 169 | 0x7f95a0 | (ram, 0xe28668, 8) = indirect((ram, 0xe28668, 8), (const, 0x44, 4)) | (ram, 0xe28668, 8) | (ram, 0xe28668, 8), (const, 0x44, 4) | inferred |
| 170 | 0x7f95a0 | (ram, 0xe286b8, 8) = indirect((ram, 0xe286b8, 8), (const, 0x44, 4)) | (ram, 0xe286b8, 8) | (ram, 0xe286b8, 8), (const, 0x44, 4) | inferred |
| 171 | 0x7f95a0 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x44, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x44, 4) | inferred |
| 172 | 0x7f95a0 | (ram, 0xe286e0, 4) = indirect((ram, 0xe286e0, 4), (const, 0x44, 4)) | (ram, 0xe286e0, 4) | (ram, 0xe286e0, 4), (const, 0x44, 4) | inferred |
| 173 | 0x7f95a0 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x44, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x44, 4) | inferred |
| 174 | 0x7f95a0 | (ram, 0xe28708, 4) = indirect((ram, 0xe28708, 4), (const, 0x44, 4)) | (ram, 0xe28708, 4) | (ram, 0xe28708, 4), (const, 0x44, 4) | inferred |
| 175 | 0x7f95a0 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x44, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x44, 4) | inferred |
| 176 | 0x7f95a0 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x44, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x44, 4) | inferred |
| 177 | 0x7f95a0 | (ram, 0xe28760, 8) = indirect((ram, 0xe28760, 8), (const, 0x44, 4)) | (ram, 0xe28760, 8) | (ram, 0xe28760, 8), (const, 0x44, 4) | inferred |
| 178 | 0x7f95a0 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x44, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x44, 4) | inferred |
| 179 | 0x7f95a0 | (ram, 0xe28788, 4) = indirect((ram, 0xe28788, 4), (const, 0x44, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (const, 0x44, 4) | inferred |
| 180 | 0x7f95a0 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x44, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x44, 4) | inferred |
| 181 | 0x7f95a0 | (ram, 0xe287b0, 4) = indirect((ram, 0xe287b0, 4), (const, 0x44, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (const, 0x44, 4) | inferred |
| 182 | 0x7f95a0 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x44, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x44, 4) | inferred |
| 183 | 0x7f95a0 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x44, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x44, 4) | inferred |
| 184 | 0x7f95a0 | (ram, 0xe28808, 8) = indirect((ram, 0xe28808, 8), (const, 0x44, 4)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (const, 0x44, 4) | inferred |
| 185 | 0x7f95a0 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x44, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x44, 4) | inferred |
| 186 | 0x7f95a0 | (ram, 0xe28830, 4) = indirect((ram, 0xe28830, 4), (const, 0x44, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (const, 0x44, 4) | inferred |
| 187 | 0x7f95a0 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x44, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x44, 4) | inferred |
| 188 | 0x7f95a0 | (ram, 0xe28858, 4) = indirect((ram, 0xe28858, 4), (const, 0x44, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (const, 0x44, 4) | inferred |
| 189 | 0x7f95a0 | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x44, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x44, 4) | inferred |
| 190 | 0x7f95a0 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x44, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x44, 4) | inferred |
| 191 | 0x7f95a0 | (ram, 0xe288b0, 8) = indirect((ram, 0xe288b0, 8), (const, 0x44, 4)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (const, 0x44, 4) | inferred |
| 192 | 0x7f95a0 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x44, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x44, 4) | inferred |
| 193 | 0x7f95a0 | (ram, 0xe288d8, 4) = indirect((ram, 0xe288d8, 4), (const, 0x44, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (const, 0x44, 4) | inferred |
| 194 | 0x7f95a0 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x44, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x44, 4) | inferred |
| 195 | 0x7f95a0 | (ram, 0xe28900, 4) = indirect((ram, 0xe28900, 4), (const, 0x44, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (const, 0x44, 4) | inferred |
| 196 | 0x7f95a0 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x44, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x44, 4) | inferred |
| 197 | 0x7f95a0 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x44, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x44, 4) | inferred |
| 198 | 0x7f95a0 | (ram, 0xe28958, 8) = indirect((ram, 0xe28958, 8), (const, 0x44, 4)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (const, 0x44, 4) | inferred |
| 199 | 0x7f95a0 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x44, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x44, 4) | inferred |
| 200 | 0x7f95a0 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x44, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x44, 4) | inferred |
| 201 | 0x7f95a0 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x44, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x44, 4) | inferred |
| 202 | 0x7f95a0 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x44, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x44, 4) | inferred |
| 203 | 0x7f95a0 | (ram, 0xe289e0, 8) = indirect((ram, 0xe289e0, 8), (const, 0x44, 4)) | (ram, 0xe289e0, 8) | (ram, 0xe289e0, 8), (const, 0x44, 4) | inferred |
| 204 | 0x7f95a0 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x44, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x44, 4) | inferred |
| 205 | 0x7f95a0 | (unique, 0x1000026e, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8) | inferred |
| 206 | 0x7f95a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x18, 8) | inferred |
| 207 | 0x7f95a4 | (register, 0x4060, 8) = copy((const, 0x2c8, 8)) | (register, 0x4060, 8) | (const, 0x2c8, 8) | inferred |
| 208 | 0x7f95ac | *((unique, 0xc200, 8)) = (unique, 0x100000e6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e6, 8) | exact |
| 209 | 0x7f95ac | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x48, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x48, 4) | inferred |
| 210 | 0x7f95ac | (ram, 0xe28668, 8) = indirect((ram, 0xe28668, 8), (const, 0x48, 4)) | (ram, 0xe28668, 8) | (ram, 0xe28668, 8), (const, 0x48, 4) | inferred |
| 211 | 0x7f95ac | (ram, 0xe286b8, 8) = indirect((ram, 0xe286b8, 8), (const, 0x48, 4)) | (ram, 0xe286b8, 8) | (ram, 0xe286b8, 8), (const, 0x48, 4) | inferred |
| 212 | 0x7f95ac | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x48, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x48, 4) | inferred |
| 213 | 0x7f95ac | (ram, 0xe286e0, 4) = indirect((ram, 0xe286e0, 4), (const, 0x48, 4)) | (ram, 0xe286e0, 4) | (ram, 0xe286e0, 4), (const, 0x48, 4) | inferred |
| 214 | 0x7f95ac | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x48, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x48, 4) | inferred |
| 215 | 0x7f95ac | (ram, 0xe28708, 4) = indirect((ram, 0xe28708, 4), (const, 0x48, 4)) | (ram, 0xe28708, 4) | (ram, 0xe28708, 4), (const, 0x48, 4) | inferred |
| 216 | 0x7f95ac | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x48, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x48, 4) | inferred |
| 217 | 0x7f95ac | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x48, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x48, 4) | inferred |
| 218 | 0x7f95ac | (ram, 0xe28760, 8) = indirect((ram, 0xe28760, 8), (const, 0x48, 4)) | (ram, 0xe28760, 8) | (ram, 0xe28760, 8), (const, 0x48, 4) | inferred |
| 219 | 0x7f95ac | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x48, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x48, 4) | inferred |
| 220 | 0x7f95ac | (ram, 0xe28788, 4) = indirect((ram, 0xe28788, 4), (const, 0x48, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (const, 0x48, 4) | inferred |
| 221 | 0x7f95ac | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x48, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x48, 4) | inferred |
| 222 | 0x7f95ac | (ram, 0xe287b0, 4) = indirect((ram, 0xe287b0, 4), (const, 0x48, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (const, 0x48, 4) | inferred |
| 223 | 0x7f95ac | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x48, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x48, 4) | inferred |
| 224 | 0x7f95ac | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x48, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x48, 4) | inferred |
| 225 | 0x7f95ac | (ram, 0xe28808, 8) = indirect((ram, 0xe28808, 8), (const, 0x48, 4)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (const, 0x48, 4) | inferred |
| 226 | 0x7f95ac | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x48, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x48, 4) | inferred |
| 227 | 0x7f95ac | (ram, 0xe28830, 4) = indirect((ram, 0xe28830, 4), (const, 0x48, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (const, 0x48, 4) | inferred |
| 228 | 0x7f95ac | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x48, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x48, 4) | inferred |
| 229 | 0x7f95ac | (ram, 0xe28858, 4) = indirect((ram, 0xe28858, 4), (const, 0x48, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (const, 0x48, 4) | inferred |
| 230 | 0x7f95ac | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x48, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x48, 4) | inferred |
| 231 | 0x7f95ac | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x48, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x48, 4) | inferred |
| 232 | 0x7f95ac | (ram, 0xe288b0, 8) = indirect((ram, 0xe288b0, 8), (const, 0x48, 4)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (const, 0x48, 4) | inferred |
| 233 | 0x7f95ac | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x48, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x48, 4) | inferred |
| 234 | 0x7f95ac | (ram, 0xe288d8, 4) = indirect((ram, 0xe288d8, 4), (const, 0x48, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (const, 0x48, 4) | inferred |
| 235 | 0x7f95ac | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x48, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x48, 4) | inferred |
| 236 | 0x7f95ac | (ram, 0xe28900, 4) = indirect((ram, 0xe28900, 4), (const, 0x48, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (const, 0x48, 4) | inferred |
| 237 | 0x7f95ac | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x48, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x48, 4) | inferred |
| 238 | 0x7f95ac | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x48, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x48, 4) | inferred |
| 239 | 0x7f95ac | (ram, 0xe28958, 8) = indirect((ram, 0xe28958, 8), (const, 0x48, 4)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (const, 0x48, 4) | inferred |
| 240 | 0x7f95ac | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x48, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x48, 4) | inferred |
| 241 | 0x7f95ac | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x48, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x48, 4) | inferred |
| 242 | 0x7f95ac | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x48, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x48, 4) | inferred |
| 243 | 0x7f95ac | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x48, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x48, 4) | inferred |
| 244 | 0x7f95ac | (ram, 0xe289e0, 8) = indirect((ram, 0xe289e0, 8), (const, 0x48, 4)) | (ram, 0xe289e0, 8) | (ram, 0xe289e0, 8), (const, 0x48, 4) | inferred |
| 245 | 0x7f95ac | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x48, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x48, 4) | inferred |
| 246 | 0x7f95ac | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 247 | 0x7f95ac | (unique, 0x1000027e, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x28, 8) | inferred |
| 248 | 0x7f95ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x18, 8) | inferred |
| 249 | 0x7f95ac | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x50, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x50, 8) | inferred |
| 250 | 0x7f95b0 | (unique, 0x100006be, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006be, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x7f95b4 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4070, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 252 | 0x7f95b4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 253 | 0x7f95b4 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 254 | 0x7f95b4 | (ram, 0xe28648, 8) = phi((ram, 0xe28648, 8), (ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (ram, 0xe28648, 8) | inferred |
| 255 | 0x7f95b4 | (ram, 0xe28668, 8) = phi((ram, 0xe28668, 8), (ram, 0xe28668, 8)) | (ram, 0xe28668, 8) | (ram, 0xe28668, 8), (ram, 0xe28668, 8) | inferred |
| 256 | 0x7f95b4 | (ram, 0xe28698, 8) = phi((unique, 0x100006be, 8), (unique, 0x100006c6, 8)) | (ram, 0xe28698, 8) | (unique, 0x100006be, 8), (unique, 0x100006c6, 8) | inferred |
| 257 | 0x7f95b4 | (ram, 0xe286b8, 8) = phi((ram, 0xe286b8, 8), (ram, 0xe286b8, 8)) | (ram, 0xe286b8, 8) | (ram, 0xe286b8, 8), (ram, 0xe286b8, 8) | inferred |
| 258 | 0x7f95b4 | (ram, 0xe286c8, 8) = phi((ram, 0xe286c8, 8), (ram, 0xe286c8, 8)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (ram, 0xe286c8, 8) | inferred |
| 259 | 0x7f95b4 | (ram, 0xe286e0, 4) = phi((ram, 0xe286e0, 4), (ram, 0xe286e0, 4)) | (ram, 0xe286e0, 4) | (ram, 0xe286e0, 4), (ram, 0xe286e0, 4) | inferred |
| 260 | 0x7f95b4 | (ram, 0xe286f0, 8) = phi((ram, 0xe286f0, 8), (ram, 0xe286f0, 8)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (ram, 0xe286f0, 8) | inferred |
| 261 | 0x7f95b4 | (ram, 0xe28708, 4) = phi((ram, 0xe28708, 4), (ram, 0xe28708, 4)) | (ram, 0xe28708, 4) | (ram, 0xe28708, 4), (ram, 0xe28708, 4) | inferred |
| 262 | 0x7f95b4 | (ram, 0xe28710, 8) = phi((ram, 0xe28710, 8), (ram, 0xe28710, 8)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (ram, 0xe28710, 8) | inferred |
| 263 | 0x7f95b4 | (ram, 0xe28740, 8) = phi((ram, 0xe28740, 8), (ram, 0xe28740, 8)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (ram, 0xe28740, 8) | inferred |
| 264 | 0x7f95b4 | (ram, 0xe28760, 8) = phi((ram, 0xe28760, 8), (ram, 0xe28760, 8)) | (ram, 0xe28760, 8) | (ram, 0xe28760, 8), (ram, 0xe28760, 8) | inferred |
| 265 | 0x7f95b4 | (ram, 0xe28770, 8) = phi((ram, 0xe28770, 8), (ram, 0xe28770, 8)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (ram, 0xe28770, 8) | inferred |
| 266 | 0x7f95b4 | (ram, 0xe28788, 4) = phi((ram, 0xe28788, 4), (ram, 0xe28788, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (ram, 0xe28788, 4) | inferred |
| 267 | 0x7f95b4 | (ram, 0xe28798, 8) = phi((ram, 0xe28798, 8), (ram, 0xe28798, 8)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (ram, 0xe28798, 8) | inferred |
| 268 | 0x7f95b4 | (ram, 0xe287b0, 4) = phi((ram, 0xe287b0, 4), (ram, 0xe287b0, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (ram, 0xe287b0, 4) | inferred |
| 269 | 0x7f95b4 | (ram, 0xe287b8, 8) = phi((ram, 0xe287b8, 8), (ram, 0xe287b8, 8)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (ram, 0xe287b8, 8) | inferred |
| 270 | 0x7f95b4 | (ram, 0xe287e8, 8) = phi((ram, 0xe287e8, 8), (ram, 0xe287e8, 8)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (ram, 0xe287e8, 8) | inferred |
| 271 | 0x7f95b4 | (ram, 0xe28808, 8) = phi((ram, 0xe28808, 8), (ram, 0xe28808, 8)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (ram, 0xe28808, 8) | inferred |
| 272 | 0x7f95b4 | (ram, 0xe28818, 8) = phi((ram, 0xe28818, 8), (ram, 0xe28818, 8)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (ram, 0xe28818, 8) | inferred |
| 273 | 0x7f95b4 | (ram, 0xe28830, 4) = phi((ram, 0xe28830, 4), (ram, 0xe28830, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (ram, 0xe28830, 4) | inferred |
| 274 | 0x7f95b4 | (ram, 0xe28840, 8) = phi((ram, 0xe28840, 8), (ram, 0xe28840, 8)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (ram, 0xe28840, 8) | inferred |
| 275 | 0x7f95b4 | (ram, 0xe28858, 4) = phi((ram, 0xe28858, 4), (ram, 0xe28858, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (ram, 0xe28858, 4) | inferred |
| 276 | 0x7f95b4 | (ram, 0xe28860, 8) = phi((ram, 0xe28860, 8), (ram, 0xe28860, 8)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (ram, 0xe28860, 8) | inferred |
| 277 | 0x7f95b4 | (ram, 0xe28890, 8) = phi((ram, 0xe28890, 8), (ram, 0xe28890, 8)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (ram, 0xe28890, 8) | inferred |
| 278 | 0x7f95b4 | (ram, 0xe288b0, 8) = phi((ram, 0xe288b0, 8), (ram, 0xe288b0, 8)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (ram, 0xe288b0, 8) | inferred |
| 279 | 0x7f95b4 | (ram, 0xe288c0, 8) = phi((ram, 0xe288c0, 8), (ram, 0xe288c0, 8)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (ram, 0xe288c0, 8) | inferred |
| 280 | 0x7f95b4 | (ram, 0xe288d8, 4) = phi((ram, 0xe288d8, 4), (ram, 0xe288d8, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (ram, 0xe288d8, 4) | inferred |
| 281 | 0x7f95b4 | (ram, 0xe288e8, 8) = phi((ram, 0xe288e8, 8), (ram, 0xe288e8, 8)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (ram, 0xe288e8, 8) | inferred |
| 282 | 0x7f95b4 | (ram, 0xe28900, 4) = phi((ram, 0xe28900, 4), (ram, 0xe28900, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (ram, 0xe28900, 4) | inferred |
| 283 | 0x7f95b4 | (ram, 0xe28908, 8) = phi((ram, 0xe28908, 8), (ram, 0xe28908, 8)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (ram, 0xe28908, 8) | inferred |
| 284 | 0x7f95b4 | (ram, 0xe28938, 8) = phi((ram, 0xe28938, 8), (ram, 0xe28938, 8)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (ram, 0xe28938, 8) | inferred |
| 285 | 0x7f95b4 | (ram, 0xe28958, 8) = phi((ram, 0xe28958, 8), (ram, 0xe28958, 8)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (ram, 0xe28958, 8) | inferred |
| 286 | 0x7f95b4 | (ram, 0xe28968, 8) = phi((ram, 0xe28968, 8), (ram, 0xe28968, 8)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (ram, 0xe28968, 8) | inferred |
| 287 | 0x7f95b4 | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 288 | 0x7f95b4 | (ram, 0xe289b0, 8) = phi((ram, 0xe289b0, 8), (ram, 0xe289b0, 8)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (ram, 0xe289b0, 8) | inferred |
| 289 | 0x7f95b4 | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 290 | 0x7f95b4 | (ram, 0xe289e0, 8) = phi((ram, 0xe289e0, 8), (ram, 0xe289e0, 8)) | (ram, 0xe289e0, 8) | (ram, 0xe289e0, 8), (ram, 0xe289e0, 8) | inferred |
| 291 | 0x7f95b4 | (ram, 0xe289f0, 8) = phi((ram, 0xe289f0, 8), (ram, 0xe289f0, 8)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (ram, 0xe289f0, 8) | inferred |
| 292 | 0x7f95b4 | (unique, 0x10000686, 8) = copy((ram, 0xe286c8, 8)) | (unique, 0x10000686, 8) | (ram, 0xe286c8, 8) | inferred |
| 293 | 0x7f95b8 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 294 | 0x7f95bc | (unique, 0x10000296, 8) = ptrsub((ram, 0xe286c8, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (ram, 0xe286c8, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7f95bc | (unique, 0x10000636, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7f95bc | (unique, 0x1000077e, 8) = (unique, 0x10000776, 8) + (register, 0x4060, 8) | (unique, 0x1000077e, 8) | (unique, 0x10000776, 8), (register, 0x4060, 8) | exact |
| 297 | 0x7f95bc | (unique, 0x10000776, 8) = cast((unique, 0x10000636, 8)) | (unique, 0x10000776, 8) | (unique, 0x10000636, 8) | inferred |
| 298 | 0x7f95bc | (unique, 0x24100, 8) = cast((unique, 0x1000077e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000077e, 8) | inferred |
| 299 | 0x7f95c0 | *((unique, 0x24100, 8)) = (unique, 0x10000786, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000786, 8) | exact |
| 300 | 0x7f95c0 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x56, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x56, 4) | inferred |
| 301 | 0x7f95c0 | (ram, 0xe28668, 8) = indirect((ram, 0xe28668, 8), (const, 0x56, 4)) | (ram, 0xe28668, 8) | (ram, 0xe28668, 8), (const, 0x56, 4) | inferred |
| 302 | 0x7f95c0 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x56, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x56, 4) | inferred |
| 303 | 0x7f95c0 | (ram, 0xe286b8, 8) = indirect((ram, 0xe286b8, 8), (const, 0x56, 4)) | (ram, 0xe286b8, 8) | (ram, 0xe286b8, 8), (const, 0x56, 4) | inferred |
| 304 | 0x7f95c0 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x56, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x56, 4) | inferred |
| 305 | 0x7f95c0 | (ram, 0xe286e0, 4) = indirect((ram, 0xe286e0, 4), (const, 0x56, 4)) | (ram, 0xe286e0, 4) | (ram, 0xe286e0, 4), (const, 0x56, 4) | inferred |
| 306 | 0x7f95c0 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x56, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x56, 4) | inferred |
| 307 | 0x7f95c0 | (ram, 0xe28708, 4) = indirect((ram, 0xe28708, 4), (const, 0x56, 4)) | (ram, 0xe28708, 4) | (ram, 0xe28708, 4), (const, 0x56, 4) | inferred |
| 308 | 0x7f95c0 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x56, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x56, 4) | inferred |
| 309 | 0x7f95c0 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x56, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x56, 4) | inferred |
| 310 | 0x7f95c0 | (ram, 0xe28760, 8) = indirect((ram, 0xe28760, 8), (const, 0x56, 4)) | (ram, 0xe28760, 8) | (ram, 0xe28760, 8), (const, 0x56, 4) | inferred |
| 311 | 0x7f95c0 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x56, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x56, 4) | inferred |
| 312 | 0x7f95c0 | (ram, 0xe28788, 4) = indirect((ram, 0xe28788, 4), (const, 0x56, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (const, 0x56, 4) | inferred |
| 313 | 0x7f95c0 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x56, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x56, 4) | inferred |
| 314 | 0x7f95c0 | (ram, 0xe287b0, 4) = indirect((ram, 0xe287b0, 4), (const, 0x56, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (const, 0x56, 4) | inferred |
| 315 | 0x7f95c0 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x56, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x56, 4) | inferred |
| 316 | 0x7f95c0 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x56, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x56, 4) | inferred |
| 317 | 0x7f95c0 | (ram, 0xe28808, 8) = indirect((ram, 0xe28808, 8), (const, 0x56, 4)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (const, 0x56, 4) | inferred |
| 318 | 0x7f95c0 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x56, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x56, 4) | inferred |
| 319 | 0x7f95c0 | (ram, 0xe28830, 4) = indirect((ram, 0xe28830, 4), (const, 0x56, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (const, 0x56, 4) | inferred |
| 320 | 0x7f95c0 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x56, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x56, 4) | inferred |
| 321 | 0x7f95c0 | (ram, 0xe28858, 4) = indirect((ram, 0xe28858, 4), (const, 0x56, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (const, 0x56, 4) | inferred |
| 322 | 0x7f95c0 | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x56, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x56, 4) | inferred |
| 323 | 0x7f95c0 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x56, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x56, 4) | inferred |
| 324 | 0x7f95c0 | (ram, 0xe288b0, 8) = indirect((ram, 0xe288b0, 8), (const, 0x56, 4)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (const, 0x56, 4) | inferred |
| 325 | 0x7f95c0 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x56, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x56, 4) | inferred |
| 326 | 0x7f95c0 | (ram, 0xe288d8, 4) = indirect((ram, 0xe288d8, 4), (const, 0x56, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (const, 0x56, 4) | inferred |
| 327 | 0x7f95c0 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x56, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x56, 4) | inferred |
| 328 | 0x7f95c0 | (ram, 0xe28900, 4) = indirect((ram, 0xe28900, 4), (const, 0x56, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (const, 0x56, 4) | inferred |
| 329 | 0x7f95c0 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x56, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x56, 4) | inferred |
| 330 | 0x7f95c0 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x56, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x56, 4) | inferred |
| 331 | 0x7f95c0 | (ram, 0xe28958, 8) = indirect((ram, 0xe28958, 8), (const, 0x56, 4)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (const, 0x56, 4) | inferred |
| 332 | 0x7f95c0 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x56, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x56, 4) | inferred |
| 333 | 0x7f95c0 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x56, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x56, 4) | inferred |
| 334 | 0x7f95c0 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x56, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x56, 4) | inferred |
| 335 | 0x7f95c0 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x56, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x56, 4) | inferred |
| 336 | 0x7f95c0 | (ram, 0xe289e0, 8) = indirect((ram, 0xe289e0, 8), (const, 0x56, 4)) | (ram, 0xe289e0, 8) | (ram, 0xe289e0, 8), (const, 0x56, 4) | inferred |
| 337 | 0x7f95c0 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x56, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x56, 4) | inferred |
| 338 | 0x7f95c0 | (unique, 0x10000786, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000786, 8) | (register, 0x4048, 8) | inferred |
| 339 | 0x7f95c8 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffd8, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 340 | 0x7f95cc | (register, 0x4070, 8) = ptradd((unique, 0x10000686, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4070, 8) | (unique, 0x10000686, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 341 | 0x7f95d0 | (unique, 0x1000078e, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0x1000078e, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 342 | 0x7f95d0 | (register, 0x4080, 8) = cast((unique, 0x1000078e, 8)) | (register, 0x4080, 8) | (unique, 0x1000078e, 8) | inferred |
| 343 | 0x7f95d4 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (const, 0xfffffff8, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0xfffffff8, 4) | inferred |
| 344 | 0x7f95d4 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 345 | 0x7f95d8 | *((unique, 0xc200, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8) | exact |
| 346 | 0x7f95d8 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x68, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x68, 4) | inferred |
| 347 | 0x7f95d8 | (ram, 0xe28668, 8) = indirect((ram, 0xe28668, 8), (const, 0x68, 4)) | (ram, 0xe28668, 8) | (ram, 0xe28668, 8), (const, 0x68, 4) | inferred |
| 348 | 0x7f95d8 | (ram, 0xe286b8, 8) = indirect((ram, 0xe286b8, 8), (const, 0x68, 4)) | (ram, 0xe286b8, 8) | (ram, 0xe286b8, 8), (const, 0x68, 4) | inferred |
| 349 | 0x7f95d8 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x68, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x68, 4) | inferred |
| 350 | 0x7f95d8 | (ram, 0xe286e0, 4) = indirect((ram, 0xe286e0, 4), (const, 0x68, 4)) | (ram, 0xe286e0, 4) | (ram, 0xe286e0, 4), (const, 0x68, 4) | inferred |
| 351 | 0x7f95d8 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x68, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x68, 4) | inferred |
| 352 | 0x7f95d8 | (ram, 0xe28708, 4) = indirect((ram, 0xe28708, 4), (const, 0x68, 4)) | (ram, 0xe28708, 4) | (ram, 0xe28708, 4), (const, 0x68, 4) | inferred |
| 353 | 0x7f95d8 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x68, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x68, 4) | inferred |
| 354 | 0x7f95d8 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x68, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x68, 4) | inferred |
| 355 | 0x7f95d8 | (ram, 0xe28760, 8) = indirect((ram, 0xe28760, 8), (const, 0x68, 4)) | (ram, 0xe28760, 8) | (ram, 0xe28760, 8), (const, 0x68, 4) | inferred |
| 356 | 0x7f95d8 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x68, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x68, 4) | inferred |
| 357 | 0x7f95d8 | (ram, 0xe28788, 4) = indirect((ram, 0xe28788, 4), (const, 0x68, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (const, 0x68, 4) | inferred |
| 358 | 0x7f95d8 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x68, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x68, 4) | inferred |
| 359 | 0x7f95d8 | (ram, 0xe287b0, 4) = indirect((ram, 0xe287b0, 4), (const, 0x68, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (const, 0x68, 4) | inferred |
| 360 | 0x7f95d8 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x68, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x68, 4) | inferred |
| 361 | 0x7f95d8 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x68, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x68, 4) | inferred |
| 362 | 0x7f95d8 | (ram, 0xe28808, 8) = indirect((ram, 0xe28808, 8), (const, 0x68, 4)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (const, 0x68, 4) | inferred |
| 363 | 0x7f95d8 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x68, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x68, 4) | inferred |
| 364 | 0x7f95d8 | (ram, 0xe28830, 4) = indirect((ram, 0xe28830, 4), (const, 0x68, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (const, 0x68, 4) | inferred |
| 365 | 0x7f95d8 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x68, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x68, 4) | inferred |
| 366 | 0x7f95d8 | (ram, 0xe28858, 4) = indirect((ram, 0xe28858, 4), (const, 0x68, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (const, 0x68, 4) | inferred |
| 367 | 0x7f95d8 | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x68, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x68, 4) | inferred |
| 368 | 0x7f95d8 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x68, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x68, 4) | inferred |
| 369 | 0x7f95d8 | (ram, 0xe288b0, 8) = indirect((ram, 0xe288b0, 8), (const, 0x68, 4)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (const, 0x68, 4) | inferred |
| 370 | 0x7f95d8 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x68, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x68, 4) | inferred |
| 371 | 0x7f95d8 | (ram, 0xe288d8, 4) = indirect((ram, 0xe288d8, 4), (const, 0x68, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (const, 0x68, 4) | inferred |
| 372 | 0x7f95d8 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x68, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x68, 4) | inferred |
| 373 | 0x7f95d8 | (ram, 0xe28900, 4) = indirect((ram, 0xe28900, 4), (const, 0x68, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (const, 0x68, 4) | inferred |
| 374 | 0x7f95d8 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x68, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x68, 4) | inferred |
| 375 | 0x7f95d8 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x68, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x68, 4) | inferred |
| 376 | 0x7f95d8 | (ram, 0xe28958, 8) = indirect((ram, 0xe28958, 8), (const, 0x68, 4)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (const, 0x68, 4) | inferred |
| 377 | 0x7f95d8 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x68, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x68, 4) | inferred |
| 378 | 0x7f95d8 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x68, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x68, 4) | inferred |
| 379 | 0x7f95d8 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x68, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x68, 4) | inferred |
| 380 | 0x7f95d8 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x68, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x68, 4) | inferred |
| 381 | 0x7f95d8 | (ram, 0xe289e0, 8) = indirect((ram, 0xe289e0, 8), (const, 0x68, 4)) | (ram, 0xe289e0, 8) | (ram, 0xe289e0, 8), (const, 0x68, 4) | inferred |
| 382 | 0x7f95d8 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x68, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x68, 4) | inferred |
| 383 | 0x7f95d8 | (unique, 0xc200, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xe28698, 8), (const, 0x18, 8) | inferred |
| 384 | 0x7f95e0 | *((unique, 0xcb00, 8)) = (const, 0xe28678, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xe28678, 8) | exact |
| 385 | 0x7f95e0 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x6c, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x6c, 4) | inferred |
| 386 | 0x7f95e0 | (ram, 0xe28668, 8) = indirect((ram, 0xe28668, 8), (const, 0x6c, 4)) | (ram, 0xe28668, 8) | (ram, 0xe28668, 8), (const, 0x6c, 4) | inferred |
| 387 | 0x7f95e0 | (ram, 0xe286b8, 8) = indirect((ram, 0xe286b8, 8), (const, 0x6c, 4)) | (ram, 0xe286b8, 8) | (ram, 0xe286b8, 8), (const, 0x6c, 4) | inferred |
| 388 | 0x7f95e0 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x6c, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x6c, 4) | inferred |
| 389 | 0x7f95e0 | (ram, 0xe286e0, 4) = indirect((ram, 0xe286e0, 4), (const, 0x6c, 4)) | (ram, 0xe286e0, 4) | (ram, 0xe286e0, 4), (const, 0x6c, 4) | inferred |
| 390 | 0x7f95e0 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x6c, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x6c, 4) | inferred |
| 391 | 0x7f95e0 | (ram, 0xe28708, 4) = indirect((ram, 0xe28708, 4), (const, 0x6c, 4)) | (ram, 0xe28708, 4) | (ram, 0xe28708, 4), (const, 0x6c, 4) | inferred |
| 392 | 0x7f95e0 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x6c, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x6c, 4) | inferred |
| 393 | 0x7f95e0 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x6c, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x6c, 4) | inferred |
| 394 | 0x7f95e0 | (ram, 0xe28760, 8) = indirect((ram, 0xe28760, 8), (const, 0x6c, 4)) | (ram, 0xe28760, 8) | (ram, 0xe28760, 8), (const, 0x6c, 4) | inferred |
| 395 | 0x7f95e0 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x6c, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x6c, 4) | inferred |
| 396 | 0x7f95e0 | (ram, 0xe28788, 4) = indirect((ram, 0xe28788, 4), (const, 0x6c, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (const, 0x6c, 4) | inferred |
| 397 | 0x7f95e0 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x6c, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x6c, 4) | inferred |
| 398 | 0x7f95e0 | (ram, 0xe287b0, 4) = indirect((ram, 0xe287b0, 4), (const, 0x6c, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (const, 0x6c, 4) | inferred |
| 399 | 0x7f95e0 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x6c, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x6c, 4) | inferred |
| 400 | 0x7f95e0 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x6c, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x6c, 4) | inferred |
| 401 | 0x7f95e0 | (ram, 0xe28808, 8) = indirect((ram, 0xe28808, 8), (const, 0x6c, 4)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (const, 0x6c, 4) | inferred |
| 402 | 0x7f95e0 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x6c, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x6c, 4) | inferred |
| 403 | 0x7f95e0 | (ram, 0xe28830, 4) = indirect((ram, 0xe28830, 4), (const, 0x6c, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (const, 0x6c, 4) | inferred |
| 404 | 0x7f95e0 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x6c, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x6c, 4) | inferred |
| 405 | 0x7f95e0 | (ram, 0xe28858, 4) = indirect((ram, 0xe28858, 4), (const, 0x6c, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (const, 0x6c, 4) | inferred |
| 406 | 0x7f95e0 | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x6c, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x6c, 4) | inferred |
| 407 | 0x7f95e0 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x6c, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x6c, 4) | inferred |
| 408 | 0x7f95e0 | (ram, 0xe288b0, 8) = indirect((ram, 0xe288b0, 8), (const, 0x6c, 4)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (const, 0x6c, 4) | inferred |
| 409 | 0x7f95e0 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x6c, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x6c, 4) | inferred |
| 410 | 0x7f95e0 | (ram, 0xe288d8, 4) = indirect((ram, 0xe288d8, 4), (const, 0x6c, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (const, 0x6c, 4) | inferred |
| 411 | 0x7f95e0 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x6c, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x6c, 4) | inferred |
| 412 | 0x7f95e0 | (ram, 0xe28900, 4) = indirect((ram, 0xe28900, 4), (const, 0x6c, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (const, 0x6c, 4) | inferred |
| 413 | 0x7f95e0 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x6c, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x6c, 4) | inferred |
| 414 | 0x7f95e0 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x6c, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x6c, 4) | inferred |
| 415 | 0x7f95e0 | (ram, 0xe28958, 8) = indirect((ram, 0xe28958, 8), (const, 0x6c, 4)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (const, 0x6c, 4) | inferred |
| 416 | 0x7f95e0 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x6c, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x6c, 4) | inferred |
| 417 | 0x7f95e0 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x6c, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x6c, 4) | inferred |
| 418 | 0x7f95e0 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x6c, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x6c, 4) | inferred |
| 419 | 0x7f95e0 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x6c, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x6c, 4) | inferred |
| 420 | 0x7f95e0 | (ram, 0xe289e0, 8) = indirect((ram, 0xe289e0, 8), (const, 0x6c, 4)) | (ram, 0xe289e0, 8) | (ram, 0xe289e0, 8), (const, 0x6c, 4) | inferred |
| 421 | 0x7f95e0 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x6c, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x6c, 4) | inferred |
| 422 | 0x7f95e0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 423 | 0x7f95e8 | if ((register, 0x108, 1)) goto (ram, 0x7f95b4, 1) |  | (ram, 0x7f95b4, 1), (register, 0x108, 1) | inferred |
| 424 | 0x7f95e8 | (unique, 0x100006c6, 8) = copy((register, 0x4080, 8)) | (unique, 0x100006c6, 8) | (register, 0x4080, 8) | inferred |
| 425 | 0x7f95f8 | (ram, 0xe28638, 4) = copy((const, 0x0, 4)) | (ram, 0xe28638, 4) | (const, 0x0, 4) | inferred |
| 426 | 0x7f95fc | (ram, 0xe28660, 4) = copy((const, 0x4cbebc20, 4)) | (ram, 0xe28660, 4) | (const, 0x4cbebc20, 4) | inferred |
| 427 | 0x7f9600 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x320, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x320, 8) | inferred |
| 428 | 0x7f9600 | (ram, 0xe28638, 4) = indirect((ram, 0xe28638, 4), (const, 0x7c, 4)) | (ram, 0xe28638, 4) | (ram, 0xe28638, 4), (const, 0x7c, 4) | inferred |
| 429 | 0x7f9600 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x7c, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x7c, 4) | inferred |
| 430 | 0x7f9600 | (ram, 0xe28660, 4) = indirect((ram, 0xe28660, 4), (const, 0x7c, 4)) | (ram, 0xe28660, 4) | (ram, 0xe28660, 4), (const, 0x7c, 4) | inferred |
| 431 | 0x7f9600 | (ram, 0xe28668, 8) = indirect((ram, 0xe28668, 8), (const, 0x7c, 4)) | (ram, 0xe28668, 8) | (ram, 0xe28668, 8), (const, 0x7c, 4) | inferred |
| 432 | 0x7f9600 | (ram, 0xe28698, 8) = indirect((unique, 0x100006c6, 8), (const, 0x7c, 4)) | (ram, 0xe28698, 8) | (unique, 0x100006c6, 8), (const, 0x7c, 4) | inferred |
| 433 | 0x7f9600 | (ram, 0xe286b8, 8) = indirect((ram, 0xe286b8, 8), (const, 0x7c, 4)) | (ram, 0xe286b8, 8) | (ram, 0xe286b8, 8), (const, 0x7c, 4) | inferred |
| 434 | 0x7f9600 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x7c, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x7c, 4) | inferred |
| 435 | 0x7f9600 | (ram, 0xe286e0, 4) = indirect((ram, 0xe286e0, 4), (const, 0x7c, 4)) | (ram, 0xe286e0, 4) | (ram, 0xe286e0, 4), (const, 0x7c, 4) | inferred |
| 436 | 0x7f9600 | (ram, 0xe286f0, 8) = indirect((ram, 0xe286f0, 8), (const, 0x7c, 4)) | (ram, 0xe286f0, 8) | (ram, 0xe286f0, 8), (const, 0x7c, 4) | inferred |
| 437 | 0x7f9600 | (ram, 0xe28708, 4) = indirect((ram, 0xe28708, 4), (const, 0x7c, 4)) | (ram, 0xe28708, 4) | (ram, 0xe28708, 4), (const, 0x7c, 4) | inferred |
| 438 | 0x7f9600 | (ram, 0xe28710, 8) = indirect((ram, 0xe28710, 8), (const, 0x7c, 4)) | (ram, 0xe28710, 8) | (ram, 0xe28710, 8), (const, 0x7c, 4) | inferred |
| 439 | 0x7f9600 | (ram, 0xe28740, 8) = indirect((ram, 0xe28740, 8), (const, 0x7c, 4)) | (ram, 0xe28740, 8) | (ram, 0xe28740, 8), (const, 0x7c, 4) | inferred |
| 440 | 0x7f9600 | (ram, 0xe28760, 8) = indirect((ram, 0xe28760, 8), (const, 0x7c, 4)) | (ram, 0xe28760, 8) | (ram, 0xe28760, 8), (const, 0x7c, 4) | inferred |
| 441 | 0x7f9600 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x7c, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x7c, 4) | inferred |
| 442 | 0x7f9600 | (ram, 0xe28788, 4) = indirect((ram, 0xe28788, 4), (const, 0x7c, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (const, 0x7c, 4) | inferred |
| 443 | 0x7f9600 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x7c, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x7c, 4) | inferred |
| 444 | 0x7f9600 | (ram, 0xe287b0, 4) = indirect((ram, 0xe287b0, 4), (const, 0x7c, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (const, 0x7c, 4) | inferred |
| 445 | 0x7f9600 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x7c, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x7c, 4) | inferred |
| 446 | 0x7f9600 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x7c, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x7c, 4) | inferred |
| 447 | 0x7f9600 | (ram, 0xe28808, 8) = indirect((ram, 0xe28808, 8), (const, 0x7c, 4)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (const, 0x7c, 4) | inferred |
| 448 | 0x7f9600 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x7c, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x7c, 4) | inferred |
| 449 | 0x7f9600 | (ram, 0xe28830, 4) = indirect((ram, 0xe28830, 4), (const, 0x7c, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (const, 0x7c, 4) | inferred |
| 450 | 0x7f9600 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x7c, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x7c, 4) | inferred |
| 451 | 0x7f9600 | (ram, 0xe28858, 4) = indirect((ram, 0xe28858, 4), (const, 0x7c, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (const, 0x7c, 4) | inferred |
| 452 | 0x7f9600 | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x7c, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x7c, 4) | inferred |
| 453 | 0x7f9600 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x7c, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x7c, 4) | inferred |
| 454 | 0x7f9600 | (ram, 0xe288b0, 8) = indirect((ram, 0xe288b0, 8), (const, 0x7c, 4)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (const, 0x7c, 4) | inferred |
| 455 | 0x7f9600 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x7c, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x7c, 4) | inferred |
| 456 | 0x7f9600 | (ram, 0xe288d8, 4) = indirect((ram, 0xe288d8, 4), (const, 0x7c, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (const, 0x7c, 4) | inferred |
| 457 | 0x7f9600 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x7c, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x7c, 4) | inferred |
| 458 | 0x7f9600 | (ram, 0xe28900, 4) = indirect((ram, 0xe28900, 4), (const, 0x7c, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (const, 0x7c, 4) | inferred |
| 459 | 0x7f9600 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x7c, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x7c, 4) | inferred |
| 460 | 0x7f9600 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x7c, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x7c, 4) | inferred |
| 461 | 0x7f9600 | (ram, 0xe28958, 8) = indirect((ram, 0xe28958, 8), (const, 0x7c, 4)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (const, 0x7c, 4) | inferred |
| 462 | 0x7f9600 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x7c, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x7c, 4) | inferred |
| 463 | 0x7f9600 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x7c, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x7c, 4) | inferred |
| 464 | 0x7f9600 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x7c, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x7c, 4) | inferred |
| 465 | 0x7f9600 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x7c, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x7c, 4) | inferred |
| 466 | 0x7f9600 | (ram, 0xe289e0, 8) = indirect((ram, 0xe289e0, 8), (const, 0x7c, 4)) | (ram, 0xe289e0, 8) | (ram, 0xe289e0, 8), (const, 0x7c, 4) | inferred |
| 467 | 0x7f9600 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x7c, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x7c, 4) | inferred |
| 468 | 0x7f960c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x28, 8) | inferred |
| 469 | 0x7f9610 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 470 | 0x7f9610 | (ram, 0xe28638, 4) = indirect((ram, 0xe28638, 4), (const, 0x88, 4)) | (ram, 0xe28638, 4) | (ram, 0xe28638, 4), (const, 0x88, 4) | inferred |
| 471 | 0x7f9610 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x88, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x88, 4) | inferred |
| 472 | 0x7f9610 | (ram, 0xe28660, 4) = indirect((ram, 0xe28660, 4), (const, 0x88, 4)) | (ram, 0xe28660, 4) | (ram, 0xe28660, 4), (const, 0x88, 4) | inferred |
| 473 | 0x7f9610 | (ram, 0xe28668, 8) = indirect((ram, 0xe28668, 8), (const, 0x88, 4)) | (ram, 0xe28668, 8) | (ram, 0xe28668, 8), (const, 0x88, 4) | inferred |
| 474 | 0x7f9610 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x88, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x88, 4) | inferred |
| 475 | 0x7f9610 | (ram, 0xe286b8, 8) = indirect((ram, 0xe286b8, 8), (const, 0x88, 4)) | (ram, 0xe286b8, 8) | (ram, 0xe286b8, 8), (const, 0x88, 4) | inferred |
| 476 | 0x7f9610 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x88, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x88, 4) | inferred |
| 477 | 0x7f9610 | (ram, 0xe28788, 4) = indirect((ram, 0xe28788, 4), (const, 0x88, 4)) | (ram, 0xe28788, 4) | (ram, 0xe28788, 4), (const, 0x88, 4) | inferred |
| 478 | 0x7f9610 | (ram, 0xe28798, 8) = indirect((ram, 0xe28798, 8), (const, 0x88, 4)) | (ram, 0xe28798, 8) | (ram, 0xe28798, 8), (const, 0x88, 4) | inferred |
| 479 | 0x7f9610 | (ram, 0xe287b0, 4) = indirect((ram, 0xe287b0, 4), (const, 0x88, 4)) | (ram, 0xe287b0, 4) | (ram, 0xe287b0, 4), (const, 0x88, 4) | inferred |
| 480 | 0x7f9610 | (ram, 0xe287b8, 8) = indirect((ram, 0xe287b8, 8), (const, 0x88, 4)) | (ram, 0xe287b8, 8) | (ram, 0xe287b8, 8), (const, 0x88, 4) | inferred |
| 481 | 0x7f9610 | (ram, 0xe287e8, 8) = indirect((ram, 0xe287e8, 8), (const, 0x88, 4)) | (ram, 0xe287e8, 8) | (ram, 0xe287e8, 8), (const, 0x88, 4) | inferred |
| 482 | 0x7f9610 | (ram, 0xe28808, 8) = indirect((ram, 0xe28808, 8), (const, 0x88, 4)) | (ram, 0xe28808, 8) | (ram, 0xe28808, 8), (const, 0x88, 4) | inferred |
| 483 | 0x7f9610 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x88, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x88, 4) | inferred |
| 484 | 0x7f9610 | (ram, 0xe28830, 4) = indirect((ram, 0xe28830, 4), (const, 0x88, 4)) | (ram, 0xe28830, 4) | (ram, 0xe28830, 4), (const, 0x88, 4) | inferred |
| 485 | 0x7f9610 | (ram, 0xe28840, 8) = indirect((ram, 0xe28840, 8), (const, 0x88, 4)) | (ram, 0xe28840, 8) | (ram, 0xe28840, 8), (const, 0x88, 4) | inferred |
| 486 | 0x7f9610 | (ram, 0xe28858, 4) = indirect((ram, 0xe28858, 4), (const, 0x88, 4)) | (ram, 0xe28858, 4) | (ram, 0xe28858, 4), (const, 0x88, 4) | inferred |
| 487 | 0x7f9610 | (ram, 0xe28860, 8) = indirect((ram, 0xe28860, 8), (const, 0x88, 4)) | (ram, 0xe28860, 8) | (ram, 0xe28860, 8), (const, 0x88, 4) | inferred |
| 488 | 0x7f9610 | (ram, 0xe28890, 8) = indirect((ram, 0xe28890, 8), (const, 0x88, 4)) | (ram, 0xe28890, 8) | (ram, 0xe28890, 8), (const, 0x88, 4) | inferred |
| 489 | 0x7f9610 | (ram, 0xe288b0, 8) = indirect((ram, 0xe288b0, 8), (const, 0x88, 4)) | (ram, 0xe288b0, 8) | (ram, 0xe288b0, 8), (const, 0x88, 4) | inferred |
| 490 | 0x7f9610 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x88, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x88, 4) | inferred |
| 491 | 0x7f9610 | (ram, 0xe288d8, 4) = indirect((ram, 0xe288d8, 4), (const, 0x88, 4)) | (ram, 0xe288d8, 4) | (ram, 0xe288d8, 4), (const, 0x88, 4) | inferred |
| 492 | 0x7f9610 | (ram, 0xe288e8, 8) = indirect((ram, 0xe288e8, 8), (const, 0x88, 4)) | (ram, 0xe288e8, 8) | (ram, 0xe288e8, 8), (const, 0x88, 4) | inferred |
| 493 | 0x7f9610 | (ram, 0xe28900, 4) = indirect((ram, 0xe28900, 4), (const, 0x88, 4)) | (ram, 0xe28900, 4) | (ram, 0xe28900, 4), (const, 0x88, 4) | inferred |
| 494 | 0x7f9610 | (ram, 0xe28908, 8) = indirect((ram, 0xe28908, 8), (const, 0x88, 4)) | (ram, 0xe28908, 8) | (ram, 0xe28908, 8), (const, 0x88, 4) | inferred |
| 495 | 0x7f9610 | (ram, 0xe28938, 8) = indirect((ram, 0xe28938, 8), (const, 0x88, 4)) | (ram, 0xe28938, 8) | (ram, 0xe28938, 8), (const, 0x88, 4) | inferred |
| 496 | 0x7f9610 | (ram, 0xe28958, 8) = indirect((ram, 0xe28958, 8), (const, 0x88, 4)) | (ram, 0xe28958, 8) | (ram, 0xe28958, 8), (const, 0x88, 4) | inferred |
| 497 | 0x7f9610 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x88, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x88, 4) | inferred |
| 498 | 0x7f9610 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x88, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x88, 4) | inferred |
| 499 | 0x7f9610 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x88, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x88, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f954c\n0x7f95b0"]
    BB1["Block 1\n0x7f95b4\n0x7f95e8"]
    BB2["Block 2\n0x7f95ec\n0x7f9658"]
    BB3["Block 3\n0x7f965c\n0x7f9690"]
    BB4["Block 4\n0x7f9694\n0x7f970c"]
    BB5["Block 5\n0x7f9710\n0x7f9748"]
    BB6["Block 6\n0x7f974c\n0x7f97b8"]
    BB7["Block 7\n0x7f97bc\n0x7f97f0"]
    BB8["Block 8\n0x7f97f4\n0x7f9860"]
    BB9["Block 9\n0x7f9864\n0x7f9898"]
    BB10["Block 10\n0x7f989c\n0x7f9908"]
    BB11["Block 11\n0x7f990c\n0x7f9940"]
    BB12["Block 12\n0x7f9944\n0x7f9948"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f954c | 0x7f95b0 | 0 | 1 |
| 1 | 0x7f95b4 | 0x7f95e8 | 2 | 2 |
| 2 | 0x7f95ec | 0x7f9658 | 1 | 1 |
| 3 | 0x7f965c | 0x7f9690 | 2 | 2 |
| 4 | 0x7f9694 | 0x7f970c | 1 | 1 |
| 5 | 0x7f9710 | 0x7f9748 | 2 | 2 |
| 6 | 0x7f974c | 0x7f97b8 | 1 | 1 |
| 7 | 0x7f97bc | 0x7f97f0 | 2 | 2 |
| 8 | 0x7f97f4 | 0x7f9860 | 1 | 1 |
| 9 | 0x7f9864 | 0x7f9898 | 2 | 2 |
| 10 | 0x7f989c | 0x7f9908 | 1 | 1 |
| 11 | 0x7f990c | 0x7f9940 | 2 | 2 |
| 12 | 0x7f9944 | 0x7f9948 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f954c\n0x7f95b3"]
    BB1["Block 1\n0x7f95b4\n0x7f95eb"]
    BB2["Block 2\n0x7f95ec\n0x7f965b"]
    BB3["Block 3\n0x7f965c\n0x7f9693"]
    BB4["Block 4\n0x7f9694\n0x7f970f"]
    BB5["Block 5\n0x7f9710\n0x7f974b"]
    BB6["Block 6\n0x7f974c\n0x7f97bb"]
    BB7["Block 7\n0x7f97bc\n0x7f97f3"]
    BB8["Block 8\n0x7f97f4\n0x7f9863"]
    BB9["Block 9\n0x7f9864\n0x7f989b"]
    BB10["Block 10\n0x7f989c\n0x7f990b"]
    BB11["Block 11\n0x7f990c\n0x7f9943"]
    BB12["Block 12\n0x7f9944\n0x7f994b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f954c | 0x7f95b3 | 26 |
| 1 | 0x7f95b4 | 0x7f95eb | 14 |
| 2 | 0x7f95ec | 0x7f965b | 28 |
| 3 | 0x7f965c | 0x7f9693 | 14 |
| 4 | 0x7f9694 | 0x7f970f | 31 |
| 5 | 0x7f9710 | 0x7f974b | 15 |
| 6 | 0x7f974c | 0x7f97bb | 28 |
| 7 | 0x7f97bc | 0x7f97f3 | 14 |
| 8 | 0x7f97f4 | 0x7f9863 | 28 |
| 9 | 0x7f9864 | 0x7f989b | 14 |
| 10 | 0x7f989c | 0x7f990b | 28 |
| 11 | 0x7f990c | 0x7f9943 | 14 |
| 12 | 0x7f9944 | 0x7f994b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CVisibilityPlugins` | `0x32aeb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7f9558` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7f9600` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7f96a8` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7f9760` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7f9808` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7f98b0` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946808` | — | — | DATA | No | Yes |
| `0x32aebc` | CVisibilityPlugins::Initialise | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887720` | — | — | INDIRECTION | No | Yes |
| `0x90f0b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CVisibilityPlugins::Initialise | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

