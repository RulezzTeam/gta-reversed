# Function: `CastRealTimeShadowSectorList`

> **Qualified Name:** `CShadows::CastRealTimeShadowSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7df5e8` |
| **Signature** | `void CastRealTimeShadowSectorList(CPtrList * list, float XMin, float YMin, float XMax, float YMax, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, CPolyBunch * * ppBunch, CRealTimeShadow * pRealTimeShadow, UInt8 * lightingMult)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x7df5e8` .. `0x7df7bf` |

## Function Metadata

**Comment:**

Shadows.cpp:2484
DWARF DIE: 127ed5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7df5e8
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void CastRealTimeShadowSectorList(CPtrList * list, float XMin, float YMin, float XMax, float YMax, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, CPolyBunch * * ppBunch, CRealTimeShadow * pRealTimeShadow, UInt8 * lightingMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CastShadowEntityXYZ @ 0x325e90 | CShadows
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: CPolyBunch * * | CPolyBunch
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: UInt8 * | UInt8
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: ulong | ulong
 * TYPE: CPtrList * | CPtrList
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Shadows.cpp:2484
   DWARF DIE: 127ed5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::CastRealTimeShadowSectorList
               (CPtrList *list,float XMin,float YMin,float XMax,float YMax,CVector *pShadowPos,
               float ForwardX,float ForwardY,float SideX,float SideY,Int16 Brightness,UInt8 Red,
               UInt8 Green,UInt8 Blue,float ShadowDepth,float TextureScale,CPolyBunch **ppBunch,
               CRealTimeShadow *pRealTimeShadow,UInt8 *lightingMult)

{
  CSimpleTransform *pCVar1;
  CEntity *pEntity;
  CMatrix *pCVar2;
  CPtrNode *pCVar3;
  float extraout_s0;
  float fVar4;
  float fVar5;
  ulong uVar6;
  float fVar7;
  ulong uVar8;
  float fVar9;
  
  uVar8 = (ulong)(uint)XMax;
                    /* Unresolved local var: CPtrNode * pNode@[???] */
  uVar6 = (ulong)(uint)YMin;
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar3 = list->m_pHead;
  fVar9 = YMax;
  while (pCVar3 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
    pEntity = pCVar3->m_pVoid;
    pCVar3 = pCVar3->m_pNext;
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
                    /* Begin: lexical_block_1_5
                       Unresolved local var: CRect boundRect@[???] */
    if (((((pEntity->m_nScanCode != CWorld::ms_nCurrentScanCode) &&
          (pEntity->m_nScanCode = CWorld::ms_nCurrentScanCode,
          ((ulong)pEntity->m_nFlags & 0x10001) == 1)) &&
         ((pEntity->m_areaCode == AREA_EVERYWHERE || (CGame::currArea == pEntity->m_areaCode)))) &&
        ((((*(pEntity->super_CPlaceable)._vptr_CPlaceable[10])(pEntity), fVar9 < YMax &&
          (YMin < (float)uVar6)) && (XMin < (float)uVar8)))) && (extraout_s0 < XMax)) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = (pEntity->super_CPlaceable).m_pMat;
      fVar4 = (pShadowPos->super_RwV3d).z;
      pCVar1 = &(pEntity->super_CPlaceable).m_transform;
      if (pCVar2 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar2->tx;
      }
      fVar5 = (pCVar1->m_translate).super_RwV3d.z;
      uVar6 = (ulong)(uint)fVar5;
      fVar9 = fVar4 - ShadowDepth;
      fVar7 = fVar5 + (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->
                      super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
      uVar8 = (ulong)(uint)fVar7;
      if (fVar9 < fVar7) {
        fVar7 = (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->
                super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
        uVar8 = (ulong)(uint)fVar7;
        fVar5 = fVar5 + fVar7;
        uVar6 = (ulong)(uint)fVar5;
        if (fVar5 < fVar4) {
          uVar6 = (ulong)(uint)ForwardY;
          uVar8 = (ulong)(uint)SideX;
          fVar9 = SideY;
          CastShadowEntityXYZ(pEntity,pShadowPos,ForwardX,ForwardY,SideX,SideY,Brightness,Red,Green,
                              Blue,ShadowDepth,TextureScale,ppBunch,pRealTimeShadow,lightingMult);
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
| 0 | `0x7df5e8` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x10000279, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7df5e8` | **INT_ZEXT** | `(register, 0x5040, 8)` | `(unique, 0x10000275, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7df5e8` | **CAST** | `(unique, 0x10000275, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3 | `0x7df5e8` | **CAST** | `(unique, 0x10000279, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 4 | `0x7df620` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 5 | `0x7df620` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7df634` | **INT_ZEXT** | `(unique, 0x10000029, 8)` | `(unique, 0x1000027d, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7df634` | **CAST** | `(unique, 0x1000027d, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 8 | `0x7df638` | **INT_ZEXT** | `(unique, 0x10000021, 8)` | `(unique, 0x10000281, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7df638` | **CAST** | `(unique, 0x10000281, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 10 | `0x7df654` | **INT_NOTEQUAL** | `(unique, 0x10000231, 1)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7df654` | **CBRANCH** | `` | `(ram, 0x7df790, 1), (unique, 0x10000231, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7df654` | **MULTIEQUAL** | `(unique, 0x10000229, 8)` | `(register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7df654` | **MULTIEQUAL** | `(unique, 0x10000232, 4)` | `(unique, 0x10000271, 4), (register, 0x5060, 4), (unique, 0x10000232, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7df654` | **MULTIEQUAL** | `(unique, 0x10000236, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8), (unique, 0x10000236, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7df654` | **MULTIEQUAL** | `(unique, 0x1000023e, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8), (unique, 0x1000023e, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7df654` | **MULTIEQUAL** | `(unique, 0x10000246, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, 0x10000246, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7df654` | **MULTIEQUAL** | `(unique, 0x10000248, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x10000248, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7df654` | **COPY** | `(unique, 0x10000271, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 19 | `0x7df680` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 20 | `0x7df680` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 21 | `0x7df680` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7df680` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7df688` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x7df688` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7df68c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000246, 2)` | Integer inequality comparison (!=) |
| 26 | `0x7df690` | **CBRANCH** | `` | `(ram, 0x7df6c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7df694` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7df694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7df698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000246, 2)` | Store value to memory address |
| 30 | `0x7df698` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000248, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7df698` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000246, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7df698` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7df69c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000285, 8), (const, 0x10001, 8)` | Bitwise AND |
| 34 | `0x7df69c` | **CAST** | `(unique, 0x10000285, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 35 | `0x7df6a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 36 | `0x7df6a4` | **CBRANCH** | `` | `(ram, 0x7df6c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7df6a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x7df6a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7df6ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 40 | `0x7df6ac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x7df6b0` | **CBRANCH** | `` | `(ram, 0x7df6c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7df6b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 43 | `0x7df6bc` | **CBRANCH** | `` | `(ram, 0x7df6c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7df6c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 45 | `0x7df6c8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7df6c8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7df6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7df6d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7df6d4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x7df6d4` | **INDIRECT** | `(register, 0x5020, 8)` | `(unique, 0x10000236, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7df6d4` | **INDIRECT** | `(register, 0x5040, 8)` | `(unique, 0x1000023e, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7df6d4` | **INDIRECT** | `(register, 0x5060, 4)` | `(unique, 0x10000232, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7df6d4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7df6d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7df6d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7df6d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 57 | `0x7df6dc` | **CBRANCH** | `` | `(ram, 0x7df6c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7df6e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x7df6e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 60 | `0x7df6e4` | **CBRANCH** | `` | `(ram, 0x7df6c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7df6e8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x7df6ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 63 | `0x7df6ec` | **CBRANCH** | `` | `(ram, 0x7df6c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7df6f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 65 | `0x7df6f4` | **CBRANCH** | `` | `(ram, 0x7df6c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7df6fc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x7df6fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7df6fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7df700` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x7df700` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7df700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7df708` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7df708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7df70c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x7df70c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7df70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7df710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x7df714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x7df714` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7df714` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7df718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7df71c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7df71c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000024d, 8), (unique, 0x10000255, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7df71c` | **COPY** | `(unique, 0x1000024d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x7df71c` | **COPY** | `(unique, 0x10000255, 8)` | `(unique, 0x1000028d, 8)` | Direct copy/assignment of a value |
| 86 | `0x7df71c` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x7df720` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x7df720` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x10000295, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x7df720` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7df720` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7df720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7df720` | **CAST** | `(unique, 0x10000295, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 93 | `0x7df724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x7df724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7df728` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| 96 | `0x7df72c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x7df72c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7df72c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7df72c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000019a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7df72c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7df72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7df730` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 103 | `0x7df730` | **INT_ZEXT** | `(register, 0x5040, 8)` | `(unique, 0x10000299, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x7df730` | **CAST** | `(unique, 0x10000299, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 105 | `0x7df734` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 106 | `0x7df738` | **CBRANCH** | `` | `(ram, 0x7df6c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7df73c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x7df73c` | **INT_ZEXT** | `(register, 0x5040, 8)` | `(unique, 0x1000029d, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x7df73c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7df73c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7df73c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7df73c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7df73c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000202, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7df73c` | **CAST** | `(unique, 0x1000029d, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 115 | `0x7df740` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 116 | `0x7df740` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x100002a1, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x7df740` | **CAST** | `(unique, 0x100002a1, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 118 | `0x7df748` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 119 | `0x7df748` | **CBRANCH** | `` | `(ram, 0x7df6c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7df788` | **CALL** | `` | `(ram, 0x325e90, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 121 | `0x7df788` | **INDIRECT** | `(register, 0x5020, 8)` | `(unique, 0x1000025d, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7df788` | **INDIRECT** | `(register, 0x5040, 8)` | `(unique, 0x10000265, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7df788` | **INDIRECT** | `(register, 0x5060, 4)` | `(unique, 0x1000026d, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7df788` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7df788` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7df788` | **COPY** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000021, 8)` | Direct copy/assignment of a value |
| 127 | `0x7df788` | **COPY** | `(unique, 0x10000265, 8)` | `(unique, 0x10000029, 8)` | Direct copy/assignment of a value |
| 128 | `0x7df788` | **COPY** | `(unique, 0x1000026d, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 129 | `0x7df790` | **COPY** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000248, 4)` | Direct copy/assignment of a value |
| 130 | `0x7df790` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x10000246, 2)` | Direct copy/assignment of a value |
| 131 | `0x7df7bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x7df7bc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 133 | `0x7df7bc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Red | (register, 0x4018, 1) | ? | — | 498 | 498 | 0 |
| Brightness | (register, 0x4010, 2) | ? | — | 498 | 498 | 0 |
| Blue | (register, 0x4028, 1) | ? | — | 498 | 498 | 0 |
| Green | (register, 0x4020, 1) | ? | — | 498 | 498 | 0 |
| TextureScale | (stack, 0x8, 4) | ? | — | 498 | 498 | 0 |
| ShadowDepth | (stack, 0x0, 4) | ? | — | 401 | 498 | 97 |
| pRealTimeShadow | (register, 0x4038, 8) | ? | — | 498 | 498 | 0 |
| ppBunch | (register, 0x4030, 8) | ? | — | 498 | 498 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 612 | 1468 | 856 |
| pCVar1 | (unique, 0x1000024d, 8) | ? | — | 612 | 1516 | 904 |
| pCVar1 | (unique, 0x10000255, 8) | ? | — | 612 | 1517 | 905 |
| lightingMult | (stack, 0x10, 8) | ? | — | 498 | 498 | 0 |
| pEntity | (unique, 0x48400, 8) | ? | — | 126 | 1460 | 1334 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 351 | 1467 | 1116 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 128 | 1508 | 1380 |
| pCVar3 | (unique, 0x10000229, 8) | ? | — | 96 | 1508 | 1412 |
| pCVar3 | (register, 0x40d8, 8) | ? | — | 69 | 1508 | 1439 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 1236 | 1238 | 2 |
| fVar4 | (register, 0x5000, 4) | ? | — | 362 | 455 | 93 |
| fVar5 | (register, 0x5020, 4) | ? | — | 437 | 1531 | 1094 |
| fVar5 | (register, 0x5020, 4) | ? | — | 394 | 1528 | 1134 |
| uVar6 | (unique, 0x10000236, 8) | ? | — | 882 | 1511 | 629 |
| uVar6 | (unique, 0x1000025d, 8) | ? | — | 883 | 1518 | 635 |
| uVar6 | (register, 0x5020, 8) | ? | — | 863 | 1511 | 648 |
| uVar6 | (register, 0x5020, 8) | ? | — | 862 | 1511 | 649 |
| uVar6 | (register, 0x5020, 8) | ? | — | 883 | 1511 | 628 |
| uVar6 | (register, 0x5020, 8) | ? | — | 879 | 1511 | 632 |
| uVar6 | (register, 0x5020, 8) | ? | — | 881 | 1511 | 630 |
| fVar7 | (register, 0x5040, 4) | ? | — | 412 | 1529 | 1117 |
| fVar7 | (register, 0x5040, 4) | ? | — | 432 | 1530 | 1098 |
| uVar8 | (unique, 0x1000023e, 8) | ? | — | 926 | 1512 | 586 |
| uVar8 | (unique, 0x10000265, 8) | ? | — | 927 | 1519 | 592 |
| uVar8 | (register, 0x5040, 8) | ? | — | 903 | 1512 | 609 |
| uVar8 | (register, 0x5040, 8) | ? | — | 902 | 1512 | 610 |
| uVar8 | (register, 0x5040, 8) | ? | — | 927 | 1512 | 585 |
| uVar8 | (register, 0x5040, 8) | ? | — | 923 | 1512 | 589 |
| uVar8 | (register, 0x5040, 8) | ? | — | 925 | 1512 | 587 |
| fVar9 | (unique, 0x10000232, 4) | ? | — | 947 | 1510 | 563 |
| fVar9 | (unique, 0x1000026d, 4) | ? | — | 948 | 1520 | 572 |
| fVar9 | (unique, 0x10000271, 4) | ? | — | 1510 | 1521 | 11 |
| fVar9 | (register, 0x5060, 4) | ? | — | 947 | 1510 | 563 |
| fVar9 | (register, 0x5060, 4) | ? | — | 948 | 1510 | 562 |
| fVar9 | (register, 0x5060, 4) | ? | — | 401 | 1510 | 1109 |
| XMin | (register, 0x5000, 4) | ? | — | 330 | 330 | 0 |
| list | (register, 0x4000, 8) | ? | — | 1448 | 1448 | 0 |
| XMax | (register, 0x5040, 4) | ? | — | 1238 | 1522 | 284 |
| YMin | (register, 0x5020, 4) | ? | — | 315 | 1523 | 1208 |
| pShadowPos | (register, 0x4008, 8) | ? | — | 498 | 1463 | 965 |
| YMax | (register, 0x5060, 4) | ? | — | 1215 | 1521 | 306 |
| ForwardY | (register, 0x50a0, 4) | ? | — | 498 | 1525 | 1027 |
| ForwardX | (register, 0x5080, 4) | ? | — | 498 | 498 | 0 |
| SideY | (register, 0x50e0, 4) | ? | — | 498 | 1520 | 1022 |
| SideX | (register, 0x50c0, 4) | ? | — | 498 | 1524 | 1026 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Red | typedef UInt8 uchar | 1 |
| Brightness | typedef Int16 sword | 1 |
| Blue | typedef UInt8 uchar | 1 |
| Green | typedef UInt8 uchar | 1 |
| TextureScale | float | 1 |
| ShadowDepth | float | 1 |
| pRealTimeShadow | CRealTimeShadow * | 1 |
| ppBunch | CPolyBunch * * | 1 |
| lightingMult | UInt8 * | 1 |
| XMin | float | 1 |
| list | CPtrList * | 1 |
| XMax | float | 1 |
| YMin | float | 1 |
| pShadowPos | CVector * | 1 |
| YMax | float | 1 |
| ForwardY | float | 1 |
| ForwardX | float | 1 |
| SideY | float | 1 |
| SideX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7df71c | PTRSUB@0x7df720 |
| pCVar3 | (unique, 0x10000229, 8) | 0x7df654 | INT_NOTEQUAL@0x7df654, PTRSUB@0x7df680, PTRSUB@0x7df680 |
| uVar6 | (unique, 0x10000236, 8) | 0x7df654 | MULTIEQUAL@0x7df654, MULTIEQUAL@0x7df654, MULTIEQUAL@0x7df654, INDIRECT@0x7df6d4 |
| uVar8 | (unique, 0x1000023e, 8) | 0x7df654 | MULTIEQUAL@0x7df654, MULTIEQUAL@0x7df654, MULTIEQUAL@0x7df654, INDIRECT@0x7df6d4 |
| fVar9 | (unique, 0x10000232, 4) | 0x7df654 | MULTIEQUAL@0x7df654, MULTIEQUAL@0x7df654, MULTIEQUAL@0x7df654, INDIRECT@0x7df6d4 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 145

## Decompiler AST

Nodes: 285 | Edges: 284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7df5e8 | — |
| block_1 | BlockNode | B1 | 0x7df654 | — |
| block_2 | BlockNode | B2 | 0x7df790 | — |
| block_3 | BlockNode | B3 | 0x7df680 | — |
| block_4 | BlockNode | B4 | 0x7df694 | — |
| block_5 | BlockNode | B5 | 0x7df6a8 | — |
| block_6 | BlockNode | B6 | 0x7df6b4 | — |
| block_7 | BlockNode | B7 | 0x7df6c8 | — |
| block_8 | BlockNode | B8 | 0x7df6e0 | — |
| block_9 | BlockNode | B9 | 0x7df6e8 | — |
| block_10 | BlockNode | B10 | 0x7df6f0 | — |
| block_11 | BlockNode | B11 | 0x7df6f8 | — |
| block_12 | BlockNode | B12 | 0x7df71c | — |
| block_13 | BlockNode | B13 | 0x7df71c | — |
| block_14 | BlockNode | B14 | 0x7df73c | — |
| block_15 | BlockNode | B15 | 0x7df74c | — |
| stmt_0 | StmtNode | assignment | 0x7df5e8 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 8) (unique, 0x10000279, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7df5e8 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 8) (unique, 0x10000275, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7df5e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000275, 4) (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7df5e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000279, 4) (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7df620 | 4 |
| expr_9 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7df620 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7df634 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (unique, 0x1000027d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7df634 | 7 |
| expr_15 | ExprNode | (unique, 0x1000027d, 4) (register, 0x50c0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7df638 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000281, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7df638 | 9 |
| expr_19 | ExprNode | (unique, 0x10000281, 4) (register, 0x50a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7df654 | 10 |
| expr_21 | ExprNode | (unique, 0x10000231, 1) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7df654 | 11 |
| expr_23 | ExprNode | None (ram, 0x7df790, 1), (unique, 0x10000231, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7df654 | 12 |
| expr_25 | ExprNode | (unique, 0x10000229, 8) (register, 0x40d8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_26 | StmtNode | assignment | 0x7df654 | 13 |
| expr_27 | ExprNode | (unique, 0x10000232, 4) (unique, 0x10000271, 4), (register, 0x5060, 4), (uniq... | — | — |
| stmt_28 | StmtNode | assignment | 0x7df654 | 14 |
| expr_29 | ExprNode | (unique, 0x10000236, 8) (register, 0x5020, 8), (register, 0x5020, 8), (unique... | — | — |
| stmt_30 | StmtNode | assignment | 0x7df654 | 15 |
| expr_31 | ExprNode | (unique, 0x1000023e, 8) (register, 0x5040, 8), (register, 0x5040, 8), (unique... | — | — |
| stmt_32 | StmtNode | assignment | 0x7df654 | 16 |
| expr_33 | ExprNode | (unique, 0x10000246, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, 0x10... | — | — |
| stmt_34 | StmtNode | assignment | 0x7df654 | 17 |
| expr_35 | ExprNode | (unique, 0x10000248, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x10... | — | — |
| stmt_36 | StmtNode | assignment | 0x7df654 | 18 |
| expr_37 | ExprNode | (unique, 0x10000271, 4) (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7df680 | 19 |
| expr_39 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7df680 | 20 |
| expr_41 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7df680 | 21 |
| expr_43 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7df680 | 22 |
| expr_45 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7df688 | 23 |
| expr_47 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7df688 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7df68c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x10000246, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x7df690 | 26 |
| expr_53 | ExprNode | None (ram, 0x7df6c0, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x7df694 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7df694 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7df698 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000246, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7df698 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x10000248, 4), (const, 0x97, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7df698 | 31 |
| expr_63 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000246, 2), (const, 0x97, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7df698 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7df69c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (unique, 0x10000285, 8), (const, 0x10001, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7df69c | 34 |
| expr_69 | ExprNode | (unique, 0x10000285, 8) (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7df6a0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7df6a4 | 36 |
| expr_73 | ExprNode | None (ram, 0x7df6c0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x7df6a8 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7df6a8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x4b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7df6ac | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7df6ac | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x7df6b0 | 41 |
| expr_83 | ExprNode | None (ram, 0x7df6c8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7df6b8 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7df6bc | 43 |
| expr_87 | ExprNode | None (ram, 0x7df6c8, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x7df6c8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7df6c8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7df6c8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7df6d0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7df6d0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7df6d4 | 49 |
| expr_99 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7df6d4 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 8) (unique, 0x10000236, 8), (const, 0x11f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7df6d4 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 8) (unique, 0x1000023e, 8), (const, 0x11f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7df6d4 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (unique, 0x10000232, 4), (const, 0x11f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7df6d4 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x11f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7df6d4 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x11f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7df6d4 | 55 |
| expr_111 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x11f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7df6d8 | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7df6dc | 57 |
| expr_115 | ExprNode | None (ram, 0x7df6c0, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7df6e0 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7df6e4 | 59 |
| expr_119 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7df6e4 | 60 |
| expr_121 | ExprNode | None (ram, 0x7df6c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7df6e8 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7df6ec | 62 |
| expr_125 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7df6ec | 63 |
| expr_127 | ExprNode | None (ram, 0x7df6c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7df6f0 | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7df6f4 | 65 |
| expr_131 | ExprNode | None (ram, 0x7df6c0, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | load | 0x7df6fc | 66 |
| expr_133 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7df6fc | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x7df6fc | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7df700 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7df700 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7df700 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7df708 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7df708 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7df70c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7df70c | 75 |
| expr_151 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7df70c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7df710 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7df714 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7df714 | 79 |
| expr_159 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7df714 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x7df718 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x7df71c | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7df71c | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000024d, 8), (unique, 0x10000255, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7df71c | 84 |
| expr_169 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7df71c | 85 |
| expr_171 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7df71c | 86 |
| expr_173 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7df720 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7df720 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 8) (unique, 0x10000295, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7df720 | 89 |
| expr_179 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7df720 | 90 |
| expr_181 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7df720 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013f, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7df720 | 92 |
| expr_185 | ExprNode | (unique, 0x10000295, 4) (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | load | 0x7df724 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7df724 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7df728 | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (stack, 0x0, 4) | — | — |
| stmt_192 | StmtNode | load | 0x7df72c | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7df72c | 97 |
| expr_195 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7df72c | 98 |
| expr_197 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7df72c | 99 |
| expr_199 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000019a, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7df72c | 100 |
| expr_201 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7df72c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7df730 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7df730 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 8) (unique, 0x10000299, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7df730 | 104 |
| expr_209 | ExprNode | (unique, 0x10000299, 4) (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7df734 | 105 |
| expr_211 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x7df738 | 106 |
| expr_213 | ExprNode | None (ram, 0x7df6c0, 1), (register, 0x100, 1) | — | — |
| stmt_214 | StmtNode | load | 0x7df73c | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7df73c | 108 |
| expr_217 | ExprNode | (register, 0x5040, 8) (unique, 0x1000029d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7df73c | 109 |
| expr_219 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7df73c | 110 |
| expr_221 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7df73c | 111 |
| expr_223 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7df73c | 112 |
| expr_225 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7df73c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000202, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7df73c | 114 |
| expr_229 | ExprNode | (unique, 0x1000029d, 4) (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7df740 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7df740 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 8) (unique, 0x100002a1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7df740 | 117 |
| expr_235 | ExprNode | (unique, 0x100002a1, 4) (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7df748 | 118 |
| expr_237 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x7df748 | 119 |
| expr_239 | ExprNode | None (ram, 0x7df6c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_240 | StmtNode | call | 0x7df788 | 120 |
| expr_241 | ExprNode | None (ram, 0x325e90, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_242 | StmtNode | assignment | 0x7df788 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 8) (unique, 0x1000025d, 8), (const, 0x1f2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7df788 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 8) (unique, 0x10000265, 8), (const, 0x1f2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7df788 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (unique, 0x1000026d, 4), (const, 0x1f2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7df788 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1f2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7df788 | 125 |
| expr_251 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1f2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7df788 | 126 |
| expr_253 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000021, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7df788 | 127 |
| expr_255 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000029, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7df788 | 128 |
| expr_257 | ExprNode | (unique, 0x1000026d, 4) (register, 0x50e0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7df790 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x10000248, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7df790 | 130 |
| expr_261 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000246, 2) | — | — |
| stmt_262 | StmtNode | return | 0x7df7bc | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7df7bc | 132 |
| expr_265 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7df7bc | 133 |
| expr_267 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7df5e8 | (register, 0x5020, 8) = int_zext((unique, 0x10000279, 4)) | (register, 0x5020, 8) | (unique, 0x10000279, 4) | inferred |
| 1 | 0x7df5e8 | (register, 0x5040, 8) = int_zext((unique, 0x10000275, 4)) | (register, 0x5040, 8) | (unique, 0x10000275, 4) | inferred |
| 2 | 0x7df5e8 | (unique, 0x10000275, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000275, 4) | (register, 0x5040, 4) | inferred |
| 3 | 0x7df5e8 | (unique, 0x10000279, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000279, 4) | (register, 0x5020, 4) | inferred |
| 4 | 0x7df620 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 5 | 0x7df620 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7df634 | (unique, 0x10000029, 8) = int_zext((unique, 0x1000027d, 4)) | (unique, 0x10000029, 8) | (unique, 0x1000027d, 4) | inferred |
| 7 | 0x7df634 | (unique, 0x1000027d, 4) = cast((register, 0x50c0, 4)) | (unique, 0x1000027d, 4) | (register, 0x50c0, 4) | inferred |
| 8 | 0x7df638 | (unique, 0x10000021, 8) = int_zext((unique, 0x10000281, 4)) | (unique, 0x10000021, 8) | (unique, 0x10000281, 4) | inferred |
| 9 | 0x7df638 | (unique, 0x10000281, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10000281, 4) | (register, 0x50a0, 4) | inferred |
| 10 | 0x7df654 | (unique, 0x10000231, 1) = int_notequal((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000231, 1) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7df654 | if ((unique, 0x10000231, 1)) goto (ram, 0x7df790, 1) |  | (ram, 0x7df790, 1), (unique, 0x10000231, 1) | inferred |
| 12 | 0x7df654 | (unique, 0x10000229, 8) = phi((register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000229, 8) | (register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 13 | 0x7df654 | (unique, 0x10000232, 4) = phi((unique, 0x10000271, 4), (register, 0x5060, 4), (unique, 0x10000232, 4), (unique, 0x10000232, 4), (unique, 0x10000232, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x10000232, 4) | (unique, 0x10000271, 4), (register, 0x5060, 4), (unique, 0x10000232... | inferred |
| 14 | 0x7df654 | (unique, 0x10000236, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8), (unique, 0x10000236, 8), (unique, 0x10000236, 8), (unique, 0x10000236, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8)) | (unique, 0x10000236, 8) | (register, 0x5020, 8), (register, 0x5020, 8), (unique, 0x10000236, ... | inferred |
| 15 | 0x7df654 | (unique, 0x1000023e, 8) = phi((register, 0x5040, 8), (register, 0x5040, 8), (unique, 0x1000023e, 8), (unique, 0x1000023e, 8), (unique, 0x1000023e, 8), (register, 0x5040, 8), (register, 0x5040, 8), (register, 0x5040, 8), (register, 0x5040, 8), (register, 0x5040, 8), (register, 0x5040, 8)) | (unique, 0x1000023e, 8) | (register, 0x5040, 8), (register, 0x5040, 8), (unique, 0x1000023e, ... | inferred |
| 16 | 0x7df654 | (unique, 0x10000246, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, 0x10000246, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000246, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, 0x10000246, 2), (r... | inferred |
| 17 | 0x7df654 | (unique, 0x10000248, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x10000248, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x10000248, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x10000248, 4), (r... | inferred |
| 18 | 0x7df654 | (unique, 0x10000271, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000271, 4) | (register, 0x5060, 4) | inferred |
| 19 | 0x7df680 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 20 | 0x7df680 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 21 | 0x7df680 | (unique, 0x10000097, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7df680 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7df688 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x7df688 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 25 | 0x7df68c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000246, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000246, 2) | inferred |
| 26 | 0x7df690 | if ((register, 0x108, 1)) goto (ram, 0x7df6c0, 1) |  | (ram, 0x7df6c0, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7df694 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7df694 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 29 | 0x7df698 | *((unique, 0xbe00, 8)) = (unique, 0x10000246, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000246, 2) | exact |
| 30 | 0x7df698 | (ram, 0xcc2418, 4) = indirect((unique, 0x10000248, 4), (const, 0x97, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000248, 4), (const, 0x97, 4) | inferred |
| 31 | 0x7df698 | (ram, 0xd18350, 2) = indirect((unique, 0x10000246, 2), (const, 0x97, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000246, 2), (const, 0x97, 4) | inferred |
| 32 | 0x7df698 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 33 | 0x7df69c | (register, 0x4048, 8) = int_and((unique, 0x10000285, 8), (const, 0x10001, 8)) | (register, 0x4048, 8) | (unique, 0x10000285, 8), (const, 0x10001, 8) | inferred |
| 34 | 0x7df69c | (unique, 0x10000285, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000285, 8) | (register, 0x4048, 8) | inferred |
| 35 | 0x7df6a0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 36 | 0x7df6a4 | if ((register, 0x108, 1)) goto (ram, 0x7df6c0, 1) |  | (ram, 0x7df6c0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x7df6a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x7df6a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x4b, 8) | inferred |
| 39 | 0x7df6ac | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 40 | 0x7df6ac | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x7df6b0 | if ((register, 0x108, 1)) goto (ram, 0x7df6c8, 1) |  | (ram, 0x7df6c8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x7df6b8 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 43 | 0x7df6bc | if ((register, 0x108, 1)) goto (ram, 0x7df6c8, 1) |  | (ram, 0x7df6c8, 1), (register, 0x108, 1) | inferred |
| 44 | 0x7df6c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 45 | 0x7df6c8 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7df6c8 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7df6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7df6d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7df6d4 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 50 | 0x7df6d4 | (register, 0x5020, 8) = indirect((unique, 0x10000236, 8), (const, 0x11f, 4)) | (register, 0x5020, 8) | (unique, 0x10000236, 8), (const, 0x11f, 4) | inferred |
| 51 | 0x7df6d4 | (register, 0x5040, 8) = indirect((unique, 0x1000023e, 8), (const, 0x11f, 4)) | (register, 0x5040, 8) | (unique, 0x1000023e, 8), (const, 0x11f, 4) | inferred |
| 52 | 0x7df6d4 | (register, 0x5060, 4) = indirect((unique, 0x10000232, 4), (const, 0x11f, 4)) | (register, 0x5060, 4) | (unique, 0x10000232, 4), (const, 0x11f, 4) | inferred |
| 53 | 0x7df6d4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x11f, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x11f, 4) | inferred |
| 54 | 0x7df6d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x11f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x11f, 4) | inferred |
| 55 | 0x7df6d4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x11f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x11f, 4) | inferred |
| 56 | 0x7df6d8 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x7df6dc | if ((register, 0x100, 1)) goto (ram, 0x7df6c0, 1) |  | (ram, 0x7df6c0, 1), (register, 0x100, 1) | inferred |
| 58 | 0x7df6e0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 59 | 0x7df6e4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x7df6e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7df6c0, 1) |  | (ram, 0x7df6c0, 1), (unique, 0x2b00, 1) | inferred |
| 61 | 0x7df6e8 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 62 | 0x7df6ec | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x7df6ec | if ((unique, 0x2b00, 1)) goto (ram, 0x7df6c0, 1) |  | (ram, 0x7df6c0, 1), (unique, 0x2b00, 1) | inferred |
| 64 | 0x7df6f0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x7df6f4 | if ((register, 0x100, 1)) goto (ram, 0x7df6c0, 1) |  | (ram, 0x7df6c0, 1), (register, 0x100, 1) | inferred |
| 66 | 0x7df6fc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x7df6fc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 68 | 0x7df6fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 69 | 0x7df700 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x7df700 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7df700 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8), (const, 0x18, 8) | inferred |
| 72 | 0x7df708 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7df708 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7df70c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x7df70c | (unique, 0x10000107, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7df70c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 77 | 0x7df710 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7df714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x7df714 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 80 | 0x7df714 | (unique, 0xe300, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000087, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 81 | 0x7df718 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 82 | 0x7df71c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x7df71c | (unique, 0x3b500, 8) = phi((unique, 0x1000024d, 8), (unique, 0x10000255, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000024d, 8), (unique, 0x10000255, 8) | inferred |
| 84 | 0x7df71c | (unique, 0x1000024d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000024d, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x7df71c | (unique, 0x10000255, 8) = copy((unique, 0x1000028d, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000028d, 8) | inferred |
| 86 | 0x7df71c | (unique, 0x1000028d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028d, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x7df720 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x7df720 | (register, 0x5020, 8) = int_zext((unique, 0x10000295, 4)) | (register, 0x5020, 8) | (unique, 0x10000295, 4) | inferred |
| 89 | 0x7df720 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7df720 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7df720 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 92 | 0x7df720 | (unique, 0x10000295, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000295, 4) | (register, 0x5020, 4) | inferred |
| 93 | 0x7df724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x7df724 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 95 | 0x7df728 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (stack, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (stack, 0x0, 4) | inferred |
| 96 | 0x7df72c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x7df72c | (unique, 0x1000018a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7df72c | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7df72c | (unique, 0x100001aa, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0xc, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000019a, 8), (const, 0xc, 8) | inferred |
| 100 | 0x7df72c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7df72c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | inferred |
| 102 | 0x7df730 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 103 | 0x7df730 | (register, 0x5040, 8) = int_zext((unique, 0x10000299, 4)) | (register, 0x5040, 8) | (unique, 0x10000299, 4) | inferred |
| 104 | 0x7df730 | (unique, 0x10000299, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000299, 4) | (register, 0x5040, 4) | inferred |
| 105 | 0x7df734 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 106 | 0x7df738 | if ((register, 0x100, 1)) goto (ram, 0x7df6c0, 1) |  | (ram, 0x7df6c0, 1), (register, 0x100, 1) | inferred |
| 107 | 0x7df73c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x7df73c | (register, 0x5040, 8) = int_zext((unique, 0x1000029d, 4)) | (register, 0x5040, 8) | (unique, 0x1000029d, 4) | inferred |
| 109 | 0x7df73c | (unique, 0x100001d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7df73c | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7df73c | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7df73c | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7df73c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000202, 8), (const, 0x8, 8) | inferred |
| 114 | 0x7df73c | (unique, 0x1000029d, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000029d, 4) | (register, 0x5040, 4) | inferred |
| 115 | 0x7df740 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x7df740 | (register, 0x5020, 8) = int_zext((unique, 0x100002a1, 4)) | (register, 0x5020, 8) | (unique, 0x100002a1, 4) | inferred |
| 117 | 0x7df740 | (unique, 0x100002a1, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002a1, 4) | (register, 0x5020, 4) | inferred |
| 118 | 0x7df748 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x7df748 | if ((unique, 0x2b00, 1)) goto (ram, 0x7df6c0, 1) |  | (ram, 0x7df6c0, 1), (unique, 0x2b00, 1) | inferred |
| 120 | 0x7df788 | (ram, 0x325e90, 8)((unique, 0x48400, 8), (register, 0x4008, 8), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (register, 0x4010, 2), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (stack, 0x0, 4), (stack, 0x8, 4), (register, 0x4030, 8), (register, 0x4038, 8), (stack, 0x10, 8)) |  | (ram, 0x325e90, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (r... | inferred |
| 121 | 0x7df788 | (register, 0x5020, 8) = indirect((unique, 0x1000025d, 8), (const, 0x1f2, 4)) | (register, 0x5020, 8) | (unique, 0x1000025d, 8), (const, 0x1f2, 4) | inferred |
| 122 | 0x7df788 | (register, 0x5040, 8) = indirect((unique, 0x10000265, 8), (const, 0x1f2, 4)) | (register, 0x5040, 8) | (unique, 0x10000265, 8), (const, 0x1f2, 4) | inferred |
| 123 | 0x7df788 | (register, 0x5060, 4) = indirect((unique, 0x1000026d, 4), (const, 0x1f2, 4)) | (register, 0x5060, 4) | (unique, 0x1000026d, 4), (const, 0x1f2, 4) | inferred |
| 124 | 0x7df788 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f2, 4) | inferred |
| 125 | 0x7df788 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1f2, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1f2, 4) | inferred |
| 126 | 0x7df788 | (unique, 0x1000025d, 8) = copy((unique, 0x10000021, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000021, 8) | inferred |
| 127 | 0x7df788 | (unique, 0x10000265, 8) = copy((unique, 0x10000029, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000029, 8) | inferred |
| 128 | 0x7df788 | (unique, 0x1000026d, 4) = copy((register, 0x50e0, 4)) | (unique, 0x1000026d, 4) | (register, 0x50e0, 4) | inferred |
| 129 | 0x7df790 | (ram, 0xcc2418, 4) = copy((unique, 0x10000248, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000248, 4) | inferred |
| 130 | 0x7df790 | (ram, 0xd18350, 2) = copy((unique, 0x10000246, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000246, 2) | inferred |
| 131 | 0x7df7bc | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x7df7bc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 133 | 0x7df7bc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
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
| 16 | lightingMult | UInt8 * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7df5e8\n0x7df654"]
    BB1["Block 1\n0x7df654\n0x7df654"]
    BB2["Block 2\n0x7df790\n0x7df7bc"]
    BB3["Block 3\n0x7df680\n0x7df690"]
    BB4["Block 4\n0x7df694\n0x7df6a4"]
    BB5["Block 5\n0x7df6a8\n0x7df6b0"]
    BB6["Block 6\n0x7df6b4\n0x7df6bc"]
    BB7["Block 7\n0x7df6c8\n0x7df6dc"]
    BB8["Block 8\n0x7df6e0\n0x7df6e4"]
    BB9["Block 9\n0x7df6e8\n0x7df6ec"]
    BB10["Block 10\n0x7df6f0\n0x7df6f4"]
    BB11["Block 11\n0x7df6f8\n0x7df71c"]
    BB12["Block 12\n0x7df71c\n0x7df71c"]
    BB13["Block 13\n0x7df71c\n0x7df738"]
    BB14["Block 14\n0x7df73c\n0x7df748"]
    BB15["Block 15\n0x7df74c\n0x7df78c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB1
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7df5e8 | 0x7df654 | 0 | 1 |
| 1 | 0x7df654 | 0x7df654 | 11 | 2 |
| 2 | 0x7df790 | 0x7df7bc | 1 | 0 |
| 3 | 0x7df680 | 0x7df690 | 1 | 2 |
| 4 | 0x7df694 | 0x7df6a4 | 1 | 2 |
| 5 | 0x7df6a8 | 0x7df6b0 | 1 | 2 |
| 6 | 0x7df6b4 | 0x7df6bc | 1 | 2 |
| 7 | 0x7df6c8 | 0x7df6dc | 2 | 2 |
| 8 | 0x7df6e0 | 0x7df6e4 | 1 | 2 |
| 9 | 0x7df6e8 | 0x7df6ec | 1 | 2 |
| 10 | 0x7df6f0 | 0x7df6f4 | 1 | 2 |
| 11 | 0x7df6f8 | 0x7df71c | 1 | 2 |
| 12 | 0x7df71c | 0x7df71c | 1 | 1 |
| 13 | 0x7df71c | 0x7df738 | 2 | 2 |
| 14 | 0x7df73c | 0x7df748 | 1 | 2 |
| 15 | 0x7df74c | 0x7df78c | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7df5e8\n0x7df657"]
    BB1["Block 1\n0x7df658\n0x7df67f"]
    BB2["Block 2\n0x7df680\n0x7df693"]
    BB3["Block 3\n0x7df694\n0x7df6a7"]
    BB4["Block 4\n0x7df6a8\n0x7df6b3"]
    BB5["Block 5\n0x7df6b4\n0x7df6bf"]
    BB6["Block 6\n0x7df6c0\n0x7df6c3"]
    BB7["Block 7\n0x7df6c4\n0x7df6c7"]
    BB8["Block 8\n0x7df6c8\n0x7df6df"]
    BB9["Block 9\n0x7df6e0\n0x7df6e7"]
    BB10["Block 10\n0x7df6e8\n0x7df6ef"]
    BB11["Block 11\n0x7df6f0\n0x7df6f7"]
    BB12["Block 12\n0x7df6f8\n0x7df73b"]
    BB13["Block 13\n0x7df73c\n0x7df74b"]
    BB14["Block 14\n0x7df74c\n0x7df78f"]
    BB15["Block 15\n0x7df790\n0x7df7bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB6
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7df5e8 | 0x7df657 | 28 |
| 1 | 0x7df658 | 0x7df67f | 10 |
| 2 | 0x7df680 | 0x7df693 | 5 |
| 3 | 0x7df694 | 0x7df6a7 | 5 |
| 4 | 0x7df6a8 | 0x7df6b3 | 3 |
| 5 | 0x7df6b4 | 0x7df6bf | 3 |
| 6 | 0x7df6c0 | 0x7df6c3 | 1 |
| 7 | 0x7df6c4 | 0x7df6c7 | 1 |
| 8 | 0x7df6c8 | 0x7df6df | 6 |
| 9 | 0x7df6e0 | 0x7df6e7 | 2 |
| 10 | 0x7df6e8 | 0x7df6ef | 2 |
| 11 | 0x7df6f0 | 0x7df6f7 | 2 |
| 12 | 0x7df6f8 | 0x7df73b | 17 |
| 13 | 0x7df73c | 0x7df74b | 4 |
| 14 | 0x7df74c | 0x7df78f | 17 |
| 15 | 0x7df790 | 0x7df7bf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 13 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Red | typedef UInt8 uchar |
| parameter | Brightness | typedef Int16 sword |
| parameter | Blue | typedef UInt8 uchar |
| parameter | Green | typedef UInt8 uchar |
| parameter | TextureScale | float |
| parameter | ShadowDepth | float |
| parameter | pRealTimeShadow | CRealTimeShadow * |
| parameter | ppBunch | CPolyBunch * * |
| parameter | lightingMult | UInt8 * |
| parameter | XMin | float |
| parameter | list | CPtrList * |
| parameter | XMax | float |
| parameter | YMin | float |
| parameter | pShadowPos | CVector * |
| parameter | YMax | float |
| parameter | ForwardY | float |
| parameter | ForwardX | float |
| parameter | SideY | float |
| parameter | SideX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325e90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CastRealTimeShadowSectorList["CastRealTimeShadowSectorList"]
    RenderStoredShadows_caller["RenderStoredShadows"]
    RenderStoredShadows_caller --> CastRealTimeShadowSectorList
    None_callee[""]
    CastRealTimeShadowSectorList --->|"indirect"| None_callee
    CastShadowEntityXYZ_callee["CastShadowEntityXYZ"]
    CastRealTimeShadowSectorList -->|"call"| CastShadowEntityXYZ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderStoredShadows` | `CShadows` | `0x7def10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7df6d4` | Yes | No |  |
| `CastShadowEntityXYZ` | `CShadows` | `0x325e90` | `0x7df788` | No | Yes | CastShadowEntityXYZ |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886a50` | — | — | INDIRECTION | No | Yes |
| `0x90bb58` | — | — | DATA | No | Yes |
| `0x7df408` | CShadows::RenderStoredShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |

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

