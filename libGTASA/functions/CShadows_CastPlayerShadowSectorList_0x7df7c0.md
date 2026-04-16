# Function: `CastPlayerShadowSectorList`

> **Qualified Name:** `CShadows::CastPlayerShadowSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7df7c0` |
| **Signature** | `void CastPlayerShadowSectorList(CPtrList * list, float XMin, float YMin, float XMax, float YMax, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, CPolyBunch * * ppBunch, UInt8 * lightingMult, Int32 ShadowType)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x7df7c0` .. `0x7df9bb` |

## Function Metadata

**Comment:**

Shadows.cpp:2416
DWARF DIE: 127eff8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7df7c0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void CastPlayerShadowSectorList(CPtrList * list, float XMin, float YMin, float XMax, float YMax, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, CPolyBunch * * ppBunch, UInt8 * lightingMult, Int32 ShadowType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CastShadowEntityXY @ 0x7e0514 | CShadows
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPtrList * | CPtrList
 * TYPE: CVector * | CVector
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPolyBunch * * | CPolyBunch
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: UInt8 * | UInt8
 */

/* Shadows.cpp:2416
   DWARF DIE: 127eff8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::CastPlayerShadowSectorList
               (CPtrList *list,float XMin,float YMin,float XMax,float YMax,CVector *pShadowPos,
               float ForwardX,float ForwardY,float SideX,float SideY,Int16 Brightness,UInt8 Red,
               UInt8 Green,UInt8 Blue,float ShadowDepth,float TextureScale,CPolyBunch **ppBunch,
               UInt8 *lightingMult,Int32 ShadowType)

{
  CSimpleTransform *pCVar1;
  CEntity *pEntity;
  CMatrix *pCVar2;
  CPtrNode *pCVar3;
  float extraout_s0;
  float fVar4;
  float YMin_00;
  float XMax_00;
  float YMax_00;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar3 = list->m_pHead;
  YMin_00 = YMin;
  XMax_00 = XMax;
  YMax_00 = YMax;
  while (pCVar3 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity@[???] */
    pEntity = pCVar3->m_pVoid;
    pCVar3 = pCVar3->m_pNext;
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
    if (((pEntity->m_nScanCode != CWorld::ms_nCurrentScanCode) &&
        (pEntity->m_nScanCode = CWorld::ms_nCurrentScanCode, ((ulong)pEntity->m_nFlags & 1) != 0))
       && ((pEntity->m_areaCode == AREA_EVERYWHERE || (CGame::currArea == pEntity->m_areaCode)))) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar2 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar2 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar2 = (pEntity->super_CPlaceable).m_pMat;
      }
                    /* Begin: lexical_block_1_5
                       Unresolved local var: CRect boundRect@[???] */
      if ((((0.97 < pCVar2->zz) &&
           ((*(pEntity->super_CPlaceable)._vptr_CPlaceable[10])(pEntity), YMax_00 < YMax)) &&
          (YMin < YMin_00)) && ((XMin < XMax_00 && (extraout_s0 < XMax)))) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar2 = (pEntity->super_CPlaceable).m_pMat;
        fVar4 = (pShadowPos->super_RwV3d).z;
        pCVar1 = &(pEntity->super_CPlaceable).m_transform;
        if (pCVar2 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar2->tx;
        }
        YMin_00 = (pCVar1->m_translate).super_RwV3d.z;
        YMax_00 = fVar4 - ShadowDepth;
        XMax_00 = YMin_00 + (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->
                            super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
        if (YMax_00 < XMax_00) {
          XMax_00 = (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->
                    super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
          YMin_00 = YMin_00 + XMax_00;
          if (YMin_00 < fVar4) {
            CastShadowEntityXY(pEntity,TextureScale,YMin_00,XMax_00,YMax_00,pShadowPos,ForwardX,
                               ForwardY,SideX,SideY,Brightness,Red,Green,Blue,ShadowDepth,
                               TextureScale,ppBunch,lightingMult,ShadowType);
          }
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7df7f8` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 1 | `0x7df7f8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7df82c` | **INT_NOTEQUAL** | `(unique, 0x10000207, 1)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7df82c` | **CBRANCH** | `` | `(ram, 0x7df98c, 1), (unique, 0x10000207, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7df82c` | **MULTIEQUAL** | `(unique, 0x100001ff, 8)` | `(register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7df82c` | **MULTIEQUAL** | `(unique, 0x10000208, 4)` | `(unique, 0x100002da, 4), (unique, 0x10000208, 4), (unique, 0x10000208...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7df82c` | **MULTIEQUAL** | `(unique, 0x1000020c, 4)` | `(unique, 0x100002de, 4), (unique, 0x1000020c, 4), (unique, 0x1000020c...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7df82c` | **MULTIEQUAL** | `(unique, 0x10000210, 4)` | `(unique, 0x100002e2, 4), (unique, 0x10000210, 4), (unique, 0x10000210...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7df82c` | **MULTIEQUAL** | `(unique, 0x10000214, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000214, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7df82c` | **MULTIEQUAL** | `(unique, 0x10000216, 4)` | `(ram, 0xcc2418, 4), (unique, 0x10000216, 4), (ram, 0xcc2418, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7df82c` | **COPY** | `(unique, 0x100002da, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 11 | `0x7df82c` | **COPY** | `(unique, 0x100002de, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 12 | `0x7df82c` | **COPY** | `(unique, 0x100002e2, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 13 | `0x7df85c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 14 | `0x7df85c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 15 | `0x7df85c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7df85c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7df864` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x7df864` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7df868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000214, 2)` | Integer inequality comparison (!=) |
| 20 | `0x7df86c` | **CBRANCH** | `` | `(ram, 0x7df988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7df870` | **LOAD** | `(unique, 0x100002c2, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7df870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7df874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000214, 2)` | Store value to memory address |
| 24 | `0x7df874` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000216, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7df874` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000214, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7df874` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7df878` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a4, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x7df878` | **CBRANCH** | `` | `(ram, 0x7df988, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7df878` | **INT_AND** | `(unique, 0x100000a4, 1)` | `(unique, 0x100002e6, 8), (const, 0x1, 8)` | Bitwise AND |
| 30 | `0x7df878` | **CAST** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002c2, 8)` | Type cast without changing bit representation |
| 31 | `0x7df87c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x7df87c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7df880` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 34 | `0x7df880` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x7df884` | **CBRANCH** | `` | `(ram, 0x7df894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7df88c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 37 | `0x7df890` | **CBRANCH** | `` | `(ram, 0x7df988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7df894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x7df894` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7df894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7df898` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x7df898` | **CBRANCH** | `` | `(ram, 0x7df8b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7df8a0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100002ee, 8)` | Direct function call |
| 44 | `0x7df8a0` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10000208, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7df8a0` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x1000020c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7df8a0` | **INDIRECT** | `(register, 0x5060, 4)` | `(unique, 0x10000210, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7df8a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7df8a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7df8a0` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x7df8a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x7df8a4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7df8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7df8a8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7df8a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7df8ac` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 56 | `0x7df8ac` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7df8ac` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7df8ac` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7df8ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7df8ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7df8b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x7df8b0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7df8b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7df8b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x7df8b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7df8b4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000208, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7df8b4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000020c, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7df8b4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000210, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7df8b4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7df8b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7df8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7df8bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f7851ec, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 73 | `0x7df8bc` | **CBRANCH** | `` | `(ram, 0x7df988, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7df8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 75 | `0x7df8c0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7df8c0` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7df8c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x7df8c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7df8cc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 80 | `0x7df8cc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7df8cc` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7df8cc` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7df8cc` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7df8cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7df8cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7df8d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 87 | `0x7df8d4` | **CBRANCH** | `` | `(ram, 0x7df988, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7df8dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 89 | `0x7df8dc` | **CBRANCH** | `` | `(ram, 0x7df988, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7df8e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 91 | `0x7df8e4` | **CBRANCH** | `` | `(ram, 0x7df988, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7df8e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 93 | `0x7df8ec` | **CBRANCH** | `` | `(ram, 0x7df988, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7df8f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 95 | `0x7df8f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x7df8f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7df8f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x7df8f8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7df8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7df900` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7df900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7df904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x7df904` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7df904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7df908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x7df90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x7df90c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7df90c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7df910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7df914` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7df914` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002ca, 8), (unique, 0x100002d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7df914` | **COPY** | `(unique, 0x100002ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x7df914` | **COPY** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002f6, 8)` | Direct copy/assignment of a value |
| 114 | `0x7df914` | **CAST** | `(unique, 0x100002f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x7df918` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x7df918` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7df918` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7df918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7df91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x7df91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7df920` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| 122 | `0x7df924` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x7df924` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7df924` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7df924` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000023a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7df924` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7df924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7df928` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 129 | `0x7df92c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 130 | `0x7df930` | **CBRANCH** | `` | `(ram, 0x7df988, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7df934` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x7df934` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7df934` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7df934` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7df934` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7df934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7df938` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 138 | `0x7df940` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 139 | `0x7df940` | **CBRANCH** | `` | `(ram, 0x7df988, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7df984` | **CALL** | `` | `(ram, 0x7e0514, 8), (unique, 0x48400, 8), (stack, 0x8, 4), (register,...` | Direct function call |
| 141 | `0x7df984` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7df984` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7df984` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7df984` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7df984` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7df98c` | **COPY** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000216, 4)` | Direct copy/assignment of a value |
| 147 | `0x7df98c` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x10000214, 2)` | Direct copy/assignment of a value |
| 148 | `0x7df9b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x7df9b8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 150 | `0x7df9b8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 129 | 1907 | 1778 |
| pCVar3 | (unique, 0x100001ff, 8) | ? | — | 92 | 1907 | 1815 |
| pCVar3 | (register, 0x40d8, 8) | ? | — | 67 | 1907 | 1840 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 899 | 1888 | 989 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 188 | 899 | 711 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 206 | 899 | 693 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 299 | 1901 | 1602 |
| fVar4 | (register, 0x5000, 4) | ? | — | 310 | 403 | 93 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 951 | 1546 | 595 |
| pEntity | (unique, 0x48400, 8) | ? | — | 127 | 1941 | 1814 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 663 | 1902 | 1239 |
| pCVar1 | (unique, 0x100002ca, 8) | ? | — | 663 | 1935 | 1272 |
| pCVar1 | (unique, 0x100002d2, 8) | ? | — | 663 | 1936 | 1273 |
| list | (register, 0x4000, 8) | ? | — | 1869 | 1869 | 0 |
| YMin | (register, 0x5020, 4) | ? | — | 263 | 1937 | 1674 |
| XMin | (register, 0x5000, 4) | ? | — | 278 | 278 | 0 |
| YMax | (register, 0x5060, 4) | ? | — | 1524 | 1939 | 415 |
| XMax | (register, 0x5040, 4) | ? | — | 1546 | 1938 | 392 |
| ForwardX | (register, 0x5080, 4) | ? | — | 448 | 448 | 0 |
| pShadowPos | (register, 0x4008, 8) | ? | — | 448 | 1897 | 1449 |
| SideX | (register, 0x50c0, 4) | ? | — | 448 | 448 | 0 |
| ForwardY | (register, 0x50a0, 4) | ? | — | 448 | 448 | 0 |
| Brightness | (register, 0x4010, 2) | ? | — | 448 | 448 | 0 |
| SideY | (register, 0x50e0, 4) | ? | — | 448 | 448 | 0 |
| Green | (register, 0x4020, 1) | ? | — | 448 | 448 | 0 |
| Red | (register, 0x4018, 1) | ? | — | 448 | 448 | 0 |
| ShadowDepth | (stack, 0x0, 4) | ? | — | 349 | 448 | 99 |
| Blue | (register, 0x4028, 1) | ? | — | 448 | 448 | 0 |
| ppBunch | (register, 0x4030, 8) | ? | — | 448 | 448 | 0 |
| TextureScale | (stack, 0x8, 4) | ? | — | 448 | 448 | 0 |
| ShadowType | (stack, 0x10, 4) | ? | — | 448 | 448 | 0 |
| XMax_00 | (unique, 0x1000020c, 4) | ? | — | 1031 | 1910 | 879 |
| XMax_00 | (unique, 0x100002de, 4) | ? | — | 1910 | 1938 | 28 |
| XMax_00 | (register, 0x5040, 4) | ? | — | 278 | 1910 | 1632 |
| XMax_00 | (register, 0x5040, 4) | ? | — | 1033 | 1910 | 877 |
| XMax_00 | (register, 0x5040, 4) | ? | — | 1032 | 1036 | 4 |
| XMax_00 | (register, 0x5040, 4) | ? | — | 1031 | 1032 | 1 |
| XMax_00 | (register, 0x5040, 4) | ? | — | 360 | 1910 | 1550 |
| XMax_00 | (register, 0x5040, 4) | ? | — | 1034 | 1910 | 876 |
| XMax_00 | (register, 0x5040, 4) | ? | — | 380 | 1910 | 1530 |
| YMin_00 | (unique, 0x10000208, 4) | ? | — | 990 | 1909 | 919 |
| YMin_00 | (unique, 0x100002da, 4) | ? | — | 1909 | 1937 | 28 |
| YMin_00 | (register, 0x5020, 4) | ? | — | 263 | 1909 | 1646 |
| YMin_00 | (register, 0x5020, 4) | ? | — | 992 | 1909 | 917 |
| YMin_00 | (register, 0x5020, 4) | ? | — | 991 | 995 | 4 |
| YMin_00 | (register, 0x5020, 4) | ? | — | 990 | 991 | 1 |
| YMin_00 | (register, 0x5020, 4) | ? | — | 342 | 1909 | 1567 |
| YMin_00 | (register, 0x5020, 4) | ? | — | 993 | 1909 | 916 |
| YMin_00 | (register, 0x5020, 4) | ? | — | 385 | 1909 | 1524 |
| lightingMult | (register, 0x4038, 8) | ? | — | 448 | 448 | 0 |
| YMax_00 | (unique, 0x10000210, 4) | ? | — | 1072 | 1911 | 839 |
| YMax_00 | (unique, 0x100002e2, 4) | ? | — | 1911 | 1939 | 28 |
| YMax_00 | (register, 0x5060, 4) | ? | — | 1074 | 1911 | 837 |
| YMax_00 | (register, 0x5060, 4) | ? | — | 1074 | 1911 | 837 |
| YMax_00 | (register, 0x5060, 4) | ? | — | 1073 | 1077 | 4 |
| YMax_00 | (register, 0x5060, 4) | ? | — | 1072 | 1073 | 1 |
| YMax_00 | (register, 0x5060, 4) | ? | — | 1075 | 1911 | 836 |
| YMax_00 | (register, 0x5060, 4) | ? | — | 349 | 1911 | 1562 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| YMin | float | 1 |
| XMin | float | 1 |
| YMax | float | 1 |
| XMax | float | 1 |
| ForwardX | float | 1 |
| pShadowPos | CVector * | 1 |
| SideX | float | 1 |
| ForwardY | float | 1 |
| Brightness | typedef Int16 sword | 1 |
| SideY | float | 1 |
| Green | typedef UInt8 uchar | 1 |
| Red | typedef UInt8 uchar | 1 |
| ShadowDepth | float | 1 |
| Blue | typedef UInt8 uchar | 1 |
| ppBunch | CPolyBunch * * | 1 |
| TextureScale | float | 1 |
| ShadowType | typedef Int32 sdword | 1 |
| lightingMult | UInt8 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x100001ff, 8) | 0x7df82c | INT_NOTEQUAL@0x7df82c, PTRSUB@0x7df85c, PTRSUB@0x7df85c |
| pCVar2 | (register, 0x4040, 8) | 0x7df8b4 | PTRSUB@0x7df8b4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7df914 | PTRSUB@0x7df918 |
| XMax_00 | (unique, 0x1000020c, 4) | 0x7df82c | MULTIEQUAL@0x7df82c, MULTIEQUAL@0x7df82c, MULTIEQUAL@0x7df82c, INDIRECT@0x7df8a0, MULTI... |
| XMax_00 | (register, 0x5040, 4) | 0x7df8b4 | MULTIEQUAL@0x7df82c, INDIRECT@0x7df8cc |
| YMin_00 | (unique, 0x10000208, 4) | 0x7df82c | MULTIEQUAL@0x7df82c, MULTIEQUAL@0x7df82c, MULTIEQUAL@0x7df82c, INDIRECT@0x7df8a0, MULTI... |
| YMin_00 | (register, 0x5020, 4) | 0x7df8b4 | MULTIEQUAL@0x7df82c, INDIRECT@0x7df8cc |
| YMax_00 | (unique, 0x10000210, 4) | 0x7df82c | MULTIEQUAL@0x7df82c, MULTIEQUAL@0x7df82c, MULTIEQUAL@0x7df82c, INDIRECT@0x7df8a0, MULTI... |
| YMax_00 | (register, 0x5060, 4) | 0x7df8b4 | MULTIEQUAL@0x7df82c, INDIRECT@0x7df8cc |

### SSA Def-Use Graph

Nodes: 58 | Edges: 172

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7df7c0 | — |
| block_1 | BlockNode | B1 | 0x7df82c | — |
| block_2 | BlockNode | B2 | 0x7df85c | — |
| block_3 | BlockNode | B3 | 0x7df870 | — |
| block_4 | BlockNode | B4 | 0x7df87c | — |
| block_5 | BlockNode | B5 | 0x7df888 | — |
| block_6 | BlockNode | B6 | 0x7df894 | — |
| block_7 | BlockNode | B7 | 0x7df89c | — |
| block_8 | BlockNode | B8 | 0x7df8b4 | — |
| block_9 | BlockNode | B9 | 0x7df8c0 | — |
| block_10 | BlockNode | B10 | 0x7df8d8 | — |
| block_11 | BlockNode | B11 | 0x7df8e0 | — |
| block_12 | BlockNode | B12 | 0x7df8e8 | — |
| block_13 | BlockNode | B13 | 0x7df8f0 | — |
| block_14 | BlockNode | B14 | 0x7df914 | — |
| block_15 | BlockNode | B15 | 0x7df914 | — |
| block_16 | BlockNode | B16 | 0x7df934 | — |
| block_17 | BlockNode | B17 | 0x7df944 | — |
| block_18 | BlockNode | B18 | 0x7df98c | — |
| stmt_0 | StmtNode | load | 0x7df7f8 | 0 |
| expr_1 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7df7f8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7df82c | 2 |
| expr_5 | ExprNode | (unique, 0x10000207, 1) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7df82c | 3 |
| expr_7 | ExprNode | None (ram, 0x7df98c, 1), (unique, 0x10000207, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7df82c | 4 |
| expr_9 | ExprNode | (unique, 0x100001ff, 8) (register, 0x40d8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x7df82c | 5 |
| expr_11 | ExprNode | (unique, 0x10000208, 4) (unique, 0x100002da, 4), (unique, 0x10000208, 4), (un... | — | — |
| stmt_12 | StmtNode | assignment | 0x7df82c | 6 |
| expr_13 | ExprNode | (unique, 0x1000020c, 4) (unique, 0x100002de, 4), (unique, 0x1000020c, 4), (un... | — | — |
| stmt_14 | StmtNode | assignment | 0x7df82c | 7 |
| expr_15 | ExprNode | (unique, 0x10000210, 4) (unique, 0x100002e2, 4), (unique, 0x10000210, 4), (un... | — | — |
| stmt_16 | StmtNode | assignment | 0x7df82c | 8 |
| expr_17 | ExprNode | (unique, 0x10000214, 2) (ram, 0xd18350, 2), (unique, 0x10000214, 2), (ram, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x7df82c | 9 |
| expr_19 | ExprNode | (unique, 0x10000216, 4) (ram, 0xcc2418, 4), (unique, 0x10000216, 4), (ram, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x7df82c | 10 |
| expr_21 | ExprNode | (unique, 0x100002da, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7df82c | 11 |
| expr_23 | ExprNode | (unique, 0x100002de, 4) (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7df82c | 12 |
| expr_25 | ExprNode | (unique, 0x100002e2, 4) (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7df85c | 13 |
| expr_27 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7df85c | 14 |
| expr_29 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7df85c | 15 |
| expr_31 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7df85c | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001ff, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7df864 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7df864 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7df868 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x10000214, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x7df86c | 20 |
| expr_41 | ExprNode | None (ram, 0x7df988, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7df870 | 21 |
| expr_43 | ExprNode | (unique, 0x100002c2, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7df870 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7df874 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000214, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7df874 | 24 |
| expr_49 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x10000216, 4), (const, 0x99, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7df874 | 25 |
| expr_51 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000214, 2), (const, 0x99, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7df874 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7df878 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a4, 1), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7df878 | 28 |
| expr_57 | ExprNode | None (ram, 0x7df988, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7df878 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x100002e6, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7df878 | 30 |
| expr_61 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7df87c | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7df87c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x4b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7df880 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7df880 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x7df884 | 35 |
| expr_71 | ExprNode | None (ram, 0x7df894, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7df88c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7df890 | 37 |
| expr_75 | ExprNode | None (ram, 0x7df988, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7df894 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7df894 | 39 |
| expr_79 | ExprNode | (unique, 0x10000107, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7df894 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7df898 | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7df898 | 42 |
| expr_85 | ExprNode | None (ram, 0x7df8b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | call | 0x7df8a0 | 43 |
| expr_87 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100002ee, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7df8a0 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (unique, 0x10000208, 4), (const, 0xc1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7df8a0 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (unique, 0x1000020c, 4), (const, 0xc1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7df8a0 | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (unique, 0x10000210, 4), (const, 0xc1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7df8a0 | 47 |
| expr_95 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7df8a0 | 48 |
| expr_97 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7df8a0 | 49 |
| expr_99 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x7df8a4 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7df8a4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7df8a4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7df8a8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000137, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7df8a8 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x7df8ac | 55 |
| expr_111 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7df8ac | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xcc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7df8ac | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xcc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7df8ac | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xcc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7df8ac | 59 |
| expr_119 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xcc, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7df8ac | 60 |
| expr_121 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xcc, 4) | — | — |
| stmt_122 | StmtNode | load | 0x7df8b0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7df8b0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7df8b0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014f, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7df8b4 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7df8b4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7df8b4 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (unique, 0x10000208, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7df8b4 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (unique, 0x1000020c, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7df8b4 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (unique, 0x10000210, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7df8b4 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7df8b4 | 70 |
| expr_141 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x7df8b4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7df8bc | 72 |
| expr_145 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f7851ec, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7df8bc | 73 |
| expr_147 | ExprNode | None (ram, 0x7df988, 1), (unique, 0x2b00, 1) | — | — |
| stmt_148 | StmtNode | load | 0x7df8c0 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7df8c0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7df8c0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x7df8c8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7df8c8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x7df8cc | 79 |
| expr_159 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7df8cc | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xeb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7df8cc | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xeb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7df8cc | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xeb, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7df8cc | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xeb, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7df8cc | 84 |
| expr_169 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xeb, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7df8cc | 85 |
| expr_171 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xeb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7df8d0 | 86 |
| expr_173 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x7df8d4 | 87 |
| expr_175 | ExprNode | None (ram, 0x7df988, 1), (register, 0x100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7df8dc | 88 |
| expr_177 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x7df8dc | 89 |
| expr_179 | ExprNode | None (ram, 0x7df988, 1), (unique, 0x2b00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7df8e4 | 90 |
| expr_181 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x7df8e4 | 91 |
| expr_183 | ExprNode | None (ram, 0x7df988, 1), (unique, 0x2b00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7df8e8 | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x7df8ec | 93 |
| expr_187 | ExprNode | None (ram, 0x7df988, 1), (register, 0x100, 1) | — | — |
| stmt_188 | StmtNode | load | 0x7df8f4 | 94 |
| expr_189 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7df8f4 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x7df8f4 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7df8f8 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7df8f8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7df8f8 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7df900 | 100 |
| expr_201 | ExprNode | (unique, 0x10000197, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7df900 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7df904 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7df904 | 103 |
| expr_207 | ExprNode | (unique, 0x100001af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7df904 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7df908 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7df90c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7df90c | 107 |
| expr_215 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7df90c | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x7df910 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x7df914 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7df914 | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002ca, 8), (unique, 0x100002d2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7df914 | 112 |
| expr_225 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7df914 | 113 |
| expr_227 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002f6, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7df914 | 114 |
| expr_229 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7df918 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7df918 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7df918 | 117 |
| expr_235 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7df918 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x7df91c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7df91c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7df920 | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (stack, 0x0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x7df924 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7df924 | 123 |
| expr_247 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7df924 | 124 |
| expr_249 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7df924 | 125 |
| expr_251 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000023a, 8), (const, 0xc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7df924 | 126 |
| expr_253 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7df924 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025a, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7df928 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7df92c | 129 |
| expr_259 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x7df930 | 130 |
| expr_261 | ExprNode | None (ram, 0x7df988, 1), (register, 0x100, 1) | — | — |
| stmt_262 | StmtNode | load | 0x7df934 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7df934 | 132 |
| expr_265 | ExprNode | (unique, 0x10000272, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7df934 | 133 |
| expr_267 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7df934 | 134 |
| expr_269 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7df934 | 135 |
| expr_271 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7df934 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a2, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7df938 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7df940 | 138 |
| expr_277 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x7df940 | 139 |
| expr_279 | ExprNode | None (ram, 0x7df988, 1), (unique, 0x2b00, 1) | — | — |
| stmt_280 | StmtNode | call | 0x7df984 | 140 |
| expr_281 | ExprNode | None (ram, 0x7e0514, 8), (unique, 0x48400, 8), (stack, 0x8, 4), (register, 0x... | — | — |
| stmt_282 | StmtNode | assignment | 0x7df984 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x1c0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7df984 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x1c0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7df984 | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x1c0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7df984 | 144 |
| expr_289 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1c0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7df984 | 145 |
| expr_291 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1c0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7df98c | 146 |
| expr_293 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x10000216, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7df98c | 147 |
| expr_295 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000214, 2) | — | — |
| stmt_296 | StmtNode | return | 0x7df9b8 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7df9b8 | 149 |
| expr_299 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7df9b8 | 150 |
| expr_301 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7df7f8 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 1 | 0x7df7f8 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7df82c | (unique, 0x10000207, 1) = int_notequal((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000207, 1) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7df82c | if ((unique, 0x10000207, 1)) goto (ram, 0x7df98c, 1) |  | (ram, 0x7df98c, 1), (unique, 0x10000207, 1) | inferred |
| 4 | 0x7df82c | (unique, 0x100001ff, 8) = phi((register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100001ff, 8) | (register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x7df82c | (unique, 0x10000208, 4) = phi((unique, 0x100002da, 4), (unique, 0x10000208, 4), (unique, 0x10000208, 4), (unique, 0x10000208, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x10000208, 4) | (unique, 0x100002da, 4), (unique, 0x10000208, 4), (unique, 0x100002... | inferred |
| 6 | 0x7df82c | (unique, 0x1000020c, 4) = phi((unique, 0x100002de, 4), (unique, 0x1000020c, 4), (unique, 0x1000020c, 4), (unique, 0x1000020c, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x1000020c, 4) | (unique, 0x100002de, 4), (unique, 0x1000020c, 4), (unique, 0x100002... | inferred |
| 7 | 0x7df82c | (unique, 0x10000210, 4) = phi((unique, 0x100002e2, 4), (unique, 0x10000210, 4), (unique, 0x10000210, 4), (unique, 0x10000210, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x10000210, 4) | (unique, 0x100002e2, 4), (unique, 0x10000210, 4), (unique, 0x100002... | inferred |
| 8 | 0x7df82c | (unique, 0x10000214, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000214, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000214, 2) | (ram, 0xd18350, 2), (unique, 0x10000214, 2), (ram, 0xd18350, 2), (r... | inferred |
| 9 | 0x7df82c | (unique, 0x10000216, 4) = phi((ram, 0xcc2418, 4), (unique, 0x10000216, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x10000216, 4) | (ram, 0xcc2418, 4), (unique, 0x10000216, 4), (ram, 0xcc2418, 4), (r... | inferred |
| 10 | 0x7df82c | (unique, 0x100002da, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002da, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x7df82c | (unique, 0x100002de, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002de, 4) | (register, 0x5040, 4) | inferred |
| 12 | 0x7df82c | (unique, 0x100002e2, 4) = copy((register, 0x5060, 4)) | (unique, 0x100002e2, 4) | (register, 0x5060, 4) | inferred |
| 13 | 0x7df85c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 14 | 0x7df85c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 15 | 0x7df85c | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7df85c | (unique, 0x48500, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100001ff, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7df864 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x7df864 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 19 | 0x7df868 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000214, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000214, 2) | inferred |
| 20 | 0x7df86c | if ((register, 0x108, 1)) goto (ram, 0x7df988, 1) |  | (ram, 0x7df988, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7df870 | (unique, 0x100002c2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c2, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7df870 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 23 | 0x7df874 | *((unique, 0xbe00, 8)) = (unique, 0x10000214, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000214, 2) | exact |
| 24 | 0x7df874 | (ram, 0xcc2418, 4) = indirect((unique, 0x10000216, 4), (const, 0x99, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000216, 4), (const, 0x99, 4) | inferred |
| 25 | 0x7df874 | (ram, 0xd18350, 2) = indirect((unique, 0x10000214, 2), (const, 0x99, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000214, 2), (const, 0x99, 4) | inferred |
| 26 | 0x7df874 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 27 | 0x7df878 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a4, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000a4, 1), (const, 0x0, 8) | inferred |
| 28 | 0x7df878 | if ((unique, 0x30c00, 1)) goto (ram, 0x7df988, 1) |  | (ram, 0x7df988, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x7df878 | (unique, 0x100000a4, 1) = int_and((unique, 0x100002e6, 8), (const, 0x1, 8)) | (unique, 0x100000a4, 1) | (unique, 0x100002e6, 8), (const, 0x1, 8) | inferred |
| 30 | 0x7df878 | (unique, 0x100002e6, 8) = cast((unique, 0x100002c2, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002c2, 8) | inferred |
| 31 | 0x7df87c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x7df87c | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x4b, 8) | inferred |
| 33 | 0x7df880 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 34 | 0x7df880 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x7df884 | if ((register, 0x108, 1)) goto (ram, 0x7df894, 1) |  | (ram, 0x7df894, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7df88c | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 37 | 0x7df890 | if ((register, 0x108, 1)) goto (ram, 0x7df988, 1) |  | (ram, 0x7df988, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7df894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x7df894 | (unique, 0x10000107, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7df894 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x18, 8) | inferred |
| 41 | 0x7df898 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7df898 | if ((unique, 0x31400, 1)) goto (ram, 0x7df8b4, 1) |  | (ram, 0x7df8b4, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x7df8a0 | (ram, 0x325610, 8)((unique, 0x100002ee, 8)) |  | (ram, 0x325610, 8), (unique, 0x100002ee, 8) | inferred |
| 44 | 0x7df8a0 | (register, 0x5020, 4) = indirect((unique, 0x10000208, 4), (const, 0xc1, 4)) | (register, 0x5020, 4) | (unique, 0x10000208, 4), (const, 0xc1, 4) | inferred |
| 45 | 0x7df8a0 | (register, 0x5040, 4) = indirect((unique, 0x1000020c, 4), (const, 0xc1, 4)) | (register, 0x5040, 4) | (unique, 0x1000020c, 4), (const, 0xc1, 4) | inferred |
| 46 | 0x7df8a0 | (register, 0x5060, 4) = indirect((unique, 0x10000210, 4), (const, 0xc1, 4)) | (register, 0x5060, 4) | (unique, 0x10000210, 4), (const, 0xc1, 4) | inferred |
| 47 | 0x7df8a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc1, 4) | inferred |
| 48 | 0x7df8a0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc1, 4) | inferred |
| 49 | 0x7df8a0 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x100002ee, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 50 | 0x7df8a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x7df8a4 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7df8a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x18, 8) | inferred |
| 53 | 0x7df8a8 | (unique, 0x10000137, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7df8a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7df8ac | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x7df8ac | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xcc, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xcc, 4) | inferred |
| 57 | 0x7df8ac | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xcc, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xcc, 4) | inferred |
| 58 | 0x7df8ac | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0xcc, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xcc, 4) | inferred |
| 59 | 0x7df8ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xcc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xcc, 4) | inferred |
| 60 | 0x7df8ac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xcc, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xcc, 4) | inferred |
| 61 | 0x7df8b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x7df8b0 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7df8b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014f, 8), (const, 0x18, 8) | inferred |
| 64 | 0x7df8b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x7df8b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 66 | 0x7df8b4 | (register, 0x5020, 4) = phi((unique, 0x10000208, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000208, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x7df8b4 | (register, 0x5040, 4) = phi((unique, 0x1000020c, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x1000020c, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x7df8b4 | (register, 0x5060, 4) = phi((unique, 0x10000210, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000210, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x7df8b4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 70 | 0x7df8b4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 71 | 0x7df8b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 72 | 0x7df8bc | (unique, 0x2b00, 1) = float_less((const, 0x3f7851ec, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f7851ec, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x7df8bc | if ((unique, 0x2b00, 1)) goto (ram, 0x7df988, 1) |  | (ram, 0x7df988, 1), (unique, 0x2b00, 1) | inferred |
| 74 | 0x7df8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 75 | 0x7df8c0 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7df8c0 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7df8c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x7df8c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 79 | 0x7df8cc | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 80 | 0x7df8cc | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xeb, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xeb, 4) | inferred |
| 81 | 0x7df8cc | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xeb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xeb, 4) | inferred |
| 82 | 0x7df8cc | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xeb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xeb, 4) | inferred |
| 83 | 0x7df8cc | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0xeb, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xeb, 4) | inferred |
| 84 | 0x7df8cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xeb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xeb, 4) | inferred |
| 85 | 0x7df8cc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xeb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xeb, 4) | inferred |
| 86 | 0x7df8d0 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 87 | 0x7df8d4 | if ((register, 0x100, 1)) goto (ram, 0x7df988, 1) |  | (ram, 0x7df988, 1), (register, 0x100, 1) | inferred |
| 88 | 0x7df8dc | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x7df8dc | if ((unique, 0x2b00, 1)) goto (ram, 0x7df988, 1) |  | (ram, 0x7df988, 1), (unique, 0x2b00, 1) | inferred |
| 90 | 0x7df8e4 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x7df8e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7df988, 1) |  | (ram, 0x7df988, 1), (unique, 0x2b00, 1) | inferred |
| 92 | 0x7df8e8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x7df8ec | if ((register, 0x100, 1)) goto (ram, 0x7df988, 1) |  | (ram, 0x7df988, 1), (register, 0x100, 1) | inferred |
| 94 | 0x7df8f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 95 | 0x7df8f4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 96 | 0x7df8f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 97 | 0x7df8f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x7df8f8 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7df8f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x18, 8) | inferred |
| 100 | 0x7df900 | (unique, 0x10000197, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7df900 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 102 | 0x7df904 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x7df904 | (unique, 0x100001af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7df904 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 105 | 0x7df908 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7df90c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x7df90c | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 108 | 0x7df90c | (unique, 0xe300, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 109 | 0x7df910 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 110 | 0x7df914 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x7df914 | (unique, 0x3b500, 8) = phi((unique, 0x100002ca, 8), (unique, 0x100002d2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002ca, 8), (unique, 0x100002d2, 8) | inferred |
| 112 | 0x7df914 | (unique, 0x100002ca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ca, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x7df914 | (unique, 0x100002d2, 8) = copy((unique, 0x100002f6, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002f6, 8) | inferred |
| 114 | 0x7df914 | (unique, 0x100002f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f6, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x7df918 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x7df918 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7df918 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7df918 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 119 | 0x7df91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x7df91c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 121 | 0x7df920 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (stack, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (stack, 0x0, 4) | inferred |
| 122 | 0x7df924 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x7df924 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7df924 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7df924 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0xc, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000023a, 8), (const, 0xc, 8) | inferred |
| 126 | 0x7df924 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7df924 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025a, 8), (const, 0x8, 8) | inferred |
| 128 | 0x7df928 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 129 | 0x7df92c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x7df930 | if ((register, 0x100, 1)) goto (ram, 0x7df988, 1) |  | (ram, 0x7df988, 1), (register, 0x100, 1) | inferred |
| 131 | 0x7df934 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x7df934 | (unique, 0x10000272, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7df934 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7df934 | (unique, 0x10000292, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7df934 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7df934 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 137 | 0x7df938 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 138 | 0x7df940 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x7df940 | if ((unique, 0x2b00, 1)) goto (ram, 0x7df988, 1) |  | (ram, 0x7df988, 1), (unique, 0x2b00, 1) | inferred |
| 140 | 0x7df984 | (ram, 0x7e0514, 8)((unique, 0x48400, 8), (stack, 0x8, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4008, 8), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (register, 0x4010, 2), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (stack, 0x0, 4), (stack, 0x8, 4), (register, 0x4030, 8), (register, 0x4038, 8), (stack, 0x10, 4)) |  | (ram, 0x7e0514, 8), (unique, 0x48400, 8), (stack, 0x8, 4), (registe... | inferred |
| 141 | 0x7df984 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x1c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x1c0, 4) | inferred |
| 142 | 0x7df984 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x1c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x1c0, 4) | inferred |
| 143 | 0x7df984 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x1c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x1c0, 4) | inferred |
| 144 | 0x7df984 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c0, 4) | inferred |
| 145 | 0x7df984 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1c0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1c0, 4) | inferred |
| 146 | 0x7df98c | (ram, 0xcc2418, 4) = copy((unique, 0x10000216, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000216, 4) | inferred |
| 147 | 0x7df98c | (ram, 0xd18350, 2) = copy((unique, 0x10000214, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000214, 2) | inferred |
| 148 | 0x7df9b8 | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x7df9b8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 150 | 0x7df9b8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | ShadowDepth | float | parameter | 0 | 0 | 0 |
| 8 | TextureScale | float | parameter | 0 | 0 | 0 |
| 16 | ShadowType | typedef Int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7df7c0\n0x7df82c"]
    BB1["Block 1\n0x7df82c\n0x7df82c"]
    BB2["Block 2\n0x7df85c\n0x7df86c"]
    BB3["Block 3\n0x7df870\n0x7df878"]
    BB4["Block 4\n0x7df87c\n0x7df884"]
    BB5["Block 5\n0x7df888\n0x7df890"]
    BB6["Block 6\n0x7df894\n0x7df898"]
    BB7["Block 7\n0x7df89c\n0x7df8b0"]
    BB8["Block 8\n0x7df8b4\n0x7df8bc"]
    BB9["Block 9\n0x7df8c0\n0x7df8d4"]
    BB10["Block 10\n0x7df8d8\n0x7df8dc"]
    BB11["Block 11\n0x7df8e0\n0x7df8e4"]
    BB12["Block 12\n0x7df8e8\n0x7df8ec"]
    BB13["Block 13\n0x7df8f0\n0x7df914"]
    BB14["Block 14\n0x7df914\n0x7df914"]
    BB15["Block 15\n0x7df914\n0x7df930"]
    BB16["Block 16\n0x7df934\n0x7df940"]
    BB17["Block 17\n0x7df944\n0x7df984"]
    BB18["Block 18\n0x7df98c\n0x7df9b8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB1
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB1
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7df7c0 | 0x7df82c | 0 | 1 |
| 1 | 0x7df82c | 0x7df82c | 12 | 2 |
| 2 | 0x7df85c | 0x7df86c | 1 | 2 |
| 3 | 0x7df870 | 0x7df878 | 1 | 2 |
| 4 | 0x7df87c | 0x7df884 | 1 | 2 |
| 5 | 0x7df888 | 0x7df890 | 1 | 2 |
| 6 | 0x7df894 | 0x7df898 | 2 | 2 |
| 7 | 0x7df89c | 0x7df8b0 | 1 | 1 |
| 8 | 0x7df8b4 | 0x7df8bc | 2 | 2 |
| 9 | 0x7df8c0 | 0x7df8d4 | 1 | 2 |
| 10 | 0x7df8d8 | 0x7df8dc | 1 | 2 |
| 11 | 0x7df8e0 | 0x7df8e4 | 1 | 2 |
| 12 | 0x7df8e8 | 0x7df8ec | 1 | 2 |
| 13 | 0x7df8f0 | 0x7df914 | 1 | 2 |
| 14 | 0x7df914 | 0x7df914 | 1 | 1 |
| 15 | 0x7df914 | 0x7df930 | 2 | 2 |
| 16 | 0x7df934 | 0x7df940 | 1 | 2 |
| 17 | 0x7df944 | 0x7df984 | 1 | 1 |
| 18 | 0x7df98c | 0x7df9b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7df7c0\n0x7df82f"]
    BB1["Block 1\n0x7df830\n0x7df85b"]
    BB2["Block 2\n0x7df85c\n0x7df86f"]
    BB3["Block 3\n0x7df870\n0x7df87b"]
    BB4["Block 4\n0x7df87c\n0x7df887"]
    BB5["Block 5\n0x7df888\n0x7df893"]
    BB6["Block 6\n0x7df894\n0x7df89b"]
    BB7["Block 7\n0x7df89c\n0x7df8b3"]
    BB8["Block 8\n0x7df8b4\n0x7df8bf"]
    BB9["Block 9\n0x7df8c0\n0x7df8d7"]
    BB10["Block 10\n0x7df8d8\n0x7df8df"]
    BB11["Block 11\n0x7df8e0\n0x7df8e7"]
    BB12["Block 12\n0x7df8e8\n0x7df8ef"]
    BB13["Block 13\n0x7df8f0\n0x7df933"]
    BB14["Block 14\n0x7df934\n0x7df943"]
    BB15["Block 15\n0x7df944\n0x7df987"]
    BB16["Block 16\n0x7df988\n0x7df98b"]
    BB17["Block 17\n0x7df98c\n0x7df9bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7df7c0 | 0x7df82f | 28 |
| 1 | 0x7df830 | 0x7df85b | 11 |
| 2 | 0x7df85c | 0x7df86f | 5 |
| 3 | 0x7df870 | 0x7df87b | 3 |
| 4 | 0x7df87c | 0x7df887 | 3 |
| 5 | 0x7df888 | 0x7df893 | 3 |
| 6 | 0x7df894 | 0x7df89b | 2 |
| 7 | 0x7df89c | 0x7df8b3 | 6 |
| 8 | 0x7df8b4 | 0x7df8bf | 3 |
| 9 | 0x7df8c0 | 0x7df8d7 | 6 |
| 10 | 0x7df8d8 | 0x7df8df | 2 |
| 11 | 0x7df8e0 | 0x7df8e7 | 2 |
| 12 | 0x7df8e8 | 0x7df8ef | 2 |
| 13 | 0x7df8f0 | 0x7df933 | 17 |
| 14 | 0x7df934 | 0x7df943 | 4 |
| 15 | 0x7df944 | 0x7df987 | 17 |
| 16 | 0x7df988 | 0x7df98b | 1 |
| 17 | 0x7df98c | 0x7df9bb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 15 | 16 |
| 16 | 17 |
| 1 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | YMin | float |
| parameter | XMin | float |
| parameter | YMax | float |
| parameter | XMax | float |
| parameter | ForwardX | float |
| parameter | pShadowPos | CVector * |
| parameter | SideX | float |
| parameter | ForwardY | float |
| parameter | Brightness | typedef Int16 sword |
| parameter | SideY | float |
| parameter | Green | typedef UInt8 uchar |
| parameter | Red | typedef UInt8 uchar |
| parameter | ShadowDepth | float |
| parameter | Blue | typedef UInt8 uchar |
| parameter | ppBunch | CPolyBunch * * |
| parameter | TextureScale | float |
| parameter | ShadowType | typedef Int32 sdword |
| parameter | lightingMult | UInt8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x7e0514, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CastPlayerShadowSectorList["CastPlayerShadowSectorList"]
    RenderStoredShadows_caller["RenderStoredShadows"]
    RenderStoredShadows_caller --> CastPlayerShadowSectorList
    AllocateMatrix_callee["AllocateMatrix"]
    CastPlayerShadowSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CastPlayerShadowSectorList -->|"call"| UpdateMatrix_callee
    None_callee[""]
    CastPlayerShadowSectorList --->|"indirect"| None_callee
    CastShadowEntityXY_callee["CastShadowEntityXY"]
    CastPlayerShadowSectorList -->|"call"| CastShadowEntityXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderStoredShadows` | `CShadows` | `0x7def10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7df8a0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7df8ac` | No | Yes | UpdateMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7df8cc` | Yes | No |  |
| `CastShadowEntityXY` | `CShadows` | `0x7e0514` | `0x7df984` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886a58` | — | — | INDIRECTION | No | Yes |
| `0x90bba0` | — | — | DATA | No | Yes |
| `0x7df4c4` | CShadows::RenderStoredShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

