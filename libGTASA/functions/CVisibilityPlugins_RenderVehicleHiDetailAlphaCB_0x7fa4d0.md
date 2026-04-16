# Function: `RenderVehicleHiDetailAlphaCB`

> **Qualified Name:** `CVisibilityPlugins::RenderVehicleHiDetailAlphaCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa4d0` |
| **Signature** | `RpAtomic * RenderVehicleHiDetailAlphaCB(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x7fa4d0` .. `0x7fa6cb` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1064
DWARF DIE: 12ee08d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fa4d0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderVehicleHiDetailAlphaCB(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: GetDotProductWithCameraVector @ 0x7fa2a8 | CVisibilityPlugins
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: float | float
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CLink<CVisibilityPlugins::AlphaObjectInfo> * * | CLink<CVisibilityPlugins::AlphaObjectInfo>
 * TYPE: ushort | ushort
 * TYPE: RwMatrix * | RwMatrix
 */

/* VisibilityPlugins.cpp:1064
   DWARF DIE: 12ee08d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderVehicleHiDetailAlphaCB(RpAtomic *pAtomic)

{
  CLink<CVisibilityPlugins::AlphaObjectInfo> **ppCVar1;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar2;
  ushort uVar3;
  ushort uVar4;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar5;
  RwMatrix *pMatrix;
  RwMatrix *pCarMatrix;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar6;
  CLink<CVisibilityPlugins::AlphaObjectInfo> *pCVar7;
  RwFrame *frame;
  float fVar8;
  
  if (ms_vehicleLod0Dist <= gVehicleDistanceFromCamera) {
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
  uVar3 = *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset);
  uVar4 = uVar3 & 0xdfff;
  if (ms_vehicleLod0RenderMultiPassDist <= gVehicleDistanceFromCamera) {
    uVar4 = uVar3 | 0x2000;
  }
  *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) = uVar4;
  frame = (pAtomic->clump->object).parent;
  pMatrix = RwFrameGetLTM((pAtomic->object).object.parent);
                    /* Begin: inline int32 GetAtomicId(RpAtomic * pAtomic) */
  uVar4 = *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset);
  pCarMatrix = RwFrameGetLTM(frame);
  fVar8 = GetDotProductWithCameraVector(pMatrix,pCarMatrix,(uint)uVar4);
  pCVar5 = m_alphaList.m_firstFreeLink.m_pNext;
  if ((((ms_cullCompsDist < gVehicleDistanceFromCamera) && (0.0 < fVar8)) &&
      ((uVar4 >> 10 & 1) == 0)) && (gAngleWithHorizontal < 0.2)) {
    if ((uVar4 >> 7 & 1) != 0) {
      return pAtomic;
    }
    if (gVehicleDistanceFromCamera * 0.1 < fVar8 * fVar8) {
      return pAtomic;
    }
  }
  if ((uVar4 >> 6 & 1) == 0) {
    fVar8 = fVar8 + gVehicleDistanceFromCamera;
                    /* Begin: inline bool InsertAtomicIntoSortedList(RpAtomic * pAtomic, float dist)
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       InsertSorted(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * this,
                       AlphaObjectInfo * item)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???]
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pNewLink@[???] */
    pCVar7 = m_alphaList.m_firstLink.m_pNext;
    pCVar6 = &m_alphaList.m_lastLink;
    if (m_alphaList.m_firstLink.m_pNext == &m_alphaList.m_lastLink) goto LAB_007fa65c;
    do {
      pCVar6 = pCVar7;
      if (fVar8 <= (pCVar7->item).dist) goto LAB_007fa65c;
      ppCVar1 = &pCVar7->m_pNext;
      pCVar7 = *ppCVar1;
    } while (*ppCVar1 != &m_alphaList.m_lastLink);
  }
  else {
                    /* Begin: inline bool InsertAtomicIntoSortedList(RpAtomic * pAtomic, float dist)
                       Begin: inline CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       InsertSorted(CLinkList<CVisibilityPlugins::AlphaObjectInfo> * this,
                       AlphaObjectInfo * item)
                       Unresolved local var: CLink<CVisibilityPlugins::AlphaObjectInfo> *
                       pLink@[???] */
    fVar8 = gVehicleDistanceFromCamera + -0.0001;
    pCVar7 = m_alphaList.m_firstLink.m_pNext;
    pCVar6 = &m_alphaList.m_lastLink;
    if (m_alphaList.m_firstLink.m_pNext == &m_alphaList.m_lastLink) goto LAB_007fa65c;
    do {
      pCVar6 = pCVar7;
      if (fVar8 <= (pCVar7->item).dist) goto LAB_007fa65c;
      ppCVar1 = &pCVar7->m_pNext;
      pCVar7 = *ppCVar1;
    } while (*ppCVar1 != &m_alphaList.m_lastLink);
  }
  pCVar6 = &m_alphaList.m_lastLink;
LAB_007fa65c:
  if (m_alphaList.m_firstFreeLink.m_pNext != &m_alphaList.m_lastFreeLink) {
                    /* Begin: inline void Remove(CLink<CVisibilityPlugins::AlphaObjectInfo> * this)
                        */
    pCVar7 = (m_alphaList.m_firstFreeLink.m_pNext)->m_pPrev;
    pCVar2 = (m_alphaList.m_firstFreeLink.m_pNext)->m_pNext;
    ((m_alphaList.m_firstFreeLink.m_pNext)->item).dist = fVar8;
    (pCVar5->item).pObj = pAtomic;
    (pCVar5->item).RenderFn = RenderAtomic;
    pCVar2->m_pPrev = pCVar7;
    pCVar5->m_pPrev->m_pNext = pCVar5->m_pNext;
    pCVar7 = pCVar6->m_pPrev;
                    /* Begin: inline void Insert(CLink<CVisibilityPlugins::AlphaObjectInfo> * this,
                       CLink<CVisibilityPlugins::AlphaObjectInfo> * pLink) */
    pCVar5->m_pNext = pCVar7->m_pNext;
    pCVar7->m_pNext->m_pPrev = pCVar5;
    pCVar5->m_pPrev = pCVar7;
    pCVar7->m_pNext = pCVar5;
    if (pCVar5 != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0) {
      return pAtomic;
    }
  }
  AtomicDefaultRenderCallBack(pAtomic);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fa500` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xe28974, 4), (ram, 0xe289f8, 4)` | Floating-point less-than-or-equal |
