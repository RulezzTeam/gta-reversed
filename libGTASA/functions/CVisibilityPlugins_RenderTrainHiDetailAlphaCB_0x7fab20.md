# Function: `RenderTrainHiDetailAlphaCB`

> **Qualified Name:** `CVisibilityPlugins::RenderTrainHiDetailAlphaCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fab20` |
| **Signature** | `RpAtomic * RenderTrainHiDetailAlphaCB(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x7fab20` .. `0x7fad33` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1185
DWARF DIE: 12ee69a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fab20
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderTrainHiDetailAlphaCB(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: GetDotProductWithCameraVector @ 0x7fa2a8 | CVisibilityPlugins
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: ushort | ushort
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwFrame * | RwFrame
 * TYPE: float | float
 */

/* VisibilityPlugins.cpp:1185
   DWARF DIE: 12ee69a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderTrainHiDetailAlphaCB(RpAtomic *pAtomic)

{
  CLink<CVisibilityPlugins::AlphaObjectInfo> **ppCVar1;
  ushort uVar2;
  ushort uVar3;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar4;
  RwMatrix *pMatrix;
  RwMatrix *pCarMatrix;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar5;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar6;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar7;
  RwFrame *frame;
  float fVar8;
  
  if (ms_bigVehicleLod0Dist <= gVehicleDistanceFromCamera) {
    return pAtomic;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwFrame * pCarFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: int32 atomicId@[???]
                       Unresolved local var: float dotProduct@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Begin: inline void RenderVehicleCB_ControlRenderMultiPassLOD(RpAtomic *
                       pAtomic, float vehicleDistanceFromCamera) */
                    /* Begin: inline void ClearAtomicFlag(RpAtomic * pAtomic, uint16 flag) */
  uVar2 = *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset);
  uVar3 = uVar2 & 0xdfff;
  if (ms_vehicleLod0RenderMultiPassDist <= gVehicleDistanceFromCamera) {
    uVar3 = uVar2 | 0x2000;
  }
  *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) = uVar3;
  frame = (pAtomic->clump->object).parent;
  pMatrix = RwFrameGetLTM((pAtomic->object).object.parent);
                    /* Begin: inline int32 GetAtomicId(RpAtomic * pAtomic) */
  uVar3 = *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset);
  pCarMatrix = RwFrameGetLTM(frame);
  fVar8 = GetDotProductWithCameraVector(pMatrix,pCarMatrix,(uint)uVar3);
  pCVar4 = m_alphaList.m_firstFreeLink.m_pNext;
  if ((((ms_cullCompsDist < gVehicleDistanceFromCamera) && (0.0 < fVar8)) &&
      ((uVar3 >> 10 & 1) == 0)) && (gAngleWithHorizontal < 0.2)) {
    if ((uVar3 >> 7 & 1) != 0) {
      return pAtomic;
    }
    if (gVehicleDistanceFromCamera * 0.1 < fVar8 * fVar8) {
      return pAtomic;
    }
  }
  if ((uVar3 >> 6 & 1) == 0) {
                    /* Begin: inline bool InsertAtomicIntoSortedList(RpAtomic * pAtomic, float dist)
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       InsertSorted(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * this,
                       AlphaObjectInfo * item)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pNewLink@[???] */
    pCVar5 = &m_alphaList.m_lastLink;
    pCVar6 = m_alphaList.m_firstLink.m_pNext;
    if (m_alphaList.m_firstLink.m_pNext != &m_alphaList.m_lastLink) {
      do {
        pCVar5 = pCVar6;
        if (fVar8 + gVehicleDistanceFromCamera <= (pCVar5->item).dist) break;
        ppCVar1 = &pCVar5->m_pNext;
        pCVar5 = &m_alphaList.m_lastLink;
        pCVar6 = *ppCVar1;
      } while (*ppCVar1 != &m_alphaList.m_lastLink);
    }
    if (m_alphaList.m_firstFreeLink.m_pNext == &m_alphaList.m_lastFreeLink) goto LAB_007fad14;
                    /* Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
    pCVar6 = (m_alphaList.m_firstFreeLink.m_pNext)->m_pPrev;
    pCVar7 = (m_alphaList.m_firstFreeLink.m_pNext)->m_pNext;
    ((m_alphaList.m_firstFreeLink.m_pNext)->item).dist = fVar8 + gVehicleDistanceFromCamera;
  }
  else {
                    /* Begin: inline bool InsertAtomicIntoSortedList(RpAtomic * pAtomic, float dist)
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       InsertSorted(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * this,
                       AlphaObjectInfo * item)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pNewLink@[???] */
    pCVar5 = &m_alphaList.m_lastLink;
    pCVar6 = m_alphaList.m_firstLink.m_pNext;
    if (m_alphaList.m_firstLink.m_pNext != &m_alphaList.m_lastLink) {
      do {
        pCVar5 = pCVar6;
        if (gVehicleDistanceFromCamera <= (pCVar5->item).dist) break;
        ppCVar1 = &pCVar5->m_pNext;
        pCVar5 = &m_alphaList.m_lastLink;
        pCVar6 = *ppCVar1;
      } while (*ppCVar1 != &m_alphaList.m_lastLink);
    }
    if (m_alphaList.m_firstFreeLink.m_pNext == &m_alphaList.m_lastFreeLink) goto LAB_007fad14;
    pCVar6 = (m_alphaList.m_firstFreeLink.m_pNext)->m_pPrev;
    pCVar7 = (m_alphaList.m_firstFreeLink.m_pNext)->m_pNext;
    ((m_alphaList.m_firstFreeLink.m_pNext)->item).dist = gVehicleDistanceFromCamera;
  }
  (pCVar4->item).pObj = pAtomic;
  (pCVar4->item).RenderFn = RenderAtomic;
  pCVar7->m_pPrev = pCVar6;
  pCVar4->m_pPrev->m_pNext = pCVar4->m_pNext;
  pCVar5 = pCVar5->m_pPrev;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
  pCVar4->m_pNext = pCVar5->m_pNext;
  pCVar5->m_pNext->m_pPrev = pCVar4;
  pCVar4->m_pPrev = pCVar5;
  pCVar5->m_pNext = pCVar4;
  if (pCVar4 != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0) {
    return pAtomic;
  }
