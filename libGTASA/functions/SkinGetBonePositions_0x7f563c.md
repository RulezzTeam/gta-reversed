# Function: `SkinGetBonePositions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f563c` |
| **Signature** | `void SkinGetBonePositions(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x7f563c` .. `0x7f57e7` |

## Function Metadata

**Comment:**

handy.cpp:564
DWARF DIE: 12c8605
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f563c
 * Signature: void SkinGetBonePositions(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpSkinGetNumBones @ 0x3236f0 | (global)
 * CALLEE: RpSkinGetSkinToBoneMatrices @ 0x330e50 | (global)
 * CALLEE: RwMatrixInvert @ 0x325b40 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: undefined8 * | undefined8
 * TYPE: uint | uint
 * TYPE: _boneTranslation * | _boneTranslation
 * TYPE: long | long
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: long[16] | long[16
 * TYPE: int | int
 * TYPE: RpClump * | RpClump
 * TYPE: ulong | ulong
 */

/* handy.cpp:564
   DWARF DIE: 12c8605
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SkinGetBonePositions(RpClump *pClump)

{
  undefined8 *puVar1;
  uint uVar2;
  _boneTranslation *p_Var3;
  long lVar4;
  RwUInt32 RVar5;
  RpSkin *skin;
  RwMatrix *pRVar6;
  RwV3d *pointsOut;
  long lVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  RwMatrix RStack_160;
  long local_120 [16];
  RwMatrix local_a0;
  
                    /* Unresolved local var: bool bBoneTranslationsExtracted@[???]
                       Unresolved local var: uint32[32] stack@[DW_OP_breg31(sp): +80]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpSkin * pSkin@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 numBones@[???]
                       Unresolved local var: int32 parentIndex@[???]
                       Unresolved local var: uint32 nStack@[???] */
  if ((SkinGetBonePositions(RpClump*)::bBoneTranslationsExtracted & 1) == 0) {
    SkinGetBonePositions(RpClump*)::bBoneTranslationsExtracted = 1;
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
    lVar4 = local_120[0];
    BoneTranslations[0].parent = 0xffffffff;
    BoneTranslations[0].offset.x = 0.0;
    BoneTranslations[0].offset.y = 0.0;
    BoneTranslations[0].offset.z = 0.0;
    RVar5 = RpSkinGetNumBones(skin);
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 currentIndex@[???] */
    if (1 < (int)RVar5) {
      uVar8 = 0;
      iVar9 = 0;
      p_Var3 = BoneTranslations + 1;
      uVar10 = 1;
      lVar11 = 0x40;
      lVar7 = 0x20;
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
        pointsOut = &p_Var3->offset;
        pRVar6 = RpSkinGetSkinToBoneMatrices(skin);
        puVar1 = (undefined8 *)((long)&(pRVar6->right).x + lVar11);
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
        pRVar6 = RpSkinGetSkinToBoneMatrices(skin);
        pRVar6 = pRVar6 + iVar9;
        local_a0._56_8_ = *(undefined8 *)&(pRVar6->pos).z;
        local_a0.pos.x = (pRVar6->pos).x;
        local_a0.pos.y = (pRVar6->pos).y;
        local_a0._40_8_ = *(undefined8 *)&(pRVar6->at).z;
        local_a0.at.x = (pRVar6->at).x;
        local_a0.at.y = (pRVar6->at).y;
        local_a0._24_8_ = *(undefined8 *)&(pRVar6->up).z;
        local_a0.up.x = (pRVar6->up).x;
        local_a0.up.y = (pRVar6->up).y;
        local_a0._8_8_ = *(undefined8 *)&(pRVar6->right).z;
        local_a0.right.x = (pRVar6->right).x;
        local_a0.right.y = (pRVar6->right).y;
        RwV3dTransformPoints(pointsOut,&RStack_160.pos,1,&local_a0);
        *(int *)((long)(pointsOut + -1) + 8) = iVar9;
        uVar2 = *(uint *)(*(long *)(lVar4 + 0x18) + lVar7);
        if ((uVar2 >> 1 & 1) != 0) {
          uVar8 = uVar8 + 1;
          *(int *)((long)local_120 + (ulong)uVar8 * 4) = iVar9;
        }
        if ((uVar2 & 1) == 0) {
          iVar9 = (int)uVar10;
        }
        else {
          iVar9 = *(int *)((long)local_120 + (ulong)uVar8 * 4);
          uVar8 = uVar8 - 1;
        }
        uVar10 = uVar10 + 1;
        lVar11 = lVar11 + 0x40;
        lVar7 = lVar7 + 0x18;
        p_Var3 = (_boneTranslation *)(pointsOut + 1);
      } while (RVar5 != uVar10);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5668` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x7f5668` | **CBRANCH** | `` | `(ram, 0x7f57c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f5668` | **INT_AND** | `(unique, 0x100000f8, 1)` | `(ram, 0xe27ea4, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7f5670` | **COPY** | `(ram, 0xe27ea4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x7f5674` | **COPY** | `(stack, 0xfffffffffffffee0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x7f5680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f5688` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8), (...` | Direct function call |
| 7 | `0x7f5688` | **INDIRECT** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f5688` | **INDIRECT** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f5688` | **INDIRECT** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f5688` | **INDIRECT** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f5688` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f5688` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f5688` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f5688` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f5688` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f5688` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f5688` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f5688` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f5688` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f5688` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0x7f5064, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f5690` | **INT_ADD** | `(unique, 0x10000344, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x30, 8)` | Integer addition |
| 22 | `0x7f5690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7f5690` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000344, 8)` | Type cast without changing bit representation |
| 24 | `0x7f5694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x7f5694` | **INDIRECT** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f5694` | **INDIRECT** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f5694` | **INDIRECT** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f5694` | **INDIRECT** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f5694` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f5694` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f5694` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f5694` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f5694` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f5694` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f5694` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f5694` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f5694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f56a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7f56ac` | **COPY** | `(stack, 0xfffffffffffffee0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x7f56b0` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000104, 8), (...` | Direct function call |
| 41 | `0x7f56b0` | **INDIRECT** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f56b0` | **INDIRECT** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f56b0` | **INDIRECT** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f56b0` | **INDIRECT** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f56b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f56b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f56b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f56b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f56b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f56b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f56b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f56b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f56b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f56b0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x7f54fc, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f56b0` | **COPY** | `(unique, 0x1000033c, 8)` | `(stack, 0xfffffffffffffee0, 8)` | Direct copy/assignment of a value |
| 56 | `0x7f56c8` | **COPY** | `(ram, 0xe27ea8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 57 | `0x7f56c8` | **COPY** | `(ram, 0xe27eac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x7f56cc` | **PIECE** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb4, 4), (ram, 0xe27eb0, 4)` | Concatenate two values into a larger one |
| 59 | `0x7f56cc` | **COPY** | `(ram, 0xe27eb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x7f56cc` | **COPY** | `(ram, 0xe27eb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x7f56d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3236f0, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x7f56d0` | **INDIRECT** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f56d0` | **INDIRECT** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f56d0` | **INDIRECT** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f56d0` | **INDIRECT** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f56d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f56d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f56d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f56d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f56d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f56d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f56d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f56d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7f56d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f56d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x1000034c, 4)` | Signed integer less-than (<) |
| 76 | `0x7f56d8` | **CBRANCH** | `` | `(ram, 0x7f57c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7f56d8` | **CAST** | `(unique, 0x1000034c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 78 | `0x7f56e0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x7f56e4` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x7f56e8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xe27ea8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7f56e8` | **PTRADD** | `(unique, 0x10000124, 8)` | `(unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7f56e8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000264, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7f56ec` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x7f56f0` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 85 | `0x7f56f4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x40, 8)` | Direct copy/assignment of a value |
| 86 | `0x7f56f8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7f56f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7f56fc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 89 | `0x7f5700` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7f5700` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7f5700` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7f5700` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7f5700` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7f5700` | **MULTIEQUAL** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1), (ram, 0xe27ea4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7f5700` | **MULTIEQUAL** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4), (ram, 0xe27ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7f5700` | **MULTIEQUAL** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4), (ram, 0xe27eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7f5700` | **MULTIEQUAL** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8), (ram, 0xe27eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7f5700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7f5700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7f5700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7f5700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7f5700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7f5700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7f5700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7f5700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7f5700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7f5700` | **MULTIEQUAL** | `(unique, 0x10000264, 8)` | `(unique, 0x10000124, 8), (unique, 0x10000254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7f5704` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330e50, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x7f5704` | **INDIRECT** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f5704` | **INDIRECT** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f5704` | **INDIRECT** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f5704` | **INDIRECT** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7f5704` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7f5704` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7f5704` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7f5704` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7f5704` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7f5704` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7f5704` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f5704` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f5704` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7f5708` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7f5708` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7f5708` | **INT_ADD** | `(unique, 0x10000358, 8)` | `(unique, 0x10000350, 8), (register, 0x40d8, 8)` | Integer addition |
| 125 | `0x7f5708` | **CAST** | `(unique, 0x10000350, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 126 | `0x7f5708` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000358, 8)` | Type cast without changing bit representation |
| 127 | `0x7f570c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 128 | `0x7f570c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 129 | `0x7f570c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7f570c` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7f5710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7f5714` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7f571c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 134 | `0x7f571c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 135 | `0x7f571c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7f571c` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7f5724` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 138 | `0x7f5724` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 139 | `0x7f5724` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x7f5724` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7f572c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 142 | `0x7f572c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 143 | `0x7f572c` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7f5734` | **CALL** | `` | `(ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 145 | `0x7f5734` | **INDIRECT** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7f5734` | **INDIRECT** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7f5734` | **INDIRECT** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7f5734` | **INDIRECT** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7f5734` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7f5734` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5000, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7f5734` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5008, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7f5734` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7f5734` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7f5734` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7f5734` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x5008, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7f5734` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5000, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7f5734` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5008, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7f573c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330e50, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x7f573c` | **INDIRECT** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7f573c` | **INDIRECT** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7f573c` | **INDIRECT** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7f573c` | **INDIRECT** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7f573c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7f573c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7f573c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7f573c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7f573c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7f573c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7f573c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7f573c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7f573c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7f5740` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x7f5744` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7f5748` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 175 | `0x7f5748` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7f5748` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7f5748` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7f5748` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7f5748` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7f5748` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7f5748` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 182 | `0x7f5748` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 183 | `0x7f5748` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8)` | Load value from memory address |
| 184 | `0x7f5748` | **CAST** | `(unique, 0x10000360, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 185 | `0x7f5750` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7f575c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 187 | `0x7f575c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7f575c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7f575c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7f575c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7f575c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7f575c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7f575c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 194 | `0x7f575c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8)` | Load value from memory address |
| 195 | `0x7f575c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8)` | Load value from memory address |
| 196 | `0x7f575c` | **CAST** | `(unique, 0x10000368, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 197 | `0x7f5768` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 198 | `0x7f5768` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7f5768` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x100001dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7f5768` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7f5768` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7f5768` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7f5768` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7f5768` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 205 | `0x7f5768` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000304, 8)` | Load value from memory address |
| 206 | `0x7f5768` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000314, 8)` | Load value from memory address |
| 207 | `0x7f5768` | **CAST** | `(unique, 0x10000370, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 208 | `0x7f5770` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 209 | `0x7f5770` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7f5770` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7f5770` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7f5770` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7f5770` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7f5770` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7f5770` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 216 | `0x7f5770` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000324, 8)` | Load value from memory address |
| 217 | `0x7f5770` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000334, 8)` | Load value from memory address |
| 218 | `0x7f5770` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 219 | `0x7f5778` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 220 | `0x7f5778` | **INDIRECT** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7f5778` | **INDIRECT** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7f5778` | **INDIRECT** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7f5778` | **INDIRECT** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7f5778` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7f5778` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5000, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7f5778` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5008, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7f5778` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7f5778` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7f5778` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7f5778` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x5008, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7f5778` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5000, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7f5778` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5008, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7f577c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000388, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 234 | `0x7f577c` | **INDIRECT** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7f577c` | **INDIRECT** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7f577c` | **INDIRECT** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7f577c` | **INDIRECT** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7f577c` | **PTRADD** | `(unique, 0x10000204, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x7f577c` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000380, 8), (const, 0x8, 8)` | Integer addition |
| 240 | `0x7f577c` | **CAST** | `(unique, 0x10000380, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 241 | `0x7f577c` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 242 | `0x7f5780` | **INT_ADD** | `(unique, 0x10000390, 8)` | `(unique, 0x1000033c, 8), (const, 0x18, 8)` | Integer addition |
| 243 | `0x7f5780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x7f5780` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 245 | `0x7f5784` | **INT_ADD** | `(unique, 0x10000398, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer addition |
| 246 | `0x7f5784` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 247 | `0x7f5784` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000398, 8)` | Type cast without changing bit representation |
| 248 | `0x7f5788` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x7f5788` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 250 | `0x7f5788` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 251 | `0x7f5788` | **CBRANCH** | `` | `(ram, 0x7f5798, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x7f578c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 253 | `0x7f5794` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x7f5794` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 255 | `0x7f5794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 256 | `0x7f5794` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7f5794` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7f5794` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7f5794` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7f5794` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7f5794` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7f5794` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7f5794` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7f5794` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7f5794` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7f5794` | **INT_ADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (unique, 0xd800, 8)` | Integer addition |
| 267 | `0x7f5794` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 268 | `0x7f5794` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 269 | `0x7f5798` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Bitwise AND |
| 270 | `0x7f5798` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 271 | `0x7f5798` | **CBRANCH** | `` | `(ram, 0x7f57a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 272 | `0x7f5798` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7f5798` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7f5798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7f5798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7f5798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7f5798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7f5798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7f5798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7f5798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7f5798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7f579c` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x7f57a0` | **BRANCH** | `` | `(ram, 0x7f57b0, 1)` | Unconditional jump to target address |
| 284 | `0x7f57a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 285 | `0x7f57a8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 286 | `0x7f57a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 287 | `0x7f57a8` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7f57a8` | **INT_ADD** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (unique, 0xd800, 8)` | Integer addition |
| 289 | `0x7f57a8` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 290 | `0x7f57a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 291 | `0x7f57ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 292 | `0x7f57b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 293 | `0x7f57b0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7f57b0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40d0, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7f57b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x40, 8)` | Integer addition |
| 296 | `0x7f57b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Integer addition |
| 297 | `0x7f57bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 298 | `0x7f57c0` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x7f57c0` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x100003c0, 8)` | Type cast without changing bit representation |
| 300 | `0x7f57c4` | **CBRANCH** | `` | `(ram, 0x7f5700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x7f57c8` | **MULTIEQUAL** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1), (ram, 0xe27ea4, 1), (ram, 0xe27ea4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7f57c8` | **MULTIEQUAL** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4), (ram, 0xe27ea8, 4), (ram, 0xe27ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7f57c8` | **MULTIEQUAL** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4), (ram, 0xe27eac, 4), (ram, 0xe27eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7f57c8` | **MULTIEQUAL** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8), (ram, 0xe27eb0, 8), (ram, 0xe27eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7f57e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 306 | `0x7f57e4` | **COPY** | `(ram, 0xe27ea4, 1)` | `(ram, 0xe27ea4, 1)` | Direct copy/assignment of a value |
| 307 | `0x7f57e4` | **COPY** | `(ram, 0xe27ea8, 4)` | `(ram, 0xe27ea8, 4)` | Direct copy/assignment of a value |
| 308 | `0x7f57e4` | **COPY** | `(ram, 0xe27eac, 4)` | `(ram, 0xe27eac, 4)` | Direct copy/assignment of a value |
| 309 | `0x7f57e4` | **COPY** | `(ram, 0xe27eb0, 8)` | `(ram, 0xe27eb0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar5 | (register, 0x4000, 4) | ? | — | 125 | 1223 | 1098 |
| skin | (register, 0x4000, 8) | ? | — | 79 | 213 | 134 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 1153 | 1216 | 63 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 213 | 1153 | 940 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 169 | 1142 | 973 |
| pointsOut | (register, 0x40a0, 8) | ? | — | 252 | 1188 | 936 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 422 | 1225 | 803 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 262 | 290 | 28 |
| p_Var3 | (unique, 0x10000124, 8) | ? | — | 1139 | 1179 | 40 |
| p_Var3 | (unique, 0x10000254, 8) | ? | — | 1179 | 1238 | 59 |
| p_Var3 | (unique, 0x10000264, 8) | ? | — | 1179 | 1188 | 9 |
| lVar4 | (unique, 0x1000033c, 8) | ? | — | 256 | 1221 | 965 |
| local_a0 | (register, 0x5000, 8) | ? | — | 956 | 1197 | 241 |
| local_a0 | (register, 0x5000, 8) | ? | — | 413 | 954 | 541 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 949 | 949 | 0 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 949 | 950 | 1 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 950 | 951 | 1 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 951 | 952 | 1 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 952 | 961 | 9 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 953 | 961 | 8 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 953 | 953 | 0 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 954 | 955 | 1 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 955 | 955 | 0 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 956 | 959 | 3 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 957 | 959 | 2 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 959 | 961 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 60 | 858 | 798 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 76 | 859 | 783 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 859 | 859 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 99 | 860 | 761 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 860 | 1221 | 361 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 861 | 870 | 9 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 862 | 870 | 8 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 862 | 863 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 863 | 864 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 864 | 865 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 865 | 868 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 866 | 868 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 868 | 870 | 2 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 306 | 728 | 422 |
| lVar11 | (register, 0x40d8, 8) | ? | — | 306 | 1183 | 877 |
| lVar11 | (register, 0x40d8, 8) | ? | — | 158 | 728 | 570 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 313 | 711 | 398 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 261 | 711 | 450 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 166 | 711 | 545 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 272 | 787 | 515 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 393 | 789 | 396 |
| uVar8 | (register, 0x40c0, 4) | ? | — | 387 | 789 | 402 |
| uVar8 | (register, 0x40c0, 4) | ? | — | 272 | 787 | 515 |
| uVar8 | (register, 0x40c0, 4) | ? | — | 785 | 786 | 1 |
| uVar8 | (register, 0x40c0, 4) | ? | — | 786 | 789 | 3 |
| iVar9 | (unique, 0x49a00, 4) | ? | — | 391 | 793 | 402 |
| iVar9 | (register, 0x40d0, 4) | ? | — | 724 | 793 | 69 |
| iVar9 | (register, 0x40e0, 4) | ? | — | 214 | 792 | 578 |
| iVar9 | (register, 0x40e0, 4) | ? | — | 791 | 792 | 1 |
| iVar9 | (register, 0x40e0, 4) | ? | — | 792 | 793 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 73 | 101 | 28 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 299 | 726 | 427 |
| uVar10 | (register, 0x40d0, 8) | ? | — | 299 | 726 | 427 |
| uVar10 | (register, 0x40d0, 8) | ? | — | 157 | 726 | 569 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var3 | (unique, 0x10000264, 8) | 0x7f5700 | PTRSUB@0x7f56e8 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | 0x7f5700 | INDIRECT@0x7f5704 |
| local_a0 | (stack, 0xffffffffffffff90, 8) | 0x7f5798 | MULTIEQUAL@0x7f5700 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x7f5700 | INDIRECT@0x7f5704 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x7f5798 | MULTIEQUAL@0x7f5700 |
| lVar11 | (register, 0x40d8, 8) | 0x7f5700 | INT_ADD@0x7f5708, INT_ADD@0x7f57b4 |
| lVar7 | (register, 0x40b0, 8) | 0x7f5700 | INT_ADD@0x7f5784, INT_ADD@0x7f57b8 |
| uVar8 | (register, 0x40c0, 4) | 0x7f5798 | INT_ZEXT@0x7f57a8, INT_SUB@0x7f57ac, MULTIEQUAL@0x7f57b0 |
| uVar8 | (register, 0x40c0, 4) | 0x7f5700 | INT_ADD@0x7f578c, MULTIEQUAL@0x7f5798 |
| uVar8 | (register, 0x40c0, 4) | 0x7f57b0 | MULTIEQUAL@0x7f5700 |
| iVar9 | (register, 0x40e0, 4) | 0x7f5700 | INT_SEXT@0x7f5740, STORE@0x7f577c, STORE@0x7f5794 |
| iVar9 | (register, 0x40e0, 4) | 0x7f57b0 | MULTIEQUAL@0x7f5700 |
| uVar10 | (register, 0x40d0, 8) | 0x7f5700 | SUBPIECE@0x7f579c, INT_ADD@0x7f57b0 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 154

## Decompiler AST

Nodes: 631 | Edges: 630

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f563c | — |
| block_1 | BlockNode | B1 | 0x7f566c | — |
| block_2 | BlockNode | B2 | 0x7f56dc | — |
| block_3 | BlockNode | B3 | 0x7f5700 | — |
| block_4 | BlockNode | B4 | 0x7f578c | — |
| block_5 | BlockNode | B5 | 0x7f5798 | — |
| block_6 | BlockNode | B6 | 0x7f57a4 | — |
| block_7 | BlockNode | B7 | 0x7f579c | — |
| block_8 | BlockNode | B8 | 0x7f57b0 | — |
| block_9 | BlockNode | B9 | 0x7f57c8 | — |
| stmt_0 | StmtNode | assignment | 0x7f5668 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f8, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7f5668 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f57c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f5668 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f8, 1) (ram, 0xe27ea4, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5670 | 3 |
| expr_7 | ExprNode | (ram, 0xe27ea4, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f5674 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffee0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5680 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7f5688 | 6 |
| expr_13 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8), (uni... | — | — |
| stmt_14 | StmtNode | assignment | 0x7f5688 | 7 |
| expr_15 | ExprNode | (ram, 0xe27ea4, 1) (ram, 0xe27ea4, 1), (const, 0x49, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5688 | 8 |
| expr_17 | ExprNode | (ram, 0xe27ea8, 4) (ram, 0xe27ea8, 4), (const, 0x49, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f5688 | 9 |
| expr_19 | ExprNode | (ram, 0xe27eac, 4) (ram, 0xe27eac, 4), (const, 0x49, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f5688 | 10 |
| expr_21 | ExprNode | (ram, 0xe27eb0, 8) (ram, 0xe27eb0, 8), (const, 0x49, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f5688 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f5688 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x49, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f5688 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x49, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f5688 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x49, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f5688 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f5688 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f5688 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x49, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f5688 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f5688 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f5688 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0x7f5064, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f5690 | 21 |
| expr_43 | ExprNode | (unique, 0x10000344, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7f5690 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f5690 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000344, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7f5694 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f5694 | 25 |
| expr_51 | ExprNode | (ram, 0xe27ea4, 1) (ram, 0xe27ea4, 1), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f5694 | 26 |
| expr_53 | ExprNode | (ram, 0xe27ea8, 4) (ram, 0xe27ea8, 4), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f5694 | 27 |
| expr_55 | ExprNode | (ram, 0xe27eac, 4) (ram, 0xe27eac, 4), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f5694 | 28 |
| expr_57 | ExprNode | (ram, 0xe27eb0, 8) (ram, 0xe27eb0, 8), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f5694 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f5694 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f5694 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f5694 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f5694 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f5694 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f5694 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f5694 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f5694 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f56a4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f56ac | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffee0, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x7f56b0 | 40 |
| expr_81 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000104, 8), (uni... | — | — |
| stmt_82 | StmtNode | assignment | 0x7f56b0 | 41 |
| expr_83 | ExprNode | (ram, 0xe27ea4, 1) (ram, 0xe27ea4, 1), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f56b0 | 42 |
| expr_85 | ExprNode | (ram, 0xe27ea8, 4) (ram, 0xe27ea8, 4), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f56b0 | 43 |
| expr_87 | ExprNode | (ram, 0xe27eac, 4) (ram, 0xe27eac, 4), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f56b0 | 44 |
| expr_89 | ExprNode | (ram, 0xe27eb0, 8) (ram, 0xe27eb0, 8), (const, 0x65, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f56b0 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f56b0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x65, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f56b0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x65, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f56b0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x65, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f56b0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x65, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f56b0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x65, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f56b0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f56b0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x65, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f56b0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f56b0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0x7f54fc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f56b0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000033c, 8) (stack, 0xfffffffffffffee0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f56c8 | 56 |
| expr_113 | ExprNode | (ram, 0xe27ea8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f56c8 | 57 |
| expr_115 | ExprNode | (ram, 0xe27eac, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f56cc | 58 |
| expr_117 | ExprNode | (ram, 0xe27eb0, 8) (ram, 0xe27eb4, 4), (ram, 0xe27eb0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f56cc | 59 |
| expr_119 | ExprNode | (ram, 0xe27eb0, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f56cc | 60 |
| expr_121 | ExprNode | (ram, 0xe27eb4, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | call | 0x7f56d0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x3236f0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f56d0 | 62 |
| expr_125 | ExprNode | (ram, 0xe27ea4, 1) (ram, 0xe27ea4, 1), (const, 0x7d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f56d0 | 63 |
| expr_127 | ExprNode | (ram, 0xe27ea8, 4) (ram, 0xe27ea8, 4), (const, 0x7d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f56d0 | 64 |
| expr_129 | ExprNode | (ram, 0xe27eac, 4) (ram, 0xe27eac, 4), (const, 0x7d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f56d0 | 65 |
| expr_131 | ExprNode | (ram, 0xe27eb0, 8) (ram, 0xe27eb0, 8), (const, 0x7d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f56d0 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x7d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f56d0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f56d0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x7d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f56d0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f56d0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f56d0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f56d0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f56d0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f56d0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f56d8 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x1000034c, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7f56d8 | 76 |
| expr_153 | ExprNode | None (ram, 0x7f57c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f56d8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000034c, 4) (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f56e0 | 78 |
| expr_157 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f56e4 | 79 |
| expr_159 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f56e8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xe27ea8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f56e8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | assignment | 0x7f56e8 | 82 |
| expr_165 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000264, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f56ec | 83 |
| expr_167 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f56f0 | 84 |
| expr_169 | ExprNode | (register, 0x40d0, 8) (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f56f4 | 85 |
| expr_171 | ExprNode | (register, 0x40d8, 8) (const, 0x40, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f56f8 | 86 |
| expr_173 | ExprNode | (unique, 0x1000026c, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f56f8 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026c, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f56fc | 88 |
| expr_177 | ExprNode | (register, 0x40b0, 8) (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f5700 | 89 |
| expr_179 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f5700 | 90 |
| expr_181 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f5700 | 91 |
| expr_183 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f5700 | 92 |
| expr_185 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f5700 | 93 |
| expr_187 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f5700 | 94 |
| expr_189 | ExprNode | (ram, 0xe27ea4, 1) (ram, 0xe27ea4, 1), (ram, 0xe27ea4, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f5700 | 95 |
| expr_191 | ExprNode | (ram, 0xe27ea8, 4) (ram, 0xe27ea8, 4), (ram, 0xe27ea8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f5700 | 96 |
| expr_193 | ExprNode | (ram, 0xe27eac, 4) (ram, 0xe27eac, 4), (ram, 0xe27eac, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f5700 | 97 |
| expr_195 | ExprNode | (ram, 0xe27eb0, 8) (ram, 0xe27eb0, 8), (ram, 0xe27eb0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f5700 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x7f5700 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x7f5700 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x7f5700 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x7f5700 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x7f5700 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x7f5700 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x7f5700 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x7f5700 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x7f5700 | 107 |
| expr_215 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000124, 8), (unique, 0x10000254, 8) | — | — |
| stmt_216 | StmtNode | call | 0x7f5704 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x330e50, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f5704 | 109 |
| expr_219 | ExprNode | (ram, 0xe27ea4, 1) (ram, 0xe27ea4, 1), (const, 0xa9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f5704 | 110 |
| expr_221 | ExprNode | (ram, 0xe27ea8, 4) (ram, 0xe27ea8, 4), (const, 0xa9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f5704 | 111 |
| expr_223 | ExprNode | (ram, 0xe27eac, 4) (ram, 0xe27eac, 4), (const, 0xa9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f5704 | 112 |
| expr_225 | ExprNode | (ram, 0xe27eb0, 8) (ram, 0xe27eb0, 8), (const, 0xa9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f5704 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xa9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f5704 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xa9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f5704 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xa9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f5704 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f5704 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f5704 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f5704 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f5704 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f5704 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f5708 | 122 |
| expr_245 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f5708 | 123 |
| expr_247 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f5708 | 124 |
| expr_249 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000350, 8), (register, 0x40d8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f5708 | 125 |
| expr_251 | ExprNode | (unique, 0x10000350, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f5708 | 126 |
| expr_253 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000358, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7f570c | 127 |
| expr_255 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7f570c | 128 |
| expr_257 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f570c | 129 |
| expr_259 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f570c | 130 |
| expr_261 | ExprNode | (unique, 0x10000048, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f5710 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f5714 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7f571c | 133 |
| expr_267 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_268 | StmtNode | load | 0x7f571c | 134 |
| expr_269 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f571c | 135 |
| expr_271 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f571c | 136 |
| expr_273 | ExprNode | (unique, 0x10000050, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7f5724 | 137 |
| expr_275 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_276 | StmtNode | load | 0x7f5724 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f5724 | 139 |
| expr_279 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f5724 | 140 |
| expr_281 | ExprNode | (unique, 0x10000058, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7f572c | 141 |
| expr_283 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_284 | StmtNode | load | 0x7f572c | 142 |
| expr_285 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f572c | 143 |
| expr_287 | ExprNode | (unique, 0x10000060, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x7f5734 | 144 |
| expr_289 | ExprNode | None (ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f5734 | 145 |
| expr_291 | ExprNode | (ram, 0xe27ea4, 1) (ram, 0xe27ea4, 1), (const, 0xd2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f5734 | 146 |
| expr_293 | ExprNode | (ram, 0xe27ea8, 4) (ram, 0xe27ea8, 4), (const, 0xd2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f5734 | 147 |
| expr_295 | ExprNode | (ram, 0xe27eac, 4) (ram, 0xe27eac, 4), (const, 0xd2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f5734 | 148 |
| expr_297 | ExprNode | (ram, 0xe27eb0, 8) (ram, 0xe27eb0, 8), (const, 0xd2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f5734 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xd2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f5734 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x5000, 8), (const, 0xd2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f5734 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x5008, 8), (const, 0xd2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f5734 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5000, 8), (const, 0xd2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f5734 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5008, 8), (const, 0xd2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f5734 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (const, 0xd2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f5734 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x5008, 8), (const, 0xd2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f5734 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x5000, 8), (const, 0xd2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f5734 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x5008, 8), (const, 0xd2, 4) | — | — |
| stmt_316 | StmtNode | call | 0x7f573c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x330e50, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f573c | 159 |
| expr_319 | ExprNode | (ram, 0xe27ea4, 1) (ram, 0xe27ea4, 1), (const, 0xd5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f573c | 160 |
| expr_321 | ExprNode | (ram, 0xe27ea8, 4) (ram, 0xe27ea8, 4), (const, 0xd5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f573c | 161 |
| expr_323 | ExprNode | (ram, 0xe27eac, 4) (ram, 0xe27eac, 4), (const, 0xd5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f573c | 162 |
| expr_325 | ExprNode | (ram, 0xe27eb0, 8) (ram, 0xe27eb0, 8), (const, 0xd5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f573c | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xd5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f573c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f573c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xd5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f573c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xd5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f573c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xd5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f573c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f573c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xd5, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f573c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f573c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f5740 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (register, 0x40e0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7f5744 | 173 |
| expr_347 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_348 | StmtNode | load | 0x7f5748 | 174 |
| expr_349 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000360, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f5748 | 175 |
| expr_351 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f5748 | 176 |
| expr_353 | ExprNode | (unique, 0x10000068, 8) (unique, 0x100001a4, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f5748 | 177 |
| expr_355 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f5748 | 178 |
| expr_357 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f5748 | 179 |
| expr_359 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f5748 | 180 |
| expr_361 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002cc, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f5748 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | load | 0x7f5748 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_366 | StmtNode | load | 0x7f5748 | 183 |
| expr_367 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002d4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f5748 | 184 |
| expr_369 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000068, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f5750 | 185 |
| expr_371 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7f575c | 186 |
| expr_373 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000368, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f575c | 187 |
| expr_375 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7f575c | 188 |
| expr_377 | ExprNode | (unique, 0x10000070, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f575c | 189 |
| expr_379 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f575c | 190 |
| expr_381 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f575c | 191 |
| expr_383 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f575c | 192 |
| expr_385 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002ec, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f575c | 193 |
| expr_387 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | load | 0x7f575c | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002e4, 8) | — | — |
| stmt_390 | StmtNode | load | 0x7f575c | 195 |
| expr_391 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002f4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f575c | 196 |
| expr_393 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000070, 8) | — | — |
| stmt_394 | StmtNode | load | 0x7f5768 | 197 |
| expr_395 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000370, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f5768 | 198 |
| expr_397 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7f5768 | 199 |
| expr_399 | ExprNode | (unique, 0x10000078, 8) (unique, 0x100001dc, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f5768 | 200 |
| expr_401 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f5768 | 201 |
| expr_403 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f5768 | 202 |
| expr_405 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7f5768 | 203 |
| expr_407 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7f5768 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | load | 0x7f5768 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000304, 8) | — | — |
| stmt_412 | StmtNode | load | 0x7f5768 | 206 |
| expr_413 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000314, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f5768 | 207 |
| expr_415 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000078, 8) | — | — |
| stmt_416 | StmtNode | load | 0x7f5770 | 208 |
| expr_417 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f5770 | 209 |
| expr_419 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f5770 | 210 |
| expr_421 | ExprNode | (unique, 0x10000080, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f5770 | 211 |
| expr_423 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f5770 | 212 |
| expr_425 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7f5770 | 213 |
| expr_427 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f5770 | 214 |
| expr_429 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f5770 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | load | 0x7f5770 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000324, 8) | — | — |
| stmt_434 | StmtNode | load | 0x7f5770 | 217 |
| expr_435 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000334, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f5770 | 218 |
| expr_437 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000080, 8) | — | — |
| stmt_438 | StmtNode | call | 0x7f5778 | 219 |
| expr_439 | ExprNode | None (ram, 0x331990, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_440 | StmtNode | assignment | 0x7f5778 | 220 |
| expr_441 | ExprNode | (ram, 0xe27ea4, 1) (ram, 0xe27ea4, 1), (const, 0xfc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7f5778 | 221 |
| expr_443 | ExprNode | (ram, 0xe27ea8, 4) (ram, 0xe27ea8, 4), (const, 0xfc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7f5778 | 222 |
| expr_445 | ExprNode | (ram, 0xe27eac, 4) (ram, 0xe27eac, 4), (const, 0xfc, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7f5778 | 223 |
| expr_447 | ExprNode | (ram, 0xe27eb0, 8) (ram, 0xe27eb0, 8), (const, 0xfc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7f5778 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xfc, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7f5778 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x5000, 8), (const, 0xfc, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7f5778 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x5008, 8), (const, 0xfc, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7f5778 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5000, 8), (const, 0xfc, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7f5778 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5008, 8), (const, 0xfc, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7f5778 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (const, 0xfc, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7f5778 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x5008, 8), (const, 0xfc, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7f5778 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x5000, 8), (const, 0xfc, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7f5778 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x5008, 8), (const, 0xfc, 4) | — | — |
| stmt_466 | StmtNode | store | 0x7f577c | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000388, 8), (register, 0x40e0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7f577c | 234 |
| expr_469 | ExprNode | (ram, 0xe27ea4, 1) (ram, 0xe27ea4, 1), (const, 0xff, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7f577c | 235 |
| expr_471 | ExprNode | (ram, 0xe27ea8, 4) (ram, 0xe27ea8, 4), (const, 0xff, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7f577c | 236 |
| expr_473 | ExprNode | (ram, 0xe27eac, 4) (ram, 0xe27eac, 4), (const, 0xff, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7f577c | 237 |
| expr_475 | ExprNode | (ram, 0xe27eb0, 8) (ram, 0xe27eb0, 8), (const, 0xff, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7f577c | 238 |
| expr_477 | ExprNode | (unique, 0x10000204, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_478 | StmtNode | assignment | 0x7f577c | 239 |
| expr_479 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000380, 8), (const, 0x8, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7f577c | 240 |
| expr_481 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000204, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7f577c | 241 |
| expr_483 | ExprNode | (unique, 0x10000388, 8) (unique, 0xcb00, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x7f5780 | 242 |
| expr_485 | ExprNode | (unique, 0x10000390, 8) (unique, 0x1000033c, 8), (const, 0x18, 8) | — | — |
| stmt_486 | StmtNode | load | 0x7f5780 | 243 |
| expr_487 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x7f5780 | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5668 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f8, 1), (const, 0x0, 1) | inferred |
| 1 | 0x7f5668 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f57c8, 1) |  | (ram, 0x7f57c8, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x7f5668 | (unique, 0x100000f8, 1) = int_and((ram, 0xe27ea4, 1), (const, 0x1, 1)) | (unique, 0x100000f8, 1) | (ram, 0xe27ea4, 1), (const, 0x1, 1) | inferred |
| 3 | 0x7f5670 | (ram, 0xe27ea4, 1) = copy((const, 0x1, 1)) | (ram, 0xe27ea4, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x7f5674 | (stack, 0xfffffffffffffee0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffee0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x7f5680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 6 | 0x7f5688 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000fc, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8),... | inferred |
| 7 | 0x7f5688 | (ram, 0xe27ea4, 1) = indirect((ram, 0xe27ea4, 1), (const, 0x49, 4)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1), (const, 0x49, 4) | inferred |
| 8 | 0x7f5688 | (ram, 0xe27ea8, 4) = indirect((ram, 0xe27ea8, 4), (const, 0x49, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4), (const, 0x49, 4) | inferred |
| 9 | 0x7f5688 | (ram, 0xe27eac, 4) = indirect((ram, 0xe27eac, 4), (const, 0x49, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4), (const, 0x49, 4) | inferred |
| 10 | 0x7f5688 | (ram, 0xe27eb0, 8) = indirect((ram, 0xe27eb0, 8), (const, 0x49, 4)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8), (const, 0x49, 4) | inferred |
| 11 | 0x7f5688 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x49, 4) | inferred |
| 12 | 0x7f5688 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x49, 4) | inferred |
| 13 | 0x7f5688 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x49, 4) | inferred |
| 14 | 0x7f5688 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x49, 4) | inferred |
| 15 | 0x7f5688 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x49, 4) | inferred |
| 16 | 0x7f5688 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x49, 4) | inferred |
| 17 | 0x7f5688 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x49, 4) | inferred |
| 18 | 0x7f5688 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x49, 4) | inferred |
| 19 | 0x7f5688 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x49, 4) | inferred |
| 20 | 0x7f5688 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5064, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0x7f5064, 8) | inferred |
| 21 | 0x7f5690 | (unique, 0x10000344, 8) = (stack, 0xfffffffffffffee0, 8) + (const, 0x30, 8) | (unique, 0x10000344, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x30, 8) | exact |
| 22 | 0x7f5690 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7f5690 | (unique, 0xc200, 8) = cast((unique, 0x10000344, 8)) | (unique, 0xc200, 8) | (unique, 0x10000344, 8) | inferred |
| 24 | 0x7f5694 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x7f5694 | (ram, 0xe27ea4, 1) = indirect((ram, 0xe27ea4, 1), (const, 0x4f, 4)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1), (const, 0x4f, 4) | inferred |
| 26 | 0x7f5694 | (ram, 0xe27ea8, 4) = indirect((ram, 0xe27ea8, 4), (const, 0x4f, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4), (const, 0x4f, 4) | inferred |
| 27 | 0x7f5694 | (ram, 0xe27eac, 4) = indirect((ram, 0xe27eac, 4), (const, 0x4f, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4), (const, 0x4f, 4) | inferred |
| 28 | 0x7f5694 | (ram, 0xe27eb0, 8) = indirect((ram, 0xe27eb0, 8), (const, 0x4f, 4)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8), (const, 0x4f, 4) | inferred |
| 29 | 0x7f5694 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x4f, 4) | inferred |
| 30 | 0x7f5694 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x4f, 4) | inferred |
| 31 | 0x7f5694 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x4f, 4) | inferred |
| 32 | 0x7f5694 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4f, 4) | inferred |
| 33 | 0x7f5694 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4f, 4) | inferred |
| 34 | 0x7f5694 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4f, 4) | inferred |
| 35 | 0x7f5694 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x4f, 4) | inferred |
| 36 | 0x7f5694 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4f, 4) | inferred |
| 37 | 0x7f5694 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4f, 4) | inferred |
| 38 | 0x7f56a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 39 | 0x7f56ac | (stack, 0xfffffffffffffee0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffee0, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x7f56b0 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000104, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000104, 8),... | inferred |
| 41 | 0x7f56b0 | (ram, 0xe27ea4, 1) = indirect((ram, 0xe27ea4, 1), (const, 0x65, 4)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1), (const, 0x65, 4) | inferred |
| 42 | 0x7f56b0 | (ram, 0xe27ea8, 4) = indirect((ram, 0xe27ea8, 4), (const, 0x65, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4), (const, 0x65, 4) | inferred |
| 43 | 0x7f56b0 | (ram, 0xe27eac, 4) = indirect((ram, 0xe27eac, 4), (const, 0x65, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4), (const, 0x65, 4) | inferred |
| 44 | 0x7f56b0 | (ram, 0xe27eb0, 8) = indirect((ram, 0xe27eb0, 8), (const, 0x65, 4)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8), (const, 0x65, 4) | inferred |
| 45 | 0x7f56b0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x65, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x65, 4) | inferred |
| 46 | 0x7f56b0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x65, 4) | inferred |
| 47 | 0x7f56b0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x65, 4) | inferred |
| 48 | 0x7f56b0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x65, 4) | inferred |
| 49 | 0x7f56b0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x65, 4) | inferred |
| 50 | 0x7f56b0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x65, 4) | inferred |
| 51 | 0x7f56b0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x65, 4) | inferred |
| 52 | 0x7f56b0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x65, 4) | inferred |
| 53 | 0x7f56b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | inferred |
| 54 | 0x7f56b0 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x7f54fc, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x7f54fc, 8) | inferred |
| 55 | 0x7f56b0 | (unique, 0x1000033c, 8) = copy((stack, 0xfffffffffffffee0, 8)) | (unique, 0x1000033c, 8) | (stack, 0xfffffffffffffee0, 8) | inferred |
| 56 | 0x7f56c8 | (ram, 0xe27ea8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xe27ea8, 4) | (const, 0xffffffff, 4) | inferred |
| 57 | 0x7f56c8 | (ram, 0xe27eac, 4) = copy((const, 0x0, 4)) | (ram, 0xe27eac, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x7f56cc | (ram, 0xe27eb0, 8) = piece((ram, 0xe27eb4, 4), (ram, 0xe27eb0, 4)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb4, 4), (ram, 0xe27eb0, 4) | inferred |
| 59 | 0x7f56cc | (ram, 0xe27eb0, 4) = copy((const, 0x0, 4)) | (ram, 0xe27eb0, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x7f56cc | (ram, 0xe27eb4, 4) = copy((const, 0x0, 4)) | (ram, 0xe27eb4, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x7f56d0 | (register, 0x4000, 4) = (ram, 0x3236f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3236f0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x7f56d0 | (ram, 0xe27ea4, 1) = indirect((ram, 0xe27ea4, 1), (const, 0x7d, 4)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1), (const, 0x7d, 4) | inferred |
| 63 | 0x7f56d0 | (ram, 0xe27ea8, 4) = indirect((ram, 0xe27ea8, 4), (const, 0x7d, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4), (const, 0x7d, 4) | inferred |
| 64 | 0x7f56d0 | (ram, 0xe27eac, 4) = indirect((ram, 0xe27eac, 4), (const, 0x7d, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4), (const, 0x7d, 4) | inferred |
| 65 | 0x7f56d0 | (ram, 0xe27eb0, 8) = indirect((ram, 0xe27eb0, 8), (const, 0x7d, 4)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8), (const, 0x7d, 4) | inferred |
| 66 | 0x7f56d0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x7d, 4) | inferred |
| 67 | 0x7f56d0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7d, 4) | inferred |
| 68 | 0x7f56d0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x7d, 4) | inferred |
| 69 | 0x7f56d0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7d, 4) | inferred |
| 70 | 0x7f56d0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7d, 4) | inferred |
| 71 | 0x7f56d0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7d, 4) | inferred |
| 72 | 0x7f56d0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | inferred |
| 73 | 0x7f56d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7d, 4) | inferred |
| 74 | 0x7f56d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7d, 4) | inferred |
| 75 | 0x7f56d8 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x1000034c, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x1000034c, 4) | inferred |
| 76 | 0x7f56d8 | if ((unique, 0x2400, 1)) goto (ram, 0x7f57c8, 1) |  | (ram, 0x7f57c8, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x7f56d8 | (unique, 0x1000034c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000034c, 4) | (register, 0x4000, 4) | inferred |
| 78 | 0x7f56e0 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x7f56e4 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x7f56e8 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xe27ea8, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xe27ea8, 8) | inferred |
| 81 | 0x7f56e8 | (unique, 0x10000124, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x7f56e8 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (unique, 0x10000264, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7f56ec | (register, 0x40c8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 84 | 0x7f56f0 | (register, 0x40d0, 8) = copy((const, 0x1, 8)) | (register, 0x40d0, 8) | (const, 0x1, 8) | inferred |
| 85 | 0x7f56f4 | (register, 0x40d8, 8) = copy((const, 0x40, 8)) | (register, 0x40d8, 8) | (const, 0x40, 8) | inferred |
| 86 | 0x7f56f8 | (unique, 0x1000026c, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x1000026c, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 87 | 0x7f56f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026c, 8), (const, 0x30, 8) | inferred |
| 88 | 0x7f56fc | (register, 0x40b0, 8) = copy((const, 0x20, 8)) | (register, 0x40b0, 8) | (const, 0x20, 8) | inferred |
| 89 | 0x7f5700 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x7f5700 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x7f5700 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x7f5700 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 93 | 0x7f5700 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 94 | 0x7f5700 | (ram, 0xe27ea4, 1) = phi((ram, 0xe27ea4, 1), (ram, 0xe27ea4, 1)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1), (ram, 0xe27ea4, 1) | inferred |
| 95 | 0x7f5700 | (ram, 0xe27ea8, 4) = phi((ram, 0xe27ea8, 4), (ram, 0xe27ea8, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4), (ram, 0xe27ea8, 4) | inferred |
| 96 | 0x7f5700 | (ram, 0xe27eac, 4) = phi((ram, 0xe27eac, 4), (ram, 0xe27eac, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4), (ram, 0xe27eac, 4) | inferred |
| 97 | 0x7f5700 | (ram, 0xe27eb0, 8) = phi((ram, 0xe27eb0, 8), (ram, 0xe27eb0, 8)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8), (ram, 0xe27eb0, 8) | inferred |
| 98 | 0x7f5700 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 99 | 0x7f5700 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 100 | 0x7f5700 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 101 | 0x7f5700 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 102 | 0x7f5700 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 103 | 0x7f5700 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 104 | 0x7f5700 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 105 | 0x7f5700 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 106 | 0x7f5700 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 107 | 0x7f5700 | (unique, 0x10000264, 8) = phi((unique, 0x10000124, 8), (unique, 0x10000254, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000124, 8), (unique, 0x10000254, 8) | inferred |
| 108 | 0x7f5704 | (register, 0x4000, 8) = (ram, 0x330e50, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330e50, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x7f5704 | (ram, 0xe27ea4, 1) = indirect((ram, 0xe27ea4, 1), (const, 0xa9, 4)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1), (const, 0xa9, 4) | inferred |
| 110 | 0x7f5704 | (ram, 0xe27ea8, 4) = indirect((ram, 0xe27ea8, 4), (const, 0xa9, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4), (const, 0xa9, 4) | inferred |
| 111 | 0x7f5704 | (ram, 0xe27eac, 4) = indirect((ram, 0xe27eac, 4), (const, 0xa9, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4), (const, 0xa9, 4) | inferred |
| 112 | 0x7f5704 | (ram, 0xe27eb0, 8) = indirect((ram, 0xe27eb0, 8), (const, 0xa9, 4)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8), (const, 0xa9, 4) | inferred |
| 113 | 0x7f5704 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xa9, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xa9, 4) | inferred |
| 114 | 0x7f5704 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa9, 4) | inferred |
| 115 | 0x7f5704 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa9, 4) | inferred |
| 116 | 0x7f5704 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa9, 4) | inferred |
| 117 | 0x7f5704 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa9, 4) | inferred |
| 118 | 0x7f5704 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa9, 4) | inferred |
| 119 | 0x7f5704 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa9, 4) | inferred |
| 120 | 0x7f5704 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa9, 4) | inferred |
| 121 | 0x7f5704 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa9, 4) | inferred |
| 122 | 0x7f5708 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7f5708 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7f5708 | (unique, 0x10000358, 8) = (unique, 0x10000350, 8) + (register, 0x40d8, 8) | (unique, 0x10000358, 8) | (unique, 0x10000350, 8), (register, 0x40d8, 8) | exact |
| 125 | 0x7f5708 | (unique, 0x10000350, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0x10000350, 8) | (unique, 0x1000027c, 8) | inferred |
| 126 | 0x7f5708 | (unique, 0x24100, 8) = cast((unique, 0x10000358, 8)) | (unique, 0x24100, 8) | (unique, 0x10000358, 8) | inferred |
| 127 | 0x7f570c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 128 | 0x7f570c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 129 | 0x7f570c | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 130 | 0x7f570c | (unique, 0x10000048, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 131 | 0x7f5710 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 132 | 0x7f5714 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 133 | 0x7f571c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 134 | 0x7f571c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 135 | 0x7f571c | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 136 | 0x7f571c | (unique, 0x10000050, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 137 | 0x7f5724 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 138 | 0x7f5724 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 139 | 0x7f5724 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 140 | 0x7f5724 | (unique, 0x10000058, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 141 | 0x7f572c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 142 | 0x7f572c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 143 | 0x7f572c | (unique, 0x10000060, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 144 | 0x7f5734 | (ram, 0x325b40, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 145 | 0x7f5734 | (ram, 0xe27ea4, 1) = indirect((ram, 0xe27ea4, 1), (const, 0xd2, 4)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1), (const, 0xd2, 4) | inferred |
| 146 | 0x7f5734 | (ram, 0xe27ea8, 4) = indirect((ram, 0xe27ea8, 4), (const, 0xd2, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4), (const, 0xd2, 4) | inferred |
| 147 | 0x7f5734 | (ram, 0xe27eac, 4) = indirect((ram, 0xe27eac, 4), (const, 0xd2, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4), (const, 0xd2, 4) | inferred |
| 148 | 0x7f5734 | (ram, 0xe27eb0, 8) = indirect((ram, 0xe27eb0, 8), (const, 0xd2, 4)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8), (const, 0xd2, 4) | inferred |
| 149 | 0x7f5734 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xd2, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xd2, 4) | inferred |
| 150 | 0x7f5734 | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x5000, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x5000, 8), (const, 0xd2, 4) | inferred |
| 151 | 0x7f5734 | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x5008, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x5008, 8), (const, 0xd2, 4) | inferred |
| 152 | 0x7f5734 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x5000, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (const, 0xd2, 4) | inferred |
| 153 | 0x7f5734 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x5008, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (const, 0xd2, 4) | inferred |
| 154 | 0x7f5734 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x5000, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (const, 0xd2, 4) | inferred |
| 155 | 0x7f5734 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x5008, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x5008, 8), (const, 0xd2, 4) | inferred |
| 156 | 0x7f5734 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x5000, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5000, 8), (const, 0xd2, 4) | inferred |
| 157 | 0x7f5734 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x5008, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5008, 8), (const, 0xd2, 4) | inferred |
| 158 | 0x7f573c | (register, 0x4000, 8) = (ram, 0x330e50, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330e50, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x7f573c | (ram, 0xe27ea4, 1) = indirect((ram, 0xe27ea4, 1), (const, 0xd5, 4)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1), (const, 0xd5, 4) | inferred |
| 160 | 0x7f573c | (ram, 0xe27ea8, 4) = indirect((ram, 0xe27ea8, 4), (const, 0xd5, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4), (const, 0xd5, 4) | inferred |
| 161 | 0x7f573c | (ram, 0xe27eac, 4) = indirect((ram, 0xe27eac, 4), (const, 0xd5, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4), (const, 0xd5, 4) | inferred |
| 162 | 0x7f573c | (ram, 0xe27eb0, 8) = indirect((ram, 0xe27eb0, 8), (const, 0xd5, 4)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8), (const, 0xd5, 4) | inferred |
| 163 | 0x7f573c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xd5, 4) | inferred |
| 164 | 0x7f573c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd5, 4) | inferred |
| 165 | 0x7f573c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xd5, 4) | inferred |
| 166 | 0x7f573c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd5, 4) | inferred |
| 167 | 0x7f573c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd5, 4) | inferred |
| 168 | 0x7f573c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd5, 4) | inferred |
| 169 | 0x7f573c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd5, 4) | inferred |
| 170 | 0x7f573c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd5, 4) | inferred |
| 171 | 0x7f573c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | inferred |
| 172 | 0x7f5740 | (register, 0x4040, 8) = int_sext((register, 0x40e0, 4)) | (register, 0x4040, 8) | (register, 0x40e0, 4) | inferred |
| 173 | 0x7f5744 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 174 | 0x7f5748 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000360, 8) | exact |
| 175 | 0x7f5748 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100001a4, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 176 | 0x7f5748 | (unique, 0x10000068, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (unique, 0x100001a4, 8), (const, 0x8, 8) | inferred |
| 177 | 0x7f5748 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100002bc, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 178 | 0x7f5748 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7f5748 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100002cc, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 180 | 0x7f5748 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x4, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (const, 0x4, 8) | inferred |
| 181 | 0x7f5748 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x7f5748 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 183 | 0x7f5748 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002d4, 8) | exact |
| 184 | 0x7f5748 | (unique, 0x10000360, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000068, 8) | inferred |
| 185 | 0x7f5750 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 186 | 0x7f575c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000368, 8) | exact |
| 187 | 0x7f575c | (unique, 0x100001c4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100001c4, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 188 | 0x7f575c | (unique, 0x10000070, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 189 | 0x7f575c | (unique, 0x100002dc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100002dc, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 190 | 0x7f575c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7f575c | (unique, 0x100002ec, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100002ec, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 192 | 0x7f575c | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x4, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (const, 0x4, 8) | inferred |
| 193 | 0x7f575c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x7f575c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002e4, 8) | exact |
| 195 | 0x7f575c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002f4, 8) | exact |
| 196 | 0x7f575c | (unique, 0x10000368, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000070, 8) | inferred |
| 197 | 0x7f5768 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 198 | 0x7f5768 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100001dc, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 199 | 0x7f5768 | (unique, 0x10000078, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (unique, 0x100001dc, 8), (const, 0x8, 8) | inferred |
| 200 | 0x7f5768 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100002fc, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 201 | 0x7f5768 | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7f5768 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x1000030c, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 203 | 0x7f5768 | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x4, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x4, 8) | inferred |
| 204 | 0x7f5768 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x7f5768 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000304, 8) | exact |
| 206 | 0x7f5768 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000314, 8) | exact |
| 207 | 0x7f5768 | (unique, 0x10000370, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000078, 8) | inferred |
| 208 | 0x7f5770 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 209 | 0x7f5770 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7f5770 | (unique, 0x10000080, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (unique, 0x10000080, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 211 | 0x7f5770 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7f5770 | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7f5770 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7f5770 | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x4, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x4, 8) | inferred |
| 215 | 0x7f5770 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x7f5770 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000324, 8) | exact |
| 217 | 0x7f5770 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000334, 8) | exact |
| 218 | 0x7f5770 | (unique, 0x10000378, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000080, 8) | inferred |
| 219 | 0x7f5778 | (ram, 0x331990, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (register, 0x4018, 8)) |  | (ram, 0x331990, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (c... | inferred |
| 220 | 0x7f5778 | (ram, 0xe27ea4, 1) = indirect((ram, 0xe27ea4, 1), (const, 0xfc, 4)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1), (const, 0xfc, 4) | inferred |
| 221 | 0x7f5778 | (ram, 0xe27ea8, 4) = indirect((ram, 0xe27ea8, 4), (const, 0xfc, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4), (const, 0xfc, 4) | inferred |
| 222 | 0x7f5778 | (ram, 0xe27eac, 4) = indirect((ram, 0xe27eac, 4), (const, 0xfc, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4), (const, 0xfc, 4) | inferred |
| 223 | 0x7f5778 | (ram, 0xe27eb0, 8) = indirect((ram, 0xe27eb0, 8), (const, 0xfc, 4)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8), (const, 0xfc, 4) | inferred |
| 224 | 0x7f5778 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xfc, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xfc, 4) | inferred |
| 225 | 0x7f5778 | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x5000, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x5000, 8), (const, 0xfc, 4) | inferred |
| 226 | 0x7f5778 | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x5008, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x5008, 8), (const, 0xfc, 4) | inferred |
| 227 | 0x7f5778 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x5000, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (const, 0xfc, 4) | inferred |
| 228 | 0x7f5778 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x5008, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (const, 0xfc, 4) | inferred |
| 229 | 0x7f5778 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x5000, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (const, 0xfc, 4) | inferred |
| 230 | 0x7f5778 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x5008, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x5008, 8), (const, 0xfc, 4) | inferred |
| 231 | 0x7f5778 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x5000, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5000, 8), (const, 0xfc, 4) | inferred |
| 232 | 0x7f5778 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x5008, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5008, 8), (const, 0xfc, 4) | inferred |
| 233 | 0x7f577c | *((unique, 0x10000388, 8)) = (register, 0x40e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000388, 8), (register, 0x40e0, 4) | exact |
| 234 | 0x7f577c | (ram, 0xe27ea4, 1) = indirect((ram, 0xe27ea4, 1), (const, 0xff, 4)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1), (const, 0xff, 4) | inferred |
| 235 | 0x7f577c | (ram, 0xe27ea8, 4) = indirect((ram, 0xe27ea8, 4), (const, 0xff, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4), (const, 0xff, 4) | inferred |
| 236 | 0x7f577c | (ram, 0xe27eac, 4) = indirect((ram, 0xe27eac, 4), (const, 0xff, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4), (const, 0xff, 4) | inferred |
| 237 | 0x7f577c | (ram, 0xe27eb0, 8) = indirect((ram, 0xe27eb0, 8), (const, 0xff, 4)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8), (const, 0xff, 4) | inferred |
| 238 | 0x7f577c | (unique, 0x10000204, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000204, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 239 | 0x7f577c | (unique, 0xcb00, 8) = (unique, 0x10000380, 8) + (const, 0x8, 8) | (unique, 0xcb00, 8) | (unique, 0x10000380, 8), (const, 0x8, 8) | exact |
| 240 | 0x7f577c | (unique, 0x10000380, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000204, 8) | inferred |
| 241 | 0x7f577c | (unique, 0x10000388, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000388, 8) | (unique, 0xcb00, 8) | inferred |
| 242 | 0x7f5780 | (unique, 0x10000390, 8) = (unique, 0x1000033c, 8) + (const, 0x18, 8) | (unique, 0x10000390, 8) | (unique, 0x1000033c, 8), (const, 0x18, 8) | exact |
| 243 | 0x7f5780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x7f5780 | (unique, 0xc200, 8) = cast((unique, 0x10000390, 8)) | (unique, 0xc200, 8) | (unique, 0x10000390, 8) | inferred |
| 245 | 0x7f5784 | (unique, 0x10000398, 8) = (register, 0x4040, 8) + (register, 0x40b0, 8) | (unique, 0x10000398, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | exact |
| 246 | 0x7f5784 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 247 | 0x7f5784 | (unique, 0xe300, 8) = cast((unique, 0x10000398, 8)) | (unique, 0xe300, 8) | (unique, 0x10000398, 8) | inferred |
| 248 | 0x7f5788 | (unique, 0x30900, 4) = int_right((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 249 | 0x7f5788 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 250 | 0x7f5788 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 251 | 0x7f5788 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f5798, 1) |  | (ram, 0x7f5798, 1), (unique, 0x30c00, 1) | inferred |
| 252 | 0x7f578c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 253 | 0x7f5794 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 254 | 0x7f5794 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 255 | 0x7f5794 | *((unique, 0xe300, 8)) = (register, 0x40e0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40e0, 4) | exact |
| 256 | 0x7f5794 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x120, 4) | inferred |
| 257 | 0x7f5794 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x120, 4) | inferred |
| 258 | 0x7f5794 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x120, 4) | inferred |
| 259 | 0x7f5794 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x120, 4) | inferred |
| 260 | 0x7f5794 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x120, 4) | inferred |
| 261 | 0x7f5794 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x120, 4) | inferred |
| 262 | 0x7f5794 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x120, 4) | inferred |
| 263 | 0x7f5794 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x120, 4) | inferred |
| 264 | 0x7f5794 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x120, 4) | inferred |
| 265 | 0x7f5794 | (unique, 0x10000224, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x10000224, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 266 | 0x7f5794 | (unique, 0x100003a8, 8) = (unique, 0x100003a0, 8) + (unique, 0xd800, 8) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (unique, 0xd800, 8) | exact |
| 267 | 0x7f5794 | (unique, 0x100003a0, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000224, 8) | inferred |
| 268 | 0x7f5794 | (unique, 0xe300, 8) = cast((unique, 0x100003a8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a8, 8) | inferred |
| 269 | 0x7f5798 | (unique, 0x30a00, 4) = int_and((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 270 | 0x7f5798 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 271 | 0x7f5798 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f57a4, 1) |  | (ram, 0x7f57a4, 1), (unique, 0x30c00, 1) | inferred |
| 272 | 0x7f5798 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 273 | 0x7f5798 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 274 | 0x7f5798 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 275 | 0x7f5798 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 276 | 0x7f5798 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 277 | 0x7f5798 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 278 | 0x7f5798 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 279 | 0x7f5798 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 280 | 0x7f5798 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 281 | 0x7f5798 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 282 | 0x7f579c | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 283 | 0x7f57a0 | branch((ram, 0x7f57b0, 1)) |  | (ram, 0x7f57b0, 1) | inferred |
| 284 | 0x7f57a8 | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 285 | 0x7f57a8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 286 | 0x7f57a8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 287 | 0x7f57a8 | (unique, 0x10000244, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x10000244, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 288 | 0x7f57a8 | (unique, 0x100003b8, 8) = (unique, 0x100003b0, 8) + (unique, 0xd800, 8) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (unique, 0xd800, 8) | exact |
| 289 | 0x7f57a8 | (unique, 0x100003b0, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000244, 8) | inferred |
| 290 | 0x7f57a8 | (unique, 0xe300, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003b8, 8) | inferred |
| 291 | 0x7f57ac | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 292 | 0x7f57b0 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 293 | 0x7f57b0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x78c00, 4) | inferred |
| 294 | 0x7f57b0 | (register, 0x40e0, 4) = phi((register, 0x40d0, 4), (unique, 0x49a00, 4)) | (register, 0x40e0, 4) | (register, 0x40d0, 4), (unique, 0x49a00, 4) | inferred |
| 295 | 0x7f57b4 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x40, 8) | exact |
| 296 | 0x7f57b8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | exact |
| 297 | 0x7f57bc | (register, 0x108, 1) = int_notequal((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 298 | 0x7f57c0 | (unique, 0x100003c0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100003c0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 299 | 0x7f57c0 | (unique, 0x10000254, 8) = cast((unique, 0x100003c0, 8)) | (unique, 0x10000254, 8) | (unique, 0x100003c0, 8) | inferred |
| 300 | 0x7f57c4 | if ((register, 0x108, 1)) goto (ram, 0x7f5700, 1) |  | (ram, 0x7f5700, 1), (register, 0x108, 1) | inferred |
| 301 | 0x7f57c8 | (ram, 0xe27ea4, 1) = phi((ram, 0xe27ea4, 1), (ram, 0xe27ea4, 1), (ram, 0xe27ea4, 1)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1), (ram, 0xe27ea4, 1), (ram, 0xe27ea4, 1) | inferred |
| 302 | 0x7f57c8 | (ram, 0xe27ea8, 4) = phi((ram, 0xe27ea8, 4), (ram, 0xe27ea8, 4), (ram, 0xe27ea8, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4), (ram, 0xe27ea8, 4), (ram, 0xe27ea8, 4) | inferred |
| 303 | 0x7f57c8 | (ram, 0xe27eac, 4) = phi((ram, 0xe27eac, 4), (ram, 0xe27eac, 4), (ram, 0xe27eac, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4), (ram, 0xe27eac, 4), (ram, 0xe27eac, 4) | inferred |
| 304 | 0x7f57c8 | (ram, 0xe27eb0, 8) = phi((ram, 0xe27eb0, 8), (ram, 0xe27eb0, 8), (ram, 0xe27eb0, 8)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8), (ram, 0xe27eb0, 8), (ram, 0xe27eb0, 8) | inferred |
| 305 | 0x7f57e4 | return  |  | (const, 0x0, 8) | inferred |
| 306 | 0x7f57e4 | (ram, 0xe27ea4, 1) = copy((ram, 0xe27ea4, 1)) | (ram, 0xe27ea4, 1) | (ram, 0xe27ea4, 1) | inferred |
| 307 | 0x7f57e4 | (ram, 0xe27ea8, 4) = copy((ram, 0xe27ea8, 4)) | (ram, 0xe27ea8, 4) | (ram, 0xe27ea8, 4) | inferred |
| 308 | 0x7f57e4 | (ram, 0xe27eac, 4) = copy((ram, 0xe27eac, 4)) | (ram, 0xe27eac, 4) | (ram, 0xe27eac, 4) | inferred |
| 309 | 0x7f57e4 | (ram, 0xe27eb0, 8) = copy((ram, 0xe27eb0, 8)) | (ram, 0xe27eb0, 8) | (ram, 0xe27eb0, 8) | inferred |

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
    BB0["Block 0\n0x7f563c\n0x7f5668"]
    BB1["Block 1\n0x7f566c\n0x7f56d8"]
    BB2["Block 2\n0x7f56dc\n0x7f56fc"]
    BB3["Block 3\n0x7f5700\n0x7f5788"]
    BB4["Block 4\n0x7f578c\n0x7f5794"]
    BB5["Block 5\n0x7f5798\n0x7f5798"]
    BB6["Block 6\n0x7f57a4\n0x7f57ac"]
    BB7["Block 7\n0x7f579c\n0x7f57a0"]
    BB8["Block 8\n0x7f57b0\n0x7f57c4"]
    BB9["Block 9\n0x7f57c8\n0x7f57e4"]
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
| 0 | 0x7f563c | 0x7f5668 | 0 | 2 |
| 1 | 0x7f566c | 0x7f56d8 | 1 | 2 |
| 2 | 0x7f56dc | 0x7f56fc | 1 | 1 |
| 3 | 0x7f5700 | 0x7f5788 | 2 | 2 |
| 4 | 0x7f578c | 0x7f5794 | 1 | 1 |
| 5 | 0x7f5798 | 0x7f5798 | 2 | 2 |
| 6 | 0x7f57a4 | 0x7f57ac | 1 | 1 |
| 7 | 0x7f579c | 0x7f57a0 | 1 | 1 |
| 8 | 0x7f57b0 | 0x7f57c4 | 2 | 2 |
| 9 | 0x7f57c8 | 0x7f57e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7f563c\n0x7f566b"]
    BB1["Block 1\n0x7f566c\n0x7f56db"]
    BB2["Block 2\n0x7f56dc\n0x7f56ff"]
    BB3["Block 3\n0x7f5700\n0x7f578b"]
    BB4["Block 4\n0x7f578c\n0x7f5797"]
    BB5["Block 5\n0x7f5798\n0x7f579b"]
    BB6["Block 6\n0x7f579c\n0x7f57a3"]
    BB7["Block 7\n0x7f57a4\n0x7f57af"]
    BB8["Block 8\n0x7f57b0\n0x7f57c7"]
    BB9["Block 9\n0x7f57c8\n0x7f57e7"]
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
| 0 | 0x7f563c | 0x7f566b | 12 |
| 1 | 0x7f566c | 0x7f56db | 28 |
| 2 | 0x7f56dc | 0x7f56ff | 9 |
| 3 | 0x7f5700 | 0x7f578b | 35 |
| 4 | 0x7f578c | 0x7f5797 | 3 |
| 5 | 0x7f5798 | 0x7f579b | 1 |
| 6 | 0x7f579c | 0x7f57a3 | 2 |
| 7 | 0x7f57a4 | 0x7f57af | 3 |
| 8 | 0x7f57b0 | 0x7f57c7 | 6 |
| 9 | 0x7f57c8 | 0x7f57e7 | 8 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3236f0, 8) |
| call_arg | callee: (ram, 0x330e50, 8) |
| call_arg | callee: (ram, 0x325b40, 8) |
| call_arg | callee: (ram, 0x330e50, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0x10000388, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SkinGetBonePositions["SkinGetBonePositions"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SkinGetBonePositions -->|"call"| RpClumpForAllAtomics_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    SkinGetBonePositions -->|"call"| RpSkinGeometryGetSkin_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SkinGetBonePositions -->|"call"| RpClumpForAllAtomics_callee
    RpSkinGetNumBones_callee["RpSkinGetNumBones"]
    SkinGetBonePositions -->|"call"| RpSkinGetNumBones_callee
    RpSkinGetSkinToBoneMatrices_callee["RpSkinGetSkinToBoneMatrices"]
    SkinGetBonePositions -->|"call"| RpSkinGetSkinToBoneMatrices_callee
    RwMatrixInvert_callee["RwMatrixInvert"]
    SkinGetBonePositions -->|"call"| RwMatrixInvert_callee
    RpSkinGetSkinToBoneMatrices_callee["RpSkinGetSkinToBoneMatrices"]
    SkinGetBonePositions -->|"call"| RpSkinGetSkinToBoneMatrices_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    SkinGetBonePositions -->|"call"| RwV3dTransformPoints_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f5688` | No | Yes | RpClumpForAllAtomics |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x7f5694` | No | Yes | RpSkinGeometryGetSkin |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f56b0` | No | Yes | RpClumpForAllAtomics |
| `RpSkinGetNumBones` | `—` | `0x3236f0` | `0x7f56d0` | No | Yes | RpSkinGetNumBones |
| `RpSkinGetSkinToBoneMatrices` | `—` | `0x330e50` | `0x7f5704` | No | Yes | RpSkinGetSkinToBoneMatrices |
| `RwMatrixInvert` | `—` | `0x325b40` | `0x7f5734` | No | Yes | RwMatrixInvert |
| `RpSkinGetSkinToBoneMatrices` | `—` | `0x330e50` | `0x7f573c` | No | Yes | RpSkinGetSkinToBoneMatrices |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7f5778` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887220` | — | — | INDIRECTION | No | Yes |
| `0x90de78` | — | — | DATA | No | Yes |