| 1 | `0x7fa504` | **CBRANCH** | `` | `(ram, 0x7fa6b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7fa518` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7fa518` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7fa528` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000394, 8)` | Load value from memory address |
| 5 | `0x7fa528` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fa528` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fa528` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x1000027e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fa528` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f6, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7fa528` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x7fa530` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2000, 2)` | Bitwise OR |
| 11 | `0x7fa534` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xdfff, 2)` | Bitwise AND |
| 12 | `0x7fa538` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xe28970, 4), (ram, 0xe289f8, 4)` | Floating-point less-than-or-equal |
| 13 | `0x7fa538` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7fa538` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000390, 2), (unique, 0x10000392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7fa538` | **COPY** | `(unique, 0x10000390, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 16 | `0x7fa538` | **COPY** | `(unique, 0x10000392, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 17 | `0x7fa53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 18 | `0x7fa53c` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7fa53c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fa53c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7fa53c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7fa53c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fa53c` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7fa53c` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7fa53c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7fa53c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fa53c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fa53c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x1000028e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fa53c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000030e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7fa53c` | **CAST** | `(unique, 0x1000039c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 31 | `0x7fa540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7fa540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fa544` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7fa544` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7fa544` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fa544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7fa548` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7fa548` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7fa548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7fa54c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x7fa54c` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7fa54c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7fa54c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7fa54c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7fa54c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7fa54c` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7fa54c` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7fa54c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7fa550` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x7fa560` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003a4, 8)` | Load value from memory address |
| 51 | `0x7fa560` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7fa560` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7fa560` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x100002b6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7fa560` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7fa560` | **CAST** | `(unique, 0x100003a4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 56 | `0x7fa564` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 57 | `0x7fa564` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7fa564` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7fa564` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7fa564` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7fa564` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7fa564` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7fa564` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7fa564` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7fa574` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 66 | `0x7fa574` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 67 | `0x7fa574` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7fa574` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7fa574` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7fa574` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7fa574` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7fa574` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7fa574` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7fa574` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7fa574` | **COPY** | `(unique, 0x10000340, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 76 | `0x7fa58c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0xe28988, 4), (ram, 0xe289f8, 4)` | Floating-point less-than |
| 77 | `0x7fa58c` | **CBRANCH** | `` | `(ram, 0x7fa5d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7fa594` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 79 | `0x7fa594` | **CBRANCH** | `` | `(ram, 0x7fa5d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7fa598` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 81 | `0x7fa598` | **CBRANCH** | `` | `(ram, 0x7fa5d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7fa598` | **INT_RIGHT** | `(unique, 0x10000078, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x7fa598` | **INT_AND** | `(unique, 0x1000007a, 2)` | `(unique, 0x10000078, 2), (const, 0x1, 2)` | Bitwise AND |
| 84 | `0x7fa5ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 85 | `0x7fa5b0` | **CBRANCH** | `` | `(ram, 0x7fa5d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7fa5b4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000042, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 87 | `0x7fa5b4` | **CBRANCH** | `` | `(ram, 0x7fa6b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7fa5b4` | **INT_RIGHT** | `(unique, 0x10000040, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x7fa5b4` | **INT_AND** | `(unique, 0x10000042, 2)` | `(unique, 0x10000040, 2), (const, 0x1, 2)` | Bitwise AND |
| 90 | `0x7fa5c0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x7fa5c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xe289f8, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 92 | `0x7fa5cc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 93 | `0x7fa5cc` | **CBRANCH** | `` | `(ram, 0x7fa6b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7fa5d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 95 | `0x7fa5d0` | **CBRANCH** | `` | `(ram, 0x7fa614, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7fa5d0` | **INT_RIGHT** | `(unique, 0x1000007c, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x7fa5d0` | **INT_AND** | `(unique, 0x1000007e, 2)` | `(unique, 0x1000007c, 2), (const, 0x1, 2)` | Bitwise AND |
| 98 | `0x7fa5dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xe289f8, 4)` | Floating-point addition |
| 99 | `0x7fa5e4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7fa5e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ae, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7fa5e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28648, 8), (unique, 0x100000be, 8)` | Integer equality comparison (==) |
| 102 | `0x7fa5e8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7fa5e8` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7fa5ec` | **CBRANCH** | `` | `(ram, 0x7fa65c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7fa5ec` | **COPY** | `(unique, 0x10000360, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 106 | `0x7fa5ec` | **COPY** | `(unique, 0x10000368, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 107 | `0x7fa5f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x7fa5f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000358, 8), (unique, 0x10000360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7fa5f4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7fa5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7fa5f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 112 | `0x7fa5fc` | **CBRANCH** | `` | `(ram, 0x7fa65c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7fa5fc` | **COPY** | `(unique, 0x10000370, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 114 | `0x7fa600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x7fa600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7fa608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000ce, 8)` | Integer inequality comparison (!=) |
| 117 | `0x7fa608` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7fa608` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7fa60c` | **CBRANCH** | `` | `(ram, 0x7fa5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7fa60c` | **COPY** | `(unique, 0x10000358, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 121 | `0x7fa628` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7fa628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7fa62c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe289f8, 4), (const, 0xb8d1b717, 4)` | Floating-point addition |
| 124 | `0x7fa630` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28648, 8), (unique, 0x100000e6, 8)` | Integer equality comparison (==) |
| 125 | `0x7fa630` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7fa630` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7fa634` | **CBRANCH** | `` | `(ram, 0x7fa65c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7fa634` | **COPY** | `(unique, 0x10000350, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 129 | `0x7fa634` | **COPY** | `(unique, 0x10000380, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 130 | `0x7fa63c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x7fa63c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000348, 8), (unique, 0x10000350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7fa63c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7fa63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7fa640` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 135 | `0x7fa644` | **CBRANCH** | `` | `(ram, 0x7fa65c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7fa644` | **COPY** | `(unique, 0x10000388, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 137 | `0x7fa648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x7fa648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7fa650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000f6, 8)` | Integer inequality comparison (!=) |
| 140 | `0x7fa650` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7fa650` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7fa654` | **CBRANCH** | `` | `(ram, 0x7fa63c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7fa654` | **COPY** | `(unique, 0x10000348, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 144 | `0x7fa658` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7fa658` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7fa658` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100000a6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7fa658` | **COPY** | `(unique, 0x10000378, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 148 | `0x7fa65c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000368, 8), (unique, 0x10000370, 8), (unique, 0x10000378...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7fa65c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7fa664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28698, 8), (unique, 0x10000106, 8)` | Integer inequality comparison (!=) |
| 151 | `0x7fa664` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xe28628, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7fa664` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7fa668` | **CBRANCH** | `` | `(ram, 0x7fa6ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7fa674` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 155 | `0x7fa674` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 156 | `0x7fa674` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe28698, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7fa674` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe28698, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7fa678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 159 | `0x7fa678` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7fa678` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7fa678` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7fa678` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7fa678` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7fa678` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7fa678` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7fa678` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7fa678` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(ram, 0xe28698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7fa678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7fa67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002de, 8), (register, 0x4000, 8)` | Store value to memory address |
| 170 | `0x7fa67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000009e, 8)` | Store value to memory address |
| 171 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7fa67c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7fa67c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7fa67c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7fa67c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0x7fbb48, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7fa67c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7fa67c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7fa67c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7fa67c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000216, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7fa680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 193 | `0x7fa680` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7fa680` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7fa680` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7fa680` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7fa680` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7fa680` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7fa680` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7fa680` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7fa680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7fa684` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 203 | `0x7fa684` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 204 | `0x7fa684` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000340, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7fa684` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000340, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7fa688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 207 | `0x7fa688` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7fa688` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7fa688` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7fa688` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7fa688` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7fa688` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7fa688` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7fa688` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7fa688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7fa68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x7fa68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7fa690` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x7fa690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7fa694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 221 | `0x7fa694` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7fa694` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7fa694` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7fa694` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7fa694` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7fa694` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7fa694` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7fa694` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7fa694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000340, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7fa698` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x7fa698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7fa69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000340, 8)` | Store value to memory address |
| 233 | `0x7fa69c` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7fa69c` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7fa69c` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7fa69c` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7fa69c` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7fa69c` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7fa69c` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7fa69c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7fa69c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7fa6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 243 | `0x7fa6a0` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7fa6a0` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7fa6a0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7fa6a0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7fa6a0` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7fa6a0` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7fa6a0` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7fa6a0` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7fa6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000340, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7fa6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000340, 8)` | Store value to memory address |
| 253 | `0x7fa6a4` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7fa6a4` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7fa6a4` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7fa6a4` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7fa6a4` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7fa6a4` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7fa6a4` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7fa6a4` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7fa6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7fa6a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 263 | `0x7fa6a8` | **CBRANCH** | `` | `(ram, 0x7fa6b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 264 | `0x7fa6ac` | **MULTIEQUAL** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (ram, 0xe28a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7fa6ac` | **MULTIEQUAL** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (ram, 0x98f624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7fa6ac` | **MULTIEQUAL** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (ram, 0xe28648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7fa6ac` | **MULTIEQUAL** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (ram, 0xe28698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7fa6ac` | **MULTIEQUAL** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (ram, 0xe28970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7fa6ac` | **MULTIEQUAL** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (ram, 0xe28974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7fa6ac` | **MULTIEQUAL** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (ram, 0xe28988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7fa6ac` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7fa6b0` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 273 | `0x7fa6b0` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7fa6b0` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7fa6b0` | **INDIRECT** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7fa6b0` | **INDIRECT** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7fa6b0` | **INDIRECT** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7fa6b0` | **INDIRECT** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7fa6b0` | **INDIRECT** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7fa6b0` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7fa6b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 282 | `0x7fa6b4` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 283 | `0x7fa6b4` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 284 | `0x7fa6b4` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 285 | `0x7fa6b4` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 286 | `0x7fa6b4` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 287 | `0x7fa6b4` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 288 | `0x7fa6b4` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 289 | `0x7fa6b4` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 290 | `0x7fa6b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 291 | `0x7fa6b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 292 | `0x7fa6b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 293 | `0x7fa6b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 294 | `0x7fa6c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 295 | `0x7fa6c8` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 296 | `0x7fa6c8` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 297 | `0x7fa6c8` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 298 | `0x7fa6c8` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 299 | `0x7fa6c8` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 300 | `0x7fa6c8` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 301 | `0x7fa6c8` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 302 | `0x7fa6c8` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 303 | `0x7fa6c8` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 304 | `0x7fa6c8` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 305 | `0x7fa6c8` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 306 | `0x7fa6c8` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 307 | `0x7fa6c8` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 308 | `0x7fa6c8` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 309 | `0x7fa6c8` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 310 | `0x7fa6c8` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 311 | `0x7fa6c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 312 | `0x7fa6c8` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 313 | `0x7fa6c8` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 314 | `0x7fa6c8` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 315 | `0x7fa6c8` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 316 | `0x7fa6c8` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 317 | `0x7fa6c8` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 318 | `0x7fa6c8` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 319 | `0x7fa6c8` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 320 | `0x7fa6c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 321 | `0x7fa6c8` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 322 | `0x7fa6c8` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 323 | `0x7fa6c8` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 324 | `0x7fa6c8` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 325 | `0x7fa6c8` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 326 | `0x7fa6c8` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 327 | `0x7fa6c8` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 328 | `0x7fa6c8` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 329 | `0x7fa6c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 330 | `0x7fa6c8` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 331 | `0x7fa6c8` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 332 | `0x7fa6c8` | **COPY** | `(ram, 0xe28648, 8)` | `(ram, 0xe28648, 8)` | Direct copy/assignment of a value |
| 333 | `0x7fa6c8` | **COPY** | `(ram, 0xe28698, 8)` | `(ram, 0xe28698, 8)` | Direct copy/assignment of a value |
| 334 | `0x7fa6c8` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 335 | `0x7fa6c8` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 336 | `0x7fa6c8` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 337 | `0x7fa6c8` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 338 | `0x7fa6c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | ? | — | 364 | 802 | 438 |
| fVar8 | (register, 0x5000, 4) | ? | — | 268 | 1005 | 737 |
| fVar8 | (register, 0x5000, 4) | ? | — | 802 | 803 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 443 | 1011 | 568 |
| fVar8 | (register, 0x5000, 4) | ? | — | 142 | 268 | 126 |
| frame | (register, 0x40a8, 8) | ? | — | 118 | 137 | 19 |
| pAtomic | (register, 0x4000, 8) | ? | — | 368 | 1369 | 1001 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 480 | 1261 | 781 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 314 | 1255 | 941 |
| pCVar5 | (unique, 0x10000340, 8) | ? | — | 390 | 1381 | 991 |
| uVar4 | (unique, 0x3b200, 2) | ? | — | 112 | 948 | 836 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 134 | 1018 | 884 |
| uVar4 | (unique, 0x10000390, 2) | ? | — | 948 | 1391 | 443 |
| uVar4 | (unique, 0x10000392, 2) | ? | — | 948 | 1392 | 444 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 85 | 955 | 870 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 360 | 1272 | 912 |
| pCVar7 | (unique, 0x48400, 8) | ? | — | 358 | 372 | 14 |
| pCVar7 | (unique, 0x10000348, 8) | ? | — | 750 | 1382 | 632 |
| pCVar7 | (unique, 0x10000350, 8) | ? | — | 750 | 1383 | 633 |
| pCVar7 | (unique, 0x10000358, 8) | ? | — | 751 | 1384 | 633 |
| pCVar7 | (unique, 0x10000360, 8) | ? | — | 751 | 1385 | 634 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 750 | 1390 | 640 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 751 | 1387 | 636 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 382 | 1282 | 900 |
| pCVar6 | (unique, 0x10000368, 8) | ? | — | 752 | 1386 | 634 |
| pCVar6 | (unique, 0x10000370, 8) | ? | — | 752 | 1387 | 635 |
| pCVar6 | (unique, 0x10000378, 8) | ? | — | 752 | 1388 | 636 |
| pCVar6 | (unique, 0x10000380, 8) | ? | — | 752 | 1389 | 637 |
| pCVar6 | (unique, 0x10000388, 8) | ? | — | 752 | 1390 | 638 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 752 | 1276 | 524 |
| pCarMatrix | (register, 0x4000, 8) | ? | — | 137 | 142 | 5 |
| pMatrix | (register, 0x4000, 8) | ? | — | 120 | 142 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pCarMatrix | RwMatrix * | (register, 0x4000, 8) |
| pMatrix | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | 0x7fa65c | STORE@0x7fa678 |
| fVar8 | (register, 0x5000, 4) | 0x7fa658 | MULTIEQUAL@0x7fa65c |
| uVar4 | (unique, 0x3b200, 2) | 0x7fa538 | STORE@0x7fa53c |
| pCVar7 | (register, 0x4040, 8) | 0x7fa63c | PTRSUB@0x7fa63c, COPY@0x7fa644, PTRSUB@0x7fa648 |
| pCVar7 | (register, 0x4040, 8) | 0x7fa5f4 | PTRSUB@0x7fa5f4, COPY@0x7fa5fc, PTRSUB@0x7fa600 |
| pCVar6 | (register, 0x4040, 8) | 0x7fa65c | PTRSUB@0x7fa68c |

### SSA Def-Use Graph

Nodes: 32 | Edges: 102

## Decompiler AST

Nodes: 703 | Edges: 702

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fa4d0 | — |
| block_1 | BlockNode | B1 | 0x7fa6b4 | — |
| block_2 | BlockNode | B2 | 0x7fa508 | — |
| block_3 | BlockNode | B3 | 0x7fa538 | — |
| block_4 | BlockNode | B4 | 0x7fa538 | — |
| block_5 | BlockNode | B5 | 0x7fa590 | — |
| block_6 | BlockNode | B6 | 0x7fa598 | — |
| block_7 | BlockNode | B7 | 0x7fa59c | — |
| block_8 | BlockNode | B8 | 0x7fa5b4 | — |
| block_9 | BlockNode | B9 | 0x7fa6b4 | — |
| block_10 | BlockNode | B10 | 0x7fa5b8 | — |
| block_11 | BlockNode | B11 | 0x7fa6b4 | — |
| block_12 | BlockNode | B12 | 0x7fa5d0 | — |
| block_13 | BlockNode | B13 | 0x7fa614 | — |
| block_14 | BlockNode | B14 | 0x7fa63c | — |
| block_15 | BlockNode | B15 | 0x7fa648 | — |
| block_16 | BlockNode | B16 | 0x7fa5d4 | — |
| block_17 | BlockNode | B17 | 0x7fa5f4 | — |
| block_18 | BlockNode | B18 | 0x7fa600 | — |
| block_19 | BlockNode | B19 | 0x7fa658 | — |
| block_20 | BlockNode | B20 | 0x7fa65c | — |
| block_21 | BlockNode | B21 | 0x7fa66c | — |
| block_22 | BlockNode | B22 | 0x7fa6b4 | — |
| block_23 | BlockNode | B23 | 0x7fa6ac | — |
| stmt_0 | StmtNode | assignment | 0x7fa500 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xe28974, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7fa504 | 1 |
| expr_3 | ExprNode | None (ram, 0x7fa6b4, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fa518 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fa518 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7fa528 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000394, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fa528 | 5 |
| expr_11 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fa528 | 6 |
| expr_13 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fa528 | 7 |
| expr_15 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x1000027e, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fa528 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7fa528 | 9 |
| expr_19 | ExprNode | (unique, 0x10000394, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fa530 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fa534 | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xdfff, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fa538 | 12 |
| expr_25 | ExprNode | (unique, 0x4100, 1) (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7fa538 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fa538 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000390, 2), (unique, 0x10000392, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fa538 | 15 |
| expr_31 | ExprNode | (unique, 0x10000390, 2) (unique, 0x24900, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fa538 | 16 |
| expr_33 | ExprNode | (unique, 0x10000392, 2) (unique, 0x59b00, 2) | — | — |
| stmt_34 | StmtNode | store | 0x7fa53c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039c, 8), (unique, 0x3b200, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fa53c | 18 |
| expr_37 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x70, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fa53c | 19 |
| expr_39 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x70, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fa53c | 20 |
| expr_41 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x70, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fa53c | 21 |
| expr_43 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x70, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fa53c | 22 |
| expr_45 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x70, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fa53c | 23 |
| expr_47 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x70, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fa53c | 24 |
| expr_49 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x70, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fa53c | 25 |
| expr_51 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x70, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fa53c | 26 |
| expr_53 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fa53c | 27 |
| expr_55 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fa53c | 28 |
| expr_57 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x1000028e, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fa53c | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000030e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x7fa53c | 30 |
| expr_61 | ExprNode | (unique, 0x1000039c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7fa540 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fa540 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7fa544 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fa544 | 34 |
| expr_69 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fa544 | 35 |
| expr_71 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fa544 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029e, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7fa548 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fa548 | 38 |
| expr_77 | ExprNode | (unique, 0x10000156, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fa548 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x7fa54c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fa54c | 41 |
| expr_83 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x78, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fa54c | 42 |
| expr_85 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x78, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fa54c | 43 |
| expr_87 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x78, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fa54c | 44 |
| expr_89 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fa54c | 45 |
| expr_91 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fa54c | 46 |
| expr_93 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x78, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fa54c | 47 |
| expr_95 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fa54c | 48 |
| expr_97 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x78, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fa550 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_100 | StmtNode | load | 0x7fa560 | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100003a4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fa560 | 51 |
| expr_103 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fa560 | 52 |
| expr_105 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fa560 | 53 |
| expr_107 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100002b6, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fa560 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000032e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x7fa560 | 55 |
| expr_111 | ExprNode | (unique, 0x100003a4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | call | 0x7fa564 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x40a8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fa564 | 57 |
| expr_115 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x89, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fa564 | 58 |
| expr_117 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x89, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fa564 | 59 |
| expr_119 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x89, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fa564 | 60 |
| expr_121 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x89, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fa564 | 61 |
| expr_123 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x89, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fa564 | 62 |
| expr_125 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fa564 | 63 |
| expr_127 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x89, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fa564 | 64 |
| expr_129 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x89, 4) | — | — |
| stmt_130 | StmtNode | call | 0x7fa574 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x7fa574 | 66 |
| expr_133 | ExprNode | (register, 0x4010, 4) (unique, 0x4a500, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fa574 | 67 |
| expr_135 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x8e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fa574 | 68 |
| expr_137 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x8e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fa574 | 69 |
| expr_139 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x8e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fa574 | 70 |
| expr_141 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x8e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fa574 | 71 |
| expr_143 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x8e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fa574 | 72 |
| expr_145 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x8e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fa574 | 73 |
| expr_147 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x8e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fa574 | 74 |
| expr_149 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x8e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fa574 | 75 |
| expr_151 | ExprNode | (unique, 0x10000340, 8) (ram, 0xe28698, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fa58c | 76 |
| expr_153 | ExprNode | (unique, 0x2b00, 1) (ram, 0xe28988, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7fa58c | 77 |
| expr_155 | ExprNode | None (ram, 0x7fa5d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fa594 | 78 |
| expr_157 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7fa594 | 79 |
| expr_159 | ExprNode | None (ram, 0x7fa5d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fa598 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007a, 2), (const, 0x0, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x7fa598 | 81 |
| expr_163 | ExprNode | None (ram, 0x7fa5d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fa598 | 82 |
| expr_165 | ExprNode | (unique, 0x10000078, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fa598 | 83 |
| expr_167 | ExprNode | (unique, 0x1000007a, 2) (unique, 0x10000078, 2), (const, 0x1, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fa5ac | 84 |
| expr_169 | ExprNode | (register, 0x100, 1) (ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x7fa5b0 | 85 |
| expr_171 | ExprNode | None (ram, 0x7fa5d0, 1), (register, 0x100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fa5b4 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000042, 2), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x7fa5b4 | 87 |
| expr_175 | ExprNode | None (ram, 0x7fa6b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fa5b4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000040, 2) (unique, 0x4a500, 2), (const, 0x7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fa5b4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000042, 2) (unique, 0x10000040, 2), (const, 0x1, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fa5c0 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fa5c4 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (ram, 0xe289f8, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fa5cc | 92 |
| expr_185 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x7fa5cc | 93 |
| expr_187 | ExprNode | None (ram, 0x7fa6b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fa5d0 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007e, 2), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x7fa5d0 | 95 |
| expr_191 | ExprNode | None (ram, 0x7fa614, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fa5d0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000007c, 2) (unique, 0x4a500, 2), (const, 0x6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fa5d0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000007e, 2) (unique, 0x1000007c, 2), (const, 0x1, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fa5dc | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fa5e4 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fa5e4 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ae, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fa5e8 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (ram, 0xe28648, 8), (unique, 0x100000be, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7fa5e8 | 102 |
| expr_205 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fa5e8 | 103 |
| expr_207 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x7fa5ec | 104 |
| expr_209 | ExprNode | None (ram, 0x7fa65c, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fa5ec | 105 |
| expr_211 | ExprNode | (unique, 0x10000360, 8) (ram, 0xe28648, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fa5ec | 106 |
| expr_213 | ExprNode | (unique, 0x10000368, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7fa5f4 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fa5f4 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x10000358, 8), (unique, 0x10000360, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fa5f4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fa5f4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018e, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fa5f8 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x7fa5fc | 112 |
| expr_225 | ExprNode | None (ram, 0x7fa65c, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fa5fc | 113 |
| expr_227 | ExprNode | (unique, 0x10000370, 8) (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7fa600 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fa600 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fa608 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fa608 | 117 |
| expr_235 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fa608 | 118 |
| expr_237 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x7fa60c | 119 |
| expr_239 | ExprNode | None (ram, 0x7fa5f4, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7fa60c | 120 |
| expr_241 | ExprNode | (unique, 0x10000358, 8) (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fa628 | 121 |
| expr_243 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fa628 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d6, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fa62c | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (ram, 0xe289f8, 4), (const, 0xb8d1b717, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fa630 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (ram, 0xe28648, 8), (unique, 0x100000e6, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7fa630 | 125 |
| expr_251 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7fa630 | 126 |
| expr_253 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x7fa634 | 127 |
| expr_255 | ExprNode | None (ram, 0x7fa65c, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7fa634 | 128 |
| expr_257 | ExprNode | (unique, 0x10000350, 8) (ram, 0xe28648, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7fa634 | 129 |
| expr_259 | ExprNode | (unique, 0x10000380, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7fa63c | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7fa63c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x10000348, 8), (unique, 0x10000350, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7fa63c | 132 |
| expr_265 | ExprNode | (unique, 0x100001be, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7fa63c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fa640 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x7fa644 | 135 |
| expr_271 | ExprNode | None (ram, 0x7fa65c, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fa644 | 136 |
| expr_273 | ExprNode | (unique, 0x10000388, 8) (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7fa648 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7fa648 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fa650 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000f6, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7fa650 | 140 |
| expr_281 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fa650 | 141 |
| expr_283 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x28, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x7fa654 | 142 |
| expr_285 | ExprNode | None (ram, 0x7fa63c, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7fa654 | 143 |
| expr_287 | ExprNode | (unique, 0x10000348, 8) (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7fa658 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fa658 | 145 |
| expr_291 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7fa658 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 8) (unique, 0x100000a6, 8), (const, 0x28, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fa658 | 147 |
| expr_295 | ExprNode | (unique, 0x10000378, 8) (register, 0x4050, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7fa65c | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (unique, 0x10000368, 8), (unique, 0x10000370, 8), (uniq... | — | — |
| stmt_298 | StmtNode | assignment | 0x7fa65c | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_300 | StmtNode | assignment | 0x7fa664 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (ram, 0xe28698, 8), (unique, 0x10000106, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fa664 | 151 |
| expr_303 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0xe28628, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7fa664 | 152 |
| expr_305 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x78, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x7fa668 | 153 |
| expr_307 | ExprNode | None (ram, 0x7fa6ac, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | load | 0x7fa674 | 154 |
| expr_309 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7fa674 | 155 |
| expr_311 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fa674 | 156 |
| expr_313 | ExprNode | (unique, 0xef00, 8) (ram, 0xe28698, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7fa674 | 157 |
| expr_315 | ExprNode | (unique, 0x48500, 8) (ram, 0xe28698, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | store | 0x7fa678 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7fa678 | 159 |
| expr_319 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x16c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7fa678 | 160 |
| expr_321 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x16c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7fa678 | 161 |
| expr_323 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x16c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7fa678 | 162 |
| expr_325 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x16c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7fa678 | 163 |
| expr_327 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x16c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7fa678 | 164 |
| expr_329 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x16c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7fa678 | 165 |
| expr_331 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x16c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7fa678 | 166 |
| expr_333 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x16c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7fa678 | 167 |
| expr_335 | ExprNode | (unique, 0x100001fe, 8) (ram, 0xe28698, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7fa678 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | store | 0x7fa67c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002de, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | store | 0x7fa67c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7fa67c | 171 |
| expr_343 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x170, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7fa67c | 172 |
| expr_345 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x172, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7fa67c | 173 |
| expr_347 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x170, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7fa67c | 174 |
| expr_349 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x172, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7fa67c | 175 |
| expr_351 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x170, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7fa67c | 176 |
| expr_353 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x172, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7fa67c | 177 |
| expr_355 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x170, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7fa67c | 178 |
| expr_357 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x172, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7fa67c | 179 |
| expr_359 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x170, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7fa67c | 180 |
| expr_361 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x172, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7fa67c | 181 |
| expr_363 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x170, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7fa67c | 182 |
| expr_365 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x172, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7fa67c | 183 |
| expr_367 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x170, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7fa67c | 184 |
| expr_369 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x172, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7fa67c | 185 |
| expr_371 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x170, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7fa67c | 186 |
| expr_373 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x172, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7fa67c | 187 |
| expr_375 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0x7fbb48, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7fa67c | 188 |
| expr_377 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7fa67c | 189 |
| expr_379 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7fa67c | 190 |
| expr_381 | ExprNode | (unique, 0x100002de, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7fa67c | 191 |
| expr_383 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000216, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | store | 0x7fa680 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7fa680 | 193 |
| expr_387 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x174, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7fa680 | 194 |
| expr_389 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x174, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7fa680 | 195 |
| expr_391 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x174, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7fa680 | 196 |
| expr_393 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x174, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7fa680 | 197 |
| expr_395 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x174, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7fa680 | 198 |
| expr_397 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x174, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7fa680 | 199 |
| expr_399 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x174, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7fa680 | 200 |
| expr_401 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x174, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7fa680 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | load | 0x7fa684 | 202 |
| expr_405 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_406 | StmtNode | load | 0x7fa684 | 203 |
| expr_407 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7fa684 | 204 |
| expr_409 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000340, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7fa684 | 205 |
| expr_411 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000340, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | store | 0x7fa688 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7fa688 | 207 |
| expr_415 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x17c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7fa688 | 208 |
| expr_417 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x17c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7fa688 | 209 |
| expr_419 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x17c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7fa688 | 210 |
| expr_421 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x17c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7fa688 | 211 |
| expr_423 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x17c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7fa688 | 212 |
| expr_425 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x17c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7fa688 | 213 |
| expr_427 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x17c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7fa688 | 214 |
| expr_429 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x17c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7fa688 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | load | 0x7fa68c | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7fa68c | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | load | 0x7fa690 | 218 |
| expr_437 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7fa690 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_440 | StmtNode | store | 0x7fa694 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7fa694 | 221 |
| expr_443 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x182, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7fa694 | 222 |
| expr_445 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x182, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7fa694 | 223 |
| expr_447 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x182, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7fa694 | 224 |
| expr_449 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x182, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7fa694 | 225 |
| expr_451 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4), (const, 0x182, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7fa694 | 226 |
| expr_453 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4), (const, 0x182, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7fa694 | 227 |
| expr_455 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4), (const, 0x182, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7fa694 | 228 |
| expr_457 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x182, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7fa694 | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000340, 8), (const, 0x20, 8) | — | — |
| stmt_460 | StmtNode | load | 0x7fa698 | 230 |
| expr_461 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7fa698 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_464 | StmtNode | store | 0x7fa69c | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000340, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7fa69c | 233 |
| expr_467 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x186, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7fa69c | 234 |
| expr_469 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x186, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7fa69c | 235 |
| expr_471 | ExprNode | (ram, 0xe28648, 8) (ram, 0xe28648, 8), (const, 0x186, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7fa69c | 236 |
| expr_473 | ExprNode | (ram, 0xe28698, 8) (ram, 0xe28698, 8), (const, 0x186, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7fa69c | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fa500 | (register, 0x100, 1) = float_lessequal((ram, 0xe28974, 4), (ram, 0xe289f8, 4)) | (register, 0x100, 1) | (ram, 0xe28974, 4), (ram, 0xe289f8, 4) | inferred |
| 1 | 0x7fa504 | if ((register, 0x100, 1)) goto (ram, 0x7fa6b4, 1) |  | (ram, 0x7fa6b4, 1), (register, 0x100, 1) | inferred |
| 2 | 0x7fa518 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 3 | 0x7fa518 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 4 | 0x7fa528 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000394, 8) | exact |
| 5 | 0x7fa528 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7fa528 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7fa528 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x2, 8)) | (unique, 0x100002f6, 8) | (unique, 0x1000027e, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7fa528 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002f6, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f6, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7fa528 | (unique, 0x10000394, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000394, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x7fa530 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2000, 2) | inferred |
| 11 | 0x7fa534 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xdfff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xdfff, 2) | inferred |
| 12 | 0x7fa538 | (unique, 0x4100, 1) = float_lessequal((ram, 0xe28970, 4), (ram, 0xe289f8, 4)) | (unique, 0x4100, 1) | (ram, 0xe28970, 4), (ram, 0xe289f8, 4) | inferred |
| 13 | 0x7fa538 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 14 | 0x7fa538 | (unique, 0x3b200, 2) = phi((unique, 0x10000390, 2), (unique, 0x10000392, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000390, 2), (unique, 0x10000392, 2) | inferred |
| 15 | 0x7fa538 | (unique, 0x10000390, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000390, 2) | (unique, 0x24900, 2) | inferred |
| 16 | 0x7fa538 | (unique, 0x10000392, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000392, 2) | (unique, 0x59b00, 2) | inferred |
| 17 | 0x7fa53c | *((unique, 0x1000039c, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x1000039c, 8), (unique, 0x3b200, 2) | exact |
| 18 | 0x7fa53c | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x70, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x70, 4) | inferred |
| 19 | 0x7fa53c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x70, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x70, 4) | inferred |
| 20 | 0x7fa53c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x70, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x70, 4) | inferred |
| 21 | 0x7fa53c | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x70, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x70, 4) | inferred |
| 22 | 0x7fa53c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x70, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x70, 4) | inferred |
| 23 | 0x7fa53c | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x70, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x70, 4) | inferred |
| 24 | 0x7fa53c | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x70, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x70, 4) | inferred |
| 25 | 0x7fa53c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x70, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x70, 4) | inferred |
| 26 | 0x7fa53c | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7fa53c | (unique, 0x1000028e, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7fa53c | (unique, 0x1000030e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x2, 8)) | (unique, 0x1000030e, 8) | (unique, 0x1000028e, 8), (const, 0x2, 8) | inferred |
| 29 | 0x7fa53c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000030e, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000030e, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 30 | 0x7fa53c | (unique, 0x1000039c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000039c, 8) | (unique, 0xbe00, 8) | inferred |
| 31 | 0x7fa540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7fa540 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 33 | 0x7fa544 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7fa544 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7fa544 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7fa544 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7fa548 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7fa548 | (unique, 0x10000156, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7fa548 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7fa54c | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x7fa54c | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x78, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x78, 4) | inferred |
| 42 | 0x7fa54c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x78, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x78, 4) | inferred |
| 43 | 0x7fa54c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x78, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x78, 4) | inferred |
| 44 | 0x7fa54c | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x78, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x78, 4) | inferred |
| 45 | 0x7fa54c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x78, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x78, 4) | inferred |
| 46 | 0x7fa54c | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x78, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x78, 4) | inferred |
| 47 | 0x7fa54c | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x78, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x78, 4) | inferred |
| 48 | 0x7fa54c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x78, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x78, 4) | inferred |
| 49 | 0x7fa550 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 50 | 0x7fa560 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003a4, 8) | exact |
| 51 | 0x7fa560 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7fa560 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7fa560 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x2, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100002b6, 8), (const, 0x2, 8) | inferred |
| 54 | 0x7fa560 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000032e, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000032e, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 55 | 0x7fa560 | (unique, 0x100003a4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003a4, 8) | (unique, 0xbe00, 8) | inferred |
| 56 | 0x7fa564 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x40a8, 8) | inferred |
| 57 | 0x7fa564 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x89, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x89, 4) | inferred |
| 58 | 0x7fa564 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x89, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x89, 4) | inferred |
| 59 | 0x7fa564 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x89, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x89, 4) | inferred |
| 60 | 0x7fa564 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x89, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x89, 4) | inferred |
| 61 | 0x7fa564 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x89, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x89, 4) | inferred |
| 62 | 0x7fa564 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x89, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x89, 4) | inferred |
| 63 | 0x7fa564 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x89, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x89, 4) | inferred |
| 64 | 0x7fa564 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x89, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x89, 4) | inferred |
| 65 | 0x7fa574 | (register, 0x5000, 4) = (ram, 0x7fa2a8, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x5000, 4) | (ram, 0x7fa2a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 66 | 0x7fa574 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 67 | 0x7fa574 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x8e, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x8e, 4) | inferred |
| 68 | 0x7fa574 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x8e, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x8e, 4) | inferred |
| 69 | 0x7fa574 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x8e, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x8e, 4) | inferred |
| 70 | 0x7fa574 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x8e, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x8e, 4) | inferred |
| 71 | 0x7fa574 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x8e, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x8e, 4) | inferred |
| 72 | 0x7fa574 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x8e, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x8e, 4) | inferred |
| 73 | 0x7fa574 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x8e, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x8e, 4) | inferred |
| 74 | 0x7fa574 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x8e, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x8e, 4) | inferred |
| 75 | 0x7fa574 | (unique, 0x10000340, 8) = copy((ram, 0xe28698, 8)) | (unique, 0x10000340, 8) | (ram, 0xe28698, 8) | inferred |
| 76 | 0x7fa58c | (unique, 0x2b00, 1) = float_less((ram, 0xe28988, 4), (ram, 0xe289f8, 4)) | (unique, 0x2b00, 1) | (ram, 0xe28988, 4), (ram, 0xe289f8, 4) | inferred |
| 77 | 0x7fa58c | if ((unique, 0x2b00, 1)) goto (ram, 0x7fa5d0, 1) |  | (ram, 0x7fa5d0, 1), (unique, 0x2b00, 1) | inferred |
| 78 | 0x7fa594 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x7fa594 | if ((unique, 0x2b00, 1)) goto (ram, 0x7fa5d0, 1) |  | (ram, 0x7fa5d0, 1), (unique, 0x2b00, 1) | inferred |
| 80 | 0x7fa598 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007a, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000007a, 2), (const, 0x0, 2) | inferred |
| 81 | 0x7fa598 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa5d0, 1) |  | (ram, 0x7fa5d0, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x7fa598 | (unique, 0x10000078, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x10000078, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 83 | 0x7fa598 | (unique, 0x1000007a, 2) = int_and((unique, 0x10000078, 2), (const, 0x1, 2)) | (unique, 0x1000007a, 2) | (unique, 0x10000078, 2), (const, 0x1, 2) | inferred |
| 84 | 0x7fa5ac | (register, 0x100, 1) = float_less((ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (ram, 0xe28a00, 4), (const, 0x3e4ccccd, 4) | inferred |
| 85 | 0x7fa5b0 | if ((register, 0x100, 1)) goto (ram, 0x7fa5d0, 1) |  | (ram, 0x7fa5d0, 1), (register, 0x100, 1) | inferred |
| 86 | 0x7fa5b4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000042, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000042, 2), (const, 0x0, 2) | inferred |
| 87 | 0x7fa5b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa6b4, 1) |  | (ram, 0x7fa6b4, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x7fa5b4 | (unique, 0x10000040, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 4)) | (unique, 0x10000040, 2) | (unique, 0x4a500, 2), (const, 0x7, 4) | inferred |
| 89 | 0x7fa5b4 | (unique, 0x10000042, 2) = int_and((unique, 0x10000040, 2), (const, 0x1, 2)) | (unique, 0x10000042, 2) | (unique, 0x10000040, 2), (const, 0x1, 2) | inferred |
| 90 | 0x7fa5c0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x7fa5c4 | (register, 0x5040, 4) = float_mult((ram, 0xe289f8, 4), (const, 0x3dcccccd, 4)) | (register, 0x5040, 4) | (ram, 0xe289f8, 4), (const, 0x3dcccccd, 4) | inferred |
| 92 | 0x7fa5cc | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 93 | 0x7fa5cc | if ((unique, 0x2800, 1)) goto (ram, 0x7fa6b4, 1) |  | (ram, 0x7fa6b4, 1), (unique, 0x2800, 1) | inferred |
| 94 | 0x7fa5d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007e, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000007e, 2), (const, 0x0, 2) | inferred |
| 95 | 0x7fa5d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa614, 1) |  | (ram, 0x7fa614, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x7fa5d0 | (unique, 0x1000007c, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x1000007c, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 97 | 0x7fa5d0 | (unique, 0x1000007e, 2) = int_and((unique, 0x1000007c, 2), (const, 0x1, 2)) | (unique, 0x1000007e, 2) | (unique, 0x1000007c, 2), (const, 0x1, 2) | inferred |
| 98 | 0x7fa5dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0xe289f8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xe289f8, 4) | inferred |
| 99 | 0x7fa5e4 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 100 | 0x7fa5e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ae, 8), (const, 0x28, 8) | inferred |
| 101 | 0x7fa5e8 | (register, 0x108, 1) = int_equal((ram, 0xe28648, 8), (unique, 0x100000be, 8)) | (register, 0x108, 1) | (ram, 0xe28648, 8), (unique, 0x100000be, 8) | inferred |
| 102 | 0x7fa5e8 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 103 | 0x7fa5e8 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x28, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x28, 8) | inferred |
| 104 | 0x7fa5ec | if ((register, 0x108, 1)) goto (ram, 0x7fa65c, 1) |  | (ram, 0x7fa65c, 1), (register, 0x108, 1) | inferred |
| 105 | 0x7fa5ec | (unique, 0x10000360, 8) = copy((ram, 0xe28648, 8)) | (unique, 0x10000360, 8) | (ram, 0xe28648, 8) | inferred |
| 106 | 0x7fa5ec | (unique, 0x10000368, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000368, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x7fa5f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x7fa5f4 | (register, 0x4040, 8) = phi((unique, 0x10000358, 8), (unique, 0x10000360, 8)) | (register, 0x4040, 8) | (unique, 0x10000358, 8), (unique, 0x10000360, 8) | inferred |
| 109 | 0x7fa5f4 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7fa5f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018e, 8), (const, 0x10, 8) | inferred |
| 111 | 0x7fa5f8 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x7fa5fc | if ((register, 0x100, 1)) goto (ram, 0x7fa65c, 1) |  | (ram, 0x7fa65c, 1), (register, 0x100, 1) | inferred |
| 113 | 0x7fa5fc | (unique, 0x10000370, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000370, 8) | (register, 0x4040, 8) | inferred |
| 114 | 0x7fa600 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x7fa600 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 116 | 0x7fa608 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x100000ce, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000ce, 8) | inferred |
| 117 | 0x7fa608 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 118 | 0x7fa608 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x28, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | inferred |
| 119 | 0x7fa60c | if ((register, 0x108, 1)) goto (ram, 0x7fa5f4, 1) |  | (ram, 0x7fa5f4, 1), (register, 0x108, 1) | inferred |
| 120 | 0x7fa60c | (unique, 0x10000358, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000358, 8) | (register, 0x4040, 8) | inferred |
| 121 | 0x7fa628 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 122 | 0x7fa628 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d6, 8), (const, 0x28, 8) | inferred |
| 123 | 0x7fa62c | (register, 0x5000, 4) = float_add((ram, 0xe289f8, 4), (const, 0xb8d1b717, 4)) | (register, 0x5000, 4) | (ram, 0xe289f8, 4), (const, 0xb8d1b717, 4) | inferred |
| 124 | 0x7fa630 | (register, 0x108, 1) = int_equal((ram, 0xe28648, 8), (unique, 0x100000e6, 8)) | (register, 0x108, 1) | (ram, 0xe28648, 8), (unique, 0x100000e6, 8) | inferred |
| 125 | 0x7fa630 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 126 | 0x7fa630 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x28, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x28, 8) | inferred |
| 127 | 0x7fa634 | if ((register, 0x108, 1)) goto (ram, 0x7fa65c, 1) |  | (ram, 0x7fa65c, 1), (register, 0x108, 1) | inferred |
| 128 | 0x7fa634 | (unique, 0x10000350, 8) = copy((ram, 0xe28648, 8)) | (unique, 0x10000350, 8) | (ram, 0xe28648, 8) | inferred |
| 129 | 0x7fa634 | (unique, 0x10000380, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000380, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x7fa63c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x7fa63c | (register, 0x4040, 8) = phi((unique, 0x10000348, 8), (unique, 0x10000350, 8)) | (register, 0x4040, 8) | (unique, 0x10000348, 8), (unique, 0x10000350, 8) | inferred |
| 132 | 0x7fa63c | (unique, 0x100001be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7fa63c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x10, 8) | inferred |
| 134 | 0x7fa640 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x7fa644 | if ((register, 0x100, 1)) goto (ram, 0x7fa65c, 1) |  | (ram, 0x7fa65c, 1), (register, 0x100, 1) | inferred |
| 136 | 0x7fa644 | (unique, 0x10000388, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000388, 8) | (register, 0x4040, 8) | inferred |
| 137 | 0x7fa648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x7fa648 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 139 | 0x7fa650 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x100000f6, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000f6, 8) | inferred |
| 140 | 0x7fa650 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 141 | 0x7fa650 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x28, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x28, 8) | inferred |
| 142 | 0x7fa654 | if ((register, 0x108, 1)) goto (ram, 0x7fa63c, 1) |  | (ram, 0x7fa63c, 1), (register, 0x108, 1) | inferred |
| 143 | 0x7fa654 | (unique, 0x10000348, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000348, 8) | (register, 0x4040, 8) | inferred |
| 144 | 0x7fa658 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x7fa658 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 146 | 0x7fa658 | (register, 0x4050, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (unique, 0x100000a6, 8), (const, 0x28, 8) | inferred |
| 147 | 0x7fa658 | (unique, 0x10000378, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000378, 8) | (register, 0x4050, 8) | inferred |
| 148 | 0x7fa65c | (register, 0x4040, 8) = phi((unique, 0x10000368, 8), (unique, 0x10000370, 8), (unique, 0x10000378, 8), (unique, 0x10000380, 8), (unique, 0x10000388, 8)) | (register, 0x4040, 8) | (unique, 0x10000368, 8), (unique, 0x10000370, 8), (unique, 0x100003... | inferred |
| 149 | 0x7fa65c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 150 | 0x7fa664 | (register, 0x108, 1) = int_notequal((ram, 0xe28698, 8), (unique, 0x10000106, 8)) | (register, 0x108, 1) | (ram, 0xe28698, 8), (unique, 0x10000106, 8) | inferred |
| 151 | 0x7fa664 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xe28628, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xe28628, 8) | inferred |
| 152 | 0x7fa664 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x78, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x78, 8) | inferred |
| 153 | 0x7fa668 | if ((register, 0x108, 1)) goto (ram, 0x7fa6ac, 1) |  | (ram, 0x7fa6ac, 1), (register, 0x108, 1) | inferred |
| 154 | 0x7fa674 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 155 | 0x7fa674 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 156 | 0x7fa674 | (unique, 0xef00, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0xe28698, 8), (const, 0x18, 8) | inferred |
| 157 | 0x7fa674 | (unique, 0x48500, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (ram, 0xe28698, 8), (const, 0x20, 8) | inferred |
| 158 | 0x7fa678 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 159 | 0x7fa678 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x16c, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x16c, 4) | inferred |
| 160 | 0x7fa678 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x16c, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x16c, 4) | inferred |
| 161 | 0x7fa678 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x16c, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x16c, 4) | inferred |
| 162 | 0x7fa678 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x16c, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x16c, 4) | inferred |
| 163 | 0x7fa678 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x16c, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x16c, 4) | inferred |
| 164 | 0x7fa678 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x16c, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x16c, 4) | inferred |
| 165 | 0x7fa678 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x16c, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x16c, 4) | inferred |
| 166 | 0x7fa678 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x16c, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x16c, 4) | inferred |
| 167 | 0x7fa678 | (unique, 0x100001fe, 8) = ptrsub((ram, 0xe28698, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (ram, 0xe28698, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7fa678 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0x10, 8) | inferred |
| 169 | 0x7fa67c | *((unique, 0x100002de, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002de, 8), (register, 0x4000, 8) | exact |
| 170 | 0x7fa67c | *((unique, 0x74100, 8)) = (unique, 0x1000009e, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000009e, 8) | exact |
| 171 | 0x7fa67c | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x170, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x170, 4) | inferred |
| 172 | 0x7fa67c | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x172, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x172, 4) | inferred |
| 173 | 0x7fa67c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x170, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x170, 4) | inferred |
| 174 | 0x7fa67c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x172, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x172, 4) | inferred |
| 175 | 0x7fa67c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x170, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x170, 4) | inferred |
| 176 | 0x7fa67c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x172, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x172, 4) | inferred |
| 177 | 0x7fa67c | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x170, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x170, 4) | inferred |
| 178 | 0x7fa67c | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x172, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x172, 4) | inferred |
| 179 | 0x7fa67c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x170, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x170, 4) | inferred |
| 180 | 0x7fa67c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x172, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x172, 4) | inferred |
| 181 | 0x7fa67c | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x170, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x170, 4) | inferred |
| 182 | 0x7fa67c | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x172, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x172, 4) | inferred |
| 183 | 0x7fa67c | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x170, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x170, 4) | inferred |
| 184 | 0x7fa67c | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x172, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x172, 4) | inferred |
| 185 | 0x7fa67c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x170, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x170, 4) | inferred |
| 186 | 0x7fa67c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x172, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x172, 4) | inferred |
| 187 | 0x7fa67c | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0x7fbb48, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0x7fbb48, 8) | inferred |
| 188 | 0x7fa67c | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7fa67c | (unique, 0x10000216, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7fa67c | (unique, 0x100002de, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7fa67c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000216, 8), (const, 0x8, 8) | inferred |
| 192 | 0x7fa680 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 193 | 0x7fa680 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x174, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x174, 4) | inferred |
| 194 | 0x7fa680 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x174, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x174, 4) | inferred |
| 195 | 0x7fa680 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x174, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x174, 4) | inferred |
| 196 | 0x7fa680 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x174, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x174, 4) | inferred |
| 197 | 0x7fa680 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x174, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x174, 4) | inferred |
| 198 | 0x7fa680 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x174, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x174, 4) | inferred |
| 199 | 0x7fa680 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x174, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x174, 4) | inferred |
| 200 | 0x7fa680 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x174, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x174, 4) | inferred |
| 201 | 0x7fa680 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 202 | 0x7fa684 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 203 | 0x7fa684 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 204 | 0x7fa684 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000340, 8), (const, 0x18, 8) | inferred |
| 205 | 0x7fa684 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x10000340, 8), (const, 0x20, 8) | inferred |
| 206 | 0x7fa688 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 207 | 0x7fa688 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x17c, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x17c, 4) | inferred |
| 208 | 0x7fa688 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x17c, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x17c, 4) | inferred |
| 209 | 0x7fa688 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x17c, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x17c, 4) | inferred |
| 210 | 0x7fa688 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x17c, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x17c, 4) | inferred |
| 211 | 0x7fa688 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x17c, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x17c, 4) | inferred |
| 212 | 0x7fa688 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x17c, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x17c, 4) | inferred |
| 213 | 0x7fa688 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x17c, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x17c, 4) | inferred |
| 214 | 0x7fa688 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x17c, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x17c, 4) | inferred |
| 215 | 0x7fa688 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 216 | 0x7fa68c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x7fa68c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 218 | 0x7fa690 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x7fa690 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 220 | 0x7fa694 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 221 | 0x7fa694 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x182, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x182, 4) | inferred |
| 222 | 0x7fa694 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x182, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x182, 4) | inferred |
| 223 | 0x7fa694 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x182, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x182, 4) | inferred |
| 224 | 0x7fa694 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x182, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x182, 4) | inferred |
| 225 | 0x7fa694 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x182, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x182, 4) | inferred |
| 226 | 0x7fa694 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x182, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x182, 4) | inferred |
| 227 | 0x7fa694 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x182, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x182, 4) | inferred |
| 228 | 0x7fa694 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x182, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x182, 4) | inferred |
| 229 | 0x7fa694 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000340, 8), (const, 0x20, 8) | inferred |
| 230 | 0x7fa698 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x7fa698 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 232 | 0x7fa69c | *((unique, 0xc200, 8)) = (unique, 0x10000340, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000340, 8) | exact |
| 233 | 0x7fa69c | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x186, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x186, 4) | inferred |
| 234 | 0x7fa69c | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x186, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x186, 4) | inferred |
| 235 | 0x7fa69c | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x186, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x186, 4) | inferred |
| 236 | 0x7fa69c | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x186, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x186, 4) | inferred |
| 237 | 0x7fa69c | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x186, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x186, 4) | inferred |
| 238 | 0x7fa69c | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x186, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x186, 4) | inferred |
| 239 | 0x7fa69c | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x186, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x186, 4) | inferred |
| 240 | 0x7fa69c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x186, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x186, 4) | inferred |
| 241 | 0x7fa69c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 242 | 0x7fa6a0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 243 | 0x7fa6a0 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x188, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x188, 4) | inferred |
| 244 | 0x7fa6a0 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x188, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x188, 4) | inferred |
| 245 | 0x7fa6a0 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x188, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x188, 4) | inferred |
| 246 | 0x7fa6a0 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x188, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x188, 4) | inferred |
| 247 | 0x7fa6a0 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x188, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x188, 4) | inferred |
| 248 | 0x7fa6a0 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x188, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x188, 4) | inferred |
| 249 | 0x7fa6a0 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x188, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x188, 4) | inferred |
| 250 | 0x7fa6a0 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x188, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x188, 4) | inferred |
| 251 | 0x7fa6a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000340, 8), (const, 0x18, 8) | inferred |
| 252 | 0x7fa6a4 | *((unique, 0xc200, 8)) = (unique, 0x10000340, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000340, 8) | exact |
| 253 | 0x7fa6a4 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x18a, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x18a, 4) | inferred |
| 254 | 0x7fa6a4 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x18a, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x18a, 4) | inferred |
| 255 | 0x7fa6a4 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x18a, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x18a, 4) | inferred |
| 256 | 0x7fa6a4 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x18a, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x18a, 4) | inferred |
| 257 | 0x7fa6a4 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x18a, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x18a, 4) | inferred |
| 258 | 0x7fa6a4 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x18a, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x18a, 4) | inferred |
| 259 | 0x7fa6a4 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x18a, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x18a, 4) | inferred |
| 260 | 0x7fa6a4 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x18a, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x18a, 4) | inferred |
| 261 | 0x7fa6a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 262 | 0x7fa6a8 | (unique, 0x31400, 1) = int_notequal((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7fa6a8 | if ((unique, 0x31400, 1)) goto (ram, 0x7fa6b4, 1) |  | (ram, 0x7fa6b4, 1), (unique, 0x31400, 1) | inferred |
| 264 | 0x7fa6ac | (ram, 0xe28a00, 4) = phi((ram, 0xe28a00, 4), (ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (ram, 0xe28a00, 4) | inferred |
| 265 | 0x7fa6ac | (ram, 0x98f624, 4) = phi((ram, 0x98f624, 4), (ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (ram, 0x98f624, 4) | inferred |
| 266 | 0x7fa6ac | (ram, 0xe28648, 8) = phi((ram, 0xe28648, 8), (ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (ram, 0xe28648, 8) | inferred |
| 267 | 0x7fa6ac | (ram, 0xe28698, 8) = phi((ram, 0xe28698, 8), (ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (ram, 0xe28698, 8) | inferred |
| 268 | 0x7fa6ac | (ram, 0xe28970, 4) = phi((ram, 0xe28970, 4), (ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (ram, 0xe28970, 4) | inferred |
| 269 | 0x7fa6ac | (ram, 0xe28974, 4) = phi((ram, 0xe28974, 4), (ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (ram, 0xe28974, 4) | inferred |
| 270 | 0x7fa6ac | (ram, 0xe28988, 4) = phi((ram, 0xe28988, 4), (ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (ram, 0xe28988, 4) | inferred |
| 271 | 0x7fa6ac | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 272 | 0x7fa6b0 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x7fa6b0 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x18f, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x18f, 4) | inferred |
| 274 | 0x7fa6b0 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x18f, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x18f, 4) | inferred |
| 275 | 0x7fa6b0 | (ram, 0xe28648, 8) = indirect((ram, 0xe28648, 8), (const, 0x18f, 4)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8), (const, 0x18f, 4) | inferred |
| 276 | 0x7fa6b0 | (ram, 0xe28698, 8) = indirect((ram, 0xe28698, 8), (const, 0x18f, 4)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8), (const, 0x18f, 4) | inferred |
| 277 | 0x7fa6b0 | (ram, 0xe28970, 4) = indirect((ram, 0xe28970, 4), (const, 0x18f, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4), (const, 0x18f, 4) | inferred |
| 278 | 0x7fa6b0 | (ram, 0xe28974, 4) = indirect((ram, 0xe28974, 4), (const, 0x18f, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4), (const, 0x18f, 4) | inferred |
| 279 | 0x7fa6b0 | (ram, 0xe28988, 4) = indirect((ram, 0xe28988, 4), (const, 0x18f, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4), (const, 0x18f, 4) | inferred |
| 280 | 0x7fa6b0 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x18f, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x18f, 4) | inferred |
| 281 | 0x7fa6b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 282 | 0x7fa6b4 | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 283 | 0x7fa6b4 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 284 | 0x7fa6b4 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 285 | 0x7fa6b4 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 286 | 0x7fa6b4 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 287 | 0x7fa6b4 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 288 | 0x7fa6b4 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 289 | 0x7fa6b4 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 290 | 0x7fa6b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 291 | 0x7fa6b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 292 | 0x7fa6b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x7fa6b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x7fa6c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x7fa6c8 | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 296 | 0x7fa6c8 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 297 | 0x7fa6c8 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 298 | 0x7fa6c8 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 299 | 0x7fa6c8 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 300 | 0x7fa6c8 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 301 | 0x7fa6c8 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 302 | 0x7fa6c8 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 303 | 0x7fa6c8 | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 304 | 0x7fa6c8 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 305 | 0x7fa6c8 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 306 | 0x7fa6c8 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 307 | 0x7fa6c8 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 308 | 0x7fa6c8 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 309 | 0x7fa6c8 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 310 | 0x7fa6c8 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 311 | 0x7fa6c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x7fa6c8 | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 313 | 0x7fa6c8 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 314 | 0x7fa6c8 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 315 | 0x7fa6c8 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 316 | 0x7fa6c8 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 317 | 0x7fa6c8 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 318 | 0x7fa6c8 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 319 | 0x7fa6c8 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 320 | 0x7fa6c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x7fa6c8 | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 322 | 0x7fa6c8 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 323 | 0x7fa6c8 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 324 | 0x7fa6c8 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 325 | 0x7fa6c8 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 326 | 0x7fa6c8 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 327 | 0x7fa6c8 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 328 | 0x7fa6c8 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 329 | 0x7fa6c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 330 | 0x7fa6c8 | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 331 | 0x7fa6c8 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 332 | 0x7fa6c8 | (ram, 0xe28648, 8) = copy((ram, 0xe28648, 8)) | (ram, 0xe28648, 8) | (ram, 0xe28648, 8) | inferred |
| 333 | 0x7fa6c8 | (ram, 0xe28698, 8) = copy((ram, 0xe28698, 8)) | (ram, 0xe28698, 8) | (ram, 0xe28698, 8) | inferred |
| 334 | 0x7fa6c8 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 335 | 0x7fa6c8 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 336 | 0x7fa6c8 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 337 | 0x7fa6c8 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 338 | 0x7fa6c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa4d0\n0x7fa504"]
    BB1["Block 1\n0x7fa6b4\n0x7fa6c8"]
    BB2["Block 2\n0x7fa508\n0x7fa538"]
    BB3["Block 3\n0x7fa538\n0x7fa538"]
    BB4["Block 4\n0x7fa538\n0x7fa58c"]
    BB5["Block 5\n0x7fa590\n0x7fa594"]
    BB6["Block 6\n0x7fa598\n0x7fa598"]
    BB7["Block 7\n0x7fa59c\n0x7fa5b0"]
    BB8["Block 8\n0x7fa5b4\n0x7fa5b4"]
    BB9["Block 9\n0x7fa6b4\n0x7fa6c8"]
    BB10["Block 10\n0x7fa5b8\n0x7fa5cc"]
    BB11["Block 11\n0x7fa6b4\n0x7fa6c8"]
    BB12["Block 12\n0x7fa5d0\n0x7fa5d0"]
    BB13["Block 13\n0x7fa614\n0x7fa634"]
    BB14["Block 14\n0x7fa63c\n0x7fa644"]
    BB15["Block 15\n0x7fa648\n0x7fa654"]
    BB16["Block 16\n0x7fa5d4\n0x7fa5ec"]
    BB17["Block 17\n0x7fa5f4\n0x7fa5fc"]
    BB18["Block 18\n0x7fa600\n0x7fa60c"]
    BB19["Block 19\n0x7fa658\n0x7fa658"]
    BB20["Block 20\n0x7fa65c\n0x7fa668"]
    BB21["Block 21\n0x7fa66c\n0x7fa6a8"]
    BB22["Block 22\n0x7fa6b4\n0x7fa6c8"]
    BB23["Block 23\n0x7fa6ac\n0x7fa6c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB22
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
    BB8 -->|"branch true"| BB22
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB14
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB17
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa4d0 | 0x7fa504 | 0 | 2 |
| 1 | 0x7fa6b4 | 0x7fa6c8 | 1 | 0 |
| 2 | 0x7fa508 | 0x7fa538 | 1 | 2 |
| 3 | 0x7fa538 | 0x7fa538 | 1 | 1 |
| 4 | 0x7fa538 | 0x7fa58c | 2 | 2 |
| 5 | 0x7fa590 | 0x7fa594 | 1 | 2 |
| 6 | 0x7fa598 | 0x7fa598 | 1 | 2 |
| 7 | 0x7fa59c | 0x7fa5b0 | 1 | 2 |
| 8 | 0x7fa5b4 | 0x7fa5b4 | 1 | 2 |
| 9 | 0x7fa6b4 | 0x7fa6c8 | 1 | 0 |
| 10 | 0x7fa5b8 | 0x7fa5cc | 1 | 2 |
| 11 | 0x7fa6b4 | 0x7fa6c8 | 1 | 0 |
| 12 | 0x7fa5d0 | 0x7fa5d0 | 5 | 2 |
| 13 | 0x7fa614 | 0x7fa634 | 1 | 2 |
| 14 | 0x7fa63c | 0x7fa644 | 2 | 2 |
| 15 | 0x7fa648 | 0x7fa654 | 1 | 2 |
| 16 | 0x7fa5d4 | 0x7fa5ec | 1 | 2 |
| 17 | 0x7fa5f4 | 0x7fa5fc | 2 | 2 |
| 18 | 0x7fa600 | 0x7fa60c | 1 | 2 |
| 19 | 0x7fa658 | 0x7fa658 | 2 | 1 |
| 20 | 0x7fa65c | 0x7fa668 | 5 | 2 |
| 21 | 0x7fa66c | 0x7fa6a8 | 1 | 2 |
| 22 | 0x7fa6b4 | 0x7fa6c8 | 1 | 0 |
| 23 | 0x7fa6ac | 0x7fa6c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa4d0\n0x7fa507"]
    BB1["Block 1\n0x7fa508\n0x7fa58f"]
    BB2["Block 2\n0x7fa590\n0x7fa597"]
    BB3["Block 3\n0x7fa598\n0x7fa59b"]
    BB4["Block 4\n0x7fa59c\n0x7fa5b3"]
    BB5["Block 5\n0x7fa5b4\n0x7fa5b7"]
    BB6["Block 6\n0x7fa5b8\n0x7fa5cf"]
    BB7["Block 7\n0x7fa5d0\n0x7fa5d3"]
    BB8["Block 8\n0x7fa5d4\n0x7fa5ef"]
    BB9["Block 9\n0x7fa5f0\n0x7fa5f3"]
    BB10["Block 10\n0x7fa5f4\n0x7fa5ff"]
    BB11["Block 11\n0x7fa600\n0x7fa60f"]
    BB12["Block 12\n0x7fa610\n0x7fa613"]
    BB13["Block 13\n0x7fa614\n0x7fa637"]
    BB14["Block 14\n0x7fa638\n0x7fa63b"]
    BB15["Block 15\n0x7fa63c\n0x7fa647"]
    BB16["Block 16\n0x7fa648\n0x7fa657"]
    BB17["Block 17\n0x7fa658\n0x7fa65b"]
    BB18["Block 18\n0x7fa65c\n0x7fa66b"]
    BB19["Block 19\n0x7fa66c\n0x7fa6ab"]
    BB20["Block 20\n0x7fa6ac\n0x7fa6b3"]
    BB21["Block 21\n0x7fa6b4\n0x7fa6cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fa4d0 | 0x7fa507 | 14 |
| 1 | 0x7fa508 | 0x7fa58f | 34 |
| 2 | 0x7fa590 | 0x7fa597 | 2 |
| 3 | 0x7fa598 | 0x7fa59b | 1 |
| 4 | 0x7fa59c | 0x7fa5b3 | 6 |
| 5 | 0x7fa5b4 | 0x7fa5b7 | 1 |
| 6 | 0x7fa5b8 | 0x7fa5cf | 6 |
| 7 | 0x7fa5d0 | 0x7fa5d3 | 1 |
| 8 | 0x7fa5d4 | 0x7fa5ef | 7 |
| 9 | 0x7fa5f0 | 0x7fa5f3 | 1 |
| 10 | 0x7fa5f4 | 0x7fa5ff | 3 |
| 11 | 0x7fa600 | 0x7fa60f | 4 |
| 12 | 0x7fa610 | 0x7fa613 | 1 |
| 13 | 0x7fa614 | 0x7fa637 | 9 |
| 14 | 0x7fa638 | 0x7fa63b | 1 |
| 15 | 0x7fa63c | 0x7fa647 | 3 |
| 16 | 0x7fa648 | 0x7fa657 | 4 |
| 17 | 0x7fa658 | 0x7fa65b | 1 |
| 18 | 0x7fa65c | 0x7fa66b | 4 |
| 19 | 0x7fa66c | 0x7fa6ab | 16 |
| 20 | 0x7fa6ac | 0x7fa6b3 | 2 |
| 21 | 0x7fa6b4 | 0x7fa6cb | 6 |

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
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 12 | 19 |
| 12 | 20 |
| 20 | 21 |
| 20 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000039c, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x7fa2a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002de, 8) |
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
    RenderVehicleHiDetailAlphaCB["RenderVehicleHiDetailAlphaCB"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderVehicleHiDetailAlphaCB -->|"call"| RwFrameGetLTM_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderVehicleHiDetailAlphaCB -->|"call"| RwFrameGetLTM_callee
    GetDotProductWithCameraVector_callee["GetDotProductWithCameraVector"]
    RenderVehicleHiDetailAlphaCB -->|"call"| GetDotProductWithCameraVector_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderVehicleHiDetailAlphaCB -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fa54c` | No | Yes | RwFrameGetLTM |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fa564` | No | Yes | RwFrameGetLTM |
| `GetDotProductWithCameraVector` | `CVisibilityPlugins` | `0x7fa2a8` | `0x7fa574` | No | No |  |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fa6b0` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950b18` | — | — | DATA | No | Yes |
| `0x887820` | — | — | INDIRECTION | No | Yes |
| `0x90f438` | — | — | DATA | No | Yes |
| `0x7b1204` | CVehicle::CreateReplacementAtomic | CVehicle | PARAM | No | Yes |
| `0x7b1074` | CVehicle::CreateUpgradeAtomic | CVehicle | PARAM | No | Yes |
| `0x55f47c` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | PARAM | No | Yes |
| `0x55f5ac` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | WRITE | Yes | Yes |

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

