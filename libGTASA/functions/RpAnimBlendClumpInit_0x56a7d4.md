# Function: `RpAnimBlendClumpInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a7d4` |
| **Signature** | `void RpAnimBlendClumpInit(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x56a7d4` .. `0x56a973` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:404
DWARF DIE: 85bc0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a7d4
 * Signature: void RpAnimBlendClumpInit(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpAnimBlendAllocateData @ 0x32c1a0 | (global)
 * CALLEE: RpSkinGetNumBones @ 0x3236f0 | (global)
 * CALLEE: SetNumberOfBones @ 0x3289f0 | CAnimBlendClumpData
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: SkinGetBonePositionsToTable @ 0x32a1b0 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * CALLEE: ForAllFrames @ 0x328900 | CAnimBlendClumpData
 * TYPE: undefined * | undefined
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int | int
 * TYPE: RpClump * | RpClump
 * TYPE: int32 * | int32
 * TYPE: RwFrame * | RwFrame
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: AnimBlendFrameData * * | AnimBlendFrameData
 * TYPE: AnimBlendFrameData *[96] | AnimBlendFrameData *[96
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* RpAnimBlendClump.cpp:404
   DWARF DIE: 85bc0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpAnimBlendClumpInit(RpClump *pClump)

{
  int32 *piVar1;
  int iVar2;
  RwUInt32 num;
  RpAtomic *pRVar3;
  RpSkin *pRVar4;
  RpHAnimHierarchy *pRVar5;
  code *cb;
  long lVar6;
  int iVar7;
  ulong uVar8;
  int32 *piVar9;
  AnimBlendFrameData **ppAVar10;
  RtAnimInterpolator *pRVar11;
  CAnimBlendClumpData *this;
  RwFrame *frame;
  AnimBlendFrameData *local_340 [96];
  int32 local_34;
  
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
  pRVar3 = GetFirstAtomic(pClump);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpSkin * pSkin@[???] */
  if ((pRVar3 == (RpAtomic *)0x0) ||
     (pRVar4 = RpSkinGeometryGetSkin(pRVar3->geometry), pRVar4 == (RpSkin *)0x0)) {
                    /* Begin: inline void RpAnimBlendClumpInitNonSkinned(RpClump * pClump)
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
    local_34 = 0;
    RpAnimBlendAllocateData(pClump);
    this = *(CAnimBlendClumpData **)(&(pClump->object).type + ClumpOffset);
    frame = (pClump->object).parent;
    RwFrameForAllChildren(frame,FrameForAllChildrenCountCBnonskin,&local_34);
                    /* Begin: inline void SetNumberOfFrames(CAnimBlendClumpData * this, int32 num)
                        */
    CAnimBlendClumpData::SetNumberOfBones(this,local_34);
    local_340[0] = this->m_pFrameDataArray;
    RwFrameForAllChildren(frame,FrameForAllChildrenFillFrameArrayCBnonskin,local_340);
    cb = FrameInitCBnonskin;
  }
  else {
                    /* Begin: inline void RpAnimBlendClumpInitSkinned(RpClump * pClump)
                       Unresolved local var: RwV3d[64] BonePositions@[DW_OP_breg31(sp): 0]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpSkin * pSkin@[???]
                       Unresolved local var: int32 numBones@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: AnimBlendFrameData * pFrameDataArray@[???] */
    RpAnimBlendAllocateData(pClump);
                    /* Begin: inline RpAtomic * GETATOMICFROMCLUMP(RpClump * pClump) */
    this = *(CAnimBlendClumpData **)(&(pClump->object).type + ClumpOffset);
    pRVar3 = GetFirstAtomic(pClump);
                    /* Begin: inline RpSkin * GETSKINFROMATOMIC(RpAtomic * pAtomic) */
    pRVar4 = RpSkinGeometryGetSkin(pRVar3->geometry);
    num = RpSkinGetNumBones(pRVar4);
    CAnimBlendClumpData::SetNumberOfBones(this,num);
                    /* Begin: inline RpHAnimHierarchy * GETANIMHIERARCHYFROMSKINCLUMP(RpClump *
                       pClump) */
    pRVar5 = GetAnimHierarchyFromSkinClump(pClump);
    memset(local_340,0,0x300);
    SkinGetBonePositionsToTable(pClump,(RwV3d *)local_340);
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if (0 < (int)num) {
                    /* Begin: inline AnimBlendFrameData * GetFrameDataArray(CAnimBlendClumpData *
                       this) */
      lVar6 = 0;
      uVar8 = 0;
      piVar9 = &this->m_pFrameDataArray->boneTag;
      ppAVar10 = local_340;
      do {
                    /* Begin: lexical_block_1_3_0 - Disjoint
                       Unresolved local var: int32 boneTag@[???]
                       Begin: lexical_block_1_3_0_0 - Disjoint
                       Unresolved local var: RpHAnimBlendInterpFrame * pStdKeyFrame@[???] */
        pRVar11 = pRVar5->currentAnim;
        iVar7 = (int)uVar8;
        uVar8 = uVar8 + 1;
        iVar2 = pRVar11->currentInterpKeyFrameSize;
        piVar1 = (int32 *)((long)&pRVar5->pNodeInfo->nodeID + lVar6);
        lVar6 = lVar6 + 0x18;
        *piVar9 = *piVar1;
        ((anon_union_8_2_a6c08025_for_AnimBlendFrameData_3 *)(piVar9 + -2))->pFrame =
             (RwFrame *)((long)&pRVar11[1].pCurrentAnim + (long)iVar2 * (long)iVar7);
        piVar9[-3] = *(undefined4 *)(ppAVar10 + 1);
        *(AnimBlendFrameData **)(piVar9 + -5) = *ppAVar10;
        piVar9 = piVar9 + 8;
        ppAVar10 = (AnimBlendFrameData **)((long)ppAVar10 + 0xc);
      } while (num != uVar8);
    }
    cb = FrameInitCBskin;
  }
  CAnimBlendClumpData::ForAllFrames(this,cb,(void *)0x0);
                    /* Begin: inline AnimBlendFrameData * GetFrameDataArray(CAnimBlendClumpData *
                       this) */
  this->m_pFrameDataArray->Flags = this->m_pFrameDataArray->Flags | 8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a7e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56a7e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56a7e8` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56a7e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56a7e8` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 5 | `0x56a7f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x56a7f0` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x56a7f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x56a7f0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x56a7f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x56a7f4` | **CBRANCH** | `` | `(ram, 0x56a8dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x56a7f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x56a7f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56a7fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x56a7fc` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x56a7fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x56a7fc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x56a800` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x56a800` | **CBRANCH** | `` | `(ram, 0x56a8dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x56a808` | **CALL** | `` | `(ram, 0x32c1a0, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x56a808` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x56a808` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x56a808` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56a818` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x56a81c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000204, 8)` | Load value from memory address |
| 25 | `0x56a81c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56a81c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x56a81c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x56a81c` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 29 | `0x56a820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x56a820` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x56a820` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x56a820` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56a824` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x56a824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x56a828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x56a828` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x56a828` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x56a828` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x56a82c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3236f0, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x56a82c` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x56a82c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x56a82c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x56a830` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x56a83c` | **CALL** | `` | `(ram, 0x3289f0, 8), (register, 0x4098, 8), (register, 0x4000, 4)` | Direct function call |
| 45 | `0x56a83c` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x56a83c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x56a83c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x56a844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x56a844` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x56a844` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x56a844` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x56a858` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x30...` | Direct function call |
| 53 | `0x56a858` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x56a858` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x56a858` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x56a864` | **CALL** | `` | `(ram, 0x32a1b0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 57 | `0x56a864` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x56a864` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x56a864` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x56a86c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000020c, 4)` | Signed integer less-than (<) |
| 61 | `0x56a86c` | **CBRANCH** | `` | `(ram, 0x56a8d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x56a86c` | **CAST** | `(unique, 0x1000020c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 63 | `0x56a870` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x56a870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x56a874` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x56a878` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x56a880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x56a884` | **COPY** | `(unique, 0x100001e4, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 69 | `0x56a888` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x56a888` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x56a888` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x56a888` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x56a888` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001e4, 8), (unique, 0x100001ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x56a888` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x56a888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x56a88c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x56a88c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x56a890` | **INT_SEXT** | `(register, 0x4080, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x56a890` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x56a894` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x56a898` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x56a898` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x56a898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x56a89c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x56a89c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x56a89c` | **INT_ADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (register, 0x4040, 8)` | Integer addition |
| 87 | `0x56a89c` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 88 | `0x56a89c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 89 | `0x56a8a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 90 | `0x56a8a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 91 | `0x56a8a8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4078, 8), (register, 0x4080, 8)` | Integer multiplication |
| 92 | `0x56a8ac` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x56a8ac` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x56a8ac` | **INT_ADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (unique, 0x51700, 8)` | Integer addition |
| 95 | `0x56a8ac` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 96 | `0x56a8ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 97 | `0x56a8b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 98 | `0x56a8b0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x56a8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 100 | `0x56a8b4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x56a8b4` | **PTRADD** | `(unique, 0x10000230, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x56a8b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 103 | `0x56a8b4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x56a8b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 105 | `0x56a8b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x56a8b8` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 107 | `0x56a8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 108 | `0x56a8bc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x56a8bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x56a8c0` | **INT_ADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0xc, 8)` | Integer addition |
| 111 | `0x56a8c0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 112 | `0x56a8c0` | **CAST** | `(unique, 0x10000248, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 113 | `0x56a8c0` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 114 | `0x56a8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4068, 8)` | Store value to memory address |
| 115 | `0x56a8c4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x56a8c4` | **PTRADD** | `(unique, 0x10000258, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x56a8c4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 118 | `0x56a8c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x56a8cc` | **CBRANCH** | `` | `(ram, 0x56a888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x56a8cc` | **COPY** | `(unique, 0x100001ec, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 121 | `0x56a8d0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x56a8d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x56af78, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x56a8d8` | **BRANCH** | `` | `(ram, 0x56a940, 1)` | Unconditional jump to target address |
| 124 | `0x56a8dc` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x56a8e0` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x56a8e4` | **CALL** | `` | `(ram, 0x32c1a0, 8), (register, 0x4000, 8)` | Direct function call |
| 127 | `0x56a8e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x56a8e4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x56a8f8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x56a8fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 131 | `0x56a900` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 132 | `0x56a900` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x56a900` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x56a900` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x56a900` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 136 | `0x56a904` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x56a904` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x56a904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x56a90c` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x40a0, 8), (unique, 0x100000a4, 8), (...` | Direct function call |
| 140 | `0x56a90c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x56a90c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x56a90c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0x56af80, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x56a918` | **CALL** | `` | `(ram, 0x3289f0, 8), (register, 0x4098, 8), (stack, 0xffffffffffffffcc...` | Direct function call |
| 144 | `0x56a918` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x56a918` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x56a91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x56a91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x56a934` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x40a0, 8), (unique, 0x100000ac, 8), (...` | Direct function call |
| 149 | `0x56a934` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(register, 0x4040, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x56a934` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x56a934` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x56a934` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0x56afc0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x56a93c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x56b008, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x56a940` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x56a940` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x56a940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (stack, 0xfffffffffffffcc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x56a940` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x56a940` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x56a948` | **CALL** | `` | `(ram, 0x328900, 8), (register, 0x4098, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 160 | `0x56a948` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 8)` | `(stack, 0xfffffffffffffcc0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x56a948` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x56a948` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x56a94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x56a94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x56a950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 166 | `0x56a950` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x56a954` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 168 | `0x56a958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 169 | `0x56a958` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x56a958` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x56a970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 172 | `0x56a970` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cb | (unique, 0x23700, 8) | ? | — | 185 | 594 | 409 |
| cb | (unique, 0x23700, 8) | ? | — | 292 | 594 | 302 |
| cb | (register, 0x4008, 8) | ? | — | 193 | 594 | 401 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 70 | 1030 | 960 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 37 | 38 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 60 | 62 | 2 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 31 | 1023 | 992 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 56 | 1026 | 970 |
| num | (register, 0x4000, 4) | ? | — | 62 | 1062 | 1000 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 122 | 123 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 31 | 1046 | 1015 |
| piVar1 | (unique, 0xe300, 8) | ? | — | 128 | 1064 | 936 |
| frame | (register, 0x40a0, 8) | ? | — | 262 | 287 | 25 |
| this | (register, 0x4098, 8) | ? | — | 193 | 1049 | 856 |
| this | (register, 0x4098, 8) | ? | — | 54 | 1027 | 973 |
| this | (register, 0x4098, 8) | ? | — | 260 | 1048 | 788 |
| pRVar11 | (register, 0x4068, 8) | ? | — | 110 | 1035 | 925 |
| ppAVar10 | (unique, 0x100001e4, 8) | ? | — | 707 | 1057 | 350 |
| ppAVar10 | (unique, 0x100001ec, 8) | ? | — | 707 | 1058 | 351 |
| ppAVar10 | (register, 0x4060, 8) | ? | — | 168 | 1070 | 902 |
| piVar9 | (unique, 0x23700, 8) | ? | — | 688 | 1028 | 340 |
| piVar9 | (unique, 0x23700, 8) | ? | — | 688 | 1042 | 354 |
| piVar9 | (register, 0x4058, 8) | ? | — | 156 | 1042 | 886 |
| local_340 | (register, 0x4040, 8) | ? | — | 273 | 821 | 548 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 816 | 816 | 0 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 816 | 817 | 1 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 817 | 822 | 5 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 822 | 823 | 1 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 823 | 824 | 1 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 824 | 825 | 1 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 825 | 826 | 1 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 826 | 827 | 1 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 827 | 828 | 1 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 828 | 829 | 1 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 829 | 833 | 4 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 821 | 833 | 12 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 830 | 833 | 3 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | ? | — | 830 | 830 | 0 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 117 | 651 | 534 |
| uVar8 | (register, 0x4048, 8) | ? | — | 117 | 651 | 534 |
| uVar8 | (register, 0x4048, 8) | ? | — | 99 | 651 | 552 |
| iVar7 | (register, 0x4048, 4) | ? | — | 113 | 632 | 519 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 142 | 629 | 487 |
| lVar6 | (register, 0x4040, 8) | ? | — | 142 | 1033 | 891 |
| lVar6 | (register, 0x4040, 8) | ? | — | 98 | 629 | 531 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 854 | 854 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 854 | 855 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 855 | 860 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 860 | 861 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 861 | 862 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 862 | 863 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 863 | 864 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 864 | 865 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 865 | 866 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 866 | 867 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 867 | 871 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 238 | 856 | 618 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 856 | 857 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 271 | 858 | 587 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 858 | 859 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 859 | 871 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 868 | 871 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 868 | 868 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cb | (register, 0x4008, 8) | 0x56a940 | CALL@0x56a948 |
| this | (register, 0x4098, 8) | 0x56a940 | CALL@0x56a948, PTRSUB@0x56a94c |
| ppAVar10 | (register, 0x4060, 8) | 0x56a888 | PTRADD@0x56a8b8, CAST@0x56a8c0, LOAD@0x56a8c0 |
| piVar9 | (register, 0x4058, 8) | 0x56a888 | STORE@0x56a8b0, PTRADD@0x56a8b4, PTRADD@0x56a8bc, PTRADD@0x56a8c4, PTRADD@0x56a8c8 |
| local_340 | (stack, 0xfffffffffffffcc0, 8) | 0x56a940 | INDIRECT@0x56a948 |
| uVar8 | (register, 0x4048, 8) | 0x56a888 | SUBPIECE@0x56a890, INT_ADD@0x56a894 |
| lVar6 | (register, 0x4040, 8) | 0x56a888 | INT_ADD@0x56a89c, INT_ADD@0x56a8a4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x56a940 | INDIRECT@0x56a948 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 150

## Decompiler AST

Nodes: 355 | Edges: 354

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a7d4 | — |
| block_1 | BlockNode | B1 | 0x56a7f8 | — |
| block_2 | BlockNode | B2 | 0x56a8dc | — |
| block_3 | BlockNode | B3 | 0x56a804 | — |
| block_4 | BlockNode | B4 | 0x56a870 | — |
| block_5 | BlockNode | B5 | 0x56a888 | — |
| block_6 | BlockNode | B6 | 0x56a8d0 | — |
| block_7 | BlockNode | B7 | 0x56a940 | — |
| stmt_0 | StmtNode | assignment | 0x56a7e8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a7e8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a7e8 | 2 |
| expr_5 | ExprNode | (unique, 0x100001f4, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a7e8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a7e8 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x56a7f0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56a7f0 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56a7f0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a7f0 | 8 |
| expr_17 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56a7f4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x56a7f4 | 10 |
| expr_21 | ExprNode | None (ram, 0x56a8dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x56a7f8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56a7f8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | call | 0x56a7fc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56a7fc | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (const, 0x25, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56a7fc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56a7fc | 16 |
| expr_33 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56a800 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x56a800 | 18 |
| expr_37 | ExprNode | None (ram, 0x56a8dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x56a808 | 19 |
| expr_39 | ExprNode | None (ram, 0x32c1a0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56a808 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56a808 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56a808 | 22 |
| expr_45 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x2a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56a818 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_48 | StmtNode | load | 0x56a81c | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000204, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56a81c | 25 |
| expr_51 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56a81c | 26 |
| expr_53 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56a81c | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x56a81c | 28 |
| expr_57 | ExprNode | (unique, 0x10000204, 8) (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | call | 0x56a820 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56a820 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (const, 0x38, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56a820 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56a820 | 32 |
| expr_65 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x38, 4) | — | — |
| stmt_66 | StmtNode | load | 0x56a824 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56a824 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | call | 0x56a828 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x56a828 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (const, 0x3c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x56a828 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x56a828 | 38 |
| expr_77 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3c, 4) | — | — |
| stmt_78 | StmtNode | call | 0x56a82c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x3236f0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56a82c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (const, 0x3e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56a82c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56a82c | 42 |
| expr_85 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56a830 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | call | 0x56a83c | 44 |
| expr_89 | ExprNode | None (ram, 0x3289f0, 8), (register, 0x4098, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x56a83c | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (const, 0x43, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x56a83c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x56a83c | 47 |
| expr_95 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x43, 4) | — | — |
| stmt_96 | StmtNode | call | 0x56a844 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56a844 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (const, 0x46, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x56a844 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x46, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56a844 | 51 |
| expr_103 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x46, 4) | — | — |
| stmt_104 | StmtNode | call | 0x56a858 | 52 |
| expr_105 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x56a858 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (const, 0x4f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x56a858 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56a858 | 55 |
| expr_111 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x4f, 4) | — | — |
| stmt_112 | StmtNode | call | 0x56a864 | 56 |
| expr_113 | ExprNode | None (ram, 0x32a1b0, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56a864 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (const, 0x53, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x56a864 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x53, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x56a864 | 59 |
| expr_119 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x53, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x56a86c | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000020c, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x56a86c | 61 |
| expr_123 | ExprNode | None (ram, 0x56a8d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x56a86c | 62 |
| expr_125 | ExprNode | (unique, 0x1000020c, 4) (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | load | 0x56a870 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56a870 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x56a874 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x56a878 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56a880 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x56a884 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e4, 8) (register, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x56a888 | 69 |
| expr_139 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x56a888 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x56a888 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x56a888 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x56a888 | 73 |
| expr_147 | ExprNode | (register, 0x4060, 8) (unique, 0x100001e4, 8), (unique, 0x100001ec, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x56a888 | 74 |
| expr_149 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x56a888 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | load | 0x56a88c | 76 |
| expr_153 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56a88c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56a890 | 78 |
| expr_157 | ExprNode | (register, 0x4080, 8) (register, 0x4048, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x56a890 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x56a894 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | load | 0x56a898 | 81 |
| expr_163 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x56a898 | 82 |
| expr_165 | ExprNode | (register, 0x4078, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x56a898 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x44, 8) | — | — |
| stmt_168 | StmtNode | load | 0x56a89c | 84 |
| expr_169 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x56a89c | 85 |
| expr_171 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x56a89c | 86 |
| expr_173 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x56a89c | 87 |
| expr_175 | ExprNode | (unique, 0x10000210, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x56a89c | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000218, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x56a8a0 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x56a8a4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x56a8a8 | 91 |
| expr_183 | ExprNode | (unique, 0x51700, 8) (register, 0x4078, 8), (register, 0x4080, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x56a8ac | 92 |
| expr_185 | ExprNode | (unique, 0x10000134, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x56a8ac | 93 |
| expr_187 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x56a8ac | 94 |
| expr_189 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (unique, 0x51700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56a8ac | 95 |
| expr_191 | ExprNode | (unique, 0x10000220, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x56a8ac | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000228, 8) | — | — |
| stmt_194 | StmtNode | store | 0x56a8b0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49a00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x56a8b0 | 98 |
| expr_197 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x9c, 4) | — | — |
| stmt_198 | StmtNode | store | 0x56a8b4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x56a8b4 | 100 |
| expr_201 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x9f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x56a8b4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000230, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_204 | StmtNode | assignment | 0x56a8b4 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000230, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x56a8b4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000238, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | load | 0x56a8b8 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x56a8b8 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x56a8b8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000240, 8) (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | store | 0x56a8bc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x56a8bc | 108 |
| expr_217 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xa5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x56a8bc | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_220 | StmtNode | assignment | 0x56a8c0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | load | 0x56a8c0 | 111 |
| expr_223 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x56a8c0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000248, 8) (register, 0x4060, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x56a8c0 | 113 |
| expr_227 | ExprNode | (register, 0x4060, 8) (unique, 0x10000250, 8) | — | — |
| stmt_228 | StmtNode | store | 0x56a8c4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4068, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x56a8c4 | 115 |
| expr_231 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xab, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x56a8c4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000258, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_234 | StmtNode | assignment | 0x56a8c4 | 117 |
| expr_235 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000258, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x56a8c8 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x56a8cc | 119 |
| expr_239 | ExprNode | None (ram, 0x56a888, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x56a8cc | 120 |
| expr_241 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4060, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x56a8d0 | 121 |
| expr_243 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x56a8d4 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x56af78, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x56a8d8 | 123 |
| expr_247 | ExprNode | None (ram, 0x56a940, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x56a8dc | 124 |
| expr_249 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x56a8e0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x56a8e4 | 126 |
| expr_253 | ExprNode | None (ram, 0x32c1a0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x56a8e4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xf0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x56a8e4 | 128 |
| expr_257 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xf0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x56a8f8 | 129 |
| expr_259 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x56a8fc | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_262 | StmtNode | load | 0x56a900 | 131 |
| expr_263 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x56a900 | 132 |
| expr_265 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x56a900 | 133 |
| expr_267 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x56a900 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x56a900 | 135 |
| expr_271 | ExprNode | (unique, 0x100001fc, 8) (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | load | 0x56a904 | 136 |
| expr_273 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x56a904 | 137 |
| expr_275 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x56a904 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | call | 0x56a90c | 139 |
| expr_279 | ExprNode | None (ram, 0x326b70, 8), (register, 0x40a0, 8), (unique, 0x100000a4, 8), (reg... | — | — |
| stmt_280 | StmtNode | assignment | 0x56a90c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x109, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x56a90c | 141 |
| expr_283 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x109, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x56a90c | 142 |
| expr_285 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0x56af80, 8) | — | — |
| stmt_286 | StmtNode | call | 0x56a918 | 143 |
| expr_287 | ExprNode | None (ram, 0x3289f0, 8), (register, 0x4098, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x56a918 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x10f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x56a918 | 145 |
| expr_291 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x10f, 4) | — | — |
| stmt_292 | StmtNode | load | 0x56a91c | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x56a91c | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | call | 0x56a934 | 148 |
| expr_297 | ExprNode | None (ram, 0x326b70, 8), (register, 0x40a0, 8), (unique, 0x100000ac, 8), (reg... | — | — |
| stmt_298 | StmtNode | assignment | 0x56a934 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (register, 0x4040, 8), (const, 0x11f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x56a934 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x11f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x56a934 | 151 |
| expr_303 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x11f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x56a934 | 152 |
| expr_305 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0x56afc0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x56a93c | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x56b008, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x56a940 | 154 |
| expr_309 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x56a940 | 155 |
| expr_311 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x56a940 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x56a940 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x56a940 | 158 |
| expr_317 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_318 | StmtNode | call | 0x56a948 | 159 |
| expr_319 | ExprNode | None (ram, 0x328900, 8), (register, 0x4098, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_320 | StmtNode | assignment | 0x56a948 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffcc0, 8) (stack, 0xfffffffffffffcc0, 8), (const, 0xc1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x56a948 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x56a948 | 162 |
| expr_325 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xc1, 4) | — | — |
| stmt_326 | StmtNode | load | 0x56a94c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x56a94c | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | load | 0x56a950 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x56a950 | 166 |
| expr_333 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x56a954 | 167 |
| expr_335 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_336 | StmtNode | store | 0x56a958 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x59b00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x56a958 | 169 |
| expr_339 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xcb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x56a958 | 170 |
| expr_341 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | return | 0x56a970 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x56a970 | 172 |
| expr_345 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a7e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | inferred |
| 1 | 0x56a7e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | inferred |
| 2 | 0x56a7e8 | (unique, 0x100001f4, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)) | (unique, 0x100001f4, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | inferred |
| 3 | 0x56a7e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | inferred |
| 4 | 0x56a7e8 | (register, 0x8, 8) = cast((unique, 0x100001f4, 8)) | (register, 0x8, 8) | (unique, 0x100001f4, 8) | inferred |
| 5 | 0x56a7f0 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x56a7f0 | (stack, 0xfffffffffffffcc0, 8) = indirect((stack, 0xfffffffffffffcc0, 8), (const, 0x1f, 4)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x56a7f0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x56a7f0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x56a7f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x56a7f4 | if ((unique, 0x31600, 1)) goto (ram, 0x56a8dc, 1) |  | (ram, 0x56a8dc, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x56a7f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x56a7f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x56a7fc | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x56a7fc | (stack, 0xfffffffffffffcc0, 8) = indirect((stack, 0xfffffffffffffcc0, 8), (const, 0x25, 4)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (const, 0x25, 4) | inferred |
| 15 | 0x56a7fc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | inferred |
| 16 | 0x56a7fc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x25, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x25, 4) | inferred |
| 17 | 0x56a800 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x56a800 | if ((unique, 0x31600, 1)) goto (ram, 0x56a8dc, 1) |  | (ram, 0x56a8dc, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x56a808 | (ram, 0x32c1a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32c1a0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x56a808 | (stack, 0xfffffffffffffcc0, 8) = indirect((stack, 0xfffffffffffffcc0, 8), (const, 0x2a, 4)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (const, 0x2a, 4) | inferred |
| 21 | 0x56a808 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2a, 4) | inferred |
| 22 | 0x56a808 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2a, 4) | inferred |
| 23 | 0x56a818 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 24 | 0x56a81c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000204, 8) | exact |
| 25 | 0x56a81c | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x56a81c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 27 | 0x56a81c | (unique, 0xe300, 8) = ptradd((unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 28 | 0x56a81c | (unique, 0x10000204, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000204, 8) | (unique, 0xe300, 8) | inferred |
| 29 | 0x56a820 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x56a820 | (stack, 0xfffffffffffffcc0, 8) = indirect((stack, 0xfffffffffffffcc0, 8), (const, 0x38, 4)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (const, 0x38, 4) | inferred |
| 31 | 0x56a820 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | inferred |
| 32 | 0x56a820 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x38, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x38, 4) | inferred |
| 33 | 0x56a824 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x56a824 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x56a828 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x56a828 | (stack, 0xfffffffffffffcc0, 8) = indirect((stack, 0xfffffffffffffcc0, 8), (const, 0x3c, 4)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (const, 0x3c, 4) | inferred |
| 37 | 0x56a828 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | inferred |
| 38 | 0x56a828 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3c, 4) | inferred |
| 39 | 0x56a82c | (register, 0x4000, 4) = (ram, 0x3236f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3236f0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x56a82c | (stack, 0xfffffffffffffcc0, 8) = indirect((stack, 0xfffffffffffffcc0, 8), (const, 0x3e, 4)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (const, 0x3e, 4) | inferred |
| 41 | 0x56a82c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3e, 4) | inferred |
| 42 | 0x56a82c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3e, 4) | inferred |
| 43 | 0x56a830 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 44 | 0x56a83c | (ram, 0x3289f0, 8)((register, 0x4098, 8), (register, 0x4000, 4)) |  | (ram, 0x3289f0, 8), (register, 0x4098, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x56a83c | (stack, 0xfffffffffffffcc0, 8) = indirect((stack, 0xfffffffffffffcc0, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (const, 0x43, 4) | inferred |
| 46 | 0x56a83c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | inferred |
| 47 | 0x56a83c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x43, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x43, 4) | inferred |
| 48 | 0x56a844 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x56a844 | (stack, 0xfffffffffffffcc0, 8) = indirect((stack, 0xfffffffffffffcc0, 8), (const, 0x46, 4)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (const, 0x46, 4) | inferred |
| 50 | 0x56a844 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x46, 4) | inferred |
| 51 | 0x56a844 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x46, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x46, 4) | inferred |
| 52 | 0x56a858 | (ram, 0x31fff0, 8)((register, 0x8, 8), (const, 0x0, 4), (const, 0x300, 8)) |  | (ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x... | inferred |
| 53 | 0x56a858 | (stack, 0xfffffffffffffcc0, 8) = indirect((stack, 0xfffffffffffffcc0, 8), (const, 0x4f, 4)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (const, 0x4f, 4) | inferred |
| 54 | 0x56a858 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4f, 4) | inferred |
| 55 | 0x56a858 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4f, 4) | inferred |
| 56 | 0x56a864 | (ram, 0x32a1b0, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x32a1b0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 57 | 0x56a864 | (stack, 0xfffffffffffffcc0, 8) = indirect((stack, 0xfffffffffffffcc0, 8), (const, 0x53, 4)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (const, 0x53, 4) | inferred |
| 58 | 0x56a864 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x53, 4) | inferred |
| 59 | 0x56a864 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x53, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x53, 4) | inferred |
| 60 | 0x56a86c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000020c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000020c, 4) | inferred |
| 61 | 0x56a86c | if ((unique, 0x2400, 1)) goto (ram, 0x56a8d0, 1) |  | (ram, 0x56a8d0, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x56a86c | (unique, 0x1000020c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000020c, 4) | (register, 0x4000, 4) | inferred |
| 63 | 0x56a870 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x56a870 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 65 | 0x56a874 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x56a878 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x56a880 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 68 | 0x56a884 | (unique, 0x100001e4, 8) = copy((register, 0x8, 8)) | (unique, 0x100001e4, 8) | (register, 0x8, 8) | inferred |
| 69 | 0x56a888 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x56a888 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x56a888 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x56a888 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x56a888 | (register, 0x4060, 8) = phi((unique, 0x100001e4, 8), (unique, 0x100001ec, 8)) | (register, 0x4060, 8) | (unique, 0x100001e4, 8), (unique, 0x100001ec, 8) | inferred |
| 74 | 0x56a888 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 75 | 0x56a888 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 76 | 0x56a88c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x56a88c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 78 | 0x56a890 | (register, 0x4080, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4080, 8) | (register, 0x4048, 4) | inferred |
| 79 | 0x56a890 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 80 | 0x56a894 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 81 | 0x56a898 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x56a898 | (register, 0x4078, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4078, 8) | (unique, 0x4cd00, 4) | inferred |
| 83 | 0x56a898 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x44, 8) | inferred |
| 84 | 0x56a89c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x56a89c | (unique, 0x1000011c, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 86 | 0x56a89c | (unique, 0x10000218, 8) = (unique, 0x10000210, 8) + (register, 0x4040, 8) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (register, 0x4040, 8) | exact |
| 87 | 0x56a89c | (unique, 0x10000210, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x10000210, 8) | (unique, 0x1000011c, 8) | inferred |
| 88 | 0x56a89c | (unique, 0xe300, 8) = cast((unique, 0x10000218, 8)) | (unique, 0xe300, 8) | (unique, 0x10000218, 8) | inferred |
| 89 | 0x56a8a0 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x56a8a4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 91 | 0x56a8a8 | (unique, 0x51700, 8) = int_mult((register, 0x4078, 8), (register, 0x4080, 8)) | (unique, 0x51700, 8) | (register, 0x4078, 8), (register, 0x4080, 8) | inferred |
| 92 | 0x56a8ac | (unique, 0x10000134, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x10000134, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 93 | 0x56a8ac | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 94 | 0x56a8ac | (unique, 0x10000228, 8) = (unique, 0x10000220, 8) + (unique, 0x51700, 8) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (unique, 0x51700, 8) | exact |
| 95 | 0x56a8ac | (unique, 0x10000220, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x10000220, 8) | (unique, 0x1000013c, 8) | inferred |
| 96 | 0x56a8ac | (unique, 0x23700, 8) = cast((unique, 0x10000228, 8)) | (unique, 0x23700, 8) | (unique, 0x10000228, 8) | inferred |
| 97 | 0x56a8b0 | *((register, 0x4058, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49a00, 4) | exact |
| 98 | 0x56a8b0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x9c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x9c, 4) | inferred |
| 99 | 0x56a8b4 | *((unique, 0x10000238, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (unique, 0x23700, 8) | exact |
| 100 | 0x56a8b4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x9f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x9f, 4) | inferred |
| 101 | 0x56a8b4 | (unique, 0x10000230, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000230, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 102 | 0x56a8b4 | (unique, 0xcb00, 8) = cast((unique, 0x10000230, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000230, 8) | inferred |
| 103 | 0x56a8b4 | (unique, 0x10000238, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x10000238, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 104 | 0x56a8b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 105 | 0x56a8b8 | (unique, 0xc000, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 106 | 0x56a8b8 | (unique, 0x10000240, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000240, 8) | (unique, 0xc000, 8) | inferred |
| 107 | 0x56a8bc | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 108 | 0x56a8bc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xa5, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xa5, 4) | inferred |
| 109 | 0x56a8bc | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 110 | 0x56a8c0 | (unique, 0x10000250, 8) = (unique, 0x10000248, 8) + (const, 0xc, 8) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0xc, 8) | exact |
| 111 | 0x56a8c0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 112 | 0x56a8c0 | (unique, 0x10000248, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000248, 8) | (register, 0x4060, 8) | inferred |
| 113 | 0x56a8c0 | (register, 0x4060, 8) = cast((unique, 0x10000250, 8)) | (register, 0x4060, 8) | (unique, 0x10000250, 8) | inferred |
| 114 | 0x56a8c4 | *((unique, 0xcb00, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4068, 8) | exact |
| 115 | 0x56a8c4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xab, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xab, 4) | inferred |
| 116 | 0x56a8c4 | (unique, 0x10000258, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0x10000258, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 117 | 0x56a8c4 | (unique, 0xcb00, 8) = cast((unique, 0x10000258, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000258, 8) | inferred |
| 118 | 0x56a8c8 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 119 | 0x56a8cc | if ((register, 0x108, 1)) goto (ram, 0x56a888, 1) |  | (ram, 0x56a888, 1), (register, 0x108, 1) | inferred |
| 120 | 0x56a8cc | (unique, 0x100001ec, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001ec, 8) | (register, 0x4060, 8) | inferred |
| 121 | 0x56a8d0 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 122 | 0x56a8d4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x56af78, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x56af78, 8) | inferred |
| 123 | 0x56a8d8 | branch((ram, 0x56a940, 1)) |  | (ram, 0x56a940, 1) | inferred |
| 124 | 0x56a8dc | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 125 | 0x56a8e0 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x56a8e4 | (ram, 0x32c1a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32c1a0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x56a8e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xf0, 4) | inferred |
| 128 | 0x56a8e4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xf0, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xf0, 4) | inferred |
| 129 | 0x56a8f8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 130 | 0x56a8fc | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 131 | 0x56a900 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 132 | 0x56a900 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x56a900 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 134 | 0x56a900 | (unique, 0xe300, 8) = ptradd((unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 135 | 0x56a900 | (unique, 0x100001fc, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001fc, 8) | (unique, 0xe300, 8) | inferred |
| 136 | 0x56a904 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x56a904 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x56a904 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 139 | 0x56a90c | (ram, 0x326b70, 8)((register, 0x40a0, 8), (unique, 0x100000a4, 8), (register, 0x4010, 8)) |  | (ram, 0x326b70, 8), (register, 0x40a0, 8), (unique, 0x100000a4, 8),... | inferred |
| 140 | 0x56a90c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x109, 4) | inferred |
| 141 | 0x56a90c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x109, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x109, 4) | inferred |
| 142 | 0x56a90c | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0x56af80, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0x56af80, 8) | inferred |
| 143 | 0x56a918 | (ram, 0x3289f0, 8)((register, 0x4098, 8), (stack, 0xffffffffffffffcc, 4)) |  | (ram, 0x3289f0, 8), (register, 0x4098, 8), (stack, 0xffffffffffffff... | inferred |
| 144 | 0x56a918 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x10f, 4) | inferred |
| 145 | 0x56a918 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x10f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x10f, 4) | inferred |
| 146 | 0x56a91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x56a91c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 148 | 0x56a934 | (ram, 0x326b70, 8)((register, 0x40a0, 8), (unique, 0x100000ac, 8), (register, 0x8, 8)) |  | (ram, 0x326b70, 8), (register, 0x40a0, 8), (unique, 0x100000ac, 8),... | inferred |
| 149 | 0x56a934 | (stack, 0xfffffffffffffcc0, 8) = indirect((register, 0x4040, 8), (const, 0x11f, 4)) | (stack, 0xfffffffffffffcc0, 8) | (register, 0x4040, 8), (const, 0x11f, 4) | inferred |
| 150 | 0x56a934 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x11f, 4) | inferred |
| 151 | 0x56a934 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x11f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x11f, 4) | inferred |
| 152 | 0x56a934 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0x56afc0, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0x56afc0, 8) | inferred |
| 153 | 0x56a93c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x56b008, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x56b008, 8) | inferred |
| 154 | 0x56a940 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x56a940 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 156 | 0x56a940 | (stack, 0xfffffffffffffcc0, 8) = phi((stack, 0xfffffffffffffcc0, 8), (stack, 0xfffffffffffffcc0, 8)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (stack, 0xfffffffffffffcc0, 8) | inferred |
| 157 | 0x56a940 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 158 | 0x56a940 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 159 | 0x56a948 | (ram, 0x328900, 8)((register, 0x4098, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x328900, 8), (register, 0x4098, 8), (register, 0x4008, 8), (... | inferred |
| 160 | 0x56a948 | (stack, 0xfffffffffffffcc0, 8) = indirect((stack, 0xfffffffffffffcc0, 8), (const, 0xc1, 4)) | (stack, 0xfffffffffffffcc0, 8) | (stack, 0xfffffffffffffcc0, 8), (const, 0xc1, 4) | inferred |
| 161 | 0x56a948 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc1, 4) | inferred |
| 162 | 0x56a948 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xc1, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xc1, 4) | inferred |
| 163 | 0x56a94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x56a94c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 165 | 0x56a950 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 166 | 0x56a950 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 167 | 0x56a954 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 168 | 0x56a958 | *((unique, 0x100001b4, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x59b00, 1) | exact |
| 169 | 0x56a958 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xcb, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xcb, 4) | inferred |
| 170 | 0x56a958 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 171 | 0x56a970 | return  |  | (const, 0x0, 8) | inferred |
| 172 | 0x56a970 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -832 | local_340 | undefined8 | local | 0 | 0 | 0 |
| -824 | local_338 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x56a7d4\n0x56a7f4"]
    BB1["Block 1\n0x56a7f8\n0x56a800"]
    BB2["Block 2\n0x56a8dc\n0x56a93c"]
    BB3["Block 3\n0x56a804\n0x56a86c"]
    BB4["Block 4\n0x56a870\n0x56a884"]
    BB5["Block 5\n0x56a888\n0x56a8cc"]
    BB6["Block 6\n0x56a8d0\n0x56a8d8"]
    BB7["Block 7\n0x56a940\n0x56a970"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a7d4 | 0x56a7f4 | 0 | 2 |
| 1 | 0x56a7f8 | 0x56a800 | 1 | 2 |
| 2 | 0x56a8dc | 0x56a93c | 2 | 1 |
| 3 | 0x56a804 | 0x56a86c | 1 | 2 |
| 4 | 0x56a870 | 0x56a884 | 1 | 1 |
| 5 | 0x56a888 | 0x56a8cc | 2 | 2 |
| 6 | 0x56a8d0 | 0x56a8d8 | 2 | 1 |
| 7 | 0x56a940 | 0x56a970 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x56a7d4\n0x56a7f7"]
    BB1["Block 1\n0x56a7f8\n0x56a803"]
    BB2["Block 2\n0x56a804\n0x56a86f"]
    BB3["Block 3\n0x56a870\n0x56a887"]
    BB4["Block 4\n0x56a888\n0x56a8cf"]
    BB5["Block 5\n0x56a8d0\n0x56a8db"]
    BB6["Block 6\n0x56a8dc\n0x56a93f"]
    BB7["Block 7\n0x56a940\n0x56a973"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a7d4 | 0x56a7f7 | 9 |
| 1 | 0x56a7f8 | 0x56a803 | 3 |
| 2 | 0x56a804 | 0x56a86f | 27 |
| 3 | 0x56a870 | 0x56a887 | 6 |
| 4 | 0x56a888 | 0x56a8cf | 18 |
| 5 | 0x56a8d0 | 0x56a8db | 3 |
| 6 | 0x56a8dc | 0x56a93f | 25 |
| 7 | 0x56a940 | 0x56a973 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x32c1a0, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x3236f0, 8) |
| call_arg | callee: (ram, 0x3289f0, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32a1b0, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c1a0, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x3289f0, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x328900, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpInit["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit_caller["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit_caller --> RpAnimBlendClumpInit
    GetFirstAtomic_callee["GetFirstAtomic"]
    RpAnimBlendClumpInit -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    RpAnimBlendClumpInit -->|"call"| RpSkinGeometryGetSkin_callee
    RpAnimBlendAllocateData_callee["RpAnimBlendAllocateData"]
    RpAnimBlendClumpInit -->|"call"| RpAnimBlendAllocateData_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    RpAnimBlendClumpInit -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    RpAnimBlendClumpInit -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetNumBones_callee["RpSkinGetNumBones"]
    RpAnimBlendClumpInit -->|"call"| RpSkinGetNumBones_callee
    SetNumberOfBones_callee["SetNumberOfBones"]
    RpAnimBlendClumpInit -->|"call"| SetNumberOfBones_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    RpAnimBlendClumpInit -->|"call"| GetAnimHierarchyFromSkinClump_callee
    memset_callee["memset"]
    RpAnimBlendClumpInit -->|"call"| memset_callee
    SkinGetBonePositionsToTable_callee["SkinGetBonePositionsToTable"]
    RpAnimBlendClumpInit -->|"call"| SkinGetBonePositionsToTable_callee
    RpAnimBlendAllocateData_callee["RpAnimBlendAllocateData"]
    RpAnimBlendClumpInit -->|"call"| RpAnimBlendAllocateData_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RpAnimBlendClumpInit -->|"call"| RwFrameForAllChildren_callee
    SetNumberOfBones_callee["SetNumberOfBones"]
    RpAnimBlendClumpInit -->|"call"| SetNumberOfBones_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RpAnimBlendClumpInit -->|"call"| RwFrameForAllChildren_callee
    ForAllFrames_callee["ForAllFrames"]
    RpAnimBlendClumpInit -->|"call"| ForAllFrames_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpInit` | `—` | `0x32bd80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x56a7f0` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x56a7fc` | No | Yes | RpSkinGeometryGetSkin |
| `RpAnimBlendAllocateData` | `—` | `0x32c1a0` | `0x56a808` | No | Yes | RpAnimBlendAllocateData |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x56a820` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x56a828` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetNumBones` | `—` | `0x3236f0` | `0x56a82c` | No | Yes | RpSkinGetNumBones |
| `SetNumberOfBones` | `CAnimBlendClumpData` | `0x3289f0` | `0x56a83c` | No | Yes | SetNumberOfBones |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x56a844` | No | Yes | GetAnimHierarchyFromSkinClump |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x56a858` | No | Yes | memset |
| `SkinGetBonePositionsToTable` | `—` | `0x32a1b0` | `0x56a864` | No | Yes | SkinGetBonePositionsToTable |
| `RpAnimBlendAllocateData` | `—` | `0x32c1a0` | `0x56a8e4` | No | Yes | RpAnimBlendAllocateData |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x56a90c` | No | Yes | RwFrameForAllChildren |
| `SetNumberOfBones` | `CAnimBlendClumpData` | `0x3289f0` | `0x56a918` | No | Yes | SetNumberOfBones |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x56a934` | No | Yes | RwFrameForAllChildren |
| `ForAllFrames` | `CAnimBlendClumpData` | `0x328900` | `0x56a948` | No | Yes | ForAllFrames |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f70` | — | — | DATA | No | Yes |
| `0x32bd8c` | RpAnimBlendClumpInit | — | COMPUTED_CALL | Yes | Yes |
| `0x876108` | — | — | INDIRECTION | No | Yes |
| `0x8c6218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpAnimBlendClumpInit | — | WRITE | Yes | Yes |
