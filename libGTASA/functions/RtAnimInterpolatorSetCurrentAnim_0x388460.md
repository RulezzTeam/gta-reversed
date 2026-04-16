# Function: `RtAnimInterpolatorSetCurrentAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388460` |
| **Signature** | `RwBool RtAnimInterpolatorSetCurrentAnim(RtAnimInterpolator * animI, RtAnimAnimation * anim)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x388460` .. `0x388587` |

## Function Metadata

**Comment:**

rtanim.cpp:916
DWARF DIE: 15ade5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388460
 * Signature: RwBool RtAnimInterpolatorSetCurrentAnim(RtAnimInterpolator * animI, RtAnimAnimation * anim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: int | int
 * TYPE: typedef RtAnimKeyFrameInterpolateCallBack _func_void_void_ptr_void_ptr_void_ptr_RwReal_void_ptr * | typedef RtAnimKeyFrameInterpolateCallBack _func_void_void_ptr_void_ptr_void_ptr_RwReal_void_ptr
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: RtAnimInterpolatorInfo * | RtAnimInterpolatorInfo
 * TYPE: long | long
 */

/* rtanim.cpp:916
   DWARF DIE: 15ade5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimInterpolatorSetCurrentAnim(RtAnimInterpolator *animI,RtAnimAnimation *anim)

{
  int iVar1;
  RtAnimKeyFrameInterpolateCallBack p_Var2;
  RwInt32 RVar3;
  RtAnimAnimation *pRVar4;
  RwInt32 RVar5;
  int iVar6;
  RtAnimInterpolatorInfo *pRVar7;
  long lVar8;
  RtAnimInterpolator *pRVar9;
  int iVar10;
  
                    /* Unresolved local var: RtAnimInterpolatorInfo * interpInfo@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: void * kf1@[???]
                       Unresolved local var: void * kf2@[???]
                       Unresolved local var: void * interpFrame@[???] */
  animI->pCurrentAnim = anim;
  animI->currentTime = 0.0;
  pRVar7 = anim->interpInfo;
  RVar5 = pRVar7->interpKeyFrameSize;
  animI->currentInterpKeyFrameSize = RVar5;
  RVar3 = pRVar7->animKeyFrameSize;
  animI->currentAnimKeyFrameSize = RVar3;
  animI->keyFrameApplyCB = pRVar7->keyFrameApplyCB;
  animI->keyFrameBlendCB = pRVar7->keyFrameBlendCB;
  p_Var2 = pRVar7->keyFrameInterpolateCB;
  iVar1 = animI->numNodes;
  animI->keyFrameInterpolateCB = p_Var2;
  animI->keyFrameAddCB = pRVar7->keyFrameAddCB;
  if (0 < iVar1) {
    iVar10 = 0;
    while( true ) {
      (*p_Var2)((RtAnimAnimation **)((long)&animI[1].pCurrentAnim + (long)RVar5 * (long)iVar10),
                (void *)((long)anim->pFrames + (long)RVar3 * (long)iVar10),
                (void *)((long)anim->pFrames + (long)RVar3 * (long)(iVar1 + iVar10)),0.0,
                anim->customData);
      iVar1 = animI->numNodes;
      iVar10 = iVar10 + 1;
      if (iVar1 <= iVar10) break;
      p_Var2 = animI->keyFrameInterpolateCB;
      RVar5 = animI->currentInterpKeyFrameSize;
      RVar3 = animI->currentAnimKeyFrameSize;
    }
  }
  if (RunUVAnim == false) {
    iVar10 = animI->currentAnimKeyFrameSize;
  }
  else {
    pRVar4 = anim->pFrames;
    iVar10 = animI->currentAnimKeyFrameSize;
    if (0 < iVar1) {
      iVar6 = 0;
      lVar8 = (long)&pRVar4->interpInfo + (long)(iVar10 * iVar1);
      pRVar9 = animI + 1;
      do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RtAnimInterpFrameHeader * hdr@[???] */
        pRVar9->pCurrentAnim = pRVar4;
        *(long *)&pRVar9->currentTime = lVar8;
        iVar10 = animI->currentAnimKeyFrameSize;
        iVar1 = animI->numNodes;
        iVar6 = iVar6 + 1;
        pRVar9 = (RtAnimInterpolator *)
                 ((long)&pRVar9->pCurrentAnim + (long)animI->currentInterpKeyFrameSize);
        pRVar4 = (RtAnimAnimation *)((long)&pRVar4->interpInfo + (long)iVar10);
        lVar8 = lVar8 + iVar10;
      } while (iVar6 < iVar1);
    }
  }
  animI->pNextFrame = (void *)((long)anim->pFrames + (long)(iVar1 * iVar10 * 2));
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x388478` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x388478` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38847c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x38847c` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x38847c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x388480` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 7 | `0x388480` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x388484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x388484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x388488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x388488` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x388488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x38848c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x38848c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x388490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x388490` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x388490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x388494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x388494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x388498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 21 | `0x388498` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x388498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x38849c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x38849c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3884a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 26 | `0x3884a0` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3884a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3884a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3884a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3884a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3884a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3884ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 33 | `0x3884ac` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3884ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3884b0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3884b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3884b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8)` | Store value to memory address |
| 38 | `0x3884b8` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3884b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3884bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 41 | `0x3884bc` | **CBRANCH** | `` | `(ram, 0x388500, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3884c0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x3884c8` | **BRANCH** | `` | `(ram, 0x3884d4, 1)` | Unconditional jump to target address |
| 44 | `0x3884cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x3884cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3884d0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 47 | `0x3884d0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 48 | `0x3884d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3884d0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3884d4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 51 | `0x3884d4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 52 | `0x3884d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3884d4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3884d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3884d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3884d4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3884d4` | **MULTIEQUAL** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (ram, 0x99aa88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3884d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3884d4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3884d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40a8, 4)` | Integer addition |
| 61 | `0x3884dc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x3884dc` | **INT_SEXT** | `(unique, 0x6dd00, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x3884dc` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (unique, 0x6dd00, 8)` | Integer multiplication |
| 64 | `0x3884dc` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3884dc` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3884dc` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (unique, 0x6df00, 8)` | Integer addition |
| 67 | `0x3884dc` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 68 | `0x3884dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 69 | `0x3884e4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x3884e4` | **INT_SEXT** | `(unique, 0x6dd00, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x3884e4` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (unique, 0x6dd00, 8)` | Integer multiplication |
| 72 | `0x3884e4` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (unique, 0x6df00, 8)` | Integer addition |
| 73 | `0x3884e4` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 74 | `0x3884e4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 75 | `0x3884e8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x3884e8` | **INT_SEXT** | `(unique, 0x6dd00, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x3884e8` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (unique, 0x6dd00, 8)` | Integer multiplication |
| 78 | `0x3884e8` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (unique, 0x6df00, 8)` | Integer addition |
| 79 | `0x3884e8` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 80 | `0x3884e8` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 81 | `0x3884ec` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 82 | `0x3884ec` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3884f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x3884f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3884f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x3884fc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 87 | `0x3884fc` | **CBRANCH** | `` | `(ram, 0x3884cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x388500` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x388500` | **MULTIEQUAL** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (ram, 0x99aa88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x38850c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa88, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 91 | `0x38850c` | **CBRANCH** | `` | `(ram, 0x388558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x388510` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 93 | `0x388510` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x388514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x388514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x38851c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 97 | `0x38851c` | **CBRANCH** | `` | `(ram, 0x388560, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x388520` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 99 | `0x388524` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x388528` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x388528` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x388528` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001a4, 8), (unique, 0xb700, 8)` | Integer addition |
| 103 | `0x388528` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 104 | `0x38852c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x388530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x4050, 8)` | Store value to memory address |
| 106 | `0x388530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (register, 0x4060, 8)` | Store value to memory address |
| 107 | `0x388530` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x388530` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x22800, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x388530` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x388530` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x388530` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x388530` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x388530` | **MULTIEQUAL** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (ram, 0x99aa88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x388530` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x388530` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x388530` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 117 | `0x388534` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 118 | `0x388534` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x388534` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 120 | `0x388534` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x388534` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x388534` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x388538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x388538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x38853c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x388540` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x388540` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (unique, 0x48a00, 8)` | Integer addition |
| 128 | `0x388540` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 129 | `0x388540` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 130 | `0x388544` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x388544` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (unique, 0x48e00, 8)` | Integer addition |
| 132 | `0x388544` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 133 | `0x388544` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 134 | `0x38854c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (unique, 0x48e00, 8)` | Integer addition |
| 135 | `0x388550` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 136 | `0x388550` | **CBRANCH** | `` | `(ram, 0x388530, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x388558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x388558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x388560` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 140 | `0x388560` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x388560` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x388560` | **MULTIEQUAL** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x388560` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x388564` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer multiplication |
| 145 | `0x388568` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 146 | `0x388570` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x388570` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (unique, 0xb700, 8)` | Integer addition |
| 148 | `0x388570` | **CAST** | `(unique, 0x100001d4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 149 | `0x388570` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 150 | `0x388574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 151 | `0x388574` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x388574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x388584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 154 | `0x388584` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 155 | `0x388584` | **COPY** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 163 | 573 | 410 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 201 | 566 | 365 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 55 | 573 | 518 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 120 | 573 | 453 |
| iVar1 | (register, 0x4040, 4) | ? | — | 245 | 566 | 321 |
| iVar1 | (register, 0x4040, 4) | ? | — | 94 | 564 | 470 |
| p_Var2 | (register, 0x4048, 8) | ? | — | 118 | 486 | 368 |
| p_Var2 | (register, 0x4048, 8) | ? | — | 53 | 486 | 433 |
| p_Var2 | (register, 0x4048, 8) | ? | — | 294 | 486 | 192 |
| RVar5 | (unique, 0x47c00, 4) | ? | — | 296 | 555 | 259 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 35 | 555 | 520 |
| RVar5 | (register, 0x4058, 4) | ? | — | 98 | 555 | 457 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 206 | 577 | 371 |
| iVar6 | (register, 0x4058, 4) | ? | — | 206 | 577 | 371 |
| iVar6 | (register, 0x4058, 4) | ? | — | 576 | 577 | 1 |
| RVar3 | (unique, 0x48000, 4) | ? | — | 299 | 559 | 260 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 40 | 559 | 519 |
| RVar3 | (register, 0x4050, 4) | ? | — | 108 | 559 | 451 |
| animI | (register, 0x4000, 8) | ? | — | 624 | 656 | 32 |
| anim | (register, 0x4008, 8) | ? | — | 28 | 655 | 627 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 492 | 678 | 186 |
| pRVar4 | (register, 0x4050, 8) | ? | — | 189 | 665 | 476 |
| pRVar4 | (register, 0x4050, 8) | ? | — | 149 | 663 | 514 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 515 | 646 | 131 |
| pRVar9 | (unique, 0x24100, 8) | ? | — | 515 | 676 | 161 |
| pRVar9 | (register, 0x4068, 8) | ? | — | 515 | 652 | 137 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 125 | 570 | 445 |
| iVar10 | (unique, 0x48c00, 4) | ? | — | 196 | 584 | 388 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 151 | 584 | 433 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 284 | 584 | 300 |
| iVar10 | (register, 0x4048, 4) | ? | — | 245 | 584 | 339 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 94 | 570 | 476 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 569 | 570 | 1 |
| pRVar7 | (register, 0x4060, 8) | ? | — | 33 | 662 | 629 |
| lVar8 | (unique, 0x22800, 8) | ? | — | 510 | 664 | 154 |
| lVar8 | (unique, 0x24100, 8) | ? | — | 236 | 510 | 274 |
| lVar8 | (register, 0x4060, 8) | ? | — | 191 | 510 | 319 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animI | RtAnimInterpolator * | 1 |
| anim | RtAnimAnimation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | 0x388500 | INT_SLESS@0x38851c, INT_MULT@0x388520, MULTIEQUAL@0x388560, MULTIEQUAL@0x388560 |
| iVar1 | (register, 0x4040, 4) | 0x388560 | INT_MULT@0x388564 |
| iVar1 | (register, 0x4040, 4) | 0x3884d4 | INT_ADD@0x3884d8 |
| p_Var2 | (register, 0x4048, 8) | 0x3884d4 | CALLIND@0x3884ec |
| RVar5 | (register, 0x4058, 4) | 0x3884d4 | INT_SEXT@0x3884dc |
| iVar6 | (register, 0x4058, 4) | 0x388530 | INT_ADD@0x38853c |
| RVar3 | (register, 0x4050, 4) | 0x3884d4 | INT_SEXT@0x3884e4, INT_SEXT@0x3884e8 |
| pRVar4 | (register, 0x4050, 8) | 0x388530 | STORE@0x388530, PTRSUB@0x388544 |
| pRVar9 | (register, 0x4068, 8) | 0x388530 | PTRSUB@0x388530, PTRSUB@0x388530, PTRSUB@0x388540 |
| iVar10 | (register, 0x4048, 4) | 0x388560 | INT_MULT@0x388564 |
| iVar10 | (register, 0x40a8, 4) | 0x3884d4 | INT_ADD@0x3884d8, INT_SEXT@0x3884dc, INT_SEXT@0x3884e4, INT_ADD@0x3884f4 |
| lVar8 | (register, 0x4060, 8) | 0x388530 | STORE@0x388530, INT_ADD@0x38854c |

### SSA Def-Use Graph

Nodes: 37 | Edges: 126

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388460 | — |
| block_1 | BlockNode | B1 | 0x3884c0 | — |
| block_2 | BlockNode | B2 | 0x3884d4 | — |
| block_3 | BlockNode | B3 | 0x3884cc | — |
| block_4 | BlockNode | B4 | 0x388500 | — |
| block_5 | BlockNode | B5 | 0x388558 | — |
| block_6 | BlockNode | B6 | 0x388510 | — |
| block_7 | BlockNode | B7 | 0x388520 | — |
| block_8 | BlockNode | B8 | 0x388530 | — |
| block_9 | BlockNode | B9 | 0x388560 | — |
| stmt_0 | StmtNode | store | 0x388478 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001c, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x388478 | 1 |
| expr_3 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x388478 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x38847c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x38847c | 4 |
| expr_9 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38847c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x388480 | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x388480 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x388484 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x388484 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x388488 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x388488 | 11 |
| expr_23 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x388488 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_26 | StmtNode | load | 0x38848c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38848c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x388490 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x388490 | 16 |
| expr_33 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x388490 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | load | 0x388494 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x388494 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | store | 0x388498 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x388498 | 21 |
| expr_43 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x2f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x388498 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | load | 0x38849c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38849c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3884a0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3884a0 | 26 |
| expr_53 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x33, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3884a0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3884a4 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3884a4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3884a8 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3884a8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3884ac | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3884ac | 33 |
| expr_67 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x3a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3884ac | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3884b0 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3884b0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3884b8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3884b8 | 38 |
| expr_77 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x48, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3884b8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3884bc | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3884bc | 41 |
| expr_83 | ExprNode | None (ram, 0x388500, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3884c0 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3884c8 | 43 |
| expr_87 | ExprNode | None (ram, 0x3884d4, 1) | — | — |
| stmt_88 | StmtNode | load | 0x3884cc | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3884cc | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3884d0 | 46 |
| expr_93 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3884d0 | 47 |
| expr_95 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3884d0 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3884d0 | 49 |
| expr_99 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3884d4 | 50 |
| expr_101 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3884d4 | 51 |
| expr_103 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3884d4 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3884d4 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3884d4 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3884d4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3884d4 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3884d4 | 57 |
| expr_115 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3884d4 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3884d4 | 59 |
| expr_119 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3884d8 | 60 |
| expr_121 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x40a8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3884dc | 61 |
| expr_123 | ExprNode | (unique, 0x6db00, 8) (register, 0x4058, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3884dc | 62 |
| expr_125 | ExprNode | (unique, 0x6dd00, 8) (register, 0x40a8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3884dc | 63 |
| expr_127 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (unique, 0x6dd00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3884dc | 64 |
| expr_129 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3884dc | 65 |
| expr_131 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3884dc | 66 |
| expr_133 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (unique, 0x6df00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3884dc | 67 |
| expr_135 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3884dc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3884e4 | 69 |
| expr_139 | ExprNode | (unique, 0x6db00, 8) (register, 0x4050, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3884e4 | 70 |
| expr_141 | ExprNode | (unique, 0x6dd00, 8) (register, 0x40a8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3884e4 | 71 |
| expr_143 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (unique, 0x6dd00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3884e4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (unique, 0x6df00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3884e4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000184, 8) (unique, 0x48400, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3884e4 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3884e8 | 75 |
| expr_151 | ExprNode | (unique, 0x6db00, 8) (register, 0x4050, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3884e8 | 76 |
| expr_153 | ExprNode | (unique, 0x6dd00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3884e8 | 77 |
| expr_155 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (unique, 0x6dd00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3884e8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (unique, 0x6df00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3884e8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000194, 8) (unique, 0x48400, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3884e8 | 80 |
| expr_161 | ExprNode | (register, 0x4010, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_162 | StmtNode | call | 0x3884ec | 81 |
| expr_163 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_164 | StmtNode | assignment | 0x3884ec | 82 |
| expr_165 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x76, 4) | — | — |
| stmt_166 | StmtNode | load | 0x3884f0 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3884f0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3884f4 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3884fc | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3884fc | 87 |
| expr_175 | ExprNode | None (ram, 0x3884cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x388500 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x388500 | 89 |
| expr_179 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x38850c | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa88, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x38850c | 91 |
| expr_183 | ExprNode | None (ram, 0x388558, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | load | 0x388510 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x388510 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | load | 0x388514 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x388514 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x38851c | 96 |
| expr_193 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x38851c | 97 |
| expr_195 | ExprNode | None (ram, 0x388560, 1), (unique, 0x2400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x388520 | 98 |
| expr_197 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x388524 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x388528 | 100 |
| expr_201 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x388528 | 101 |
| expr_203 | ExprNode | (unique, 0x10000154, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x388528 | 102 |
| expr_205 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001a4, 8), (unique, 0xb700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x388528 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000154, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x38852c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_210 | StmtNode | store | 0x388530 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x4050, 8) | — | — |
| stmt_212 | StmtNode | store | 0x388530 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (register, 0x4060, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x388530 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x388530 | 108 |
| expr_217 | ExprNode | (register, 0x4060, 8) (unique, 0x22800, 8), (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x388530 | 109 |
| expr_219 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x388530 | 110 |
| expr_221 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x388530 | 111 |
| expr_223 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0xbd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x388530 | 112 |
| expr_225 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0xbf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x388530 | 113 |
| expr_227 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x388530 | 114 |
| expr_229 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x388530 | 115 |
| expr_231 | ExprNode | (unique, 0x74100, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x388530 | 116 |
| expr_233 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x74100, 8) | — | — |
| stmt_234 | StmtNode | load | 0x388534 | 117 |
| expr_235 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x388534 | 118 |
| expr_237 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_238 | StmtNode | load | 0x388534 | 119 |
| expr_239 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x388534 | 120 |
| expr_241 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x388534 | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x388534 | 122 |
| expr_245 | ExprNode | (unique, 0x48b00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_246 | StmtNode | load | 0x388538 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x388538 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x38853c | 125 |
| expr_251 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x388540 | 126 |
| expr_253 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x388540 | 127 |
| expr_255 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (unique, 0x48a00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x388540 | 128 |
| expr_257 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x388540 | 129 |
| expr_259 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x388544 | 130 |
| expr_261 | ExprNode | (unique, 0x10000164, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x388544 | 131 |
| expr_263 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (unique, 0x48e00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x388544 | 132 |
| expr_265 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000164, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x388544 | 133 |
| expr_267 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x38854c | 134 |
| expr_269 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (unique, 0x48e00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x388550 | 135 |
| expr_271 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x388550 | 136 |
| expr_273 | ExprNode | None (ram, 0x388530, 1), (unique, 0x2400, 1) | — | — |
| stmt_274 | StmtNode | load | 0x388558 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x388558 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_278 | StmtNode | load | 0x388560 | 139 |
| expr_279 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x388560 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_282 | StmtNode | assignment | 0x388560 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_284 | StmtNode | assignment | 0x388560 | 142 |
| expr_285 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x388560 | 143 |
| expr_287 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x388564 | 144 |
| expr_289 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x388568 | 145 |
| expr_291 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x388570 | 146 |
| expr_293 | ExprNode | (unique, 0xb700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x388570 | 147 |
| expr_295 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (unique, 0xb700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x388570 | 148 |
| expr_297 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4050, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x388570 | 149 |
| expr_299 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_300 | StmtNode | store | 0x388574 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x388574 | 151 |
| expr_303 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x105, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x388574 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | return | 0x388584 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x388584 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x388584 | 155 |
| expr_311 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388478 | *((unique, 0x1000001c, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001c, 8), (register, 0x4008, 8) | exact |
| 1 | 0x388478 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x1c, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x1c, 4) | inferred |
| 2 | 0x388478 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38847c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 4 | 0x38847c | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x1f, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x1f, 4) | inferred |
| 5 | 0x38847c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x388480 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 7 | 0x388480 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x388484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x388484 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 10 | 0x388488 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x388488 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x26, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x26, 4) | inferred |
| 12 | 0x388488 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 13 | 0x38848c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x38848c | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 15 | 0x388490 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x388490 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x2b, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x2b, 4) | inferred |
| 17 | 0x388490 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 18 | 0x388494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x388494 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 20 | 0x388498 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 21 | 0x388498 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x2f, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x2f, 4) | inferred |
| 22 | 0x388498 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 23 | 0x38849c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x38849c | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 25 | 0x3884a0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 26 | 0x3884a0 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x33, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x33, 4) | inferred |
| 27 | 0x3884a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 28 | 0x3884a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3884a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x20, 8) | inferred |
| 30 | 0x3884a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3884a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 32 | 0x3884ac | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 33 | 0x3884ac | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x3a, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x3a, 4) | inferred |
| 34 | 0x3884ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 35 | 0x3884b0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3884b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 37 | 0x3884b8 | *((unique, 0xc200, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | exact |
| 38 | 0x3884b8 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x48, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x48, 4) | inferred |
| 39 | 0x3884b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 40 | 0x3884bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 41 | 0x3884bc | if ((unique, 0x2400, 1)) goto (ram, 0x388500, 1) |  | (ram, 0x388500, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x3884c0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x3884c8 | branch((ram, 0x3884d4, 1)) |  | (ram, 0x3884d4, 1) | inferred |
| 44 | 0x3884cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x3884cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 46 | 0x3884d0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 47 | 0x3884d0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 48 | 0x3884d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 49 | 0x3884d0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 50 | 0x3884d4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 51 | 0x3884d4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 52 | 0x3884d4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 53 | 0x3884d4 | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (unique, 0x47c00, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | inferred |
| 54 | 0x3884d4 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48000, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4) | inferred |
| 55 | 0x3884d4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x3884d4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 57 | 0x3884d4 | (ram, 0x99aa88, 1) = phi((ram, 0x99aa88, 1), (ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | inferred |
| 58 | 0x3884d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 59 | 0x3884d4 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 60 | 0x3884d8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x40a8, 4) | exact |
| 61 | 0x3884dc | (unique, 0x6db00, 8) = int_sext((register, 0x4058, 4)) | (unique, 0x6db00, 8) | (register, 0x4058, 4) | inferred |
| 62 | 0x3884dc | (unique, 0x6dd00, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0x6dd00, 8) | (register, 0x40a8, 4) | inferred |
| 63 | 0x3884dc | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (unique, 0x6dd00, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (unique, 0x6dd00, 8) | inferred |
| 64 | 0x3884dc | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 65 | 0x3884dc | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3884dc | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (unique, 0x6df00, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (unique, 0x6df00, 8) | exact |
| 67 | 0x3884dc | (unique, 0x10000174, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000a4, 8) | inferred |
| 68 | 0x3884dc | (register, 0x4000, 8) = cast((unique, 0x1000017c, 8)) | (register, 0x4000, 8) | (unique, 0x1000017c, 8) | inferred |
| 69 | 0x3884e4 | (unique, 0x6db00, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x6db00, 8) | (register, 0x4050, 4) | inferred |
| 70 | 0x3884e4 | (unique, 0x6dd00, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0x6dd00, 8) | (register, 0x40a8, 4) | inferred |
| 71 | 0x3884e4 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (unique, 0x6dd00, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (unique, 0x6dd00, 8) | inferred |
| 72 | 0x3884e4 | (unique, 0x1000018c, 8) = (unique, 0x10000184, 8) + (unique, 0x6df00, 8) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (unique, 0x6df00, 8) | exact |
| 73 | 0x3884e4 | (unique, 0x10000184, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000184, 8) | (unique, 0x48400, 8) | inferred |
| 74 | 0x3884e4 | (register, 0x4008, 8) = cast((unique, 0x1000018c, 8)) | (register, 0x4008, 8) | (unique, 0x1000018c, 8) | inferred |
| 75 | 0x3884e8 | (unique, 0x6db00, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x6db00, 8) | (register, 0x4050, 4) | inferred |
| 76 | 0x3884e8 | (unique, 0x6dd00, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x6dd00, 8) | (unique, 0x23d00, 4) | inferred |
| 77 | 0x3884e8 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (unique, 0x6dd00, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (unique, 0x6dd00, 8) | inferred |
| 78 | 0x3884e8 | (unique, 0x1000019c, 8) = (unique, 0x10000194, 8) + (unique, 0x6df00, 8) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (unique, 0x6df00, 8) | exact |
| 79 | 0x3884e8 | (unique, 0x10000194, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000194, 8) | (unique, 0x48400, 8) | inferred |
| 80 | 0x3884e8 | (register, 0x4010, 8) = cast((unique, 0x1000019c, 8)) | (register, 0x4010, 8) | (unique, 0x1000019c, 8) | inferred |
| 81 | 0x3884ec | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (unique, 0x48700, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 82 | 0x3884ec | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x76, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x76, 4) | inferred |
| 83 | 0x3884f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x3884f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 85 | 0x3884f4 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 86 | 0x3884fc | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 87 | 0x3884fc | if ((unique, 0x2400, 1)) goto (ram, 0x3884cc, 1) |  | (ram, 0x3884cc, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x388500 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 89 | 0x388500 | (ram, 0x99aa88, 1) = phi((ram, 0x99aa88, 1), (ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | inferred |
| 90 | 0x38850c | (unique, 0x31500, 1) = int_equal((ram, 0x99aa88, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x99aa88, 1), (const, 0x0, 1) | inferred |
| 91 | 0x38850c | if ((unique, 0x31500, 1)) goto (ram, 0x388558, 1) |  | (ram, 0x388558, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x388510 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 93 | 0x388510 | (register, 0x40a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 94 | 0x388514 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x388514 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 96 | 0x38851c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 97 | 0x38851c | if ((unique, 0x2400, 1)) goto (ram, 0x388560, 1) |  | (ram, 0x388560, 1), (unique, 0x2400, 1) | inferred |
| 98 | 0x388520 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 99 | 0x388524 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x388528 | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 101 | 0x388528 | (unique, 0x10000154, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 102 | 0x388528 | (unique, 0x22800, 8) = (unique, 0x100001a4, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (unique, 0x100001a4, 8), (unique, 0xb700, 8) | exact |
| 103 | 0x388528 | (unique, 0x100001a4, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000154, 8) | inferred |
| 104 | 0x38852c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 105 | 0x388530 | *((unique, 0x100000d4, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x4050, 8) | exact |
| 106 | 0x388530 | *((unique, 0x100001ac, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (register, 0x4060, 8) | exact |
| 107 | 0x388530 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 108 | 0x388530 | (register, 0x4060, 8) = phi((unique, 0x22800, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (unique, 0x22800, 8), (unique, 0x24100, 8) | inferred |
| 109 | 0x388530 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 110 | 0x388530 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 111 | 0x388530 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0xbd, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0xbd, 4) | inferred |
| 112 | 0x388530 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0xbf, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0xbf, 4) | inferred |
| 113 | 0x388530 | (ram, 0x99aa88, 1) = phi((ram, 0x99aa88, 1), (ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | inferred |
| 114 | 0x388530 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 115 | 0x388530 | (unique, 0x74100, 8) = ptrsub((register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 116 | 0x388530 | (unique, 0x100001ac, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100001ac, 8) | (unique, 0x74100, 8) | inferred |
| 117 | 0x388534 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 118 | 0x388534 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 119 | 0x388534 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 120 | 0x388534 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 121 | 0x388534 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 122 | 0x388534 | (unique, 0x48b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x48b00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 123 | 0x388538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x388538 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 125 | 0x38853c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 126 | 0x388540 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 127 | 0x388540 | (unique, 0x100001bc, 8) = (unique, 0x100001b4, 8) + (unique, 0x48a00, 8) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (unique, 0x48a00, 8) | exact |
| 128 | 0x388540 | (unique, 0x100001b4, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000fc, 8) | inferred |
| 129 | 0x388540 | (unique, 0x24100, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x24100, 8) | (unique, 0x100001bc, 8) | inferred |
| 130 | 0x388544 | (unique, 0x10000164, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 131 | 0x388544 | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (unique, 0x48e00, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (unique, 0x48e00, 8) | exact |
| 132 | 0x388544 | (unique, 0x100001c4, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000164, 8) | inferred |
| 133 | 0x388544 | (unique, 0x24100, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x24100, 8) | (unique, 0x100001cc, 8) | inferred |
| 134 | 0x38854c | (unique, 0x24100, 8) = (register, 0x4060, 8) + (unique, 0x48e00, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (unique, 0x48e00, 8) | exact |
| 135 | 0x388550 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 136 | 0x388550 | if ((unique, 0x2400, 1)) goto (ram, 0x388530, 1) |  | (ram, 0x388530, 1), (unique, 0x2400, 1) | inferred |
| 137 | 0x388558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x388558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 139 | 0x388560 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 140 | 0x388560 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 141 | 0x388560 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48c00, 4) | inferred |
| 142 | 0x388560 | (ram, 0x99aa88, 1) = phi((ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | inferred |
| 143 | 0x388560 | (register, 0x40a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 144 | 0x388564 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 145 | 0x388568 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 146 | 0x388570 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 147 | 0x388570 | (unique, 0x100001dc, 8) = (unique, 0x100001d4, 8) + (unique, 0xb700, 8) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (unique, 0xb700, 8) | exact |
| 148 | 0x388570 | (unique, 0x100001d4, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001d4, 8) | (register, 0x4050, 8) | inferred |
| 149 | 0x388570 | (unique, 0x22800, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x22800, 8) | (unique, 0x100001dc, 8) | inferred |
| 150 | 0x388574 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 151 | 0x388574 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x105, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x105, 4) | inferred |
| 152 | 0x388574 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 153 | 0x388584 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 154 | 0x388584 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 155 | 0x388584 | (ram, 0x99aa88, 1) = copy((ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x388460\n0x3884bc"]
    BB1["Block 1\n0x3884c0\n0x3884c8"]
    BB2["Block 2\n0x3884d4\n0x3884fc"]
    BB3["Block 3\n0x3884cc\n0x3884d0"]
    BB4["Block 4\n0x388500\n0x38850c"]
    BB5["Block 5\n0x388558\n0x38855c"]
    BB6["Block 6\n0x388510\n0x38851c"]
    BB7["Block 7\n0x388520\n0x38852c"]
    BB8["Block 8\n0x388530\n0x388550"]
    BB9["Block 9\n0x388560\n0x388584"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388460 | 0x3884bc | 0 | 2 |
| 1 | 0x3884c0 | 0x3884c8 | 1 | 1 |
| 2 | 0x3884d4 | 0x3884fc | 2 | 2 |
| 3 | 0x3884cc | 0x3884d0 | 1 | 1 |
| 4 | 0x388500 | 0x38850c | 2 | 2 |
| 5 | 0x388558 | 0x38855c | 1 | 1 |
| 6 | 0x388510 | 0x38851c | 1 | 2 |
| 7 | 0x388520 | 0x38852c | 1 | 1 |
| 8 | 0x388530 | 0x388550 | 2 | 2 |
| 9 | 0x388560 | 0x388584 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x388460\n0x3884bf"]
    BB1["Block 1\n0x3884c0\n0x3884cb"]
    BB2["Block 2\n0x3884cc\n0x3884d3"]
    BB3["Block 3\n0x3884d4\n0x3884ff"]
    BB4["Block 4\n0x388500\n0x38850f"]
    BB5["Block 5\n0x388510\n0x38851f"]
    BB6["Block 6\n0x388520\n0x38852f"]
    BB7["Block 7\n0x388530\n0x388553"]
    BB8["Block 8\n0x388554\n0x388557"]
    BB9["Block 9\n0x388558\n0x38855f"]
    BB10["Block 10\n0x388560\n0x388587"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388460 | 0x3884bf | 24 |
| 1 | 0x3884c0 | 0x3884cb | 3 |
| 2 | 0x3884cc | 0x3884d3 | 2 |
| 3 | 0x3884d4 | 0x3884ff | 11 |
| 4 | 0x388500 | 0x38850f | 4 |
| 5 | 0x388510 | 0x38851f | 4 |
| 6 | 0x388520 | 0x38852f | 4 |
| 7 | 0x388530 | 0x388553 | 9 |
| 8 | 0x388554 | 0x388557 | 1 |
| 9 | 0x388558 | 0x38855f | 2 |
| 10 | 0x388560 | 0x388587 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animI | RtAnimInterpolator * |
| parameter | anim | RtAnimAnimation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorSetCurrentAnim["RtAnimInterpolatorSetCurrentAnim"]
    RtAnimInterpolatorAddAnimTime_caller["RtAnimInterpolatorAddAnimTime"]
    RtAnimInterpolatorAddAnimTime_caller --> RtAnimInterpolatorSetCurrentAnim
    RtAnimAnimationMakeDelta_caller["RtAnimAnimationMakeDelta"]
    RtAnimAnimationMakeDelta_caller --> RtAnimInterpolatorSetCurrentAnim
    RtAnimInterpolatorSetCurrentAnim_caller["RtAnimInterpolatorSetCurrentAnim"]
    RtAnimInterpolatorSetCurrentAnim_caller --> RtAnimInterpolatorSetCurrentAnim
    RtAnimInterpolatorSubAnimTime_caller["RtAnimInterpolatorSubAnimTime"]
    RtAnimInterpolatorSubAnimTime_caller --> RtAnimInterpolatorSetCurrentAnim
    None_callee[""]
    RtAnimInterpolatorSetCurrentAnim --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimInterpolatorAddAnimTime` | `—` | `0x3887b4` |
| `RtAnimAnimationMakeDelta` | `—` | `0x3889e0` |
| `RtAnimInterpolatorSetCurrentAnim` | `—` | `0x323740` |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x388648` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3884ec` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c50` | — | — | DATA | No | Yes |
| `0x32374c` | RtAnimInterpolatorSetCurrentAnim | — | COMPUTED_CALL | Yes | Yes |
| `0x8699f0` | — | — | INDIRECTION | No | Yes |
| `0x8930f8` | — | — | DATA | No | Yes |
| `0x3886a8` | RtAnimInterpolatorSubAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388834` | RtAnimInterpolatorAddAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388860` | RtAnimInterpolatorAddAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388a78` | RtAnimAnimationMakeDelta | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RtAnimInterpolatorSetCurrentAnim | — | WRITE | Yes | Yes |