LAB_007fad14:
  AtomicDefaultRenderCallBack(pAtomic);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fab50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xe2897c, 4), (ram, 0xe289f8, 4)` | Floating-point less-than-or-equal |
| 1 | `0x7fab54` | **CBRANCH** | `` | `(ram, 0x7fad1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fab68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7fab68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7fab78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 5 | `0x7fab78` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fab78` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fab78` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x100002cf, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fab78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000034f, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7fab78` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x7fab80` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2000, 2)` | Bitwise OR |
| 11 | `0x7fab84` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xdfff, 2)` | Bitwise AND |
| 12 | `0x7fab88` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xe28970, 4), (ram, 0xe289f8, 4)` | Floating-point less-than-or-equal |
| 13 | `0x7fab88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7fab88` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100003d1, 2), (unique, 0x100003d3, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7fab88` | **COPY** | `(unique, 0x100003d1, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 16 | `0x7fab88` | **COPY** | `(unique, 0x100003d3, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 17 | `0x7fab8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 18 | `0x7fab8c` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7fab8c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fab8c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7fab8c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7fab8c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fab8c` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7fab8c` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7fab8c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7fab8c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fab8c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fab8c` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x100002df, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fab8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000367, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7fab8c` | **CAST** | `(unique, 0x100003dd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 31 | `0x7fab90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7fab90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fab94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7fab94` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7fab94` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fab94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7fab98` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7fab98` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7fab98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7fab9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x7fab9c` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7fab9c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7fab9c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7fab9c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7fab9c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7fab9c` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7fab9c` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7fab9c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7faba0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x7fabb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8)` | Load value from memory address |
| 51 | `0x7fabb0` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7fabb0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7fabb0` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x10000307, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7fabb0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000387, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7fabb0` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 56 | `0x7fabb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 57 | `0x7fabb4` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7fabb4` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7fabb4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7fabb4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7fabb4` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7fabb4` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7fabb4` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7fabb4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7fabc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 66 | `0x7fabc4` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 67 | `0x7fabc4` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7fabc4` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7fabc4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7fabc4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7fabc4` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7fabc4` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7fabc4` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7fabc4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7fabc4` | **COPY** | `(unique, 0x10000399, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 76 | `0x7fabdc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0xe28988, 4), (ram, 0xe289f8, 4)` | Floating-point less-than |
| 77 | `0x7fabdc` | **CBRANCH** | `` | `(ram, 0x7fac20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7fabe4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 79 | `0x7fabe4` | **CBRANCH** | `` | `(ram, 0x7fac20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7fabe8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000082, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 81 | `0x7fabe8` | **CBRANCH** | `` | `(ram, 0x7fac20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7fabe8` | **INT_RIGHT** | `(unique, 0x10000080, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x7fabe8` | **INT_AND** | `(unique, 0x10000082, 2)` | `(unique, 0x10000080, 2), (const, 0x1, 2)` | Bitwise AND |
| 84 | `0x7fabfc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 85 | `0x7fac00` | **CBRANCH** | `` | `(ram, 0x7fac20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7fac04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000042, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 87 | `0x7fac04` | **CBRANCH** | `` | `(ram, 0x7fad1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7fac04` | **INT_RIGHT** | `(unique, 0x10000040, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x7fac04` | **INT_AND** | `(unique, 0x10000042, 2)` | `(unique, 0x10000040, 2), (const, 0x1, 2)` | Bitwise AND |
| 90 | `0x7fac10` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x7fac14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xe289f8, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 92 | `0x7fac1c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 93 | `0x7fac1c` | **CBRANCH** | `` | `(ram, 0x7fad1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7fac20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000086, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 95 | `0x7fac20` | **CBRANCH** | `` | `(ram, 0x7fac88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7fac20` | **INT_RIGHT** | `(unique, 0x10000084, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x7fac20` | **INT_AND** | `(unique, 0x10000086, 2)` | `(unique, 0x10000084, 2), (const, 0x1, 2)` | Bitwise AND |
| 98 | `0x7fac2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xe289f8, 4)` | Floating-point addition |
| 99 | `0x7fac34` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7fac34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000af, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7fac38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28648, 8), (unique, 0x100000bf, 8)` | Integer inequality comparison (!=) |
| 102 | `0x7fac38` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7fac38` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7fac3c` | **CBRANCH** | `` | `(ram, 0x7fac64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7fac3c` | **COPY** | `(unique, 0x100003c1, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 106 | `0x7fac44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x7fac44` | **MULTIEQUAL** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003b9, 8), (unique, 0x100003c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7fac44` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7fac44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7fac44` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100003c9, 8)` | Direct copy/assignment of a value |
| 111 | `0x7fac48` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 112 | `0x7fac4c` | **CBRANCH** | `` | `(ram, 0x7fac64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7fac50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x7fac50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7fac54` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7fac54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7fac58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000d7, 8)` | Integer inequality comparison (!=) |
| 118 | `0x7fac58` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7fac58` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7fac5c` | **CBRANCH** | `` | `(ram, 0x7fac44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7fac5c` | **COPY** | `(unique, 0x100003b9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 122 | `0x7fac64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7fac6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28698, 8), (unique, 0x10000117, 8)` | Integer equality comparison (==) |
| 124 | `0x7fac6c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7fac6c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7fac70` | **CBRANCH** | `` | `(ram, 0x7fad14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7fac7c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 128 | `0x7fac7c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 129 | `0x7fac7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28698, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7fac7c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe28698, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7fac80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 132 | `0x7fac80` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7fac80` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7fac80` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7fac80` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7fac80` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7fac80` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7fac80` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7fac80` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7fac80` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(ram, 0xe28698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7fac80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7fac84` | **BRANCH** | `` | `(ram, 0x7face4, 1)` | Unconditional jump to target address |
| 143 | `0x7fac94` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7fac94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000df, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7fac98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28648, 8), (unique, 0x100000ef, 8)` | Integer inequality comparison (!=) |
| 146 | `0x7fac98` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7fac98` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7fac9c` | **CBRANCH** | `` | `(ram, 0x7facc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7fac9c` | **COPY** | `(unique, 0x100003a9, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 150 | `0x7faca4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x7faca4` | **MULTIEQUAL** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a1, 8), (unique, 0x100003a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7faca4` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7faca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7faca4` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100003b1, 8)` | Direct copy/assignment of a value |
| 155 | `0x7faca8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xe289f8, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 156 | `0x7facac` | **CBRANCH** | `` | `(ram, 0x7facc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7facb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x7facb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7facb4` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7facb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7facb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000107, 8)` | Integer inequality comparison (!=) |
| 162 | `0x7facb8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7facb8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7facbc` | **CBRANCH** | `` | `(ram, 0x7faca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x7facbc` | **COPY** | `(unique, 0x100003a1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 166 | `0x7facc4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7faccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28698, 8), (unique, 0x10000127, 8)` | Integer equality comparison (==) |
| 168 | `0x7faccc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7faccc` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7facd0` | **CBRANCH** | `` | `(ram, 0x7fad14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7facdc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 172 | `0x7facdc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 173 | `0x7facdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28698, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7facdc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe28698, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7face0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xe289f8, 4)` | Store value to memory address |
| 176 | `0x7face0` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7face0` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7face0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7face0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7face0` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7face0` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7face0` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7face0` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7face0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(ram, 0xe28698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7face0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7face4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000337, 8), (register, 0x4000, 8)` | Store value to memory address |
| 187 | `0x7face4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a7, 8)` | Store value to memory address |
| 188 | `0x7face4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7face4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7face4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7face4` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7face4` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7face4` | **MULTIEQUAL** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (ram, 0xe28a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7face4` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7face4` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7face4` | **MULTIEQUAL** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (ram, 0x98f624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7face4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7face4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7face4` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7face4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7face4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7face4` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7face4` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7face4` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7face4` | **MULTIEQUAL** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (ram, 0xe28970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7face4` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7face4` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7face4` | **MULTIEQUAL** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (ram, 0xe2897c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7face4` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7face4` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7face4` | **MULTIEQUAL** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (ram, 0xe28988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7face4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7face4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7face4` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7face4` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0x7fbb48, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7face4` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7face4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7face4` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7face4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7face8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 221 | `0x7face8` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7face8` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7face8` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7face8` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7face8` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7face8` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7face8` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7face8` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7face8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7facec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 231 | `0x7facec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 232 | `0x7facec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000399, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7facec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000399, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7facf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 235 | `0x7facf0` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7facf0` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7facf0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7facf0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7facf0` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7facf0` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7facf0` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7facf0` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7facf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7facf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x7facf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7facf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x7facf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7facfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 249 | `0x7facfc` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7facfc` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7facfc` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7facfc` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7facfc` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7facfc` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7facfc` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7facfc` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7facfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000399, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7fad00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x7fad00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7fad04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000399, 8)` | Store value to memory address |
| 261 | `0x7fad04` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7fad04` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7fad04` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7fad04` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7fad04` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7fad04` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7fad04` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7fad04` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7fad04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7fad08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 271 | `0x7fad08` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7fad08` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7fad08` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7fad08` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7fad08` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7fad08` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7fad08` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7fad08` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7fad08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000399, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7fad0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000399, 8)` | Store value to memory address |
| 281 | `0x7fad0c` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7fad0c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7fad0c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7fad0c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7fad0c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7fad0c` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7fad0c` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7fad0c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7fad0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7fad10` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x7fad10` | **CBRANCH** | `` | `(ram, 0x7fad1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 292 | `0x7fad14` | **MULTIEQUAL** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7fad14` | **MULTIEQUAL** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7fad14` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7fad14` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7fad14` | **MULTIEQUAL** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7fad14` | **MULTIEQUAL** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (ram, 0xe2897c, 4), (ram, 0xe2897c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7fad14` | **MULTIEQUAL** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (ram, 0xe28988, 4), (ram, 0xe28988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7fad14` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7fad18` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 301 | `0x7fad18` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7fad18` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7fad18` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7fad18` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7fad18` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7fad18` | **INDIRECT** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7fad18` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7fad18` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7fad1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 310 | `0x7fad1c` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 311 | `0x7fad1c` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 312 | `0x7fad1c` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 313 | `0x7fad1c` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 314 | `0x7fad1c` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 315 | `0x7fad1c` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 316 | `0x7fad1c` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 317 | `0x7fad1c` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 318 | `0x7fad1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 319 | `0x7fad1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 320 | `0x7fad1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 321 | `0x7fad1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 322 | `0x7fad30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 323 | `0x7fad30` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 324 | `0x7fad30` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 325 | `0x7fad30` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 326 | `0x7fad30` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 327 | `0x7fad30` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 328 | `0x7fad30` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 329 | `0x7fad30` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 330 | `0x7fad30` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 331 | `0x7fad30` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 332 | `0x7fad30` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 333 | `0x7fad30` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 334 | `0x7fad30` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 335 | `0x7fad30` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 336 | `0x7fad30` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 337 | `0x7fad30` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 338 | `0x7fad30` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 339 | `0x7fad30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 340 | `0x7fad30` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 341 | `0x7fad30` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 342 | `0x7fad30` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 343 | `0x7fad30` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 344 | `0x7fad30` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 345 | `0x7fad30` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 346 | `0x7fad30` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 347 | `0x7fad30` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 348 | `0x7fad30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 349 | `0x7fad30` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 350 | `0x7fad30` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 351 | `0x7fad30` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 352 | `0x7fad30` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 353 | `0x7fad30` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 354 | `0x7fad30` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 355 | `0x7fad30` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 356 | `0x7fad30` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 357 | `0x7fad30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 358 | `0x7fad30` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 359 | `0x7fad30` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 360 | `0x7fad30` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 361 | `0x7fad30` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 362 | `0x7fad30` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 363 | `0x7fad30` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 364 | `0x7fad30` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 365 | `0x7fad30` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 366 | `0x7fad30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (unique, 0x10000399, 8) | ? | — | 390 | 1480 | 1090 |
| pMatrix | (register, 0x4000, 8) | ? | — | 120 | 142 | 22 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 85 | 1026 | 941 |
| pAtomic | (register, 0x4000, 8) | ? | — | 368 | 1468 | 1100 |
| uVar3 | (unique, 0x3b200, 2) | ? | — | 112 | 1019 | 907 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 134 | 1090 | 956 |
| uVar3 | (unique, 0x100003d1, 2) | ? | — | 1019 | 1487 | 468 |
| uVar3 | (unique, 0x100003d3, 2) | ? | — | 1019 | 1488 | 469 |
| pCVar6 | (unique, 0x48400, 8) | ? | — | 357 | 841 | 484 |
| pCVar6 | (unique, 0x48400, 8) | ? | — | 511 | 841 | 330 |
| pCVar6 | (unique, 0x100003a1, 8) | ? | — | 808 | 1481 | 673 |
| pCVar6 | (unique, 0x100003a9, 8) | ? | — | 808 | 1482 | 674 |
| pCVar6 | (unique, 0x100003b1, 8) | ? | — | 808 | 1483 | 675 |
| pCVar6 | (unique, 0x100003b9, 8) | ? | — | 809 | 1484 | 675 |
| pCVar6 | (unique, 0x100003c1, 8) | ? | — | 809 | 1485 | 676 |
| pCVar6 | (unique, 0x100003c9, 8) | ? | — | 809 | 1486 | 677 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 372 | 841 | 469 |
| pCVar7 | (unique, 0x48700, 8) | ? | — | 359 | 848 | 489 |
| pCVar7 | (unique, 0x48700, 8) | ? | — | 513 | 848 | 335 |
| pCVar7 | (register, 0x4060, 8) | ? | — | 848 | 1370 | 522 |
| pCarMatrix | (register, 0x4000, 8) | ? | — | 137 | 142 | 5 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 805 | 1343 | 538 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 805 | 1348 | 543 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 804 | 1355 | 551 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 804 | 1360 | 556 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 811 | 1374 | 563 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 805 | 811 | 6 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 805 | 1486 | 681 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 804 | 811 | 7 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 804 | 1483 | 679 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 382 | 1380 | 998 |
| frame | (register, 0x40a8, 8) | ? | — | 118 | 137 | 19 |
| fVar8 | (register, 0x5000, 4) | ? | — | 142 | 268 | 126 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 468 | 1359 | 891 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 314 | 1347 | 1033 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMatrix | RwMatrix * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pCarMatrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 2) | 0x7fab88 | STORE@0x7fab8c |
| pCVar6 | (unique, 0x100003b1, 8) | 0x7faca4 | COPY@0x7faca4 |
| pCVar6 | (unique, 0x100003c9, 8) | 0x7fac44 | COPY@0x7fac44 |
| pCVar6 | (register, 0x4058, 8) | 0x7face4 | STORE@0x7face8 |
| pCVar7 | (register, 0x4060, 8) | 0x7face4 | PTRSUB@0x7face8 |
| pCVar5 | (register, 0x4040, 8) | 0x7face4 | PTRSUB@0x7facf4 |
| pCVar5 | (register, 0x4040, 8) | 0x7fac64 | MULTIEQUAL@0x7face4 |
| pCVar5 | (register, 0x4040, 8) | 0x7facc4 | MULTIEQUAL@0x7face4 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 102

## Decompiler AST

Nodes: 761 | Edges: 760

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fab20 | — |
| block_1 | BlockNode | B1 | 0x7fad1c | — |
| block_2 | BlockNode | B2 | 0x7fab58 | — |
| block_3 | BlockNode | B3 | 0x7fab88 | — |
| block_4 | BlockNode | B4 | 0x7fab88 | — |
| block_5 | BlockNode | B5 | 0x7fabe0 | — |
| block_6 | BlockNode | B6 | 0x7fabe8 | — |
| block_7 | BlockNode | B7 | 0x7fabec | — |
| block_8 | BlockNode | B8 | 0x7fac04 | — |
| block_9 | BlockNode | B9 | 0x7fad1c | — |
| block_10 | BlockNode | B10 | 0x7fac08 | — |
| block_11 | BlockNode | B11 | 0x7fad1c | — |
| block_12 | BlockNode | B12 | 0x7fac20 | — |
| block_13 | BlockNode | B13 | 0x7fac88 | — |
| block_14 | BlockNode | B14 | 0x7faca4 | — |
| block_15 | BlockNode | B15 | 0x7facb0 | — |
| block_16 | BlockNode | B16 | 0x7facc4 | — |
| block_17 | BlockNode | B17 | 0x7facd4 | — |
| block_18 | BlockNode | B18 | 0x7fac24 | — |
| block_19 | BlockNode | B19 | 0x7fac44 | — |
| block_20 | BlockNode | B20 | 0x7fac50 | — |
| block_21 | BlockNode | B21 | 0x7fac64 | — |
| block_22 | BlockNode | B22 | 0x7fac74 | — |
| block_23 | BlockNode | B23 | 0x7face4 | — |
| block_24 | BlockNode | B24 | 0x7fad1c | — |
| block_25 | BlockNode | B25 | 0x7fad14 | — |
| stmt_0 | StmtNode | assignment | 0x7fab50 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xe2897c, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7fab54 | 1 |
| expr_3 | ExprNode | None (ram, 0x7fad1c, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fab68 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fab68 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7fab78 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100003d5, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fab78 | 5 |
| expr_11 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fab78 | 6 |
| expr_13 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fab78 | 7 |
| expr_15 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x100002cf, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fab78 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000034f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7fab78 | 9 |
| expr_19 | ExprNode | (unique, 0x100003d5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fab80 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fab84 | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xdfff, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fab88 | 12 |
| expr_25 | ExprNode | (unique, 0x4100, 1) (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7fab88 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fab88 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100003d1, 2), (unique, 0x100003d3, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fab88 | 15 |
| expr_31 | ExprNode | (unique, 0x100003d1, 2) (unique, 0x24900, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fab88 | 16 |
| expr_33 | ExprNode | (unique, 0x100003d3, 2) (unique, 0x59b00, 2) | — | — |
| stmt_34 | StmtNode | store | 0x7fab8c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x3b200, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fab8c | 18 |
| expr_37 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x70, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fab8c | 19 |
| expr_39 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x70, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fab8c | 20 |
| expr_41 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x70, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fab8c | 21 |
| expr_43 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x70, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fab8c | 22 |
| expr_45 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x70, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fab8c | 23 |
| expr_47 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x70, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fab8c | 24 |
| expr_49 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x70, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fab8c | 25 |
| expr_51 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x70, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fab8c | 26 |
| expr_53 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fab8c | 27 |
| expr_55 | ExprNode | (unique, 0x100002df, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fab8c | 28 |
| expr_57 | ExprNode | (unique, 0x10000367, 8) (unique, 0x100002df, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fab8c | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000367, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x7fab8c | 30 |
| expr_61 | ExprNode | (unique, 0x100003dd, 8) (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7fab90 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fab90 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7fab94 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fab94 | 34 |
| expr_69 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fab94 | 35 |
| expr_71 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fab94 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ef, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7fab98 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fab98 | 38 |
| expr_77 | ExprNode | (unique, 0x10000177, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fab98 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x7fab9c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fab9c | 41 |
| expr_83 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x78, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fab9c | 42 |
| expr_85 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x78, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fab9c | 43 |
| expr_87 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x78, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fab9c | 44 |
| expr_89 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fab9c | 45 |
| expr_91 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fab9c | 46 |
| expr_93 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x78, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fab9c | 47 |
| expr_95 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fab9c | 48 |
| expr_97 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x78, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7faba0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_100 | StmtNode | load | 0x7fabb0 | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100003e5, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fabb0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fabb0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000307, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fabb0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000387, 8) (unique, 0x10000307, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fabb0 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000387, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x7fabb0 | 55 |
| expr_111 | ExprNode | (unique, 0x100003e5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | call | 0x7fabb4 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x40a8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fabb4 | 57 |
| expr_115 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x89, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fabb4 | 58 |
| expr_117 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x89, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fabb4 | 59 |
| expr_119 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x89, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fabb4 | 60 |
| expr_121 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x89, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fabb4 | 61 |
| expr_123 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x89, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fabb4 | 62 |
| expr_125 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fabb4 | 63 |
| expr_127 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x89, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fabb4 | 64 |
| expr_129 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x89, 4) | — | — |
| stmt_130 | StmtNode | call | 0x7fabc4 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x7fabc4 | 66 |
| expr_133 | ExprNode | (register, 0x4010, 4) (unique, 0x4a500, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fabc4 | 67 |
| expr_135 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x8e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fabc4 | 68 |
| expr_137 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x8e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fabc4 | 69 |
| expr_139 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x8e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fabc4 | 70 |
| expr_141 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x8e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fabc4 | 71 |
| expr_143 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x8e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fabc4 | 72 |
| expr_145 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x8e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fabc4 | 73 |
| expr_147 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x8e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fabc4 | 74 |
| expr_149 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x8e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fabc4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000399, 8) (ram, 0xe28698, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fabdc | 76 |
| expr_153 | ExprNode | (unique, 0x2b00, 1) (ram, 0xe28988, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7fabdc | 77 |
| expr_155 | ExprNode | None (ram, 0x7fac20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fabe4 | 78 |
| expr_157 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7fabe4 | 79 |
| expr_159 | ExprNode | None (ram, 0x7fac20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fabe8 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000082, 2), (const, 0x0, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x7fabe8 | 81 |
| expr_163 | ExprNode | None (ram, 0x7fac20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fabe8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000080, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fabe8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000082, 2) (unique, 0x10000080, 2), (const, 0x1, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fabfc | 84 |
| expr_169 | ExprNode | (register, 0x100, 1) (ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x7fac00 | 85 |
| expr_171 | ExprNode | None (ram, 0x7fac20, 1), (register, 0x100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fac04 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000042, 2), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x7fac04 | 87 |
| expr_175 | ExprNode | None (ram, 0x7fad1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fac04 | 88 |
| expr_177 | ExprNode | (unique, 0x10000040, 2) (unique, 0x4a500, 2), (const, 0x7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fac04 | 89 |
| expr_179 | ExprNode | (unique, 0x10000042, 2) (unique, 0x10000040, 2), (const, 0x1, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fac10 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fac14 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (ram, 0xe289f8, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fac1c | 92 |
| expr_185 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x7fac1c | 93 |
| expr_187 | ExprNode | None (ram, 0x7fad1c, 1), (unique, 0x2800, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fac20 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000086, 2), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x7fac20 | 95 |
| expr_191 | ExprNode | None (ram, 0x7fac88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fac20 | 96 |
| expr_193 | ExprNode | (unique, 0x10000084, 2) (unique, 0x4a500, 2), (const, 0x6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fac20 | 97 |
| expr_195 | ExprNode | (unique, 0x10000086, 2) (unique, 0x10000084, 2), (const, 0x1, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fac2c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fac34 | 99 |
| expr_199 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fac34 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000af, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fac38 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (ram, 0xe28648, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7fac38 | 102 |
| expr_205 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fac38 | 103 |
| expr_207 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x7fac3c | 104 |
| expr_209 | ExprNode | None (ram, 0x7fac64, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fac3c | 105 |
| expr_211 | ExprNode | (unique, 0x100003c1, 8) (ram, 0xe28648, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7fac44 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fac44 | 107 |
| expr_215 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100003b9, 8), (unique, 0x100003c1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fac44 | 108 |
| expr_217 | ExprNode | (unique, 0x100001af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fac44 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fac44 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x100003c9, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fac48 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x7fac4c | 112 |
| expr_225 | ExprNode | None (ram, 0x7fac64, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | load | 0x7fac50 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fac50 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fac54 | 115 |
| expr_231 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fac54 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c7, 8), (const, 0x28, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fac58 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fac58 | 118 |
| expr_237 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fac58 | 119 |
| expr_239 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x7fac5c | 120 |
| expr_241 | ExprNode | None (ram, 0x7fac44, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fac5c | 121 |
| expr_243 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fac64 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x7fac6c | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (ram, 0xe28698, 8), (unique, 0x10000117, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fac6c | 124 |
| expr_249 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fac6c | 125 |
| expr_251 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x78, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x7fac70 | 126 |
| expr_253 | ExprNode | None (ram, 0x7fad14, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | load | 0x7fac7c | 127 |
| expr_255 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7fac7c | 128 |
| expr_257 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7fac7c | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28698, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7fac7c | 130 |
| expr_261 | ExprNode | (unique, 0x48500, 8) (ram, 0xe28698, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | store | 0x7fac80 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7fac80 | 132 |
| expr_265 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x16b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7fac80 | 133 |
| expr_267 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x16b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fac80 | 134 |
| expr_269 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x16b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7fac80 | 135 |
| expr_271 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x16b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fac80 | 136 |
| expr_273 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x16b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7fac80 | 137 |
| expr_275 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x16b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7fac80 | 138 |
| expr_277 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x16b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fac80 | 139 |
| expr_279 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x16b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7fac80 | 140 |
| expr_281 | ExprNode | (unique, 0x100001ef, 8) (ram, 0xe28698, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fac80 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x7fac84 | 142 |
| expr_285 | ExprNode | None (ram, 0x7face4, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7fac94 | 143 |
| expr_287 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7fac94 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000df, 8), (const, 0x28, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fac98 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (ram, 0xe28648, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7fac98 | 146 |
| expr_293 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fac98 | 147 |
| expr_295 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x28, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x7fac9c | 148 |
| expr_297 | ExprNode | None (ram, 0x7facc4, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7fac9c | 149 |
| expr_299 | ExprNode | (unique, 0x100003a9, 8) (ram, 0xe28648, 8) | — | — |
| stmt_300 | StmtNode | load | 0x7faca4 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7faca4 | 151 |
| expr_303 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100003a1, 8), (unique, 0x100003a9, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7faca4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7faca4 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020f, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7faca4 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (unique, 0x100003b1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7faca8 | 155 |
| expr_311 | ExprNode | (register, 0x100, 1) (ram, 0xe289f8, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7facac | 156 |
| expr_313 | ExprNode | None (ram, 0x7facc4, 1), (register, 0x100, 1) | — | — |
| stmt_314 | StmtNode | load | 0x7facb0 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7facb0 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7facb4 | 159 |
| expr_319 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7facb4 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f7, 8), (const, 0x28, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7facb8 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000107, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7facb8 | 162 |
| expr_325 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7facb8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x28, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x7facbc | 164 |
| expr_329 | ExprNode | None (ram, 0x7faca4, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7facbc | 165 |
| expr_331 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7facc4 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0... | — | — |
| stmt_334 | StmtNode | assignment | 0x7faccc | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (ram, 0xe28698, 8), (unique, 0x10000127, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7faccc | 168 |
| expr_337 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7faccc | 169 |
| expr_339 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x78, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x7facd0 | 170 |
| expr_341 | ExprNode | None (ram, 0x7fad14, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | load | 0x7facdc | 171 |
| expr_343 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_344 | StmtNode | load | 0x7facdc | 172 |
| expr_345 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7facdc | 173 |
| expr_347 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28698, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7facdc | 174 |
| expr_349 | ExprNode | (unique, 0x48500, 8) (ram, 0xe28698, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | store | 0x7face0 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xe289f8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7face0 | 176 |
| expr_353 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x205, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7face0 | 177 |
| expr_355 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x205, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7face0 | 178 |
| expr_357 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x205, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7face0 | 179 |
| expr_359 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x205, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7face0 | 180 |
| expr_361 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x205, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7face0 | 181 |
| expr_363 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x205, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7face0 | 182 |
| expr_365 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x205, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7face0 | 183 |
| expr_367 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x205, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7face0 | 184 |
| expr_369 | ExprNode | (unique, 0x1000024f, 8) (ram, 0xe28698, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7face0 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024f, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | store | 0x7face4 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000337, 8), (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | store | 0x7face4 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7face4 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7face4 | 189 |
| expr_379 | ExprNode | (register, 0x4058, 8) (unique, 0x48400, 8), (unique, 0x48400, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7face4 | 190 |
| expr_381 | ExprNode | (register, 0x4060, 8) (unique, 0x48700, 8), (unique, 0x48700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7face4 | 191 |
| expr_383 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x170, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7face4 | 192 |
| expr_385 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x172, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7face4 | 193 |
| expr_387 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (ram, 0xe28a00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7face4 | 194 |
| expr_389 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x170, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7face4 | 195 |
| expr_391 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x172, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7face4 | 196 |
| expr_393 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (ram, 0x98f624, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7face4 | 197 |
| expr_395 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x170, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7face4 | 198 |
| expr_397 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x172, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7face4 | 199 |
| expr_399 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (ram, 0xe28648, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7face4 | 200 |
| expr_401 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x170, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7face4 | 201 |
| expr_403 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x172, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7face4 | 202 |
| expr_405 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (ram, 0xe28698, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7face4 | 203 |
| expr_407 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x170, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7face4 | 204 |
| expr_409 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x172, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7face4 | 205 |
| expr_411 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (ram, 0xe28970, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7face4 | 206 |
| expr_413 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x170, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7face4 | 207 |
| expr_415 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x172, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7face4 | 208 |
| expr_417 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (ram, 0xe2897c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7face4 | 209 |
| expr_419 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x170, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7face4 | 210 |
| expr_421 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x172, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7face4 | 211 |
| expr_423 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (ram, 0xe28988, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7face4 | 212 |
| expr_425 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x170, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7face4 | 213 |
| expr_427 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x172, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7face4 | 214 |
| expr_429 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7face4 | 215 |
| expr_431 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0x7fbb48, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7face4 | 216 |
| expr_433 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000399, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7face4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000399, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7face4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7face4 | 219 |
| expr_439 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | store | 0x7face8 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7face8 | 221 |
| expr_443 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x174, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7face8 | 222 |
| expr_445 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x174, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7face8 | 223 |
| expr_447 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x174, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7face8 | 224 |
| expr_449 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x174, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7face8 | 225 |
| expr_451 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x174, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7face8 | 226 |
| expr_453 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4), (const, 0x174, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7face8 | 227 |
| expr_455 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x174, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7face8 | 228 |
| expr_457 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x174, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7face8 | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_460 | StmtNode | load | 0x7facec | 230 |
| expr_461 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_462 | StmtNode | load | 0x7facec | 231 |
| expr_463 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7facec | 232 |
| expr_465 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000399, 8), (const, 0x18, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7facec | 233 |
| expr_467 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000399, 8), (const, 0x20, 8) | — | — |
| stmt_468 | StmtNode | store | 0x7facf0 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7facf0 | 235 |
| expr_471 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x17c, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7facf0 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fab50 | (register, 0x100, 1) = float_lessequal((ram, 0xe2897c, 4), (ram, 0xe289f8, 4)) | (register, 0x100, 1) | (ram, 0xe2897c, 4), (ram, 0xe289f8, 4) | inferred |
| 1 | 0x7fab54 | if ((register, 0x100, 1)) goto (ram, 0x7fad1c, 1) |  | (ram, 0x7fad1c, 1), (register, 0x100, 1) | inferred |
| 2 | 0x7fab68 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 3 | 0x7fab68 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 4 | 0x7fab78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003d5, 8) | exact |
| 5 | 0x7fab78 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7fab78 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7fab78 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x2, 8)) | (unique, 0x1000034f, 8) | (unique, 0x100002cf, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7fab78 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000034f, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000034f, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7fab78 | (unique, 0x100003d5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003d5, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x7fab80 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2000, 2) | inferred |
| 11 | 0x7fab84 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xdfff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xdfff, 2) | inferred |
| 12 | 0x7fab88 | (unique, 0x4100, 1) = float_lessequal((ram, 0xe28970, 4), (ram, 0xe289f8, 4)) | (unique, 0x4100, 1) | (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | inferred |
| 13 | 0x7fab88 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 14 | 0x7fab88 | (unique, 0x3b200, 2) = phi((unique, 0x100003d1, 2), (unique, 0x100003d3, 2)) | (unique, 0x3b200, 2) | (unique, 0x100003d1, 2), (unique, 0x100003d3, 2) | inferred |
| 15 | 0x7fab88 | (unique, 0x100003d1, 2) = copy((unique, 0x24900, 2)) | (unique, 0x100003d1, 2) | (unique, 0x24900, 2) | inferred |
| 16 | 0x7fab88 | (unique, 0x100003d3, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100003d3, 2) | (unique, 0x59b00, 2) | inferred |
| 17 | 0x7fab8c | *((unique, 0x100003dd, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x3b200, 2) | exact |
| 18 | 0x7fab8c | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x70, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x70, 4) | inferred |
| 19 | 0x7fab8c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x70, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x70, 4) | inferred |
| 20 | 0x7fab8c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x70, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x70, 4) | inferred |
| 21 | 0x7fab8c | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x70, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x70, 4) | inferred |
| 22 | 0x7fab8c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x70, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x70, 4) | inferred |
| 23 | 0x7fab8c | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x70, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x70, 4) | inferred |
| 24 | 0x7fab8c | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x70, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x70, 4) | inferred |
| 25 | 0x7fab8c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x70, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x70, 4) | inferred |
| 26 | 0x7fab8c | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7fab8c | (unique, 0x100002df, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7fab8c | (unique, 0x10000367, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x2, 8)) | (unique, 0x10000367, 8) | (unique, 0x100002df, 8), (const, 0x2, 8) | inferred |
| 29 | 0x7fab8c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000367, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000367, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 30 | 0x7fab8c | (unique, 0x100003dd, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003dd, 8) | (unique, 0xbe00, 8) | inferred |
| 31 | 0x7fab90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7fab90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 33 | 0x7fab94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7fab94 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7fab94 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7fab94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ef, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7fab98 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7fab98 | (unique, 0x10000177, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7fab98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7fab9c | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x7fab9c | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x78, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x78, 4) | inferred |
| 42 | 0x7fab9c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x78, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x78, 4) | inferred |
| 43 | 0x7fab9c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x78, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x78, 4) | inferred |
| 44 | 0x7fab9c | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x78, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x78, 4) | inferred |
| 45 | 0x7fab9c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x78, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x78, 4) | inferred |
| 46 | 0x7fab9c | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x78, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x78, 4) | inferred |
| 47 | 0x7fab9c | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x78, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x78, 4) | inferred |
| 48 | 0x7fab9c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x78, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x78, 4) | inferred |
| 49 | 0x7faba0 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 50 | 0x7fabb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003e5, 8) | exact |
| 51 | 0x7fabb0 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7fabb0 | (unique, 0x10000307, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7fabb0 | (unique, 0x10000387, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x2, 8)) | (unique, 0x10000387, 8) | (unique, 0x10000307, 8), (const, 0x2, 8) | inferred |
| 54 | 0x7fabb0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000387, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000387, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 55 | 0x7fabb0 | (unique, 0x100003e5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003e5, 8) | (unique, 0xbe00, 8) | inferred |
| 56 | 0x7fabb4 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x40a8, 8) | inferred |
| 57 | 0x7fabb4 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x89, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x89, 4) | inferred |
| 58 | 0x7fabb4 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x89, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x89, 4) | inferred |
| 59 | 0x7fabb4 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x89, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x89, 4) | inferred |
| 60 | 0x7fabb4 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x89, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x89, 4) | inferred |
| 61 | 0x7fabb4 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x89, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x89, 4) | inferred |
| 62 | 0x7fabb4 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x89, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x89, 4) | inferred |
| 63 | 0x7fabb4 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x89, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x89, 4) | inferred |
| 64 | 0x7fabb4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x89, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x89, 4) | inferred |
| 65 | 0x7fabc4 | (register, 0x5000, 4) = (ram, 0x7fa2a8, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x5000, 4) | (ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 66 | 0x7fabc4 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 67 | 0x7fabc4 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x8e, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x8e, 4) | inferred |
| 68 | 0x7fabc4 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x8e, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x8e, 4) | inferred |
| 69 | 0x7fabc4 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x8e, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x8e, 4) | inferred |
| 70 | 0x7fabc4 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x8e, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x8e, 4) | inferred |
| 71 | 0x7fabc4 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x8e, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x8e, 4) | inferred |
| 72 | 0x7fabc4 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x8e, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x8e, 4) | inferred |
| 73 | 0x7fabc4 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x8e, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x8e, 4) | inferred |
| 74 | 0x7fabc4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x8e, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x8e, 4) | inferred |
| 75 | 0x7fabc4 | (unique, 0x10000399, 8) = copy((ram, 0xe28698, 8)) | (unique, 0x10000399, 8) | (ram, 0xe28698, 8) | inferred |
| 76 | 0x7fabdc | (unique, 0x2b00, 1) = float_less((ram, 0xe28988, 4), (ram, 0xe289f8, 4)) | (unique, 0x2b00, 1) | (ram, 0xe28988, 4), (ram, 0xe289f8, 4) | inferred |
| 77 | 0x7fabdc | if ((unique, 0x2b00, 1)) goto (ram, 0x7fac20, 1) |  | (ram, 0x7fac20, 1), (unique, 0x2b00, 1) | inferred |
| 78 | 0x7fabe4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x7fabe4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7fac20, 1) |  | (ram, 0x7fac20, 1), (unique, 0x2b00, 1) | inferred |
| 80 | 0x7fabe8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000082, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000082, 2), (const, 0x0, 2) | inferred |
| 81 | 0x7fabe8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fac20, 1) |  | (ram, 0x7fac20, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x7fabe8 | (unique, 0x10000080, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x10000080, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 83 | 0x7fabe8 | (unique, 0x10000082, 2) = int_and((unique, 0x10000080, 2), (const, 0x1, 2)) | (unique, 0x10000082, 2) | (unique, 0x10000080, 2), (const, 0x1, 2) | inferred |
| 84 | 0x7fabfc | (register, 0x100, 1) = float_less((ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4) | inferred |
| 85 | 0x7fac00 | if ((register, 0x100, 1)) goto (ram, 0x7fac20, 1) |  | (ram, 0x7fac20, 1), (register, 0x100, 1) | inferred |
| 86 | 0x7fac04 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000042, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000042, 2), (const, 0x0, 2) | inferred |
| 87 | 0x7fac04 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fad1c, 1) |  | (ram, 0x7fad1c, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x7fac04 | (unique, 0x10000040, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 4)) | (unique, 0x10000040, 2) | (unique, 0x4a500, 2), (const, 0x7, 4) | inferred |
| 89 | 0x7fac04 | (unique, 0x10000042, 2) = int_and((unique, 0x10000040, 2), (const, 0x1, 2)) | (unique, 0x10000042, 2) | (unique, 0x10000040, 2), (const, 0x1, 2) | inferred |
| 90 | 0x7fac10 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x7fac14 | (register, 0x5040, 4) = float_mult((ram, 0xe289f8, 4), (const, 0x3dcccccd, 4)) | (register, 0x5040, 4) | (ram, 0xe289f8, 4), (const, 0x3dcccccd, 4) | inferred |
| 92 | 0x7fac1c | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 93 | 0x7fac1c | if ((unique, 0x2800, 1)) goto (ram, 0x7fad1c, 1) |  | (ram, 0x7fad1c, 1), (unique, 0x2800, 1) | inferred |
| 94 | 0x7fac20 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000086, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000086, 2), (const, 0x0, 2) | inferred |
| 95 | 0x7fac20 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fac88, 1) |  | (ram, 0x7fac88, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x7fac20 | (unique, 0x10000084, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x10000084, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 97 | 0x7fac20 | (unique, 0x10000086, 2) = int_and((unique, 0x10000084, 2), (const, 0x1, 2)) | (unique, 0x10000086, 2) | (unique, 0x10000084, 2), (const, 0x1, 2) | inferred |
| 98 | 0x7fac2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0xe289f8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xe289f8, 4) | inferred |
| 99 | 0x7fac34 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 100 | 0x7fac34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100000af, 8), (const, 0x28, 8) | inferred |
| 101 | 0x7fac38 | (register, 0x108, 1) = int_notequal((ram, 0xe28648, 8), (unique, 0x100000bf, 8)) | (register, 0x108, 1) | (ram, 0xe28648, 8), (unique, 0x100000bf, 8) | inferred |
| 102 | 0x7fac38 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 103 | 0x7fac38 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x28, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (const, 0x28, 8) | inferred |
| 104 | 0x7fac3c | if ((register, 0x108, 1)) goto (ram, 0x7fac64, 1) |  | (ram, 0x7fac64, 1), (register, 0x108, 1) | inferred |
| 105 | 0x7fac3c | (unique, 0x100003c1, 8) = copy((ram, 0xe28648, 8)) | (unique, 0x100003c1, 8) | (ram, 0xe28648, 8) | inferred |
| 106 | 0x7fac44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x7fac44 | (unique, 0x100003c9, 8) = phi((unique, 0x100003b9, 8), (unique, 0x100003c1, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100003b9, 8), (unique, 0x100003c1, 8) | inferred |
| 108 | 0x7fac44 | (unique, 0x100001af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7fac44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8), (const, 0x10, 8) | inferred |
| 110 | 0x7fac44 | (register, 0x4040, 8) = copy((unique, 0x100003c9, 8)) | (register, 0x4040, 8) | (unique, 0x100003c9, 8) | inferred |
| 111 | 0x7fac48 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x7fac4c | if ((register, 0x100, 1)) goto (ram, 0x7fac64, 1) |  | (ram, 0x7fac64, 1), (register, 0x100, 1) | inferred |
| 113 | 0x7fac50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x7fac50 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 115 | 0x7fac54 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 116 | 0x7fac54 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c7, 8), (const, 0x28, 8) | inferred |
| 117 | 0x7fac58 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x100000d7, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000d7, 8) | inferred |
| 118 | 0x7fac58 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 119 | 0x7fac58 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x28, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x28, 8) | inferred |
| 120 | 0x7fac5c | if ((register, 0x108, 1)) goto (ram, 0x7fac44, 1) |  | (ram, 0x7fac44, 1), (register, 0x108, 1) | inferred |
| 121 | 0x7fac5c | (unique, 0x100003b9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003b9, 8) | (register, 0x4040, 8) | inferred |
| 122 | 0x7fac64 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 123 | 0x7fac6c | (register, 0x108, 1) = int_equal((ram, 0xe28698, 8), (unique, 0x10000117, 8)) | (register, 0x108, 1) | (ram, 0xe28698, 8), (unique, 0x10000117, 8) | inferred |
| 124 | 0x7fac6c | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 125 | 0x7fac6c | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x78, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x78, 8) | inferred |
| 126 | 0x7fac70 | if ((register, 0x108, 1)) goto (ram, 0x7fad14, 1) |  | (ram, 0x7fad14, 1), (register, 0x108, 1) | inferred |
| 127 | 0x7fac7c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 128 | 0x7fac7c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 129 | 0x7fac7c | (unique, 0xef00, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe28698, 8), (const, 0x18, 8) | inferred |
| 130 | 0x7fac7c | (unique, 0x48500, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe28698, 8), (const, 0x20, 8) | inferred |
| 131 | 0x7fac80 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 132 | 0x7fac80 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x16b, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x16b, 4) | inferred |
| 133 | 0x7fac80 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x16b, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x16b, 4) | inferred |
| 134 | 0x7fac80 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x16b, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x16b, 4) | inferred |
| 135 | 0x7fac80 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x16b, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x16b, 4) | inferred |
| 136 | 0x7fac80 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x16b, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x16b, 4) | inferred |
| 137 | 0x7fac80 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x16b, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x16b, 4) | inferred |
| 138 | 0x7fac80 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x16b, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x16b, 4) | inferred |
| 139 | 0x7fac80 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x16b, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x16b, 4) | inferred |
| 140 | 0x7fac80 | (unique, 0x100001ef, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (ram, 0xe28698, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7fac80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (const, 0x10, 8) | inferred |
| 142 | 0x7fac84 | branch((ram, 0x7face4, 1)) |  | (ram, 0x7face4, 1) | inferred |
| 143 | 0x7fac94 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 144 | 0x7fac94 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100000df, 8), (const, 0x28, 8) | inferred |
| 145 | 0x7fac98 | (register, 0x108, 1) = int_notequal((ram, 0xe28648, 8), (unique, 0x100000ef, 8)) | (register, 0x108, 1) | (ram, 0xe28648, 8), (unique, 0x100000ef, 8) | inferred |
| 146 | 0x7fac98 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 147 | 0x7fac98 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x28, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x28, 8) | inferred |
| 148 | 0x7fac9c | if ((register, 0x108, 1)) goto (ram, 0x7facc4, 1) |  | (ram, 0x7facc4, 1), (register, 0x108, 1) | inferred |
| 149 | 0x7fac9c | (unique, 0x100003a9, 8) = copy((ram, 0xe28648, 8)) | (unique, 0x100003a9, 8) | (ram, 0xe28648, 8) | inferred |
| 150 | 0x7faca4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x7faca4 | (unique, 0x100003b1, 8) = phi((unique, 0x100003a1, 8), (unique, 0x100003a9, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a1, 8), (unique, 0x100003a9, 8) | inferred |
| 152 | 0x7faca4 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7faca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020f, 8), (const, 0x10, 8) | inferred |
| 154 | 0x7faca4 | (register, 0x4040, 8) = copy((unique, 0x100003b1, 8)) | (register, 0x4040, 8) | (unique, 0x100003b1, 8) | inferred |
| 155 | 0x7faca8 | (register, 0x100, 1) = float_lessequal((ram, 0xe289f8, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (ram, 0xe289f8, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x7facac | if ((register, 0x100, 1)) goto (ram, 0x7facc4, 1) |  | (ram, 0x7facc4, 1), (register, 0x100, 1) | inferred |
| 157 | 0x7facb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x7facb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 159 | 0x7facb4 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 160 | 0x7facb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f7, 8), (const, 0x28, 8) | inferred |
| 161 | 0x7facb8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000107, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000107, 8) | inferred |
| 162 | 0x7facb8 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 163 | 0x7facb8 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x28, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x28, 8) | inferred |
| 164 | 0x7facbc | if ((register, 0x108, 1)) goto (ram, 0x7faca4, 1) |  | (ram, 0x7faca4, 1), (register, 0x108, 1) | inferred |
| 165 | 0x7facbc | (unique, 0x100003a1, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003a1, 8) | (register, 0x4040, 8) | inferred |
| 166 | 0x7facc4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 167 | 0x7faccc | (register, 0x108, 1) = int_equal((ram, 0xe28698, 8), (unique, 0x10000127, 8)) | (register, 0x108, 1) | (ram, 0xe28698, 8), (unique, 0x10000127, 8) | inferred |
| 168 | 0x7faccc | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 169 | 0x7faccc | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x78, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x78, 8) | inferred |
| 170 | 0x7facd0 | if ((register, 0x108, 1)) goto (ram, 0x7fad14, 1) |  | (ram, 0x7fad14, 1), (register, 0x108, 1) | inferred |
| 171 | 0x7facdc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 172 | 0x7facdc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 173 | 0x7facdc | (unique, 0xef00, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe28698, 8), (const, 0x18, 8) | inferred |
| 174 | 0x7facdc | (unique, 0x48500, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe28698, 8), (const, 0x20, 8) | inferred |
| 175 | 0x7face0 | *((unique, 0xc000, 8)) = (ram, 0xe289f8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xe289f8, 4) | exact |
| 176 | 0x7face0 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x205, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x205, 4) | inferred |
| 177 | 0x7face0 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x205, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x205, 4) | inferred |
| 178 | 0x7face0 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x205, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x205, 4) | inferred |
| 179 | 0x7face0 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x205, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x205, 4) | inferred |
| 180 | 0x7face0 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x205, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x205, 4) | inferred |
| 181 | 0x7face0 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x205, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x205, 4) | inferred |
| 182 | 0x7face0 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x205, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x205, 4) | inferred |
| 183 | 0x7face0 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x205, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x205, 4) | inferred |
| 184 | 0x7face0 | (unique, 0x1000024f, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (ram, 0xe28698, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7face0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8), (const, 0x10, 8) | inferred |
| 186 | 0x7face4 | *((unique, 0x10000337, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000337, 8), (register, 0x4000, 8) | exact |
| 187 | 0x7face4 | *((unique, 0x74100, 8)) = (unique, 0x100000a7, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a7, 8) | exact |
| 188 | 0x7face4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 189 | 0x7face4 | (register, 0x4058, 8) = phi((unique, 0x48400, 8), (unique, 0x48400, 8)) | (register, 0x4058, 8) | (unique, 0x48400, 8), (unique, 0x48400, 8) | inferred |
| 190 | 0x7face4 | (register, 0x4060, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4060, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 191 | 0x7face4 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x170, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x170, 4) | inferred |
| 192 | 0x7face4 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x172, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x172, 4) | inferred |
| 193 | 0x7face4 | (ram, 0xe28a00, 4) = phi((ram, 0xe28a00, 4), (ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (ram, 0xe28a00, 4) | inferred |
| 194 | 0x7face4 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x170, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x170, 4) | inferred |
| 195 | 0x7face4 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x172, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x172, 4) | inferred |
| 196 | 0x7face4 | (ram, 0x98f624, 4) = phi((ram, 0x98f624, 4), (ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (ram, 0x98f624, 4) | inferred |
| 197 | 0x7face4 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x170, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x170, 4) | inferred |
| 198 | 0x7face4 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x172, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x172, 4) | inferred |
| 199 | 0x7face4 | (ram, 0xe28648, 8) = phi((ram, 0xe28648, 8), (ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (ram, 0xe28648, 8) | inferred |
| 200 | 0x7face4 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x170, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x170, 4) | inferred |
| 201 | 0x7face4 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x172, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x172, 4) | inferred |
| 202 | 0x7face4 | (ram, 0xe28698, 8) = phi((ram, 0xe28698, 8), (ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (ram, 0xe28698, 8) | inferred |
| 203 | 0x7face4 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x170, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x170, 4) | inferred |
| 204 | 0x7face4 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x172, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x172, 4) | inferred |
| 205 | 0x7face4 | (ram, 0xe28970, 4) = phi((ram, 0xe28970, 4), (ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (ram, 0xe28970, 4) | inferred |
| 206 | 0x7face4 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x170, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x170, 4) | inferred |
| 207 | 0x7face4 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x172, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x172, 4) | inferred |
| 208 | 0x7face4 | (ram, 0xe2897c, 4) = phi((ram, 0xe2897c, 4), (ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (ram, 0xe2897c, 4) | inferred |
| 209 | 0x7face4 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x170, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x170, 4) | inferred |
| 210 | 0x7face4 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x172, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x172, 4) | inferred |
| 211 | 0x7face4 | (ram, 0xe28988, 4) = phi((ram, 0xe28988, 4), (ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (ram, 0xe28988, 4) | inferred |
| 212 | 0x7face4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x170, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x170, 4) | inferred |
| 213 | 0x7face4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x172, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x172, 4) | inferred |
| 214 | 0x7face4 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 215 | 0x7face4 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0x7fbb48, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0x7fbb48, 8) | inferred |
| 216 | 0x7face4 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7face4 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7face4 | (unique, 0x10000337, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7face4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 220 | 0x7face8 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 221 | 0x7face8 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x174, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x174, 4) | inferred |
| 222 | 0x7face8 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x174, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x174, 4) | inferred |
| 223 | 0x7face8 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x174, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x174, 4) | inferred |
| 224 | 0x7face8 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x174, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x174, 4) | inferred |
| 225 | 0x7face8 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x174, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x174, 4) | inferred |
| 226 | 0x7face8 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x174, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x174, 4) | inferred |
| 227 | 0x7face8 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x174, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x174, 4) | inferred |
| 228 | 0x7face8 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x174, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x174, 4) | inferred |
| 229 | 0x7face8 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 230 | 0x7facec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 231 | 0x7facec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 232 | 0x7facec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000399, 8), (const, 0x18, 8) | inferred |
| 233 | 0x7facec | (unique, 0x48500, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x10000399, 8), (const, 0x20, 8) | inferred |
| 234 | 0x7facf0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 235 | 0x7facf0 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x17c, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x17c, 4) | inferred |
| 236 | 0x7facf0 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x17c, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x17c, 4) | inferred |
| 237 | 0x7facf0 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x17c, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x17c, 4) | inferred |
| 238 | 0x7facf0 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x17c, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x17c, 4) | inferred |
| 239 | 0x7facf0 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x17c, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x17c, 4) | inferred |
| 240 | 0x7facf0 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x17c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x17c, 4) | inferred |
| 241 | 0x7facf0 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x17c, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x17c, 4) | inferred |
| 242 | 0x7facf0 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x17c, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x17c, 4) | inferred |
| 243 | 0x7facf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 244 | 0x7facf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x7facf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 246 | 0x7facf8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x7facf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 248 | 0x7facfc | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 249 | 0x7facfc | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x182, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x182, 4) | inferred |
| 250 | 0x7facfc | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x182, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x182, 4) | inferred |
| 251 | 0x7facfc | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x182, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x182, 4) | inferred |
| 252 | 0x7facfc | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x182, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x182, 4) | inferred |
| 253 | 0x7facfc | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x182, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x182, 4) | inferred |
| 254 | 0x7facfc | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x182, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x182, 4) | inferred |
| 255 | 0x7facfc | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x182, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x182, 4) | inferred |
| 256 | 0x7facfc | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x182, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x182, 4) | inferred |
| 257 | 0x7facfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000399, 8), (const, 0x20, 8) | inferred |
| 258 | 0x7fad00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x7fad00 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 260 | 0x7fad04 | *((unique, 0xc200, 8)) = (unique, 0x10000399, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000399, 8) | exact |
| 261 | 0x7fad04 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x186, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x186, 4) | inferred |
| 262 | 0x7fad04 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x186, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x186, 4) | inferred |
| 263 | 0x7fad04 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x186, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x186, 4) | inferred |
| 264 | 0x7fad04 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x186, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x186, 4) | inferred |
| 265 | 0x7fad04 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x186, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x186, 4) | inferred |
| 266 | 0x7fad04 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x186, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x186, 4) | inferred |
| 267 | 0x7fad04 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x186, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x186, 4) | inferred |
| 268 | 0x7fad04 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x186, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x186, 4) | inferred |
| 269 | 0x7fad04 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 270 | 0x7fad08 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 271 | 0x7fad08 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x188, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x188, 4) | inferred |
| 272 | 0x7fad08 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x188, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x188, 4) | inferred |
| 273 | 0x7fad08 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x188, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x188, 4) | inferred |
| 274 | 0x7fad08 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x188, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x188, 4) | inferred |
| 275 | 0x7fad08 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x188, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x188, 4) | inferred |
| 276 | 0x7fad08 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x188, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x188, 4) | inferred |
| 277 | 0x7fad08 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x188, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x188, 4) | inferred |
| 278 | 0x7fad08 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x188, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x188, 4) | inferred |
| 279 | 0x7fad08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000399, 8), (const, 0x18, 8) | inferred |
| 280 | 0x7fad0c | *((unique, 0xc200, 8)) = (unique, 0x10000399, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000399, 8) | exact |
| 281 | 0x7fad0c | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x18a, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x18a, 4) | inferred |
| 282 | 0x7fad0c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x18a, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x18a, 4) | inferred |
| 283 | 0x7fad0c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x18a, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x18a, 4) | inferred |
| 284 | 0x7fad0c | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x18a, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x18a, 4) | inferred |
| 285 | 0x7fad0c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x18a, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x18a, 4) | inferred |
| 286 | 0x7fad0c | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x18a, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x18a, 4) | inferred |
| 287 | 0x7fad0c | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x18a, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x18a, 4) | inferred |
| 288 | 0x7fad0c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x18a, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x18a, 4) | inferred |
| 289 | 0x7fad0c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 290 | 0x7fad10 | (unique, 0x31400, 1) = int_notequal((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7fad10 | if ((unique, 0x31400, 1)) goto (ram, 0x7fad1c, 1) |  | (ram, 0x7fad1c, 1), (unique, 0x31400, 1) | inferred |
| 292 | 0x7fad14 | (ram, 0xe28a00, 4) = phi((ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (ram, 0xe28a00, 4), (ram, 0xe28a00, 4) | inferred |
| 293 | 0x7fad14 | (ram, 0x98f624, 4) = phi((ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (ram, 0x98f624, 4), (ram, 0x98f624, 4) | inferred |
| 294 | 0x7fad14 | (ram, 0xe28648, 8) = phi((ram, 0xe28648, 8), (ram, 0xe28648, 8), (ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (ram, 0xe28648, 8), (ram, 0xe28648, 8) | inferred |
| 295 | 0x7fad14 | (ram, 0xe28698, 8) = phi((ram, 0xe28698, 8), (ram, 0xe28698, 8), (ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (ram, 0xe28698, 8), (ram, 0xe28698, 8) | inferred |
| 296 | 0x7fad14 | (ram, 0xe28970, 4) = phi((ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (ram, 0xe28970, 4), (ram, 0xe28970, 4) | inferred |
| 297 | 0x7fad14 | (ram, 0xe2897c, 4) = phi((ram, 0xe2897c, 4), (ram, 0xe2897c, 4), (ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (ram, 0xe2897c, 4), (ram, 0xe2897c, 4) | inferred |
| 298 | 0x7fad14 | (ram, 0xe28988, 4) = phi((ram, 0xe28988, 4), (ram, 0xe28988, 4), (ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (ram, 0xe28988, 4), (ram, 0xe28988, 4) | inferred |
| 299 | 0x7fad14 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 300 | 0x7fad18 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x7fad18 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x18f, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x18f, 4) | inferred |
| 302 | 0x7fad18 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x18f, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x18f, 4) | inferred |
| 303 | 0x7fad18 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x18f, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x18f, 4) | inferred |
| 304 | 0x7fad18 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x18f, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x18f, 4) | inferred |
| 305 | 0x7fad18 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x18f, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x18f, 4) | inferred |
| 306 | 0x7fad18 | (ram, 0xe2897c, 4) = indirect((ram, 0xe2897c, 4), (const, 0x18f, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4), (const, 0x18f, 4) | inferred |
| 307 | 0x7fad18 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x18f, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x18f, 4) | inferred |
| 308 | 0x7fad18 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x18f, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x18f, 4) | inferred |
| 309 | 0x7fad1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 310 | 0x7fad1c | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 311 | 0x7fad1c | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 312 | 0x7fad1c | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 313 | 0x7fad1c | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 314 | 0x7fad1c | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 315 | 0x7fad1c | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 316 | 0x7fad1c | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 317 | 0x7fad1c | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 318 | 0x7fad1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 319 | 0x7fad1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 320 | 0x7fad1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 321 | 0x7fad1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 322 | 0x7fad30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 323 | 0x7fad30 | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 324 | 0x7fad30 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 325 | 0x7fad30 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 326 | 0x7fad30 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 327 | 0x7fad30 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 328 | 0x7fad30 | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 329 | 0x7fad30 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 330 | 0x7fad30 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 331 | 0x7fad30 | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 332 | 0x7fad30 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 333 | 0x7fad30 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 334 | 0x7fad30 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 335 | 0x7fad30 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 336 | 0x7fad30 | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 337 | 0x7fad30 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 338 | 0x7fad30 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 339 | 0x7fad30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 340 | 0x7fad30 | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 341 | 0x7fad30 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 342 | 0x7fad30 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 343 | 0x7fad30 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 344 | 0x7fad30 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 345 | 0x7fad30 | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 346 | 0x7fad30 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 347 | 0x7fad30 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 348 | 0x7fad30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 349 | 0x7fad30 | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 350 | 0x7fad30 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 351 | 0x7fad30 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 352 | 0x7fad30 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 353 | 0x7fad30 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 354 | 0x7fad30 | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 355 | 0x7fad30 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 356 | 0x7fad30 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 357 | 0x7fad30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 358 | 0x7fad30 | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 359 | 0x7fad30 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 360 | 0x7fad30 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 361 | 0x7fad30 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 362 | 0x7fad30 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 363 | 0x7fad30 | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 364 | 0x7fad30 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 365 | 0x7fad30 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 366 | 0x7fad30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7fab20\n0x7fab54"]
    BB1["Block 1\n0x7fad1c\n0x7fad30"]
    BB2["Block 2\n0x7fab58\n0x7fab88"]
    BB3["Block 3\n0x7fab88\n0x7fab88"]
    BB4["Block 4\n0x7fab88\n0x7fabdc"]
    BB5["Block 5\n0x7fabe0\n0x7fabe4"]
    BB6["Block 6\n0x7fabe8\n0x7fabe8"]
    BB7["Block 7\n0x7fabec\n0x7fac00"]
    BB8["Block 8\n0x7fac04\n0x7fac04"]
    BB9["Block 9\n0x7fad1c\n0x7fad30"]
    BB10["Block 10\n0x7fac08\n0x7fac1c"]
    BB11["Block 11\n0x7fad1c\n0x7fad30"]
    BB12["Block 12\n0x7fac20\n0x7fac20"]
    BB13["Block 13\n0x7fac88\n0x7fac9c"]
    BB14["Block 14\n0x7faca4\n0x7facac"]
    BB15["Block 15\n0x7facb0\n0x7facbc"]
    BB16["Block 16\n0x7facc4\n0x7facd0"]
    BB17["Block 17\n0x7facd4\n0x7face0"]
    BB18["Block 18\n0x7fac24\n0x7fac3c"]
    BB19["Block 19\n0x7fac44\n0x7fac4c"]
    BB20["Block 20\n0x7fac50\n0x7fac5c"]
    BB21["Block 21\n0x7fac64\n0x7fac70"]
    BB22["Block 22\n0x7fac74\n0x7fac84"]
    BB23["Block 23\n0x7face4\n0x7fad10"]
    BB24["Block 24\n0x7fad1c\n0x7fad30"]
    BB25["Block 25\n0x7fad14\n0x7fad30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB24
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB24
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB14
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB19
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fab20 | 0x7fab54 | 0 | 2 |
| 1 | 0x7fad1c | 0x7fad30 | 1 | 0 |
| 2 | 0x7fab58 | 0x7fab88 | 1 | 2 |
| 3 | 0x7fab88 | 0x7fab88 | 1 | 1 |
| 4 | 0x7fab88 | 0x7fabdc | 2 | 2 |
| 5 | 0x7fabe0 | 0x7fabe4 | 1 | 2 |
| 6 | 0x7fabe8 | 0x7fabe8 | 1 | 2 |
| 7 | 0x7fabec | 0x7fac00 | 1 | 2 |
| 8 | 0x7fac04 | 0x7fac04 | 1 | 2 |
| 9 | 0x7fad1c | 0x7fad30 | 1 | 0 |
| 10 | 0x7fac08 | 0x7fac1c | 1 | 2 |
| 11 | 0x7fad1c | 0x7fad30 | 1 | 0 |
| 12 | 0x7fac20 | 0x7fac20 | 5 | 2 |
| 13 | 0x7fac88 | 0x7fac9c | 1 | 2 |
| 14 | 0x7faca4 | 0x7facac | 2 | 2 |
| 15 | 0x7facb0 | 0x7facbc | 1 | 2 |
| 16 | 0x7facc4 | 0x7facd0 | 3 | 2 |
| 17 | 0x7facd4 | 0x7face0 | 1 | 1 |
| 18 | 0x7fac24 | 0x7fac3c | 1 | 2 |
| 19 | 0x7fac44 | 0x7fac4c | 2 | 2 |
| 20 | 0x7fac50 | 0x7fac5c | 1 | 2 |
| 21 | 0x7fac64 | 0x7fac70 | 3 | 2 |
| 22 | 0x7fac74 | 0x7fac84 | 1 | 1 |
| 23 | 0x7face4 | 0x7fad10 | 2 | 2 |
| 24 | 0x7fad1c | 0x7fad30 | 1 | 0 |
| 25 | 0x7fad14 | 0x7fad30 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x7fab20\n0x7fab57"]
    BB1["Block 1\n0x7fab58\n0x7fabdf"]
    BB2["Block 2\n0x7fabe0\n0x7fabe7"]
    BB3["Block 3\n0x7fabe8\n0x7fabeb"]
    BB4["Block 4\n0x7fabec\n0x7fac03"]
    BB5["Block 5\n0x7fac04\n0x7fac07"]
    BB6["Block 6\n0x7fac08\n0x7fac1f"]
    BB7["Block 7\n0x7fac20\n0x7fac23"]
    BB8["Block 8\n0x7fac24\n0x7fac3f"]
    BB9["Block 9\n0x7fac40\n0x7fac43"]
    BB10["Block 10\n0x7fac44\n0x7fac4f"]
    BB11["Block 11\n0x7fac50\n0x7fac5f"]
    BB12["Block 12\n0x7fac60\n0x7fac63"]
    BB13["Block 13\n0x7fac64\n0x7fac73"]
    BB14["Block 14\n0x7fac74\n0x7fac87"]
    BB15["Block 15\n0x7fac88\n0x7fac9f"]
    BB16["Block 16\n0x7faca0\n0x7faca3"]
    BB17["Block 17\n0x7faca4\n0x7facaf"]
    BB18["Block 18\n0x7facb0\n0x7facbf"]
    BB19["Block 19\n0x7facc0\n0x7facc3"]
    BB20["Block 20\n0x7facc4\n0x7facd3"]
    BB21["Block 21\n0x7facd4\n0x7face3"]
    BB22["Block 22\n0x7face4\n0x7fad13"]
    BB23["Block 23\n0x7fad14\n0x7fad1b"]
    BB24["Block 24\n0x7fad1c\n0x7fad33"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB22
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fab20 | 0x7fab57 | 14 |
| 1 | 0x7fab58 | 0x7fabdf | 34 |
| 2 | 0x7fabe0 | 0x7fabe7 | 2 |
| 3 | 0x7fabe8 | 0x7fabeb | 1 |
| 4 | 0x7fabec | 0x7fac03 | 6 |
| 5 | 0x7fac04 | 0x7fac07 | 1 |
| 6 | 0x7fac08 | 0x7fac1f | 6 |
| 7 | 0x7fac20 | 0x7fac23 | 1 |
| 8 | 0x7fac24 | 0x7fac3f | 7 |
| 9 | 0x7fac40 | 0x7fac43 | 1 |
| 10 | 0x7fac44 | 0x7fac4f | 3 |
| 11 | 0x7fac50 | 0x7fac5f | 4 |
| 12 | 0x7fac60 | 0x7fac63 | 1 |
| 13 | 0x7fac64 | 0x7fac73 | 4 |
| 14 | 0x7fac74 | 0x7fac87 | 5 |
| 15 | 0x7fac88 | 0x7fac9f | 6 |
| 16 | 0x7faca0 | 0x7faca3 | 1 |
| 17 | 0x7faca4 | 0x7facaf | 3 |
| 18 | 0x7facb0 | 0x7facbf | 4 |
| 19 | 0x7facc0 | 0x7facc3 | 1 |
| 20 | 0x7facc4 | 0x7facd3 | 4 |
| 21 | 0x7facd4 | 0x7face3 | 4 |
| 22 | 0x7face4 | 0x7fad13 | 12 |
| 23 | 0x7fad14 | 0x7fad1b | 2 |
| 24 | 0x7fad1c | 0x7fad33 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 10 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 12 | 23 |
| 12 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003dd, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x7fa2a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000337, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderTrainHiDetailAlphaCB["RenderTrainHiDetailAlphaCB"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderTrainHiDetailAlphaCB -->|"call"| RwFrameGetLTM_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderTrainHiDetailAlphaCB -->|"call"| RwFrameGetLTM_callee
    GetDotProductWithCameraVector_callee["GetDotProductWithCameraVector"]
    RenderTrainHiDetailAlphaCB -->|"call"| GetDotProductWithCameraVector_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderTrainHiDetailAlphaCB -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fab9c` | No | Yes | RwFrameGetLTM |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fabb4` | No | Yes | RwFrameGetLTM |
| `GetDotProductWithCameraVector` | `CVisibilityPlugins` | `0x7fa2a8` | `0x7fabc4` | No | No |  |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fad18` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ce68` | — | — | DATA | No | Yes |
| `0x887848` | — | — | INDIRECTION | No | Yes |
| `0x90f4f0` | — | — | DATA | No | Yes |
| `0x55f8e0` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | WRITE | Yes | Yes |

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

