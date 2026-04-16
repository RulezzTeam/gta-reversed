# Function: `SetClump`

> **Qualified Name:** `CClumpModelInfo::SetClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b7f8` |
| **Signature** | `void SetClump(CClumpModelInfo * this, RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x55b7f8` .. `0x55ba03` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:194
DWARF DIE: 7fec89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetClump(CClumpModelInfo * this, RpClump * pClump)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b7f8
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: void SetClump(CClumpModelInfo * this, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2DEffectAtomic @ 0x326710 | (global)
 * CALLEE: SetClumpModelInfo @ 0x32bfa0 | CVisibilityPlugins
 * CALLEE: AddTexDictionaryRef @ 0x324ca0 | CBaseModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: GetAnimHierarchyFromClump @ 0x3278a0 | (global)
 * CALLEE: RpSkinGetVertexBoneWeights @ 0x3191c0 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* ClumpModelInfo.cpp:194
   DWARF DIE: 7fec89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetClump(CClumpModelInfo * this, RpClump * pClump) */

void __thiscall CClumpModelInfo::SetClump(CClumpModelInfo *this,RpClump *pClump)

{
  float *pfVar1;
  uint uVar2;
  int index;
  RpClump *pClump_00;
  RpAtomic *pRVar3;
  RpSkin *pRVar4;
  RpHAnimHierarchy *pData;
  RwMatrixWeights *pRVar5;
  char cVar6;
  undefined4 *puVar7;
  RpMorphTarget *pRVar8;
  RpGeometry *pRVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???] */
  pClump_00 = (RpClump *)(this->super_CBaseModelInfo).m_pRwObject;
                    /* Begin: lexical_block_0
                       Unresolved local var: RpAtomic * pAtomic@[???] */
  if ((pClump_00 != (RpClump *)0x0) &&
     (pRVar3 = Get2DEffectAtomic(pClump_00), pRVar3 != (RpAtomic *)0x0)) {
                    /* Begin: inline uint32 RpGeometryGetNum2dEffects(RpGeometry * pGeom) */
    puVar7 = *(undefined4 **)
              ((long)pRVar3->geometry->texCoords + (long)g2dEffectPluginOffset + -0x48);
    cVar6 = '\0';
    if (puVar7 != (undefined4 *)0x0) {
      cVar6 = (char)*puVar7;
    }
    (this->super_CBaseModelInfo).m_num2dEffects =
         (this->super_CBaseModelInfo).m_num2dEffects - cVar6;
  }
  (this->super_CBaseModelInfo).m_pRwObject = &pClump->object;
                    /* Begin: lexical_block_1
                       Unresolved local var: RpAtomic * pAtomic@[???] */
  if ((pClump != (RpClump *)0x0) && (pRVar3 = Get2DEffectAtomic(pClump), pRVar3 != (RpAtomic *)0x0))
  {
                    /* Begin: inline uint32 RpGeometryGetNum2dEffects(RpGeometry * pGeom) */
    puVar7 = *(undefined4 **)
              ((long)pRVar3->geometry->texCoords + (long)g2dEffectPluginOffset + -0x48);
    cVar6 = '\0';
    if (puVar7 != (undefined4 *)0x0) {
      cVar6 = (char)*puVar7;
    }
    (this->super_CBaseModelInfo).m_num2dEffects =
         cVar6 + (this->super_CBaseModelInfo).m_num2dEffects;
  }
  CVisibilityPlugins::SetClumpModelInfo((RpClump *)(this->super_CBaseModelInfo).m_pRwObject,this);
  CBaseModelInfo::AddTexDictionaryRef(&this->super_CBaseModelInfo);
  uVar2 = (*(this->super_CBaseModelInfo)._vptr_CBaseModelInfo[0xf])(this);
  if ((ulong)uVar2 != 0xffffffffffffffff) {
    index = (*(this->super_CBaseModelInfo)._vptr_CBaseModelInfo[0xf])(this);
    CAnimManager::AddAnimBlockRef(index);
  }
  RpClumpForAllAtomics(pClump,SetAtomicPipeCB,this);
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
  pRVar3 = GetFirstAtomic(pClump);
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RpSkin * pSkin@[???] */
  if ((pRVar3 != (RpAtomic *)0x0) &&
     (pRVar4 = RpSkinGeometryGetSkin(pRVar3->geometry), pRVar4 != (RpSkin *)0x0)) {
    if ((*(byte *)((long)&(this->super_CBaseModelInfo).m_flags + 1) >> 1 & 1) != 0) {
      RpClumpForAllAtomics(pClump,SetHierarchyForSkinAtomic,(void *)0x0);
      return;
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RpSkin * pSkin@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
    pRVar3 = GetFirstAtomic(pClump);
                    /* Begin: inline RpHAnimHierarchy * GETANIMHIERARCHYFROMCLUMP(RpClump * pClump)
                        */
    pRVar8 = pRVar3->geometry->morphTarget;
    (pRVar8->boundingSphere).radius = (pRVar8->boundingSphere).radius * 1.2;
    pData = GetAnimHierarchyFromClump(pClump);
    RpClumpForAllAtomics(pClump,SetHierarchyForSkinAtomic,pData);
                    /* Begin: inline RpAtomic * GETATOMICFROMCLUMP(RpClump * pClump) */
    pRVar3 = GetFirstAtomic(pClump);
    pRVar4 = RpSkinGeometryGetSkin(pRVar3->geometry);
    pRVar9 = pRVar3->geometry;
    pRVar5 = RpSkinGetVertexBoneWeights(pRVar4);
                    /* Begin: lexical_block_3_2
                       Unresolved local var: int32 i@[???] */
    if ((pRVar5 != (RwMatrixWeights *)0x0) && (0 < pRVar9->numVertices)) {
      lVar10 = 0;
      lVar11 = 0;
      do {
                    /* Begin: lexical_block_3_2_0 - Disjoint
                       Unresolved local var: float w@[???]
                       Unresolved local var: RwMatrixWeights * pW@[???] */
        pRVar5 = RpSkinGetVertexBoneWeights(pRVar4);
        pfVar1 = (float *)((long)&pRVar5->w0 + lVar10);
        lVar11 = lVar11 + 1;
        lVar10 = lVar10 + 0x10;
        fVar12 = *pfVar1 + pfVar1[1] + pfVar1[2] + pfVar1[3];
        *pfVar1 = *pfVar1 / fVar12;
        pfVar1[1] = pfVar1[1] / fVar12;
        pfVar1[2] = pfVar1[2] / fVar12;
        pfVar1[3] = pfVar1[3] / fVar12;
      } while (lVar11 < pRVar9->numVertices);
    }
    pData->flags = 0x3000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b810` | **LOAD** | `(unique, 0x100002d5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55b810` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55b810` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d5, 8)` | Type cast without changing bit representation |
| 4 | `0x55b818` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x55b818` | **CBRANCH** | `` | `(ram, 0x55b84c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55b81c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326710, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x55b81c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x55b820` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x55b820` | **CBRANCH** | `` | `(ram, 0x55b84c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55b828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x55b828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55b830` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdc0a00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x55b834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x55b834` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 15 | `0x55b834` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55b834` | **INT_ADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (unique, 0x10000105, 8)` | Integer addition |
| 17 | `0x55b834` | **CAST** | `(unique, 0x100002dd, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 18 | `0x55b834` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e5, 8)` | Type cast without changing bit representation |
| 19 | `0x55b838` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x55b838` | **CBRANCH** | `` | `(ram, 0x55b840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x55b838` | **COPY** | `(unique, 0x100000c5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x55b83c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 23 | `0x55b83c` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x55b840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x55b840` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100000c5, 1), (unique, 0x48f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x55b840` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55b840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011d, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55b844` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | Integer subtraction |
| 29 | `0x55b848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 30 | `0x55b848` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x55b848` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x55b848` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012d, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55b84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ed, 8)` | Store value to memory address |
| 34 | `0x55b84c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x55b84c` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x55b84c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x55b84c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55b84c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x55b850` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x55b850` | **CBRANCH** | `` | `(ram, 0x55b888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x55b858` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326710, 8), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x55b858` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x55b85c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x55b85c` | **CBRANCH** | `` | `(ram, 0x55b888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x55b864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x55b864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x55b86c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdc0a00, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x55b870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x55b870` | **INT_ADD** | `(unique, 0x10000155, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 50 | `0x55b870` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x55b870` | **INT_ADD** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (unique, 0x10000155, 8)` | Integer addition |
| 52 | `0x55b870` | **CAST** | `(unique, 0x100002f5, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 53 | `0x55b870` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 54 | `0x55b874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x55b874` | **CBRANCH** | `` | `(ram, 0x55b87c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x55b874` | **COPY** | `(unique, 0x100000cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x55b878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 58 | `0x55b878` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x55b87c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x55b87c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100000cd, 1), (unique, 0x48f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x55b87c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x55b87c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016d, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x55b880` | **INT_ADD** | `(unique, 0x74700, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | Integer addition |
| 64 | `0x55b884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 65 | `0x55b884` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x55b884` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x55b884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017d, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x55b888` | **LOAD** | `(unique, 0x10000305, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x55b888` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x55b888` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x55b888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x55b888` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 73 | `0x55b890` | **CALL** | `` | `(ram, 0x32bfa0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x55b890` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x55b898` | **CALL** | `` | `(ram, 0x324ca0, 8), (unique, 0x1000030d, 8)` | Direct function call |
| 76 | `0x55b898` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x55b898` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x55b89c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000295, 8)` | Load value from memory address |
| 79 | `0x55b89c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x55b89c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x55b8a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x55b8a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x55b8a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 84 | `0x55b8a8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x55b8a8` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x55b8ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 87 | `0x55b8b0` | **CBRANCH** | `` | `(ram, 0x55b8c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x55b8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8)` | Load value from memory address |
| 89 | `0x55b8b4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x55b8b4` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x55b8bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x55b8bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x55b8c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x55b8c0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x55b8c4` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 96 | `0x55b8c4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x55b8c8` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x55b8d8` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x100000d5, 8), (...` | Direct function call |
| 99 | `0x55b8d8` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x55b8d8` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0x55ba04, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x55b8e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4008, 8)` | Direct function call |
| 102 | `0x55b8e0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x55b8e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x55b8e4` | **CBRANCH** | `` | `(ram, 0x55b9cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x55b8e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x55b8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x55b8ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x55b8ec` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x55b8f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x55b8f0` | **CBRANCH** | `` | `(ram, 0x55b9cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x55b8f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x55b8f4` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x55b8f4` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x100001b5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x55b8f4` | **INT_ADD** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x1, 8)` | Integer addition |
| 115 | `0x55b8f4` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x100002a5, 8)` | Type cast without changing bit representation |
| 116 | `0x55b8f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 117 | `0x55b8f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x55b8f8` | **CBRANCH** | `` | `(ram, 0x55b9e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x55b8f8` | **INT_RIGHT** | `(unique, 0x100000b2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x55b8f8` | **INT_AND** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000b2, 1), (const, 0x1, 1)` | Bitwise AND |
| 121 | `0x55b900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4008, 8)` | Direct function call |
| 122 | `0x55b900` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x55b904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x55b904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x55b914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x55b914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x55b918` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x55b918` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x55b918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x55b91c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 131 | `0x55b920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 132 | `0x55b920` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x55b920` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x55b920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x55b924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3278a0, 8), (register, 0x4008, 8)` | Direct function call |
| 136 | `0x55b924` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x55b93c` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x100000dd, 8), (...` | Direct function call |
| 138 | `0x55b93c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x55b93c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0x55ba4c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x55b944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4008, 8)` | Direct function call |
| 141 | `0x55b944` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x55b94c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x55b94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x55b950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 145 | `0x55b950` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x55b954` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x55b954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x55b95c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x55b95c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x55b960` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x55b960` | **CBRANCH** | `` | `(ram, 0x55b9c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x55b964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x55b964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x55b96c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 155 | `0x55b96c` | **CBRANCH** | `` | `(ram, 0x55b9c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 156 | `0x55b970` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x55b974` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 158 | `0x55b978` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x55b978` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x55b978` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x55b97c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3191c0, 8), (register, 0x4000, 8)` | Direct function call |
| 162 | `0x55b97c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x55b980` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x55b980` | **INT_ADD** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (register, 0x40b0, 8)` | Integer addition |
| 165 | `0x55b980` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 166 | `0x55b980` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000032d, 8)` | Type cast without changing bit representation |
| 167 | `0x55b984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 168 | `0x55b984` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 169 | `0x55b984` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x55b988` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 171 | `0x55b988` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 172 | `0x55b988` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x55b988` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x55b98c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 175 | `0x55b990` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 176 | `0x55b994` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 177 | `0x55b998` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 178 | `0x55b99c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 179 | `0x55b9a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point division |
| 180 | `0x55b9a4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point division |
| 181 | `0x55b9a8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point division |
| 182 | `0x55b9ac` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 183 | `0x55b9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 184 | `0x55b9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 185 | `0x55b9b0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x55b9b0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x55b9b0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x55b9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 189 | `0x55b9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 190 | `0x55b9b4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x55b9b4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x55b9b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x55b9b4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x55b9b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x55b9b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 196 | `0x55b9b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x55b9c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 198 | `0x55b9c0` | **CBRANCH** | `` | `(ram, 0x55b978, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 199 | `0x55b9c4` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x55b9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x3000, 4)` | Store value to memory address |
| 201 | `0x55b9c8` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x55b9c8` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x55b9cc` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x55b9dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 205 | `0x55b9dc` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |
| 206 | `0x55ba00` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x100000e5, 8), (...` | Direct function call |
| 207 | `0x55ba00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 208 | `0x55ba00` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x55ba00` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |
| 210 | `0x55ba00` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0x55ba4c, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump_00 | (register, 0x4000, 8) | ? | — | 32 | 1806 | 1774 |
| this | (register, 0x4000, 8) | ? | — | 108 | 1813 | 1705 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 35 | 1747 | 1712 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 70 | 1757 | 1687 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 155 | 1769 | 1614 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 174 | 1772 | 1598 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 217 | 1779 | 1562 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 161 | 162 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 222 | 249 | 27 |
| pData | (register, 0x4000, 8) | ? | — | 201 | 1790 | 1589 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 227 | 228 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 249 | 1781 | 1532 |
| cVar6 | (unique, 0x48f00, 1) | ? | — | 1737 | 1738 | 1 |
| cVar6 | (unique, 0x48f00, 1) | ? | — | 1740 | 1741 | 1 |
| cVar6 | (unique, 0x100000c5, 1) | ? | — | 1736 | 1738 | 2 |
| cVar6 | (unique, 0x100000cd, 1) | ? | — | 1739 | 1741 | 2 |
| cVar6 | (register, 0x4040, 1) | ? | — | 59 | 1738 | 1679 |
| cVar6 | (register, 0x4040, 1) | ? | — | 97 | 1741 | 1644 |
| pClump | (register, 0x4008, 8) | ? | — | 66 | 1809 | 1743 |
| puVar7 | (register, 0x4040, 8) | ? | — | 50 | 54 | 4 |
| puVar7 | (register, 0x4040, 8) | ? | — | 85 | 89 | 4 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 186 | 1776 | 1590 |
| pRVar9 | (register, 0x40a8, 8) | ? | — | 224 | 1789 | 1565 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 291 | 886 | 595 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 291 | 1782 | 1491 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 245 | 886 | 641 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 284 | 889 | 605 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 284 | 889 | 605 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 246 | 889 | 643 |
| fVar12 | (register, 0x5080, 4) | ? | — | 305 | 325 | 20 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 258 | 1817 | 1559 |
| uVar2 | (register, 0x4000, 4) | ? | — | 119 | 757 | 638 |
| index | (register, 0x4000, 4) | ? | — | 138 | 140 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CClumpModelInfo * | 1 |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar6 | (register, 0x4040, 1) | 0x55b840 | INT_SUB@0x55b844 |
| cVar6 | (register, 0x4040, 1) | 0x55b87c | INT_ADD@0x55b880 |
| lVar10 | (register, 0x40b0, 8) | 0x55b978 | INT_ADD@0x55b980, INT_ADD@0x55b990 |
| lVar11 | (register, 0x40b8, 8) | 0x55b978 | INT_ADD@0x55b98c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 110

## Decompiler AST

Nodes: 445 | Edges: 444

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b7f8 | — |
| block_1 | BlockNode | B1 | 0x55b81c | — |
| block_2 | BlockNode | B2 | 0x55b824 | — |
| block_3 | BlockNode | B3 | 0x55b83c | — |
| block_4 | BlockNode | B4 | 0x55b840 | — |
| block_5 | BlockNode | B5 | 0x55b84c | — |
| block_6 | BlockNode | B6 | 0x55b854 | — |
| block_7 | BlockNode | B7 | 0x55b860 | — |
| block_8 | BlockNode | B8 | 0x55b878 | — |
| block_9 | BlockNode | B9 | 0x55b87c | — |
| block_10 | BlockNode | B10 | 0x55b888 | — |
| block_11 | BlockNode | B11 | 0x55b8b4 | — |
| block_12 | BlockNode | B12 | 0x55b8c8 | — |
| block_13 | BlockNode | B13 | 0x55b8e8 | — |
| block_14 | BlockNode | B14 | 0x55b8f4 | — |
| block_15 | BlockNode | B15 | 0x55b9e0 | — |
| block_16 | BlockNode | B16 | 0x55b8fc | — |
| block_17 | BlockNode | B17 | 0x55b964 | — |
| block_18 | BlockNode | B18 | 0x55b970 | — |
| block_19 | BlockNode | B19 | 0x55b978 | — |
| block_20 | BlockNode | B20 | 0x55b9c4 | — |
| block_21 | BlockNode | B21 | 0x55b9cc | — |
| stmt_0 | StmtNode | load | 0x55b810 | 0 |
| expr_1 | ExprNode | (unique, 0x100002d5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b810 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b810 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b810 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x100002d5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55b818 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x55b818 | 5 |
| expr_11 | ExprNode | None (ram, 0x55b84c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x55b81c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x326710, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55b81c | 7 |
| expr_15 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55b820 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x55b820 | 9 |
| expr_19 | ExprNode | None (ram, 0x55b84c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x55b828 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55b828 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55b830 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (ram, 0xdc0a00, 4) | — | — |
| stmt_26 | StmtNode | load | 0x55b834 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55b834 | 14 |
| expr_29 | ExprNode | (unique, 0x10000105, 8) (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55b834 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55b834 | 16 |
| expr_33 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (unique, 0x10000105, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55b834 | 17 |
| expr_35 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55b834 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55b838 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x55b838 | 20 |
| expr_41 | ExprNode | None (ram, 0x55b840, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x55b838 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c5, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x55b83c | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55b83c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x55b840 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55b840 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 1) (unique, 0x100000c5, 1), (unique, 0x48f00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x55b840 | 26 |
| expr_53 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55b840 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011d, 8), (const, 0x27, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55b844 | 28 |
| expr_57 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (register, 0x4040, 1) | — | — |
| stmt_58 | StmtNode | store | 0x55b848 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x55b848 | 30 |
| expr_61 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55b848 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55b848 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012d, 8), (const, 0x27, 8) | — | — |
| stmt_66 | StmtNode | store | 0x55b84c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ed, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55b84c | 34 |
| expr_69 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x41, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x55b84c | 35 |
| expr_71 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x55b84c | 36 |
| expr_73 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55b84c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013d, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55b84c | 38 |
| expr_77 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x55b850 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x55b850 | 40 |
| expr_81 | ExprNode | None (ram, 0x55b888, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x55b858 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x326710, 8), (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55b858 | 42 |
| expr_85 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x55b85c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x55b85c | 44 |
| expr_89 | ExprNode | None (ram, 0x55b888, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x55b864 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x55b864 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55b86c | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (ram, 0xdc0a00, 4) | — | — |
| stmt_96 | StmtNode | load | 0x55b870 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55b870 | 49 |
| expr_99 | ExprNode | (unique, 0x10000155, 8) (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55b870 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55b870 | 51 |
| expr_103 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (unique, 0x10000155, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55b870 | 52 |
| expr_105 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55b870 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002fd, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55b874 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x55b874 | 55 |
| expr_111 | ExprNode | None (ram, 0x55b87c, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x55b874 | 56 |
| expr_113 | ExprNode | (unique, 0x100000cd, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | load | 0x55b878 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55b878 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x55b87c | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55b87c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 1) (unique, 0x100000cd, 1), (unique, 0x48f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x55b87c | 61 |
| expr_123 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55b87c | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016d, 8), (const, 0x27, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55b880 | 63 |
| expr_127 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 1), (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | store | 0x55b884 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x55b884 | 65 |
| expr_131 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x67, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x55b884 | 66 |
| expr_133 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55b884 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017d, 8), (const, 0x27, 8) | — | — |
| stmt_136 | StmtNode | load | 0x55b888 | 68 |
| expr_137 | ExprNode | (unique, 0x10000305, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55b888 | 69 |
| expr_139 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55b888 | 70 |
| expr_141 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55b888 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x40, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55b888 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x10000305, 8) | — | — |
| stmt_146 | StmtNode | call | 0x55b890 | 73 |
| expr_147 | ExprNode | None (ram, 0x32bfa0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x55b890 | 74 |
| expr_149 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x6c, 4) | — | — |
| stmt_150 | StmtNode | call | 0x55b898 | 75 |
| expr_151 | ExprNode | None (ram, 0x324ca0, 8), (unique, 0x1000030d, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x55b898 | 76 |
| expr_153 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x6f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x55b898 | 77 |
| expr_155 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | load | 0x55b89c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000295, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x55b89c | 79 |
| expr_159 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x55b89c | 80 |
| expr_161 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x55b8a4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55b8a4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x55b8a8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x55b8a8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x55b8a8 | 85 |
| expr_171 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x77, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x55b8ac | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x55b8b0 | 87 |
| expr_175 | ExprNode | None (ram, 0x55b8c8, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x55b8b4 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029d, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x55b8b4 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x55b8b4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x55b8bc | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x55b8bc | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x55b8c0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x55b8c0 | 94 |
| expr_189 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x8a, 4) | — | — |
| stmt_190 | StmtNode | call | 0x55b8c4 | 95 |
| expr_191 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x55b8c4 | 96 |
| expr_193 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x8c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x55b8c8 | 97 |
| expr_195 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_196 | StmtNode | call | 0x55b8d8 | 98 |
| expr_197 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x100000d5, 8), (reg... | — | — |
| stmt_198 | StmtNode | assignment | 0x55b8d8 | 99 |
| expr_199 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x98, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x55b8d8 | 100 |
| expr_201 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0x55ba04, 8) | — | — |
| stmt_202 | StmtNode | call | 0x55b8e0 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x55b8e0 | 102 |
| expr_205 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x9b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x55b8e4 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x55b8e4 | 104 |
| expr_209 | ExprNode | None (ram, 0x55b9cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | load | 0x55b8e8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x55b8e8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | call | 0x55b8ec | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x55b8ec | 108 |
| expr_217 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xa1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x55b8f0 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x55b8f0 | 110 |
| expr_221 | ExprNode | None (ram, 0x55b9cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | load | 0x55b8f4 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x55b8f4 | 112 |
| expr_225 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x55b8f4 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100001b5, 8), (const, 0x2c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x55b8f4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x55b8f4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000315, 8) (unique, 0x100002a5, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x55b8f4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031d, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x55b8f8 | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b3, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x55b8f8 | 118 |
| expr_237 | ExprNode | None (ram, 0x55b9e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x55b8f8 | 119 |
| expr_239 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x55b8f8 | 120 |
| expr_241 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x100000b2, 1), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | call | 0x55b900 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x55b900 | 122 |
| expr_245 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xae, 4) | — | — |
| stmt_246 | StmtNode | load | 0x55b904 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x55b904 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | load | 0x55b914 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x55b914 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x55b918 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x55b918 | 128 |
| expr_257 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x55b918 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0xc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x55b91c | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_262 | StmtNode | store | 0x55b920 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x55b920 | 132 |
| expr_265 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xc7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x55b920 | 133 |
| expr_267 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x55b920 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e5, 8), (const, 0xc, 8) | — | — |
| stmt_270 | StmtNode | call | 0x55b924 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x3278a0, 8), (register, 0x4008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x55b924 | 136 |
| expr_273 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xc9, 4) | — | — |
| stmt_274 | StmtNode | call | 0x55b93c | 137 |
| expr_275 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x100000dd, 8), (reg... | — | — |
| stmt_276 | StmtNode | assignment | 0x55b93c | 138 |
| expr_277 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xd6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x55b93c | 139 |
| expr_279 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0x55ba4c, 8) | — | — |
| stmt_280 | StmtNode | call | 0x55b944 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x55b944 | 141 |
| expr_283 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xd9, 4) | — | — |
| stmt_284 | StmtNode | load | 0x55b94c | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x55b94c | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_288 | StmtNode | call | 0x55b950 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x55b950 | 145 |
| expr_291 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xde, 4) | — | — |
| stmt_292 | StmtNode | load | 0x55b954 | 146 |
| expr_293 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x55b954 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | call | 0x55b95c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x3191c0, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x55b95c | 149 |
| expr_299 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xe3, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x55b960 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x55b960 | 151 |
| expr_303 | ExprNode | None (ram, 0x55b9c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | load | 0x55b964 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x55b964 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x55b96c | 154 |
| expr_309 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x55b96c | 155 |
| expr_311 | ExprNode | None (ram, 0x55b9c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x55b970 | 156 |
| expr_313 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x55b974 | 157 |
| expr_315 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x55b978 | 158 |
| expr_317 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x55b978 | 159 |
| expr_319 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x55b978 | 160 |
| expr_321 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_322 | StmtNode | call | 0x55b97c | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (ram, 0x3191c0, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x55b97c | 162 |
| expr_325 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xf9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x55b980 | 163 |
| expr_327 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x55b980 | 164 |
| expr_329 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000325, 8), (register, 0x40b0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x55b980 | 165 |
| expr_331 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x55b980 | 166 |
| expr_333 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000032d, 8) | — | — |
| stmt_334 | StmtNode | load | 0x55b984 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_336 | StmtNode | load | 0x55b984 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x55b984 | 169 |
| expr_339 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | load | 0x55b988 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_342 | StmtNode | load | 0x55b988 | 171 |
| expr_343 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x55b988 | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x55b988 | 173 |
| expr_347 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x55b98c | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x55b990 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x55b994 | 176 |
| expr_353 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x55b998 | 177 |
| expr_355 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x55b99c | 178 |
| expr_357 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x55b9a0 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x55b9a4 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x55b9a8 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x55b9ac | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_366 | StmtNode | store | 0x55b9b0 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | store | 0x55b9b0 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x55b9b0 | 185 |
| expr_371 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x14b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x55b9b0 | 186 |
| expr_373 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x14d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x55b9b0 | 187 |
| expr_375 | ExprNode | (unique, 0x282500, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | store | 0x55b9b4 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | store | 0x55b9b4 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x55b9b4 | 190 |
| expr_381 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x14f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x55b9b4 | 191 |
| expr_383 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x151, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x55b9b4 | 192 |
| expr_385 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x55b9b4 | 193 |
| expr_387 | ExprNode | (unique, 0x282500, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | load | 0x55b9b8 | 194 |
| expr_389 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x55b9b8 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x55b9b8 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x55b9c0 | 197 |
| expr_395 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x55b9c0 | 198 |
| expr_397 | ExprNode | None (ram, 0x55b978, 1), (unique, 0x2400, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x55b9c4 | 199 |
| expr_399 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_400 | StmtNode | store | 0x55b9c8 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x3000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x55b9c8 | 201 |
| expr_403 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x164, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x55b9c8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x55b9cc | 203 |
| expr_407 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_408 | StmtNode | return | 0x55b9dc | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x55b9dc | 205 |
| expr_411 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |
| stmt_412 | StmtNode | call | 0x55ba00 | 206 |
| expr_413 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x100000e5, 8), (con... | — | — |
| stmt_414 | StmtNode | return | 0x55ba00 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x55ba00 | 208 |
| expr_417 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x19b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x55ba00 | 209 |
| expr_419 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x55ba00 | 210 |
| expr_421 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0x55ba4c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b810 | (unique, 0x100002d5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002d5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55b810 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55b810 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x40, 8) | inferred |
| 3 | 0x55b810 | (register, 0x4000, 8) = cast((unique, 0x100002d5, 8)) | (register, 0x4000, 8) | (unique, 0x100002d5, 8) | inferred |
| 4 | 0x55b818 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55b818 | if ((unique, 0x31600, 1)) goto (ram, 0x55b84c, 1) |  | (ram, 0x55b84c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x55b81c | (register, 0x4000, 8) = (ram, 0x326710, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326710, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x55b81c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x23, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x23, 4) | inferred |
| 8 | 0x55b820 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55b820 | if ((unique, 0x31600, 1)) goto (ram, 0x55b84c, 1) |  | (ram, 0x55b84c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x55b828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x55b828 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x55b830 | (register, 0x4048, 8) = int_sext((ram, 0xdc0a00, 4)) | (register, 0x4048, 8) | (ram, 0xdc0a00, 4) | inferred |
| 13 | 0x55b834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x55b834 | (unique, 0x10000105, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000105, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 15 | 0x55b834 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x1000010d, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 16 | 0x55b834 | (unique, 0x100002e5, 8) = (unique, 0x100002dd, 8) + (unique, 0x10000105, 8) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (unique, 0x10000105, 8) | exact |
| 17 | 0x55b834 | (unique, 0x100002dd, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x100002dd, 8) | (unique, 0x1000010d, 8) | inferred |
| 18 | 0x55b834 | (unique, 0xe300, 8) = cast((unique, 0x100002e5, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e5, 8) | inferred |
| 19 | 0x55b838 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x55b838 | if ((unique, 0x31600, 1)) goto (ram, 0x55b840, 1) |  | (ram, 0x55b840, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x55b838 | (unique, 0x100000c5, 1) = copy((const, 0x0, 1)) | (unique, 0x100000c5, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x55b83c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 23 | 0x55b83c | (unique, 0x48f00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x55b840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x55b840 | (register, 0x4040, 1) = phi((unique, 0x100000c5, 1), (unique, 0x48f00, 1)) | (register, 0x4040, 1) | (unique, 0x100000c5, 1), (unique, 0x48f00, 1) | inferred |
| 26 | 0x55b840 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x55b840 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011d, 8), (const, 0x27, 8) | inferred |
| 28 | 0x55b844 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (register, 0x4040, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1) | exact |
| 29 | 0x55b848 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 30 | 0x55b848 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x3f, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x3f, 4) | inferred |
| 31 | 0x55b848 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x55b848 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012d, 8), (const, 0x27, 8) | inferred |
| 33 | 0x55b84c | *((unique, 0xc200, 8)) = (unique, 0x100002ed, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ed, 8) | exact |
| 34 | 0x55b84c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x41, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x41, 4) | inferred |
| 35 | 0x55b84c | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 36 | 0x55b84c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x55b84c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013d, 8), (const, 0x40, 8) | inferred |
| 38 | 0x55b84c | (unique, 0x100002ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100002ed, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 39 | 0x55b850 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x55b850 | if ((unique, 0x31600, 1)) goto (ram, 0x55b888, 1) |  | (ram, 0x55b888, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x55b858 | (register, 0x4000, 8) = (ram, 0x326710, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x326710, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x55b858 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x46, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x46, 4) | inferred |
| 43 | 0x55b85c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x55b85c | if ((unique, 0x31600, 1)) goto (ram, 0x55b888, 1) |  | (ram, 0x55b888, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x55b864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x55b864 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 47 | 0x55b86c | (register, 0x4048, 8) = int_sext((ram, 0xdc0a00, 4)) | (register, 0x4048, 8) | (ram, 0xdc0a00, 4) | inferred |
| 48 | 0x55b870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x55b870 | (unique, 0x10000155, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000155, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 50 | 0x55b870 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x1000015d, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 51 | 0x55b870 | (unique, 0x100002fd, 8) = (unique, 0x100002f5, 8) + (unique, 0x10000155, 8) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (unique, 0x10000155, 8) | exact |
| 52 | 0x55b870 | (unique, 0x100002f5, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0x100002f5, 8) | (unique, 0x1000015d, 8) | inferred |
| 53 | 0x55b870 | (unique, 0xe300, 8) = cast((unique, 0x100002fd, 8)) | (unique, 0xe300, 8) | (unique, 0x100002fd, 8) | inferred |
| 54 | 0x55b874 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x55b874 | if ((unique, 0x31600, 1)) goto (ram, 0x55b87c, 1) |  | (ram, 0x55b87c, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x55b874 | (unique, 0x100000cd, 1) = copy((const, 0x0, 1)) | (unique, 0x100000cd, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x55b878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 58 | 0x55b878 | (unique, 0x48f00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x55b87c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x55b87c | (register, 0x4040, 1) = phi((unique, 0x100000cd, 1), (unique, 0x48f00, 1)) | (register, 0x4040, 1) | (unique, 0x100000cd, 1), (unique, 0x48f00, 1) | inferred |
| 61 | 0x55b87c | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x55b87c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016d, 8), (const, 0x27, 8) | inferred |
| 63 | 0x55b880 | (unique, 0x74700, 1) = (register, 0x4040, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1) | exact |
| 64 | 0x55b884 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 65 | 0x55b884 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x67, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x67, 4) | inferred |
| 66 | 0x55b884 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x55b884 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017d, 8), (const, 0x27, 8) | inferred |
| 68 | 0x55b888 | (unique, 0x10000305, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000305, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x55b888 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 70 | 0x55b888 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x55b888 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x40, 8) | inferred |
| 72 | 0x55b888 | (register, 0x4000, 8) = cast((unique, 0x10000305, 8)) | (register, 0x4000, 8) | (unique, 0x10000305, 8) | inferred |
| 73 | 0x55b890 | (ram, 0x32bfa0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32bfa0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x55b890 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x6c, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x6c, 4) | inferred |
| 75 | 0x55b898 | (ram, 0x324ca0, 8)((unique, 0x1000030d, 8)) |  | (ram, 0x324ca0, 8), (unique, 0x1000030d, 8) | inferred |
| 76 | 0x55b898 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x6f, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x6f, 4) | inferred |
| 77 | 0x55b898 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 78 | 0x55b89c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000295, 8) | exact |
| 79 | 0x55b89c | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x55b89c | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 81 | 0x55b8a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x55b8a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 83 | 0x55b8a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x55b8a8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 85 | 0x55b8a8 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x77, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x77, 4) | inferred |
| 86 | 0x55b8ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 87 | 0x55b8b0 | if ((register, 0x108, 1)) goto (ram, 0x55b8c8, 1) |  | (ram, 0x55b8c8, 1), (register, 0x108, 1) | inferred |
| 88 | 0x55b8b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029d, 8) | exact |
| 89 | 0x55b8b4 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x55b8b4 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 91 | 0x55b8bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x55b8bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 93 | 0x55b8c0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x55b8c0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x8a, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x8a, 4) | inferred |
| 95 | 0x55b8c4 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 96 | 0x55b8c4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x8c, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x8c, 4) | inferred |
| 97 | 0x55b8c8 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 98 | 0x55b8d8 | (ram, 0x31d940, 8)((register, 0x4008, 8), (unique, 0x100000d5, 8), (register, 0x4000, 8)) |  | (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x100000d5, 8),... | inferred |
| 99 | 0x55b8d8 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x98, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x98, 4) | inferred |
| 100 | 0x55b8d8 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0x55ba04, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0x55ba04, 8) | inferred |
| 101 | 0x55b8e0 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x55b8e0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x9b, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x9b, 4) | inferred |
| 103 | 0x55b8e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x55b8e4 | if ((unique, 0x31600, 1)) goto (ram, 0x55b9cc, 1) |  | (ram, 0x55b9cc, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x55b8e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x55b8e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 107 | 0x55b8ec | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x55b8ec | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xa1, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xa1, 4) | inferred |
| 109 | 0x55b8f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x55b8f0 | if ((unique, 0x31600, 1)) goto (ram, 0x55b9cc, 1) |  | (ram, 0x55b9cc, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x55b8f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x55b8f4 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x55b8f4 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x2c, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100001b5, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x55b8f4 | (unique, 0x1000031d, 8) = (unique, 0x10000315, 8) + (const, 0x1, 8) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x1, 8) | exact |
| 115 | 0x55b8f4 | (unique, 0x10000315, 8) = cast((unique, 0x100002a5, 8)) | (unique, 0x10000315, 8) | (unique, 0x100002a5, 8) | inferred |
| 116 | 0x55b8f4 | (unique, 0xbc00, 8) = cast((unique, 0x1000031d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031d, 8) | inferred |
| 117 | 0x55b8f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b3, 1), (const, 0x0, 1) | inferred |
| 118 | 0x55b8f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x55b9e0, 1) |  | (ram, 0x55b9e0, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x55b8f8 | (unique, 0x100000b2, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000b2, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 120 | 0x55b8f8 | (unique, 0x100000b3, 1) = int_and((unique, 0x100000b2, 1), (const, 0x1, 1)) | (unique, 0x100000b3, 1) | (unique, 0x100000b2, 1), (const, 0x1, 1) | inferred |
| 121 | 0x55b900 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4008, 8) | inferred |
| 122 | 0x55b900 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xae, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xae, 4) | inferred |
| 123 | 0x55b904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x55b904 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 125 | 0x55b914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x55b914 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 127 | 0x55b918 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x55b918 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100001d5, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 129 | 0x55b918 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0xc, 8) | inferred |
| 130 | 0x55b91c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f99999a, 4) | inferred |
| 131 | 0x55b920 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 132 | 0x55b920 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xc7, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xc7, 4) | inferred |
| 133 | 0x55b920 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100001e5, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 134 | 0x55b920 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e5, 8), (const, 0xc, 8) | inferred |
| 135 | 0x55b924 | (register, 0x4000, 8) = (ram, 0x3278a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3278a0, 8), (register, 0x4008, 8) | inferred |
| 136 | 0x55b924 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xc9, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xc9, 4) | inferred |
| 137 | 0x55b93c | (ram, 0x31d940, 8)((register, 0x4008, 8), (unique, 0x100000dd, 8), (register, 0x4000, 8)) |  | (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x100000dd, 8),... | inferred |
| 138 | 0x55b93c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xd6, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xd6, 4) | inferred |
| 139 | 0x55b93c | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0x55ba4c, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0x55ba4c, 8) | inferred |
| 140 | 0x55b944 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4008, 8) | inferred |
| 141 | 0x55b944 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xd9, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xd9, 4) | inferred |
| 142 | 0x55b94c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x55b94c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 144 | 0x55b950 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x55b950 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xde, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xde, 4) | inferred |
| 146 | 0x55b954 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x55b954 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 148 | 0x55b95c | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x55b95c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xe3, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xe3, 4) | inferred |
| 150 | 0x55b960 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x55b960 | if ((unique, 0x31600, 1)) goto (ram, 0x55b9c4, 1) |  | (ram, 0x55b9c4, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x55b964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x55b964 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 154 | 0x55b96c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 155 | 0x55b96c | if ((unique, 0x2400, 1)) goto (ram, 0x55b9c4, 1) |  | (ram, 0x55b9c4, 1), (unique, 0x2400, 1) | inferred |
| 156 | 0x55b970 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x55b974 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 158 | 0x55b978 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x55b978 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 160 | 0x55b978 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 161 | 0x55b97c | (register, 0x4000, 8) = (ram, 0x3191c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3191c0, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x55b97c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xf9, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xf9, 4) | inferred |
| 163 | 0x55b980 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x55b980 | (unique, 0x1000032d, 8) = (unique, 0x10000325, 8) + (register, 0x40b0, 8) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (register, 0x40b0, 8) | exact |
| 165 | 0x55b980 | (unique, 0x10000325, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000020d, 8) | inferred |
| 166 | 0x55b980 | (unique, 0x24100, 8) = cast((unique, 0x1000032d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000032d, 8) | inferred |
| 167 | 0x55b984 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 168 | 0x55b984 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 169 | 0x55b984 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 170 | 0x55b988 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 171 | 0x55b988 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 172 | 0x55b988 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 173 | 0x55b988 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 174 | 0x55b98c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 175 | 0x55b990 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 176 | 0x55b994 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 177 | 0x55b998 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 178 | 0x55b99c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 179 | 0x55b9a0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 180 | 0x55b9a4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 181 | 0x55b9a8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 182 | 0x55b9ac | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 183 | 0x55b9b0 | *((unique, 0x24100, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | exact |
| 184 | 0x55b9b0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 185 | 0x55b9b0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x14b, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x14b, 4) | inferred |
| 186 | 0x55b9b0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x14d, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x14d, 4) | inferred |
| 187 | 0x55b9b0 | (unique, 0x282500, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 188 | 0x55b9b4 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 189 | 0x55b9b4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 190 | 0x55b9b4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x14f, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x14f, 4) | inferred |
| 191 | 0x55b9b4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x151, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x151, 4) | inferred |
| 192 | 0x55b9b4 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 193 | 0x55b9b4 | (unique, 0x282500, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 194 | 0x55b9b8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x55b9b8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 196 | 0x55b9b8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 197 | 0x55b9c0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 198 | 0x55b9c0 | if ((unique, 0x2400, 1)) goto (ram, 0x55b978, 1) |  | (ram, 0x55b978, 1), (unique, 0x2400, 1) | inferred |
| 199 | 0x55b9c4 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 200 | 0x55b9c8 | *((unique, 0x10000255, 8)) = (const, 0x3000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x3000, 4) | exact |
| 201 | 0x55b9c8 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x164, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x164, 4) | inferred |
| 202 | 0x55b9c8 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x55b9cc | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 204 | 0x55b9dc | return  |  | (const, 0x0, 8) | inferred |
| 205 | 0x55b9dc | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |
| 206 | 0x55ba00 | (ram, 0x31d940, 8)((register, 0x4008, 8), (unique, 0x100000e5, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x100000e5, 8),... | inferred |
| 207 | 0x55ba00 | return  |  | (const, 0x0, 8) | inferred |
| 208 | 0x55ba00 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x19b, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x19b, 4) | inferred |
| 209 | 0x55ba00 | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |
| 210 | 0x55ba00 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0x55ba4c, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0x55ba4c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x55b7f8\n0x55b818"]
    BB1["Block 1\n0x55b81c\n0x55b820"]
    BB2["Block 2\n0x55b824\n0x55b838"]
    BB3["Block 3\n0x55b83c\n0x55b83c"]
    BB4["Block 4\n0x55b840\n0x55b848"]
    BB5["Block 5\n0x55b84c\n0x55b850"]
    BB6["Block 6\n0x55b854\n0x55b85c"]
    BB7["Block 7\n0x55b860\n0x55b874"]
    BB8["Block 8\n0x55b878\n0x55b878"]
    BB9["Block 9\n0x55b87c\n0x55b884"]
    BB10["Block 10\n0x55b888\n0x55b8b0"]
    BB11["Block 11\n0x55b8b4\n0x55b8c4"]
    BB12["Block 12\n0x55b8c8\n0x55b8e4"]
    BB13["Block 13\n0x55b8e8\n0x55b8f0"]
    BB14["Block 14\n0x55b8f4\n0x55b8f8"]
    BB15["Block 15\n0x55b9e0\n0x55ba00"]
    BB16["Block 16\n0x55b8fc\n0x55b960"]
    BB17["Block 17\n0x55b964\n0x55b96c"]
    BB18["Block 18\n0x55b970\n0x55b974"]
    BB19["Block 19\n0x55b978\n0x55b9c0"]
    BB20["Block 20\n0x55b9c4\n0x55b9c8"]
    BB21["Block 21\n0x55b9cc\n0x55b9dc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b7f8 | 0x55b818 | 0 | 2 |
| 1 | 0x55b81c | 0x55b820 | 1 | 2 |
| 2 | 0x55b824 | 0x55b838 | 1 | 2 |
| 3 | 0x55b83c | 0x55b83c | 1 | 1 |
| 4 | 0x55b840 | 0x55b848 | 2 | 1 |
| 5 | 0x55b84c | 0x55b850 | 3 | 2 |
| 6 | 0x55b854 | 0x55b85c | 1 | 2 |
| 7 | 0x55b860 | 0x55b874 | 1 | 2 |
| 8 | 0x55b878 | 0x55b878 | 1 | 1 |
| 9 | 0x55b87c | 0x55b884 | 2 | 1 |
| 10 | 0x55b888 | 0x55b8b0 | 3 | 2 |
| 11 | 0x55b8b4 | 0x55b8c4 | 1 | 1 |
| 12 | 0x55b8c8 | 0x55b8e4 | 2 | 2 |
| 13 | 0x55b8e8 | 0x55b8f0 | 1 | 2 |
| 14 | 0x55b8f4 | 0x55b8f8 | 1 | 2 |
| 15 | 0x55b9e0 | 0x55ba00 | 1 | 0 |
| 16 | 0x55b8fc | 0x55b960 | 1 | 2 |
| 17 | 0x55b964 | 0x55b96c | 1 | 2 |
| 18 | 0x55b970 | 0x55b974 | 1 | 1 |
| 19 | 0x55b978 | 0x55b9c0 | 2 | 2 |
| 20 | 0x55b9c4 | 0x55b9c8 | 3 | 1 |
| 21 | 0x55b9cc | 0x55b9dc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x55b7f8\n0x55b81b"]
    BB1["Block 1\n0x55b81c\n0x55b823"]
    BB2["Block 2\n0x55b824\n0x55b83b"]
    BB3["Block 3\n0x55b83c\n0x55b83f"]
    BB4["Block 4\n0x55b840\n0x55b84b"]
    BB5["Block 5\n0x55b84c\n0x55b853"]
    BB6["Block 6\n0x55b854\n0x55b85f"]
    BB7["Block 7\n0x55b860\n0x55b877"]
    BB8["Block 8\n0x55b878\n0x55b87b"]
    BB9["Block 9\n0x55b87c\n0x55b887"]
    BB10["Block 10\n0x55b888\n0x55b8b3"]
    BB11["Block 11\n0x55b8b4\n0x55b8c7"]
    BB12["Block 12\n0x55b8c8\n0x55b8e7"]
    BB13["Block 13\n0x55b8e8\n0x55b8f3"]
    BB14["Block 14\n0x55b8f4\n0x55b8fb"]
    BB15["Block 15\n0x55b8fc\n0x55b963"]
    BB16["Block 16\n0x55b964\n0x55b96f"]
    BB17["Block 17\n0x55b970\n0x55b977"]
    BB18["Block 18\n0x55b978\n0x55b9c3"]
    BB19["Block 19\n0x55b9c4\n0x55b9cb"]
    BB20["Block 20\n0x55b9cc\n0x55b9df"]
    BB21["Block 21\n0x55b9e0\n0x55ba03"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b7f8 | 0x55b81b | 9 |
| 1 | 0x55b81c | 0x55b823 | 2 |
| 2 | 0x55b824 | 0x55b83b | 6 |
| 3 | 0x55b83c | 0x55b83f | 1 |
| 4 | 0x55b840 | 0x55b84b | 3 |
| 5 | 0x55b84c | 0x55b853 | 2 |
| 6 | 0x55b854 | 0x55b85f | 3 |
| 7 | 0x55b860 | 0x55b877 | 6 |
| 8 | 0x55b878 | 0x55b87b | 1 |
| 9 | 0x55b87c | 0x55b887 | 3 |
| 10 | 0x55b888 | 0x55b8b3 | 11 |
| 11 | 0x55b8b4 | 0x55b8c7 | 5 |
| 12 | 0x55b8c8 | 0x55b8e7 | 8 |
| 13 | 0x55b8e8 | 0x55b8f3 | 3 |
| 14 | 0x55b8f4 | 0x55b8fb | 2 |
| 15 | 0x55b8fc | 0x55b963 | 26 |
| 16 | 0x55b964 | 0x55b96f | 3 |
| 17 | 0x55b970 | 0x55b977 | 2 |
| 18 | 0x55b978 | 0x55b9c3 | 19 |
| 19 | 0x55b9c4 | 0x55b9cb | 2 |
| 20 | 0x55b9cc | 0x55b9df | 5 |
| 21 | 0x55b9e0 | 0x55ba03 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 12 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClumpModelInfo * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326710, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326710, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32bfa0, 8) |
| call_arg | callee: (ram, 0x324ca0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3278a0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| call_arg | callee: (ram, 0x3191c0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000255, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetClump["SetClump"]
    SetClump_caller["SetClump"]
    SetClump_caller --> SetClump
    Get2DEffectAtomic_callee["Get2DEffectAtomic"]
    SetClump -->|"call"| Get2DEffectAtomic_callee
    Get2DEffectAtomic_callee["Get2DEffectAtomic"]
    SetClump -->|"call"| Get2DEffectAtomic_callee
    SetClumpModelInfo_callee["SetClumpModelInfo"]
    SetClump -->|"call"| SetClumpModelInfo_callee
    AddTexDictionaryRef_callee["AddTexDictionaryRef"]
    SetClump -->|"call"| AddTexDictionaryRef_callee
    None_callee[""]
    SetClump --->|"indirect"| None_callee
    None_callee[""]
    SetClump --->|"indirect"| None_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    SetClump -->|"call"| AddAnimBlockRef_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetClump -->|"call"| RpClumpForAllAtomics_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    SetClump -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    SetClump -->|"call"| RpSkinGeometryGetSkin_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    SetClump -->|"call"| GetFirstAtomic_callee
    GetAnimHierarchyFromClump_callee["GetAnimHierarchyFromClump"]
    SetClump -->|"call"| GetAnimHierarchyFromClump_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetClump -->|"call"| RpClumpForAllAtomics_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    SetClump -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    SetClump -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    SetClump -->|"call"| RpSkinGetVertexBoneWeights_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    SetClump -->|"call"| RpSkinGetVertexBoneWeights_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetClump -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x318fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2DEffectAtomic` | `—` | `0x326710` | `0x55b81c` | No | Yes | Get2DEffectAtomic |
| `Get2DEffectAtomic` | `—` | `0x326710` | `0x55b858` | No | Yes | Get2DEffectAtomic |
| `SetClumpModelInfo` | `CVisibilityPlugins` | `0x32bfa0` | `0x55b890` | No | Yes | SetClumpModelInfo |
| `AddTexDictionaryRef` | `CBaseModelInfo` | `0x324ca0` | `0x55b898` | No | Yes | AddTexDictionaryRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55b8a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55b8c0` | Yes | No |  |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x55b8c4` | No | Yes | AddAnimBlockRef |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55b8d8` | No | Yes | RpClumpForAllAtomics |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x55b8e0` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x55b8ec` | No | Yes | RpSkinGeometryGetSkin |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x55b900` | No | Yes | GetFirstAtomic |
| `GetAnimHierarchyFromClump` | `—` | `0x3278a0` | `0x55b924` | No | Yes | GetAnimHierarchyFromClump |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55b93c` | No | Yes | RpClumpForAllAtomics |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x55b944` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x55b950` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x55b95c` | No | Yes | RpSkinGetVertexBoneWeights |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x55b97c` | No | Yes | RpSkinGetVertexBoneWeights |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55ba00` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d880` | — | — | DATA | No | Yes |
| `0x318fac` | CClumpModelInfo::SetClump | CClumpModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8755c8` | — | — | INDIRECTION | No | Yes |
| `0x8c35b0` | — | — | DATA | No | Yes |
| `0x92f130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CClumpModelInfo::SetClump | CClumpModelInfo | WRITE | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
