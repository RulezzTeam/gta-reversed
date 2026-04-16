# Function: `SetupBones`

> **Qualified Name:** `IKChain_c::SetupBones`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d25f8` |
| **Signature** | `void SetupBones(IKChain_c * this, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, AnimBlendFrameData * frameData)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x6d25f8` .. `0x6d27df` |

## Function Metadata

**Comment:**

IKChain.cpp:469
DWARF DIE: e522ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupBones(IKChain_c * this, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, AnimBlendFrameData * frameData)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d25f8
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void SetupBones(IKChain_c * this, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, AnimBlendFrameData * frameData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: GetBoneNode @ 0x3219d0 | BoneNodeManager_c
 * CALLEE: Init @ 0x321340 | BoneNode_c
 * CALLEE: GetIdFromBoneTag @ 0x331000 | BoneNode_c
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: AddChild @ 0x323080 | BoneNode_c
 * TYPE: BoneNode_c *[32] | BoneNode_c *[32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:469
   DWARF DIE: e522ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupBones(IKChain_c * this, int32 effectorBoneTag, RwV3d
   effectorVec, int32 pivotBoneTag, AnimBlendFrameData * frameData) */

void __thiscall
IKChain_c::SetupBones
          (IKChain_c *this,int32 effectorBoneTag,RwV3d effectorVec,int32 pivotBoneTag,
          AnimBlendFrameData *frameData)

{
  undefined1[16] auVar1 [16];
  RwInt32 RVar2;
  int32 iVar3;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar4;
  BoneNode_c *pBVar5;
  BoneNode_c **ppBVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  BoneNode_c *local_160 [32];
  
                    /* Unresolved local var: BoneNode_c *[32] tempBoneNodes@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int32 currNodeTag@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 boneId@[???] */
  this->m_numBoneNodes = 0;
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(this->m_pPed->super_CPhysical).super_CEntity.m_pRwObject);
  RVar2 = RpHAnimIDGetIndex(hierarchy,pivotBoneTag);
  pRVar4 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  this->m_pPivotWldMat = pRVar4 + RVar2;
  this->m_pivotBoneTag = (int16)pivotBoneTag;
  while (effectorBoneTag != pivotBoneTag) {
                    /* Begin: lexical_block_1
                       Unresolved local var: BoneNode_c * pBoneNode@[???]
                       Unresolved local var: RpHAnimBlendInterpFrame * pAnimKeyFrame@[???] */
    pBVar5 = BoneNodeManager_c::GetBoneNode(&g_boneNodeMan);
    RVar2 = RpHAnimIDGetIndex(hierarchy,effectorBoneTag);
    BoneNode_c::Init(pBVar5,effectorBoneTag,frameData[RVar2].field_2.pStdKeyFrame);
    iVar8 = this->m_numBoneNodes;
    this->m_numBoneNodes = iVar8 + 1;
    local_160[iVar8] = pBVar5;
    iVar3 = BoneNode_c::GetIdFromBoneTag(effectorBoneTag);
    effectorBoneTag = (int32)BoneNodeManager_c::ms_boneInfos[iVar3].parentBoneTag;
  }
  iVar8 = this->m_numBoneNodes;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)iVar8;
  uVar7 = (long)iVar8 << 3;
  if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  ppBVar6 = operator_new__(uVar7);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_ppBoneNodes = ppBVar6;
  if (0 < iVar8) {
    *ppBVar6 = local_160[0];
    iVar8 = this->m_numBoneNodes;
    if (1 < iVar8) {
      lVar10 = 1;
      do {
        lVar9 = lVar10 + 1;
        this->m_ppBoneNodes[lVar10] = local_160[lVar10];
        iVar8 = this->m_numBoneNodes;
        lVar10 = lVar9;
      } while (lVar9 < iVar8);
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
    if (0 < iVar8) {
      lVar10 = 0;
      do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: int32 parentBoneTag@[???] */
        iVar3 = BoneNode_c::GetIdFromBoneTag(this->m_ppBoneNodes[lVar10]->m_boneTag);
                    /* Begin: lexical_block_3_0_0
                       Unresolved local var: BoneNode_c * parentBoneNode@[???]
                       Begin: inline BoneNode_c * GetBoneNodeFromTag(IKChain_c * this, int32
                       boneTag)
                       Begin: lexical_block_3_0_0_0_0
                       Unresolved local var: int32 i@[???] */
        if ((-1 < BoneNodeManager_c::ms_boneInfos[iVar3].parentBoneTag) &&
           (0 < this->m_numBoneNodes)) {
          lVar9 = 0;
          do {
            pBVar5 = this->m_ppBoneNodes[lVar9];
            if (pBVar5->m_boneTag == (int)BoneNodeManager_c::ms_boneInfos[iVar3].parentBoneTag) {
              if (pBVar5 != (BoneNode_c *)0x0) {
                BoneNode_c::AddChild(pBVar5,this->m_ppBoneNodes[lVar10]);
              }
              break;
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 < this->m_numBoneNodes);
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 < this->m_numBoneNodes);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d261c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d261c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d2620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x6d2620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d262c` | **LOAD** | `(unique, 0x100002c3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6d262c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d262c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d262c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d262c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c3, 8)` | Type cast without changing bit representation |
| 9 | `0x6d2634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x6d2634` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6d2640` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 12 | `0x6d2640` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d264c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x6d264c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6d2650` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6d2654` | **INT_NOTEQUAL** | `(unique, 0x100002a2, 1)` | `(unique, 0x100002af, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 17 | `0x6d2658` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6d265c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 19 | `0x6d265c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d2660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 21 | `0x6d2660` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x6d2660` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d2664` | **CBRANCH** | `` | `(ram, 0x6d26d8, 1), (unique, 0x100002a2, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6d2664` | **MULTIEQUAL** | `(unique, 0x100002a7, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6d2664` | **MULTIEQUAL** | `(unique, 0x100002af, 4)` | `(register, 0x4008, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6d2684` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3219d0, 8), (unique, 0x100000ea, 8)` | Direct function call |
| 27 | `0x6d2684` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(unique, 0x100002a7, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6d2684` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d2694` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x100002af, 4)` | Direct function call |
| 30 | `0x6d2694` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6d2698` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6d26a0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 33 | `0x6d26a0` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d26a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d26a0` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d26ac` | **CALL** | `` | `(ram, 0x321340, 8), (register, 0x4000, 8), (unique, 0x100002af, 4), (...` | Direct function call |
| 37 | `0x6d26ac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6d26b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6d26b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x6d26b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d26b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x6d26bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 43 | `0x6d26bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d26c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 45 | `0x6d26c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d26c0` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d26c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000025a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6d26c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331000, 8), (unique, 0x100002af, 4)` | Direct function call |
| 49 | `0x6d26c4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d26c8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x6d26cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 52 | `0x6d26cc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d26cc` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x100000ca, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6d26cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d26d0` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x6d26d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x6d26d8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x6d26d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d26e0` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 60 | `0x6d26e0` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x8, 8)` | Zero-extend integer to a larger bit-width |
| 61 | `0x6d26e0` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 62 | `0x6d26e0` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x6d26e0` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x6d26e0` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 65 | `0x6d26e4` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Left bit shift |
| 66 | `0x6d26e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x6d26ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6d26ec` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 69 | `0x6d26ec` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4048, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6d26f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 71 | `0x6d26f0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(unique, 0x100002a7, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d26f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 73 | `0x6d26f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d26fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 75 | `0x6d26fc` | **CBRANCH** | `` | `(ram, 0x6d27c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6d2704` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xfffffffffffffea0, 8)` | Store value to memory address |
| 77 | `0x6d2708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x6d2708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d2710` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 80 | `0x6d2710` | **CBRANCH** | `` | `(ram, 0x6d273c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6d2714` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 82 | `0x6d2718` | **COPY** | `(unique, 0x100002b3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 83 | `0x6d271c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002b3, 8), (unique, 0x100002bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6d2720` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x6d2720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6d2724` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x6d2724` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d2724` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000027a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6d2728` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x6d272c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8)` | Store value to memory address |
| 91 | `0x6d272c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6d2730` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x6d2730` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 94 | `0x6d2730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6d2738` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 96 | `0x6d2738` | **CBRANCH** | `` | `(ram, 0x6d271c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6d2738` | **COPY** | `(unique, 0x100002bb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x6d273c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6d2740` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 100 | `0x6d2740` | **CBRANCH** | `` | `(ram, 0x6d27c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6d274c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x6d2754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6d2754` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6d2754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d2758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x6d2758` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6d275c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x6d275c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d2760` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 110 | `0x6d2764` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x6d2768` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x6d2768` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6d2768` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x100000da, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6d2768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6d276c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 116 | `0x6d276c` | **CBRANCH** | `` | `(ram, 0x6d27b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6d276c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 118 | `0x6d2770` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x6d2770` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x6d2770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d2778` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 122 | `0x6d2778` | **CBRANCH** | `` | `(ram, 0x6d27b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6d277c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6d277c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6d2780` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 126 | `0x6d2784` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 127 | `0x6d2784` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6d2784` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6d2788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x6d2788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6d278c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 132 | `0x6d2790` | **CBRANCH** | `` | `(ram, 0x6d27a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6d2794` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 134 | `0x6d279c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 135 | `0x6d279c` | **CBRANCH** | `` | `(ram, 0x6d2784, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6d27a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x6d27a4` | **CBRANCH** | `` | `(ram, 0x6d27b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6d27a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 139 | `0x6d27a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6d27ac` | **CALL** | `` | `(ram, 0x323080, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 141 | `0x6d27b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x6d27b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x6d27b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6d27b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 145 | `0x6d27bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 146 | `0x6d27bc` | **CBRANCH** | `` | `(ram, 0x6d2754, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6d27dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_160 | (unique, 0x100002a7, 8) | ? | — | 1089 | 1376 | 287 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1086 | 1086 | 0 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1086 | 1087 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1087 | 1088 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1088 | 1376 | 288 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1089 | 1090 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1090 | 1091 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1091 | 1096 | 5 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1092 | 1096 | 4 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 1092 | 1376 | 284 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 209 | 1093 | 884 |
| RVar2 | (register, 0x4000, 4) | ? | — | 60 | 65 | 5 |
| RVar2 | (register, 0x4000, 4) | ? | — | 110 | 111 | 1 |
| auVar1 | (unique, 0x84a00, 16) | ? | — | 169 | 171 | 2 |
| hierarchy | (register, 0x4000, 8) | ? | — | 56 | 110 | 54 |
| iVar3 | (register, 0x4000, 4) | ? | — | 146 | 147 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 297 | 298 | 1 |
| effectorVec | (VARIABLE, 0x0, 12) | ? | — | — | — | — |
| effectorBoneTag | (unique, 0x100002af, 4) | ? | — | 70 | 1377 | 1307 |
| effectorBoneTag | (register, 0x4008, 4) | ? | — | 1377 | 1377 | 0 |
| effectorBoneTag | (register, 0x40b8, 4) | ? | — | 986 | 1377 | 391 |
| frameData | (register, 0x4018, 8) | ? | — | 1329 | 1329 | 0 |
| pivotBoneTag | (register, 0x4010, 4) | ? | — | 60 | 609 | 549 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 245 | 1381 | 1136 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 349 | 934 | 585 |
| lVar9 | (register, 0x4058, 8) | ? | — | 349 | 1353 | 1004 |
| lVar9 | (register, 0x4058, 8) | ? | — | 327 | 934 | 607 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 211 | 1072 | 861 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 127 | 133 | 6 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 166 | 204 | 38 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 256 | 1072 | 816 |
| iVar8 | (register, 0x4050, 4) | ? | — | 279 | 1072 | 793 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 371 | 966 | 595 |
| lVar10 | (unique, 0x100002b3, 8) | ? | — | 877 | 1380 | 503 |
| lVar10 | (unique, 0x100002bb, 8) | ? | — | 877 | 1381 | 504 |
| lVar10 | (register, 0x4040, 8) | ? | — | 245 | 1373 | 1128 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 371 | 1355 | 984 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 284 | 966 | 682 |
| pBVar5 | (register, 0x4000, 8) | ? | — | 105 | 144 | 39 |
| pBVar5 | (register, 0x4000, 8) | ? | — | 332 | 1354 | 1022 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 64 | 1324 | 1260 |
| this | (register, 0x4000, 8) | ? | — | 1320 | 1356 | 36 |
| uVar7 | (unique, 0x3d000, 8) | ? | — | 191 | 576 | 385 |
| uVar7 | (unique, 0x3d000, 8) | ? | — | 188 | 576 | 388 |
| uVar7 | (register, 0x4048, 8) | ? | — | 173 | 576 | 403 |
| ppBVar6 | (register, 0x4000, 8) | ? | — | 191 | 209 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effectorVec | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| effectorBoneTag | typedef int32 sdword | 3 |
| frameData | AnimBlendFrameData * | 1 |
| pivotBoneTag | typedef int32 sdword | 1 |
| this | IKChain_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_160 | (unique, 0x100002a7, 8) | 0x6d2664 | INDIRECT@0x6d2684, INDIRECT@0x6d26f0 |
| effectorBoneTag | (unique, 0x100002af, 4) | 0x6d2664 | INT_NOTEQUAL@0x6d2654, CALL@0x6d2694, CALL@0x6d26ac, CALL@0x6d26c4 |
| lVar9 | (register, 0x4058, 8) | 0x6d2784 | PTRADD@0x6d2784, INT_ADD@0x6d2794 |
| iVar8 | (register, 0x4050, 4) | 0x6d273c | INT_SLESS@0x6d2740 |
| lVar10 | (register, 0x4040, 8) | 0x6d271c | PTRADD@0x6d2724, INT_ADD@0x6d2728, PTRADD@0x6d272c |
| lVar10 | (register, 0x40a0, 8) | 0x6d2754 | PTRADD@0x6d2758, PTRADD@0x6d27a8, INT_ADD@0x6d27b4 |
| uVar7 | (unique, 0x3d000, 8) | 0x6d26ec | CALL@0x6d26f0 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 123

## Decompiler AST

Nodes: 317 | Edges: 316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d25f8 | — |
| block_1 | BlockNode | B1 | 0x6d2664 | — |
| block_2 | BlockNode | B2 | 0x6d2680 | — |
| block_3 | BlockNode | B3 | 0x6d26d8 | — |
| block_4 | BlockNode | B4 | 0x6d26ec | — |
| block_5 | BlockNode | B5 | 0x6d26ec | — |
| block_6 | BlockNode | B6 | 0x6d2700 | — |
| block_7 | BlockNode | B7 | 0x6d2714 | — |
| block_8 | BlockNode | B8 | 0x6d271c | — |
| block_9 | BlockNode | B9 | 0x6d273c | — |
| block_10 | BlockNode | B10 | 0x6d2744 | — |
| block_11 | BlockNode | B11 | 0x6d2754 | — |
| block_12 | BlockNode | B12 | 0x6d2770 | — |
| block_13 | BlockNode | B13 | 0x6d277c | — |
| block_14 | BlockNode | B14 | 0x6d2784 | — |
| block_15 | BlockNode | B15 | 0x6d27a4 | — |
| block_16 | BlockNode | B16 | 0x6d27a8 | — |
| block_17 | BlockNode | B17 | 0x6d2794 | — |
| block_18 | BlockNode | B18 | 0x6d27b0 | — |
| block_19 | BlockNode | B19 | 0x6d27c0 | — |
| stmt_0 | StmtNode | load | 0x6d261c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d261c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6d2620 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2620 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6d262c | 4 |
| expr_9 | ExprNode | (unique, 0x100002c3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d262c | 5 |
| expr_11 | ExprNode | (unique, 0x10000102, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d262c | 6 |
| expr_13 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d262c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023a, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d262c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c3, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6d2634 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2634 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6d2640 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2640 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | call | 0x6d264c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d264c | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d2650 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d2654 | 16 |
| expr_33 | ExprNode | (unique, 0x100002a2, 1) (unique, 0x100002af, 4), (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d2658 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | store | 0x6d265c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d265c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6d2660 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d2660 | 21 |
| expr_43 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d2660 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6d2664 | 23 |
| expr_47 | ExprNode | None (ram, 0x6d26d8, 1), (unique, 0x100002a2, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d2664 | 24 |
| expr_49 | ExprNode | (unique, 0x100002a7, 8) (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x6d2664 | 25 |
| expr_51 | ExprNode | (unique, 0x100002af, 4) (register, 0x4008, 4), (register, 0x40b8, 4) | — | — |
| stmt_52 | StmtNode | call | 0x6d2684 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x3219d0, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d2684 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffea0, 8) (unique, 0x100002a7, 8), (const, 0x69, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d2684 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xd92328, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6d2694 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_60 | StmtNode | assignment | 0x6d2694 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x6e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d2698 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | load | 0x6d26a0 | 32 |
| expr_65 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x100002cb, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d26a0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x6d26a0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d26a0 | 35 |
| expr_71 | ExprNode | (unique, 0x100002cb, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x6d26ac | 36 |
| expr_73 | ExprNode | None (ram, 0x321340, 8), (register, 0x4000, 8), (unique, 0x100002af, 4), (reg... | — | — |
| stmt_74 | StmtNode | assignment | 0x6d26ac | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x7d, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6d26b0 | 38 |
| expr_77 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d26b0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d26b0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d26b8 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | store | 0x6d26bc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d26bc | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6d26c0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d26c0 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x90, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d26c0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000025a, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d26c0 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000025a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | call | 0x6d26c4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x331000, 8), (unique, 0x100002af, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d26c4 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x92, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d26c8 | 50 |
| expr_101 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | load | 0x6d26cc | 51 |
| expr_103 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d26cc | 52 |
| expr_105 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d26cc | 53 |
| expr_107 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100000ca, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_108 | StmtNode | assignment | 0x6d26cc | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021a, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d26d0 | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_112 | StmtNode | load | 0x6d26d8 | 56 |
| expr_113 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d26d8 | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d26d8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d26e0 | 59 |
| expr_119 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d26e0 | 60 |
| expr_121 | ExprNode | (unique, 0x84b00, 16) (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d26e0 | 61 |
| expr_123 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d26e0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d26e0 | 63 |
| expr_127 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d26e0 | 64 |
| expr_129 | ExprNode | (unique, 0x84a00, 8) (register, 0x40a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d26e4 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (register, 0x40a0, 8), (const, 0x3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d26e8 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6d26ec | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d26ec | 68 |
| expr_137 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d26ec | 69 |
| expr_139 | ExprNode | (unique, 0x3d000, 8) (register, 0x4048, 8), (unique, 0x3d000, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6d26f0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d26f0 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffea0, 8) (unique, 0x100002a7, 8), (const, 0xbf, 4) | — | — |
| stmt_144 | StmtNode | store | 0x6d26f8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d26f8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d26fc | 74 |
| expr_149 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6d26fc | 75 |
| expr_151 | ExprNode | None (ram, 0x6d27c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_152 | StmtNode | store | 0x6d2704 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xfffffffffffffea0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6d2708 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d2708 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d2710 | 79 |
| expr_159 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x6d2710 | 80 |
| expr_161 | ExprNode | None (ram, 0x6d273c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d2714 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d2718 | 82 |
| expr_165 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d271c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x100002b3, 8), (unique, 0x100002bb, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6d2720 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d2720 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6d2724 | 86 |
| expr_173 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d2724 | 87 |
| expr_175 | ExprNode | (unique, 0x1000027a, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d2724 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000027a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x6d2728 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | store | 0x6d272c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d272c | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_184 | StmtNode | load | 0x6d2730 | 92 |
| expr_185 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d2730 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d2730 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d2738 | 95 |
| expr_191 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6d2738 | 96 |
| expr_193 | ExprNode | None (ram, 0x6d271c, 1), (unique, 0x2400, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d2738 | 97 |
| expr_195 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d273c | 98 |
| expr_197 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d2740 | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4050, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6d2740 | 100 |
| expr_201 | ExprNode | None (ram, 0x6d27c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d274c | 101 |
| expr_203 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6d2754 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d2754 | 103 |
| expr_207 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d2754 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6d2758 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d2758 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_214 | StmtNode | load | 0x6d275c | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d275c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6d2760 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x331000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d2764 | 110 |
| expr_221 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | load | 0x6d2768 | 111 |
| expr_223 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d2768 | 112 |
| expr_225 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d2768 | 113 |
| expr_227 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100000da, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_228 | StmtNode | assignment | 0x6d2768 | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022a, 8), (const, 0x2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d276c | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4040, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6d276c | 116 |
| expr_233 | ExprNode | None (ram, 0x6d27b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d276c | 117 |
| expr_235 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_236 | StmtNode | load | 0x6d2770 | 118 |
| expr_237 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d2770 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d2770 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d2778 | 121 |
| expr_243 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6d2778 | 122 |
| expr_245 | ExprNode | None (ram, 0x6d27b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_246 | StmtNode | load | 0x6d277c | 123 |
| expr_247 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d277c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d2780 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6d2784 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d2784 | 127 |
| expr_255 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d2784 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_258 | StmtNode | load | 0x6d2788 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d2788 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d278c | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6d2790 | 132 |
| expr_265 | ExprNode | None (ram, 0x6d27a4, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d2794 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d279c | 134 |
| expr_269 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x6d279c | 135 |
| expr_271 | ExprNode | None (ram, 0x6d2784, 1), (unique, 0x2400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d27a4 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x6d27a4 | 137 |
| expr_275 | ExprNode | None (ram, 0x6d27b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | load | 0x6d27a8 | 138 |
| expr_277 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d27a8 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_280 | StmtNode | call | 0x6d27ac | 140 |
| expr_281 | ExprNode | None (ram, 0x323080, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6d27b0 | 141 |
| expr_283 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d27b0 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d27b0 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d27b4 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d27bc | 145 |
| expr_291 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6d27bc | 146 |
| expr_293 | ExprNode | None (ram, 0x6d2754, 1), (unique, 0x2400, 1) | — | — |
| stmt_294 | StmtNode | return | 0x6d27dc | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d261c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d261c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6d2620 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x6d2620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6d262c | (unique, 0x100002c3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6d262c | (unique, 0x10000102, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d262c | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d262c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023a, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6d262c | (register, 0x4000, 8) = cast((unique, 0x100002c3, 8)) | (register, 0x4000, 8) | (unique, 0x100002c3, 8) | inferred |
| 9 | 0x6d2634 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x6d2634 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x38, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x38, 4) | inferred |
| 11 | 0x6d2640 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 12 | 0x6d2640 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x3c, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x3c, 4) | inferred |
| 13 | 0x6d264c | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6d264c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x40, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x40, 4) | inferred |
| 15 | 0x6d2650 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x6d2654 | (unique, 0x100002a2, 1) = int_notequal((unique, 0x100002af, 4), (register, 0x4010, 4)) | (unique, 0x100002a2, 1) | (unique, 0x100002af, 4), (register, 0x4010, 4) | inferred |
| 17 | 0x6d2658 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 18 | 0x6d265c | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 19 | 0x6d265c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x6d2660 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 21 | 0x6d2660 | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 22 | 0x6d2660 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 23 | 0x6d2664 | if ((unique, 0x100002a2, 1)) goto (ram, 0x6d26d8, 1) |  | (ram, 0x6d26d8, 1), (unique, 0x100002a2, 1) | inferred |
| 24 | 0x6d2664 | (unique, 0x100002a7, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (unique, 0x100002a7, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 25 | 0x6d2664 | (unique, 0x100002af, 4) = phi((register, 0x4008, 4), (register, 0x40b8, 4)) | (unique, 0x100002af, 4) | (register, 0x4008, 4), (register, 0x40b8, 4) | inferred |
| 26 | 0x6d2684 | (register, 0x4000, 8) = (ram, 0x3219d0, 8)((unique, 0x100000ea, 8)) | (register, 0x4000, 8) | (ram, 0x3219d0, 8), (unique, 0x100000ea, 8) | inferred |
| 27 | 0x6d2684 | (stack, 0xfffffffffffffea0, 8) = indirect((unique, 0x100002a7, 8), (const, 0x69, 4)) | (stack, 0xfffffffffffffea0, 8) | (unique, 0x100002a7, 8), (const, 0x69, 4) | inferred |
| 28 | 0x6d2684 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |
| 29 | 0x6d2694 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x100002af, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x100002af, 4) | inferred |
| 30 | 0x6d2694 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x6e, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x6e, 4) | inferred |
| 31 | 0x6d2698 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 32 | 0x6d26a0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 33 | 0x6d26a0 | (unique, 0x1000013a, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000013a, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 34 | 0x6d26a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x10, 8) | inferred |
| 35 | 0x6d26a0 | (unique, 0x100002cb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100002cb, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 36 | 0x6d26ac | (ram, 0x321340, 8)((register, 0x4000, 8), (unique, 0x100002af, 4), (register, 0x4010, 8)) |  | (ram, 0x321340, 8), (register, 0x4000, 8), (unique, 0x100002af, 4),... | inferred |
| 37 | 0x6d26ac | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x7d, 4) | inferred |
| 38 | 0x6d26b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6d26b0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 40 | 0x6d26b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6d26b8 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 42 | 0x6d26bc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 43 | 0x6d26bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6d26c0 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 45 | 0x6d26c0 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x90, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x90, 4) | inferred |
| 46 | 0x6d26c0 | (unique, 0x1000025a, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x1000025a, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 47 | 0x6d26c0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000025a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6d26c4 | (register, 0x4000, 4) = (ram, 0x331000, 8)((unique, 0x100002af, 4)) | (register, 0x4000, 4) | (ram, 0x331000, 8), (unique, 0x100002af, 4) | inferred |
| 49 | 0x6d26c4 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x92, 4) | inferred |
| 50 | 0x6d26c8 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 51 | 0x6d26cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 52 | 0x6d26cc | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 53 | 0x6d26cc | (unique, 0x1000021a, 8) = ptradd((unique, 0x100000ca, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100000ca, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 54 | 0x6d26cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021a, 8), (const, 0x2, 8) | inferred |
| 55 | 0x6d26d0 | (register, 0x40b8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b8, 4) | (unique, 0x4bb00, 2) | inferred |
| 56 | 0x6d26d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x6d26d8 | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 58 | 0x6d26d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x6d26e0 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 60 | 0x6d26e0 | (unique, 0x84b00, 16) = int_zext((const, 0x8, 8)) | (unique, 0x84b00, 16) | (const, 0x8, 8) | inferred |
| 61 | 0x6d26e0 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 62 | 0x6d26e0 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 63 | 0x6d26e0 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x6d26e0 | (unique, 0x84a00, 8) = copy((register, 0x40a0, 8)) | (unique, 0x84a00, 8) | (register, 0x40a0, 8) | inferred |
| 65 | 0x6d26e4 | (register, 0x4048, 8) = int_left((register, 0x40a0, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x40a0, 8), (const, 0x3, 8) | inferred |
| 66 | 0x6d26e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6d26ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x6d26ec | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 69 | 0x6d26ec | (unique, 0x3d000, 8) = phi((register, 0x4048, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4048, 8), (unique, 0x3d000, 8) | inferred |
| 70 | 0x6d26f0 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 71 | 0x6d26f0 | (stack, 0xfffffffffffffea0, 8) = indirect((unique, 0x100002a7, 8), (const, 0xbf, 4)) | (stack, 0xfffffffffffffea0, 8) | (unique, 0x100002a7, 8), (const, 0xbf, 4) | inferred |
| 72 | 0x6d26f8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 73 | 0x6d26f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x6d26fc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 75 | 0x6d26fc | if ((unique, 0x2400, 1)) goto (ram, 0x6d27c0, 1) |  | (ram, 0x6d27c0, 1), (unique, 0x2400, 1) | inferred |
| 76 | 0x6d2704 | *((register, 0x4000, 8)) = (stack, 0xfffffffffffffea0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xfffffffffffffea... | exact |
| 77 | 0x6d2708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x6d2708 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x6d2710 | (unique, 0x2b00, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 80 | 0x6d2710 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d273c, 1) |  | (ram, 0x6d273c, 1), (unique, 0x2b00, 1) | inferred |
| 81 | 0x6d2714 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 82 | 0x6d2718 | (unique, 0x100002b3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002b3, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x6d271c | (register, 0x4040, 8) = phi((unique, 0x100002b3, 8), (unique, 0x100002bb, 8)) | (register, 0x4040, 8) | (unique, 0x100002b3, 8), (unique, 0x100002bb, 8) | inferred |
| 84 | 0x6d2720 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x6d2720 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x6d2724 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x6d2724 | (unique, 0x1000027a, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x1000027a, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 88 | 0x6d2724 | (unique, 0xe300, 8) = ptradd((unique, 0x1000027a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6d2728 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 90 | 0x6d272c | *((unique, 0xe300, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8) | exact |
| 91 | 0x6d272c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6d2730 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x6d2730 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 94 | 0x6d2730 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 95 | 0x6d2738 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 96 | 0x6d2738 | if ((unique, 0x2400, 1)) goto (ram, 0x6d271c, 1) |  | (ram, 0x6d271c, 1), (unique, 0x2400, 1) | inferred |
| 97 | 0x6d2738 | (unique, 0x100002bb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002bb, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x6d273c | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 99 | 0x6d2740 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4050, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4050, 4) | inferred |
| 100 | 0x6d2740 | if ((unique, 0x2400, 1)) goto (ram, 0x6d27c0, 1) |  | (ram, 0x6d27c0, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x6d274c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x6d2754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6d2754 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x6d2754 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x6d2758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x6d2758 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6d275c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x6d275c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 109 | 0x6d2760 | (register, 0x4000, 4) = (ram, 0x331000, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331000, 8), (unique, 0x48f00, 4) | inferred |
| 110 | 0x6d2764 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 111 | 0x6d2768 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x6d2768 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 113 | 0x6d2768 | (unique, 0x1000022a, 8) = ptradd((unique, 0x100000da, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100000da, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 114 | 0x6d2768 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022a, 8), (const, 0x2, 8) | inferred |
| 115 | 0x6d276c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4040, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4040, 4) | inferred |
| 116 | 0x6d276c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d27b0, 1) |  | (ram, 0x6d27b0, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x6d276c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 118 | 0x6d2770 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x6d2770 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 120 | 0x6d2770 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 121 | 0x6d2778 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 122 | 0x6d2778 | if ((unique, 0x2400, 1)) goto (ram, 0x6d27b0, 1) |  | (ram, 0x6d27b0, 1), (unique, 0x2400, 1) | inferred |
| 123 | 0x6d277c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6d277c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 125 | 0x6d2780 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 126 | 0x6d2784 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 127 | 0x6d2784 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x6d2784 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6d2788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x6d2788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 131 | 0x6d278c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 132 | 0x6d2790 | if ((register, 0x108, 1)) goto (ram, 0x6d27a4, 1) |  | (ram, 0x6d27a4, 1), (register, 0x108, 1) | inferred |
| 133 | 0x6d2794 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 134 | 0x6d279c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 135 | 0x6d279c | if ((unique, 0x2400, 1)) goto (ram, 0x6d2784, 1) |  | (ram, 0x6d2784, 1), (unique, 0x2400, 1) | inferred |
| 136 | 0x6d27a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6d27a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d27b0, 1) |  | (ram, 0x6d27b0, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x6d27a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 139 | 0x6d27a8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6d27ac | (ram, 0x323080, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323080, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 141 | 0x6d27b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x6d27b0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 143 | 0x6d27b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 144 | 0x6d27b4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 145 | 0x6d27bc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 146 | 0x6d27bc | if ((unique, 0x2400, 1)) goto (ram, 0x6d2754, 1) |  | (ram, 0x6d2754, 1), (unique, 0x2400, 1) | inferred |
| 147 | 0x6d27dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6d25f8\n0x6d2664"]
    BB1["Block 1\n0x6d2664\n0x6d2664"]
    BB2["Block 2\n0x6d2680\n0x6d26d4"]
    BB3["Block 3\n0x6d26d8\n0x6d26ec"]
    BB4["Block 4\n0x6d26ec\n0x6d26ec"]
    BB5["Block 5\n0x6d26ec\n0x6d26fc"]
    BB6["Block 6\n0x6d2700\n0x6d2710"]
    BB7["Block 7\n0x6d2714\n0x6d2718"]
    BB8["Block 8\n0x6d271c\n0x6d2738"]
    BB9["Block 9\n0x6d273c\n0x6d2740"]
    BB10["Block 10\n0x6d2744\n0x6d2750"]
    BB11["Block 11\n0x6d2754\n0x6d276c"]
    BB12["Block 12\n0x6d2770\n0x6d2778"]
    BB13["Block 13\n0x6d277c\n0x6d2780"]
    BB14["Block 14\n0x6d2784\n0x6d2790"]
    BB15["Block 15\n0x6d27a4\n0x6d27a4"]
    BB16["Block 16\n0x6d27a8\n0x6d27ac"]
    BB17["Block 17\n0x6d2794\n0x6d279c"]
    BB18["Block 18\n0x6d27b0\n0x6d27bc"]
    BB19["Block 19\n0x6d27c0\n0x6d27dc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d25f8 | 0x6d2664 | 0 | 1 |
| 1 | 0x6d2664 | 0x6d2664 | 2 | 2 |
| 2 | 0x6d2680 | 0x6d26d4 | 1 | 1 |
| 3 | 0x6d26d8 | 0x6d26ec | 1 | 2 |
| 4 | 0x6d26ec | 0x6d26ec | 1 | 1 |
| 5 | 0x6d26ec | 0x6d26fc | 2 | 2 |
| 6 | 0x6d2700 | 0x6d2710 | 1 | 2 |
| 7 | 0x6d2714 | 0x6d2718 | 1 | 1 |
| 8 | 0x6d271c | 0x6d2738 | 2 | 2 |
| 9 | 0x6d273c | 0x6d2740 | 2 | 2 |
| 10 | 0x6d2744 | 0x6d2750 | 1 | 1 |
| 11 | 0x6d2754 | 0x6d276c | 2 | 2 |
| 12 | 0x6d2770 | 0x6d2778 | 1 | 2 |
| 13 | 0x6d277c | 0x6d2780 | 1 | 1 |
| 14 | 0x6d2784 | 0x6d2790 | 2 | 2 |
| 15 | 0x6d27a4 | 0x6d27a4 | 1 | 2 |
| 16 | 0x6d27a8 | 0x6d27ac | 1 | 1 |
| 17 | 0x6d2794 | 0x6d279c | 1 | 2 |
| 18 | 0x6d27b0 | 0x6d27bc | 5 | 2 |
| 19 | 0x6d27c0 | 0x6d27dc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6d25f8\n0x6d2667"]
    BB1["Block 1\n0x6d2668\n0x6d267f"]
    BB2["Block 2\n0x6d2680\n0x6d26d7"]
    BB3["Block 3\n0x6d26d8\n0x6d26ff"]
    BB4["Block 4\n0x6d2700\n0x6d2713"]
    BB5["Block 5\n0x6d2714\n0x6d271b"]
    BB6["Block 6\n0x6d271c\n0x6d273b"]
    BB7["Block 7\n0x6d273c\n0x6d2743"]
    BB8["Block 8\n0x6d2744\n0x6d2753"]
    BB9["Block 9\n0x6d2754\n0x6d276f"]
    BB10["Block 10\n0x6d2770\n0x6d277b"]
    BB11["Block 11\n0x6d277c\n0x6d2783"]
    BB12["Block 12\n0x6d2784\n0x6d2793"]
    BB13["Block 13\n0x6d2794\n0x6d279f"]
    BB14["Block 14\n0x6d27a0\n0x6d27a3"]
    BB15["Block 15\n0x6d27a4\n0x6d27a7"]
    BB16["Block 16\n0x6d27a8\n0x6d27af"]
    BB17["Block 17\n0x6d27b0\n0x6d27bf"]
    BB18["Block 18\n0x6d27c0\n0x6d27df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d25f8 | 0x6d2667 | 28 |
| 1 | 0x6d2668 | 0x6d267f | 6 |
| 2 | 0x6d2680 | 0x6d26d7 | 22 |
| 3 | 0x6d26d8 | 0x6d26ff | 10 |
| 4 | 0x6d2700 | 0x6d2713 | 5 |
| 5 | 0x6d2714 | 0x6d271b | 2 |
| 6 | 0x6d271c | 0x6d273b | 8 |
| 7 | 0x6d273c | 0x6d2743 | 2 |
| 8 | 0x6d2744 | 0x6d2753 | 4 |
| 9 | 0x6d2754 | 0x6d276f | 7 |
| 10 | 0x6d2770 | 0x6d277b | 3 |
| 11 | 0x6d277c | 0x6d2783 | 2 |
| 12 | 0x6d2784 | 0x6d2793 | 4 |
| 13 | 0x6d2794 | 0x6d279f | 3 |
| 14 | 0x6d27a0 | 0x6d27a3 | 1 |
| 15 | 0x6d27a4 | 0x6d27a7 | 1 |
| 16 | 0x6d27a8 | 0x6d27af | 2 |
| 17 | 0x6d27b0 | 0x6d27bf | 4 |
| 18 | 0x6d27c0 | 0x6d27df | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 11 | 18 |
| 5 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effectorVec | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | effectorBoneTag | typedef int32 sdword |
| parameter | frameData | AnimBlendFrameData * |
| parameter | pivotBoneTag | typedef int32 sdword |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3219d0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x321340, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x331000, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x331000, 8) |
| call_arg | callee: (ram, 0x323080, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupBones["SetupBones"]
    Init_caller["Init"]
    Init_caller --> SetupBones
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    SetupBones -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    SetupBones -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    SetupBones -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    GetBoneNode_callee["GetBoneNode"]
    SetupBones -->|"call"| GetBoneNode_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    SetupBones -->|"call"| RpHAnimIDGetIndex_callee
    Init_callee["Init"]
    SetupBones -->|"call"| Init_callee
    GetIdFromBoneTag_callee["GetIdFromBoneTag"]
    SetupBones -->|"call"| GetIdFromBoneTag_callee
    operator_new___callee["operator.new[]"]
    SetupBones -->|"call"| operator_new___callee
    GetIdFromBoneTag_callee["GetIdFromBoneTag"]
    SetupBones -->|"call"| GetIdFromBoneTag_callee
    AddChild_callee["AddChild"]
    SetupBones -->|"call"| AddChild_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `IKChain_c` | `0x6d2484` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6d2634` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6d2640` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6d264c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `GetBoneNode` | `BoneNodeManager_c` | `0x3219d0` | `0x6d2684` | No | Yes | GetBoneNode |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6d2694` | No | Yes | RpHAnimIDGetIndex |
| `Init` | `BoneNode_c` | `0x321340` | `0x6d26ac` | No | Yes | Init |
| `GetIdFromBoneTag` | `BoneNode_c` | `0x331000` | `0x6d26c4` | No | Yes | GetIdFromBoneTag |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x6d26f0` | No | Yes | operator.new[] |
| `GetIdFromBoneTag` | `BoneNode_c` | `0x331000` | `0x6d2760` | No | Yes | GetIdFromBoneTag |
| `AddChild` | `BoneNode_c` | `0x323080` | `0x6d27ac` | No | Yes | AddChild |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e660` | — | — | INDIRECTION | No | Yes |
| `0x8e9200` | — | — | DATA | No | Yes |
| `0x6d25b0` | IKChain_c::Init | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `IKChain_c`

```mermaid
classDiagram
    class IKChain_c {
        ListItem_c super_ListItem_c
        CPed * m_pPed
        int32 m_numBoneNodes
        BoneNode_c * * m_ppBoneNodes
        RwMatrix * m_pPivotWldMat
        SetBlend()
        UpdateTarget()
        ClampLimits()
        UpdateEntity()
        UpdateOffset()
    }
    note "No inheritance relations found"
```

