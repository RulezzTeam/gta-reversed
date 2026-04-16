# Function: `SkinGetBonePositionsToTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f58ac` |
| **Signature** | `void SkinGetBonePositionsToTable(RpClump * pClump, RwV3d * TransTable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x7f58ac` .. `0x7f5a3b` |

## Function Metadata

**Comment:**

handy.cpp:697
DWARF DIE: 12cd3a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f58ac
 * Signature: void SkinGetBonePositionsToTable(RpClump * pClump, RwV3d * TransTable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpSkinGetNumBones @ 0x3236f0 | (global)
 * CALLEE: RpSkinGetSkinToBoneMatrices @ 0x330e50 | (global)
 * CALLEE: RwMatrixInvert @ 0x325b40 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: ulong | ulong
 * TYPE: RpSkin * | RpSkin
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: undefined8 * | undefined8
 * TYPE: RpClump * | RpClump
 * TYPE: long[16] | long[16
 * TYPE: RwV3d * | RwV3d
 */

/* handy.cpp:697
   DWARF DIE: 12cd3a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SkinGetBonePositionsToTable(RpClump *pClump,RwV3d *TransTable)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  RwUInt32 RVar4;
  RpSkin *skin;
  RwMatrix *pRVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  RwMatrix RStack_160;
  long local_120 [16];
  RwMatrix local_a0;
  
                    /* Unresolved local var: uint32[32] stack@[DW_OP_breg31(sp): +80]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpSkin * pSkin@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 numBones@[???]
                       Unresolved local var: int32 parentIndex@[???]
                       Unresolved local var: uint32 nStack@[???] */
  if (TransTable != (RwV3d *)0x0) {
                    /* Begin: inline RpAtomic * GETATOMICFROMCLUMP(RpClump * pClump)
                       Begin: inline RpAtomic * GetFirstAtomic(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    local_120[0] = 0;
    RpClumpForAllAtomics(pClump,GetFirstAtomicCallback,local_120);
                    /* Begin: inline RpSkin * GETSKINFROMATOMIC(RpAtomic * pAtomic) */
    skin = RpSkinGeometryGetSkin(*(RpGeometry **)(local_120[0] + 0x30));
                    /* Begin: inline RpHAnimHierarchy * GETANIMHIERARCHYFROMSKINCLUMP(RpClump *
                       pClump)
                       Begin: inline RpHAnimHierarchy * GetAnimHierarchyFromSkinClump(RpClump *
                       pClump)
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
    local_120[0] = 0;
    RpClumpForAllAtomics(pClump,GetSkinHierarchy,local_120);
    lVar3 = local_120[0];
    TransTable->x = 0.0;
    TransTable->y = 0.0;
    TransTable->z = 0.0;
    RVar4 = RpSkinGetNumBones(skin);
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 currentIndex@[???] */
    if (1 < (int)RVar4) {
      uVar7 = 0;
      iVar8 = 0;
      uVar9 = 1;
      lVar10 = 0x40;
      lVar6 = 0x20;
      do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: RwMatrix currentBoneToSkin@[???]
                       Unresolved local var: RwMatrix parentSkinToBone@[???]
                       Unresolved local var: uint32 flags@[???]
                       Begin: inline void SkinGetBoneToSkinMatrix(RwMatrix * target, RpSkin * pSkin,
                       int32 index)
                       Unresolved local var: RwMatrix SkinToBone@[???]
                       Begin: inline void SkinGetSkinToBoneMatrix(RwMatrix * target, RpSkin * pSkin,
                       int32 index)
                       Unresolved local var: RwMatrix * SkinToBoneMatrices@[???] */
        TransTable = TransTable + 1;
        pRVar5 = RpSkinGetSkinToBoneMatrices(skin);
        puVar1 = (undefined8 *)((long)&(pRVar5->right).x + lVar10);
        local_a0._56_8_ = puVar1[7];
        local_a0.pos._0_8_ = puVar1[6];
        local_a0._40_8_ = puVar1[5];
        local_a0.at._0_8_ = puVar1[4];
        local_a0._24_8_ = puVar1[3];
        local_a0.up._0_8_ = puVar1[2];
        local_a0._8_8_ = puVar1[1];
        local_a0.right._0_8_ = *puVar1;
        RwMatrixInvert(&RStack_160,&local_a0);
                    /* Begin: inline void SkinGetSkinToBoneMatrix(RwMatrix * target, RpSkin * pSkin,
                       int32 index)
                       Unresolved local var: RwMatrix * SkinToBoneMatrices@[???] */
        pRVar5 = RpSkinGetSkinToBoneMatrices(skin);
        pRVar5 = pRVar5 + iVar8;
        local_a0._56_8_ = *(undefined8 *)&(pRVar5->pos).z;
        local_a0.pos.x = (pRVar5->pos).x;
        local_a0.pos.y = (pRVar5->pos).y;
        local_a0._40_8_ = *(undefined8 *)&(pRVar5->at).z;
        local_a0.at.x = (pRVar5->at).x;
        local_a0.at.y = (pRVar5->at).y;
        local_a0._24_8_ = *(undefined8 *)&(pRVar5->up).z;
        local_a0.up.x = (pRVar5->up).x;
        local_a0.up.y = (pRVar5->up).y;
        local_a0._8_8_ = *(undefined8 *)&(pRVar5->right).z;
        local_a0.right.x = (pRVar5->right).x;
        local_a0.right.y = (pRVar5->right).y;
        RwV3dTransformPoints(TransTable,&RStack_160.pos,1,&local_a0);
        uVar2 = *(uint *)(*(long *)(lVar3 + 0x18) + lVar6);
        if ((uVar2 >> 1 & 1) != 0) {
          uVar7 = uVar7 + 1;
          *(int *)((long)local_120 + (ulong)uVar7 * 4) = iVar8;
        }
        if ((uVar2 & 1) == 0) {
          iVar8 = (int)uVar9;
        }
        else {
          iVar8 = *(int *)((long)local_120 + (ulong)uVar7 * 4);
          uVar7 = uVar7 - 1;
        }
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 0x40;
        lVar6 = lVar6 + 0x18;
      } while (RVar4 != uVar9);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f58d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7f58d4` | **CBRANCH** | `` | `(ram, 0x7f5a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f58d8` | **COPY** | `(stack, 0xfffffffffffffee0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7f58e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f58ec` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000fb, 8), (...` | Direct function call |
| 5 | `0x7f58ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f58ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f58ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f58ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f58ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f58ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f58ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f58ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f58ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f58ec` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0x7f5064, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f58f4` | **INT_ADD** | `(unique, 0x1000031b, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x30, 8)` | Integer addition |
| 16 | `0x7f58f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7f58f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000031b, 8)` | Type cast without changing bit representation |
| 18 | `0x7f58f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x7f58f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f58f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f58f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f58f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f58f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f58f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f58f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f58f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f58f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f5908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7f5910` | **COPY** | `(stack, 0xfffffffffffffee0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x7f5914` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000103, 8), (...` | Direct function call |
| 31 | `0x7f5914` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f5914` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f5914` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f5914` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f5914` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f5914` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f5914` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f5914` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f5914` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f5914` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0x7f54fc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f5914` | **COPY** | `(unique, 0x10000313, 8)` | `(stack, 0xfffffffffffffee0, 8)` | Direct copy/assignment of a value |
| 42 | `0x7f5920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x7f5920` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7f5920` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7f5920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x7f5924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x7f5924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7f5928` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3236f0, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x7f5928` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f5928` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f5928` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f5928` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f5928` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f5928` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f5928` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f5928` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f5928` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f5930` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10000323, 4)` | Signed integer less-than (<) |
| 59 | `0x7f5930` | **CBRANCH** | `` | `(ram, 0x7f5a1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7f5930` | **CAST** | `(unique, 0x10000323, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 61 | `0x7f5938` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7f593c` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7f5940` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x7f5944` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7f5948` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 66 | `0x7f594c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x40, 8)` | Direct copy/assignment of a value |
| 67 | `0x7f5950` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7f5950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7f5954` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 70 | `0x7f5958` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7f5958` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7f5958` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7f5958` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7f5958` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7f5958` | **MULTIEQUAL** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7f5958` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7f5958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7f5958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7f5958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7f5958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7f5958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7f5958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7f5958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7f5958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7f595c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330e50, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x7f595c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f595c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7f595c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7f595c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7f595c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f595c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7f595c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f595c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f595c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7f5960` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7f5960` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7f5960` | **INT_ADD** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (register, 0x40d8, 8)` | Integer addition |
| 98 | `0x7f5960` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 99 | `0x7f5960` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000032f, 8)` | Type cast without changing bit representation |
| 100 | `0x7f5964` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 101 | `0x7f5964` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 102 | `0x7f5964` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7f5964` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7f5968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7f596c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7f5974` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 107 | `0x7f5974` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 108 | `0x7f5974` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7f5974` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7f597c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 111 | `0x7f597c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 112 | `0x7f597c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7f597c` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7f5984` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 115 | `0x7f5984` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 116 | `0x7f5984` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7f598c` | **CALL** | `` | `(ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 118 | `0x7f598c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7f598c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5000, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f598c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5008, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f598c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7f598c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7f598c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7f598c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x5008, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7f598c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5000, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7f598c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5008, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7f5994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330e50, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x7f5994` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7f5994` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7f5994` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7f5994` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7f5994` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7f5994` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7f5994` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7f5994` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7f5994` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7f5998` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 138 | `0x7f599c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7f59a0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000337, 8)` | Load value from memory address |
| 140 | `0x7f59a0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7f59a0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7f59a0` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7f59a0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7f59a0` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7f59a0` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7f59a0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 147 | `0x7f59a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8)` | Load value from memory address |
| 148 | `0x7f59a0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 149 | `0x7f59a0` | **CAST** | `(unique, 0x10000337, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 150 | `0x7f59a8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7f59b4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8)` | Load value from memory address |
| 152 | `0x7f59b4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7f59b4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7f59b4` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7f59b4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7f59b4` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7f59b4` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7f59b4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 159 | `0x7f59b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 160 | `0x7f59b4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 161 | `0x7f59b4` | **CAST** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 162 | `0x7f59c0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000347, 8)` | Load value from memory address |
| 163 | `0x7f59c0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7f59c0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x100001d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7f59c0` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7f59c0` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7f59c0` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7f59c0` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7f59c0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 170 | `0x7f59c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 171 | `0x7f59c0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8)` | Load value from memory address |
| 172 | `0x7f59c0` | **CAST** | `(unique, 0x10000347, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 173 | `0x7f59c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 174 | `0x7f59c8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7f59c8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x100001eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7f59c8` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7f59c8` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7f59c8` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7f59c8` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7f59c8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 181 | `0x7f59c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8)` | Load value from memory address |
| 182 | `0x7f59c8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8)` | Load value from memory address |
| 183 | `0x7f59c8` | **CAST** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 184 | `0x7f59d0` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 185 | `0x7f59d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7f59d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5000, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7f59d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5008, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7f59d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7f59d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7f59d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7f59d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x5008, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7f59d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5000, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7f59d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5008, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7f59d4` | **INT_ADD** | `(unique, 0x10000357, 8)` | `(unique, 0x10000313, 8), (const, 0x18, 8)` | Integer addition |
| 195 | `0x7f59d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x7f59d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 197 | `0x7f59d8` | **INT_ADD** | `(unique, 0x1000035f, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer addition |
| 198 | `0x7f59d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 199 | `0x7f59d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000035f, 8)` | Type cast without changing bit representation |
| 200 | `0x7f59dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x7f59dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 202 | `0x7f59dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x7f59dc` | **CBRANCH** | `` | `(ram, 0x7f59ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7f59e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x7f59e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x7f59e8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 207 | `0x7f59e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 208 | `0x7f59e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7f59e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7f59e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7f59e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7f59e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7f59e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7f59e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7f59e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7f59e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7f59e8` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7f59e8` | **INT_ADD** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000367, 8), (unique, 0xd800, 8)` | Integer addition |
| 219 | `0x7f59e8` | **CAST** | `(unique, 0x10000367, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 220 | `0x7f59e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000036f, 8)` | Type cast without changing bit representation |
| 221 | `0x7f59ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Bitwise AND |
| 222 | `0x7f59ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 223 | `0x7f59ec` | **CBRANCH** | `` | `(ram, 0x7f59f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 224 | `0x7f59ec` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7f59ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7f59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7f59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7f59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7f59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7f59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7f59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7f59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7f59ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7f59f0` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x7f59f4` | **BRANCH** | `` | `(ram, 0x7f5a04, 1)` | Unconditional jump to target address |
| 236 | `0x7f59fc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x7f59fc` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 238 | `0x7f59fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 239 | `0x7f59fc` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7f59fc` | **INT_ADD** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000377, 8), (unique, 0xd800, 8)` | Integer addition |
| 241 | `0x7f59fc` | **CAST** | `(unique, 0x10000377, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 242 | `0x7f59fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 243 | `0x7f5a00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 244 | `0x7f5a04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 245 | `0x7f5a04` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7f5a04` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40d0, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7f5a08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x40, 8)` | Integer addition |
| 248 | `0x7f5a0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Integer addition |
| 249 | `0x7f5a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 250 | `0x7f5a18` | **CBRANCH** | `` | `(ram, 0x7f5958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x7f5a38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 365 | 752 | 387 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 688 | 752 | 64 |
| iVar8 | (register, 0x40e0, 4) | ? | — | 191 | 751 | 560 |
| iVar8 | (register, 0x40e0, 4) | ? | — | 750 | 751 | 1 |
| iVar8 | (register, 0x40e0, 4) | ? | — | 751 | 752 | 1 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 246 | 746 | 500 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 367 | 748 | 381 |
| uVar7 | (register, 0x40c0, 4) | ? | — | 361 | 748 | 387 |
| uVar7 | (register, 0x40c0, 4) | ? | — | 246 | 746 | 500 |
| uVar7 | (register, 0x40c0, 4) | ? | — | 744 | 745 | 1 |
| uVar7 | (register, 0x40c0, 4) | ? | — | 745 | 748 | 3 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 280 | 692 | 412 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 280 | 1080 | 800 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 135 | 692 | 557 |
| local_a0 | (register, 0x5000, 8) | ? | — | 859 | 1093 | 234 |
| local_a0 | (register, 0x5000, 8) | ? | — | 387 | 857 | 470 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 852 | 852 | 0 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 852 | 853 | 1 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 853 | 854 | 1 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 854 | 855 | 1 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 855 | 864 | 9 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 856 | 864 | 8 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 856 | 856 | 0 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 857 | 858 | 1 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 858 | 858 | 0 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 859 | 862 | 3 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 860 | 862 | 2 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 862 | 864 | 2 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 273 | 690 | 417 |
| uVar9 | (register, 0x40d0, 8) | ? | — | 273 | 690 | 417 |
| uVar9 | (register, 0x40d0, 8) | ? | — | 134 | 690 | 556 |
| skin | (register, 0x4000, 8) | ? | — | 69 | 190 | 121 |
| RVar4 | (register, 0x4000, 4) | ? | — | 102 | 1119 | 1017 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 287 | 675 | 388 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 235 | 675 | 440 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 143 | 675 | 532 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 1055 | 1112 | 57 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 190 | 1055 | 865 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 146 | 1044 | 898 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 396 | 1121 | 725 |
| lVar3 | (unique, 0x10000313, 8) | ? | — | 230 | 1117 | 887 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 236 | 264 | 28 |
| pClump | (register, 0x4000, 8) | ? | — | 63 | 91 | 28 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 50 | 761 | 711 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 66 | 762 | 696 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 762 | 762 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 89 | 763 | 674 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 763 | 1117 | 354 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 764 | 773 | 9 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 765 | 773 | 8 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 765 | 766 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 766 | 767 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 767 | 768 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 768 | 771 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 769 | 771 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 771 | 773 | 2 |
| TransTable | (unique, 0x100000f0, 8) | ? | — | 760 | 1042 | 282 |
| TransTable | (register, 0x4008, 8) | ? | — | 46 | 1087 | 1041 |
| TransTable | (register, 0x40a0, 8) | ? | — | 229 | 1042 | 813 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| TransTable | RwV3d * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x40e0, 4) | 0x7f5958 | INT_SEXT@0x7f5998, STORE@0x7f59e8 |
| iVar8 | (register, 0x40e0, 4) | 0x7f5a04 | MULTIEQUAL@0x7f5958 |
| uVar7 | (register, 0x40c0, 4) | 0x7f59ec | INT_ZEXT@0x7f59fc, INT_SUB@0x7f5a00, MULTIEQUAL@0x7f5a04 |
| uVar7 | (register, 0x40c0, 4) | 0x7f5958 | INT_ADD@0x7f59e0, MULTIEQUAL@0x7f59ec |
| uVar7 | (register, 0x40c0, 4) | 0x7f5a04 | MULTIEQUAL@0x7f5958 |
| lVar10 | (register, 0x40d8, 8) | 0x7f5958 | INT_ADD@0x7f5960, INT_ADD@0x7f5a08 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | 0x7f5958 | INDIRECT@0x7f595c |
| local_a0 | (stack, 0xffffffffffffff90, 8) | 0x7f59ec | MULTIEQUAL@0x7f5958 |
| uVar9 | (register, 0x40d0, 8) | 0x7f5958 | SUBPIECE@0x7f59f0, INT_ADD@0x7f5a04 |
| lVar6 | (register, 0x40b0, 8) | 0x7f5958 | INT_ADD@0x7f59d8, INT_ADD@0x7f5a0c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x7f5958 | INDIRECT@0x7f595c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x7f59ec | MULTIEQUAL@0x7f5958 |
| TransTable | (unique, 0x100000f0, 8) | 0x7f5958 | PTRADD@0x7f5944 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 153

## Decompiler AST

Nodes: 515 | Edges: 514

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f58ac | — |
| block_1 | BlockNode | B1 | 0x7f58d8 | — |
| block_2 | BlockNode | B2 | 0x7f5934 | — |
| block_3 | BlockNode | B3 | 0x7f5958 | — |
| block_4 | BlockNode | B4 | 0x7f59e0 | — |
| block_5 | BlockNode | B5 | 0x7f59ec | — |
| block_6 | BlockNode | B6 | 0x7f59f8 | — |
| block_7 | BlockNode | B7 | 0x7f59f0 | — |
| block_8 | BlockNode | B8 | 0x7f5a04 | — |
| block_9 | BlockNode | B9 | 0x7f5a1c | — |
| stmt_0 | StmtNode | assignment | 0x7f58d4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7f58d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f5a1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f58d8 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffee0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f58e4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7f58ec | 4 |
| expr_9 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000fb, 8), (uni... | — | — |
| stmt_10 | StmtNode | assignment | 0x7f58ec | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x3f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f58ec | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x3f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f58ec | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f58ec | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f58ec | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f58ec | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f58ec | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x3f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f58ec | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f58ec | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f58ec | 14 |
| expr_29 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0x7f5064, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f58f4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000031b, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7f58f4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f58f4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031b, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7f58f8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f58f8 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f58f8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f58f8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f58f8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f58f8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f58f8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f58f8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f58f8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f58f8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f5908 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f5910 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffee0, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x7f5914 | 30 |
| expr_61 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000103, 8), (uni... | — | — |
| stmt_62 | StmtNode | assignment | 0x7f5914 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x5b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f5914 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x5b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f5914 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x5b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f5914 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f5914 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x5b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f5914 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f5914 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f5914 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f5914 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f5914 | 40 |
| expr_81 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8), (const, 0x7f54fc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f5914 | 41 |
| expr_83 | ExprNode | (unique, 0x10000313, 8) (stack, 0xfffffffffffffee0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7f5920 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f5920 | 43 |
| expr_87 | ExprNode | (unique, 0x10000283, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f5920 | 44 |
| expr_89 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x7f5920 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | store | 0x7f5924 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f5924 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x7f5928 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x3236f0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f5928 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x66, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f5928 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x66, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f5928 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x66, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f5928 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x66, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f5928 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x66, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f5928 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x66, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f5928 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x66, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f5928 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x66, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f5928 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f5930 | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x10000323, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7f5930 | 59 |
| expr_119 | ExprNode | None (ram, 0x7f5a1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f5930 | 60 |
| expr_121 | ExprNode | (unique, 0x10000323, 4) (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f5938 | 61 |
| expr_123 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f593c | 62 |
| expr_125 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f5940 | 63 |
| expr_127 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f5944 | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f5948 | 65 |
| expr_131 | ExprNode | (register, 0x40d0, 8) (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f594c | 66 |
| expr_133 | ExprNode | (register, 0x40d8, 8) (const, 0x40, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f5950 | 67 |
| expr_135 | ExprNode | (unique, 0x1000023b, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f5950 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023b, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f5954 | 69 |
| expr_139 | ExprNode | (register, 0x40b0, 8) (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f5958 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f5958 | 71 |
| expr_143 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f5958 | 72 |
| expr_145 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f5958 | 73 |
| expr_147 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f5958 | 74 |
| expr_149 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f5958 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (register, 0x40a0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f5958 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x7f5958 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x7f5958 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x7f5958 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x7f5958 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x7f5958 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x7f5958 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x7f5958 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x7f5958 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | call | 0x7f595c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x330e50, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f595c | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x92, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f595c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x92, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f595c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x92, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f595c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x92, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f595c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x92, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f595c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x92, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f595c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x92, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f595c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f595c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x92, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f5960 | 95 |
| expr_191 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f5960 | 96 |
| expr_193 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f5960 | 97 |
| expr_195 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000327, 8), (register, 0x40d8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f5960 | 98 |
| expr_197 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f5960 | 99 |
| expr_199 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000032f, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7f5964 | 100 |
| expr_201 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7f5964 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f5964 | 102 |
| expr_205 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f5964 | 103 |
| expr_207 | ExprNode | (unique, 0x10000048, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f5968 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f596c | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7f5974 | 106 |
| expr_213 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7f5974 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f5974 | 108 |
| expr_217 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f5974 | 109 |
| expr_219 | ExprNode | (unique, 0x10000050, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7f597c | 110 |
| expr_221 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7f597c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f597c | 112 |
| expr_225 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f597c | 113 |
| expr_227 | ExprNode | (unique, 0x10000058, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7f5984 | 114 |
| expr_229 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7f5984 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f5984 | 116 |
| expr_233 | ExprNode | (unique, 0x10000060, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x7f598c | 117 |
| expr_235 | ExprNode | None (ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f598c | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xbb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f598c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x5000, 8), (const, 0xbb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f598c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x5008, 8), (const, 0xbb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f598c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5000, 8), (const, 0xbb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f598c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5008, 8), (const, 0xbb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f598c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (const, 0xbb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f598c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x5008, 8), (const, 0xbb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f598c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x5000, 8), (const, 0xbb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f598c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x5008, 8), (const, 0xbb, 4) | — | — |
| stmt_254 | StmtNode | call | 0x7f5994 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x330e50, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f5994 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xbe, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f5994 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xbe, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f5994 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xbe, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f5994 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xbe, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f5994 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xbe, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f5994 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbe, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f5994 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xbe, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f5994 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xbe, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f5994 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f5998 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x40e0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f599c | 138 |
| expr_277 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_278 | StmtNode | load | 0x7f59a0 | 139 |
| expr_279 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000337, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f59a0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f59a0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000068, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f59a0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000293, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f59a0 | 143 |
| expr_287 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f59a0 | 144 |
| expr_289 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f59a0 | 145 |
| expr_291 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002a3, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f59a0 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | load | 0x7f59a0 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000029b, 8) | — | — |
| stmt_296 | StmtNode | load | 0x7f59a0 | 148 |
| expr_297 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002ab, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f59a0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000337, 8) (unique, 0x10000068, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f59a8 | 150 |
| expr_301 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_302 | StmtNode | load | 0x7f59b4 | 151 |
| expr_303 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000033f, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f59b4 | 152 |
| expr_305 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f59b4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000070, 8) (unique, 0x100001bb, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f59b4 | 154 |
| expr_309 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f59b4 | 155 |
| expr_311 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f59b4 | 156 |
| expr_313 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f59b4 | 157 |
| expr_315 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f59b4 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | load | 0x7f59b4 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7f59b4 | 160 |
| expr_321 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002cb, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f59b4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000070, 8) | — | — |
| stmt_324 | StmtNode | load | 0x7f59c0 | 162 |
| expr_325 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000347, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f59c0 | 163 |
| expr_327 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f59c0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000078, 8) (unique, 0x100001d3, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f59c0 | 165 |
| expr_331 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f59c0 | 166 |
| expr_333 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f59c0 | 167 |
| expr_335 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f59c0 | 168 |
| expr_337 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f59c0 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | load | 0x7f59c0 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7f59c0 | 171 |
| expr_343 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002eb, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f59c0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000078, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7f59c8 | 173 |
| expr_347 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000034f, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f59c8 | 174 |
| expr_349 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f59c8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000080, 8) (unique, 0x100001eb, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f59c8 | 176 |
| expr_353 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f59c8 | 177 |
| expr_355 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f59c8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000303, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f59c8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f59c8 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | load | 0x7f59c8 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002fb, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7f59c8 | 182 |
| expr_365 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000030b, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f59c8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000080, 8) | — | — |
| stmt_368 | StmtNode | call | 0x7f59d0 | 184 |
| expr_369 | ExprNode | None (ram, 0x331990, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_370 | StmtNode | assignment | 0x7f59d0 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xe5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7f59d0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x5000, 8), (const, 0xe5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f59d0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x5008, 8), (const, 0xe5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7f59d0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5000, 8), (const, 0xe5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f59d0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5008, 8), (const, 0xe5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f59d0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (const, 0xe5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f59d0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x5008, 8), (const, 0xe5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f59d0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x5000, 8), (const, 0xe5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f59d0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x5008, 8), (const, 0xe5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7f59d4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000357, 8) (unique, 0x10000313, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | load | 0x7f59d4 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f59d4 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000357, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f59d8 | 197 |
| expr_395 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_396 | StmtNode | load | 0x7f59d8 | 198 |
| expr_397 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7f59d8 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000035f, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f59dc | 200 |
| expr_401 | ExprNode | (unique, 0x30900, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f59dc | 201 |
| expr_403 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f59dc | 202 |
| expr_405 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x7f59dc | 203 |
| expr_407 | ExprNode | None (ram, 0x7f59ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7f59e0 | 204 |
| expr_409 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f59e8 | 205 |
| expr_411 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7f59e8 | 206 |
| expr_413 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | store | 0x7f59e8 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40e0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7f59e8 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x106, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f59e8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x106, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f59e8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x106, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f59e8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x106, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f59e8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x106, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7f59e8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x106, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f59e8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x106, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f59e8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x106, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7f59e8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7f59e8 | 217 |
| expr_435 | ExprNode | (unique, 0x1000020b, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f59e8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x10000367, 8), (unique, 0xd800, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7f59e8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7f59e8 | 220 |
| expr_441 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000036f, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7f59ec | 221 |
| expr_443 | ExprNode | (unique, 0x30a00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7f59ec | 222 |
| expr_445 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x7f59ec | 223 |
| expr_447 | ExprNode | None (ram, 0x7f59f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7f59ec | 224 |
| expr_449 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7f59ec | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x7f59ec | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x7f59ec | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x7f59ec | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x7f59ec | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x7f59ec | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x7f59ec | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x7f59ec | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x7f59ec | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x7f59f0 | 234 |
| expr_469 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | branch | 0x7f59f4 | 235 |
| expr_471 | ExprNode | None (ram, 0x7f5a04, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x7f59fc | 236 |
| expr_473 | ExprNode | (unique, 0xab00, 8) (register, 0x40c0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7f59fc | 237 |
| expr_475 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | load | 0x7f59fc | 238 |
| expr_477 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7f59fc | 239 |
| expr_479 | ExprNode | (unique, 0x1000022b, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7f59fc | 240 |
| expr_481 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x10000377, 8), (unique, 0xd800, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7f59fc | 241 |
| expr_483 | ExprNode | (unique, 0x10000377, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x7f59fc | 242 |
| expr_485 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000037f, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x7f5a00 | 243 |
| expr_487 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7f5a04 | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f58d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7f58d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7f5a1c, 1) |  | (ram, 0x7f5a1c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7f58d8 | (stack, 0xfffffffffffffee0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffee0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x7f58e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 4 | 0x7f58ec | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000fb, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000fb, 8),... | inferred |
| 5 | 0x7f58ec | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x3f, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x3f, 4) | inferred |
| 6 | 0x7f58ec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3f, 4) | inferred |
| 7 | 0x7f58ec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3f, 4) | inferred |
| 8 | 0x7f58ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3f, 4) | inferred |
| 9 | 0x7f58ec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3f, 4) | inferred |
| 10 | 0x7f58ec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3f, 4) | inferred |
| 11 | 0x7f58ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3f, 4) | inferred |
| 12 | 0x7f58ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3f, 4) | inferred |
| 13 | 0x7f58ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3f, 4) | inferred |
| 14 | 0x7f58ec | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5064, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0x7f5064, 8) | inferred |
| 15 | 0x7f58f4 | (unique, 0x1000031b, 8) = (stack, 0xfffffffffffffee0, 8) + (const, 0x30, 8) | (unique, 0x1000031b, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x30, 8) | exact |
| 16 | 0x7f58f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7f58f4 | (unique, 0xc200, 8) = cast((unique, 0x1000031b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031b, 8) | inferred |
| 18 | 0x7f58f8 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x7f58f8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x45, 4) | inferred |
| 20 | 0x7f58f8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x45, 4) | inferred |
| 21 | 0x7f58f8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x45, 4) | inferred |
| 22 | 0x7f58f8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x45, 4) | inferred |
| 23 | 0x7f58f8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x45, 4) | inferred |
| 24 | 0x7f58f8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x45, 4) | inferred |
| 25 | 0x7f58f8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x45, 4) | inferred |
| 26 | 0x7f58f8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x45, 4) | inferred |
| 27 | 0x7f58f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x45, 4) | inferred |
| 28 | 0x7f5908 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 29 | 0x7f5910 | (stack, 0xfffffffffffffee0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffee0, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x7f5914 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000103, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000103, 8),... | inferred |
| 31 | 0x7f5914 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x5b, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x5b, 4) | inferred |
| 32 | 0x7f5914 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x5b, 4) | inferred |
| 33 | 0x7f5914 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x5b, 4) | inferred |
| 34 | 0x7f5914 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5b, 4) | inferred |
| 35 | 0x7f5914 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5b, 4) | inferred |
| 36 | 0x7f5914 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5b, 4) | inferred |
| 37 | 0x7f5914 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x5b, 4) | inferred |
| 38 | 0x7f5914 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5b, 4) | inferred |
| 39 | 0x7f5914 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5b, 4) | inferred |
| 40 | 0x7f5914 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0x7f54fc, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0x7f54fc, 8) | inferred |
| 41 | 0x7f5914 | (unique, 0x10000313, 8) = copy((stack, 0xfffffffffffffee0, 8)) | (unique, 0x10000313, 8) | (stack, 0xfffffffffffffee0, 8) | inferred |
| 42 | 0x7f5920 | *((unique, 0x10000283, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 4) | exact |
| 43 | 0x7f5920 | (unique, 0x10000283, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7f5920 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000028b, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7f5920 | *((unique, 0x1000028b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 4) | exact |
| 46 | 0x7f5924 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 47 | 0x7f5924 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 48 | 0x7f5928 | (register, 0x4000, 4) = (ram, 0x3236f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3236f0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x7f5928 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x66, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x66, 4) | inferred |
| 50 | 0x7f5928 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x66, 4) | inferred |
| 51 | 0x7f5928 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x66, 4) | inferred |
| 52 | 0x7f5928 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x66, 4) | inferred |
| 53 | 0x7f5928 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x66, 4) | inferred |
| 54 | 0x7f5928 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x66, 4) | inferred |
| 55 | 0x7f5928 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x66, 4) | inferred |
| 56 | 0x7f5928 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x66, 4) | inferred |
| 57 | 0x7f5928 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | inferred |
| 58 | 0x7f5930 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x10000323, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x10000323, 4) | inferred |
| 59 | 0x7f5930 | if ((unique, 0x2400, 1)) goto (ram, 0x7f5a1c, 1) |  | (ram, 0x7f5a1c, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x7f5930 | (unique, 0x10000323, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000323, 4) | (register, 0x4000, 4) | inferred |
| 61 | 0x7f5938 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x7f593c | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x7f5940 | (register, 0x40c8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 64 | 0x7f5944 | (register, 0x40a0, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x40a0, 8) | (unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 65 | 0x7f5948 | (register, 0x40d0, 8) = copy((const, 0x1, 8)) | (register, 0x40d0, 8) | (const, 0x1, 8) | inferred |
| 66 | 0x7f594c | (register, 0x40d8, 8) = copy((const, 0x40, 8)) | (register, 0x40d8, 8) | (const, 0x40, 8) | inferred |
| 67 | 0x7f5950 | (unique, 0x1000023b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x1000023b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 68 | 0x7f5950 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023b, 8), (const, 0x30, 8) | inferred |
| 69 | 0x7f5954 | (register, 0x40b0, 8) = copy((const, 0x20, 8)) | (register, 0x40b0, 8) | (const, 0x20, 8) | inferred |
| 70 | 0x7f5958 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x7f5958 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x7f5958 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x7f5958 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 74 | 0x7f5958 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 75 | 0x7f5958 | (unique, 0x100000f0, 8) = phi((register, 0x4008, 8), (register, 0x40a0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (register, 0x40a0, 8) | inferred |
| 76 | 0x7f5958 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 77 | 0x7f5958 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 78 | 0x7f5958 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 79 | 0x7f5958 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 80 | 0x7f5958 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 81 | 0x7f5958 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 82 | 0x7f5958 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 83 | 0x7f5958 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 84 | 0x7f5958 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 85 | 0x7f595c | (register, 0x4000, 8) = (ram, 0x330e50, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330e50, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x7f595c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x92, 4) | inferred |
| 87 | 0x7f595c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x92, 4) | inferred |
| 88 | 0x7f595c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x92, 4) | inferred |
| 89 | 0x7f595c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x92, 4) | inferred |
| 90 | 0x7f595c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x92, 4) | inferred |
| 91 | 0x7f595c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x92, 4) | inferred |
| 92 | 0x7f595c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x92, 4) | inferred |
| 93 | 0x7f595c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | inferred |
| 94 | 0x7f595c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x92, 4) | inferred |
| 95 | 0x7f5960 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7f5960 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7f5960 | (unique, 0x1000032f, 8) = (unique, 0x10000327, 8) + (register, 0x40d8, 8) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (register, 0x40d8, 8) | exact |
| 98 | 0x7f5960 | (unique, 0x10000327, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000024b, 8) | inferred |
| 99 | 0x7f5960 | (unique, 0x24100, 8) = cast((unique, 0x1000032f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000032f, 8) | inferred |
| 100 | 0x7f5964 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 101 | 0x7f5964 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 102 | 0x7f5964 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 103 | 0x7f5964 | (unique, 0x10000048, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 104 | 0x7f5968 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 105 | 0x7f596c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 106 | 0x7f5974 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 107 | 0x7f5974 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 108 | 0x7f5974 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 109 | 0x7f5974 | (unique, 0x10000050, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 110 | 0x7f597c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 111 | 0x7f597c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 112 | 0x7f597c | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7f597c | (unique, 0x10000058, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 114 | 0x7f5984 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 115 | 0x7f5984 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 116 | 0x7f5984 | (unique, 0x10000060, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7f598c | (ram, 0x325b40, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 118 | 0x7f598c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xbb, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xbb, 4) | inferred |
| 119 | 0x7f598c | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x5000, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x5000, 8), (const, 0xbb, 4) | inferred |
| 120 | 0x7f598c | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x5008, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x5008, 8), (const, 0xbb, 4) | inferred |
| 121 | 0x7f598c | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x5000, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (const, 0xbb, 4) | inferred |
| 122 | 0x7f598c | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x5008, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (const, 0xbb, 4) | inferred |
| 123 | 0x7f598c | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x5000, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (const, 0xbb, 4) | inferred |
| 124 | 0x7f598c | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x5008, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x5008, 8), (const, 0xbb, 4) | inferred |
| 125 | 0x7f598c | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x5000, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5000, 8), (const, 0xbb, 4) | inferred |
| 126 | 0x7f598c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x5008, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5008, 8), (const, 0xbb, 4) | inferred |
| 127 | 0x7f5994 | (register, 0x4000, 8) = (ram, 0x330e50, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330e50, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x7f5994 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xbe, 4) | inferred |
| 129 | 0x7f5994 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xbe, 4) | inferred |
| 130 | 0x7f5994 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xbe, 4) | inferred |
| 131 | 0x7f5994 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbe, 4) | inferred |
| 132 | 0x7f5994 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbe, 4) | inferred |
| 133 | 0x7f5994 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbe, 4) | inferred |
| 134 | 0x7f5994 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbe, 4) | inferred |
| 135 | 0x7f5994 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xbe, 4) | inferred |
| 136 | 0x7f5994 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | inferred |
| 137 | 0x7f5998 | (register, 0x4040, 8) = int_sext((register, 0x40e0, 4)) | (register, 0x4040, 8) | (register, 0x40e0, 4) | inferred |
| 138 | 0x7f599c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 139 | 0x7f59a0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000337, 8) | exact |
| 140 | 0x7f59a0 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000019b, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 141 | 0x7f59a0 | (unique, 0x10000068, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 142 | 0x7f59a0 | (unique, 0x10000293, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000293, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 143 | 0x7f59a0 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7f59a0 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100002a3, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 145 | 0x7f59a0 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x4, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (const, 0x4, 8) | inferred |
| 146 | 0x7f59a0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x7f59a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000029b, 8) | exact |
| 148 | 0x7f59a0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 149 | 0x7f59a0 | (unique, 0x10000337, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000068, 8) | inferred |
| 150 | 0x7f59a8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 151 | 0x7f59b4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000033f, 8) | exact |
| 152 | 0x7f59b4 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100001bb, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 153 | 0x7f59b4 | (unique, 0x10000070, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 154 | 0x7f59b4 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100002b3, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 155 | 0x7f59b4 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7f59b4 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100002c3, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 157 | 0x7f59b4 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x4, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x4, 8) | inferred |
| 158 | 0x7f59b4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x7f59b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 160 | 0x7f59b4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 161 | 0x7f59b4 | (unique, 0x1000033f, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000070, 8) | inferred |
| 162 | 0x7f59c0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000347, 8) | exact |
| 163 | 0x7f59c0 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100001d3, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 164 | 0x7f59c0 | (unique, 0x10000078, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (unique, 0x100001d3, 8), (const, 0x8, 8) | inferred |
| 165 | 0x7f59c0 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100002d3, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 166 | 0x7f59c0 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7f59c0 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100002e3, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 168 | 0x7f59c0 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x4, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x4, 8) | inferred |
| 169 | 0x7f59c0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x7f59c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 171 | 0x7f59c0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002eb, 8) | exact |
| 172 | 0x7f59c0 | (unique, 0x10000347, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000078, 8) | inferred |
| 173 | 0x7f59c8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 174 | 0x7f59c8 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7f59c8 | (unique, 0x10000080, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x8, 8)) | (unique, 0x10000080, 8) | (unique, 0x100001eb, 8), (const, 0x8, 8) | inferred |
| 176 | 0x7f59c8 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7f59c8 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7f59c8 | (unique, 0x10000303, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7f59c8 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x4, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x4, 8) | inferred |
| 180 | 0x7f59c8 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x7f59c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002fb, 8) | exact |
| 182 | 0x7f59c8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000030b, 8) | exact |
| 183 | 0x7f59c8 | (unique, 0x1000034f, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000080, 8) | inferred |
| 184 | 0x7f59d0 | (ram, 0x331990, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (register, 0x4018, 8)) |  | (ram, 0x331990, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (c... | inferred |
| 185 | 0x7f59d0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xe5, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xe5, 4) | inferred |
| 186 | 0x7f59d0 | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x5000, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x5000, 8), (const, 0xe5, 4) | inferred |
| 187 | 0x7f59d0 | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x5008, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x5008, 8), (const, 0xe5, 4) | inferred |
| 188 | 0x7f59d0 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x5000, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (const, 0xe5, 4) | inferred |
| 189 | 0x7f59d0 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x5008, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (const, 0xe5, 4) | inferred |
| 190 | 0x7f59d0 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x5000, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (const, 0xe5, 4) | inferred |
| 191 | 0x7f59d0 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x5008, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x5008, 8), (const, 0xe5, 4) | inferred |
| 192 | 0x7f59d0 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x5000, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5000, 8), (const, 0xe5, 4) | inferred |
| 193 | 0x7f59d0 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x5008, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5008, 8), (const, 0xe5, 4) | inferred |
| 194 | 0x7f59d4 | (unique, 0x10000357, 8) = (unique, 0x10000313, 8) + (const, 0x18, 8) | (unique, 0x10000357, 8) | (unique, 0x10000313, 8), (const, 0x18, 8) | exact |
| 195 | 0x7f59d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x7f59d4 | (unique, 0xc200, 8) = cast((unique, 0x10000357, 8)) | (unique, 0xc200, 8) | (unique, 0x10000357, 8) | inferred |
| 197 | 0x7f59d8 | (unique, 0x1000035f, 8) = (register, 0x4040, 8) + (register, 0x40b0, 8) | (unique, 0x1000035f, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | exact |
| 198 | 0x7f59d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 199 | 0x7f59d8 | (unique, 0xe300, 8) = cast((unique, 0x1000035f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000035f, 8) | inferred |
| 200 | 0x7f59dc | (unique, 0x30900, 4) = int_right((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 201 | 0x7f59dc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 202 | 0x7f59dc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 203 | 0x7f59dc | if ((unique, 0x30c00, 1)) goto (ram, 0x7f59ec, 1) |  | (ram, 0x7f59ec, 1), (unique, 0x30c00, 1) | inferred |
| 204 | 0x7f59e0 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 205 | 0x7f59e8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 206 | 0x7f59e8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 207 | 0x7f59e8 | *((unique, 0xe300, 8)) = (register, 0x40e0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40e0, 4) | exact |
| 208 | 0x7f59e8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x106, 4) | inferred |
| 209 | 0x7f59e8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x106, 4) | inferred |
| 210 | 0x7f59e8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x106, 4) | inferred |
| 211 | 0x7f59e8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x106, 4) | inferred |
| 212 | 0x7f59e8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x106, 4) | inferred |
| 213 | 0x7f59e8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x106, 4) | inferred |
| 214 | 0x7f59e8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x106, 4) | inferred |
| 215 | 0x7f59e8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x106, 4) | inferred |
| 216 | 0x7f59e8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | inferred |
| 217 | 0x7f59e8 | (unique, 0x1000020b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x1000020b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 218 | 0x7f59e8 | (unique, 0x1000036f, 8) = (unique, 0x10000367, 8) + (unique, 0xd800, 8) | (unique, 0x1000036f, 8) | (unique, 0x10000367, 8), (unique, 0xd800, 8) | exact |
| 219 | 0x7f59e8 | (unique, 0x10000367, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000020b, 8) | inferred |
| 220 | 0x7f59e8 | (unique, 0xe300, 8) = cast((unique, 0x1000036f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000036f, 8) | inferred |
| 221 | 0x7f59ec | (unique, 0x30a00, 4) = int_and((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 222 | 0x7f59ec | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 223 | 0x7f59ec | if ((unique, 0x30c00, 1)) goto (ram, 0x7f59f8, 1) |  | (ram, 0x7f59f8, 1), (unique, 0x30c00, 1) | inferred |
| 224 | 0x7f59ec | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 225 | 0x7f59ec | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 226 | 0x7f59ec | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 227 | 0x7f59ec | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 228 | 0x7f59ec | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 229 | 0x7f59ec | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 230 | 0x7f59ec | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 231 | 0x7f59ec | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 232 | 0x7f59ec | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 233 | 0x7f59ec | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 234 | 0x7f59f0 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 235 | 0x7f59f4 | branch((ram, 0x7f5a04, 1)) |  | (ram, 0x7f5a04, 1) | inferred |
| 236 | 0x7f59fc | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 237 | 0x7f59fc | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 238 | 0x7f59fc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 239 | 0x7f59fc | (unique, 0x1000022b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x1000022b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 240 | 0x7f59fc | (unique, 0x1000037f, 8) = (unique, 0x10000377, 8) + (unique, 0xd800, 8) | (unique, 0x1000037f, 8) | (unique, 0x10000377, 8), (unique, 0xd800, 8) | exact |
| 241 | 0x7f59fc | (unique, 0x10000377, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0x10000377, 8) | (unique, 0x1000022b, 8) | inferred |
| 242 | 0x7f59fc | (unique, 0xe300, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037f, 8) | inferred |
| 243 | 0x7f5a00 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 244 | 0x7f5a04 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 245 | 0x7f5a04 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x78c00, 4) | inferred |
| 246 | 0x7f5a04 | (register, 0x40e0, 4) = phi((register, 0x40d0, 4), (unique, 0x49a00, 4)) | (register, 0x40e0, 4) | (register, 0x40d0, 4), (unique, 0x49a00, 4) | inferred |
| 247 | 0x7f5a08 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x40, 8) | exact |
| 248 | 0x7f5a0c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | exact |
| 249 | 0x7f5a10 | (register, 0x108, 1) = int_notequal((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 250 | 0x7f5a18 | if ((register, 0x108, 1)) goto (ram, 0x7f5958, 1) |  | (ram, 0x7f5958, 1), (register, 0x108, 1) | inferred |
| 251 | 0x7f5a38 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7f58ac\n0x7f58d4"]
    BB1["Block 1\n0x7f58d8\n0x7f5930"]
    BB2["Block 2\n0x7f5934\n0x7f5954"]
    BB3["Block 3\n0x7f5958\n0x7f59dc"]
    BB4["Block 4\n0x7f59e0\n0x7f59e8"]
    BB5["Block 5\n0x7f59ec\n0x7f59ec"]
    BB6["Block 6\n0x7f59f8\n0x7f5a00"]
    BB7["Block 7\n0x7f59f0\n0x7f59f4"]
    BB8["Block 8\n0x7f5a04\n0x7f5a18"]
    BB9["Block 9\n0x7f5a1c\n0x7f5a38"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f58ac | 0x7f58d4 | 0 | 2 |
| 1 | 0x7f58d8 | 0x7f5930 | 1 | 2 |
| 2 | 0x7f5934 | 0x7f5954 | 1 | 1 |
| 3 | 0x7f5958 | 0x7f59dc | 2 | 2 |
| 4 | 0x7f59e0 | 0x7f59e8 | 1 | 1 |
| 5 | 0x7f59ec | 0x7f59ec | 2 | 2 |
| 6 | 0x7f59f8 | 0x7f5a00 | 1 | 1 |
| 7 | 0x7f59f0 | 0x7f59f4 | 1 | 1 |
| 8 | 0x7f5a04 | 0x7f5a18 | 2 | 2 |
| 9 | 0x7f5a1c | 0x7f5a38 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7f58ac\n0x7f58d7"]
    BB1["Block 1\n0x7f58d8\n0x7f5933"]
    BB2["Block 2\n0x7f5934\n0x7f5957"]
    BB3["Block 3\n0x7f5958\n0x7f59df"]
    BB4["Block 4\n0x7f59e0\n0x7f59eb"]
    BB5["Block 5\n0x7f59ec\n0x7f59ef"]
    BB6["Block 6\n0x7f59f0\n0x7f59f7"]
    BB7["Block 7\n0x7f59f8\n0x7f5a03"]
    BB8["Block 8\n0x7f5a04\n0x7f5a1b"]
    BB9["Block 9\n0x7f5a1c\n0x7f5a3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f58ac | 0x7f58d7 | 11 |
| 1 | 0x7f58d8 | 0x7f5933 | 23 |
| 2 | 0x7f5934 | 0x7f5957 | 9 |
| 3 | 0x7f5958 | 0x7f59df | 34 |
| 4 | 0x7f59e0 | 0x7f59eb | 3 |
| 5 | 0x7f59ec | 0x7f59ef | 1 |
| 6 | 0x7f59f0 | 0x7f59f7 | 2 |
| 7 | 0x7f59f8 | 0x7f5a03 | 3 |
| 8 | 0x7f5a04 | 0x7f5a1b | 6 |
| 9 | 0x7f5a1c | 0x7f5a3b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | TransTable | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| global_write | addr: (unique, 0x1000028b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3236f0, 8) |
| call_arg | callee: (ram, 0x330e50, 8) |
| call_arg | callee: (ram, 0x325b40, 8) |
| call_arg | callee: (ram, 0x330e50, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SkinGetBonePositionsToTable["SkinGetBonePositionsToTable"]
    SkinGetBonePositionsToTable_caller["SkinGetBonePositionsToTable"]
    SkinGetBonePositionsToTable_caller --> SkinGetBonePositionsToTable
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SkinGetBonePositionsToTable -->|"call"| RpClumpForAllAtomics_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    SkinGetBonePositionsToTable -->|"call"| RpSkinGeometryGetSkin_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SkinGetBonePositionsToTable -->|"call"| RpClumpForAllAtomics_callee
    RpSkinGetNumBones_callee["RpSkinGetNumBones"]
    SkinGetBonePositionsToTable -->|"call"| RpSkinGetNumBones_callee
    RpSkinGetSkinToBoneMatrices_callee["RpSkinGetSkinToBoneMatrices"]
    SkinGetBonePositionsToTable -->|"call"| RpSkinGetSkinToBoneMatrices_callee
    RwMatrixInvert_callee["RwMatrixInvert"]
    SkinGetBonePositionsToTable -->|"call"| RwMatrixInvert_callee
    RpSkinGetSkinToBoneMatrices_callee["RpSkinGetSkinToBoneMatrices"]
    SkinGetBonePositionsToTable -->|"call"| RpSkinGetSkinToBoneMatrices_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    SkinGetBonePositionsToTable -->|"call"| RwV3dTransformPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkinGetBonePositionsToTable` | `—` | `0x32a1b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f58ec` | No | Yes | RpClumpForAllAtomics |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x7f58f8` | No | Yes | RpSkinGeometryGetSkin |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f5914` | No | Yes | RpClumpForAllAtomics |
| `RpSkinGetNumBones` | `—` | `0x3236f0` | `0x7f5928` | No | Yes | RpSkinGetNumBones |
| `RpSkinGetSkinToBoneMatrices` | `—` | `0x330e50` | `0x7f595c` | No | Yes | RpSkinGetSkinToBoneMatrices |
| `RwMatrixInvert` | `—` | `0x325b40` | `0x7f598c` | No | Yes | RwMatrixInvert |
| `RpSkinGetSkinToBoneMatrices` | `—` | `0x330e50` | `0x7f5994` | No | Yes | RpSkinGetSkinToBoneMatrices |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7f59d0` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946188` | — | — | DATA | No | Yes |
| `0x32a1bc` | SkinGetBonePositionsToTable | — | COMPUTED_CALL | Yes | Yes |
| `0x887230` | — | — | INDIRECTION | No | Yes |
| `0x90ded0` | — | — | DATA | No | Yes |
