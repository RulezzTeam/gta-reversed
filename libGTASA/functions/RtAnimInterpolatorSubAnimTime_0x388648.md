# Function: `RtAnimInterpolatorSubAnimTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388648` |
| **Signature** | `RwBool RtAnimInterpolatorSubAnimTime(RtAnimInterpolator * interp, RwReal time)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x388648` .. `0x3887b3` |

## Function Metadata

**Comment:**

rtanim.cpp:1163
DWARF DIE: 15afc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388648
 * Signature: RwBool RtAnimInterpolatorSubAnimTime(RtAnimInterpolator * interp, RwReal time)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimInterpolatorSetCurrentAnim @ 0x388460 | (global)
 * CALLEE: RtAnimInterpolatorAddAnimTime @ 0x3887b4 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (unique, 0x1000017a, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RtAnimCallBack _func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr * | typedef RtAnimCallBack _func_RtAnimInterpolator_ptr_RtAnimInterpolator_ptr_void_ptr
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: RtAnimInterpolatorInfo * | RtAnimInterpolatorInfo
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* rtanim.cpp:1163
   DWARF DIE: 15afc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimInterpolatorSubAnimTime(RtAnimInterpolator *interp,RwReal time)

{
  bool bVar1;
  RtAnimInterpolator *pRVar2;
  RtAnimInterpolatorInfo *pRVar3;
  RtAnimInterpolatorInfo *pRVar4;
  RtAnimCallBack p_Var5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: RwBool looped@[???]
                       Unresolved local var: RwBool triggered@[???]
                       Unresolved local var: RtAnimAnimation * anim@[???] */
  fVar7 = interp->currentTime;
  fVar8 = interp->animCallBackTime;
  fVar9 = fVar7 - time;
  interp->currentTime = fVar9;
  if (0.0 <= fVar9) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwInt32 numNodes@[???]
                       Unresolved local var: RtAnimInterpFrameHeader * interpFrameHdr@[???] */
    iVar6 = interp->numNodes;
    if (iVar6 != 0) {
      pRVar2 = interp + 1;
      fVar10 = fVar9;
      while( true ) {
        pRVar3 = (RtAnimInterpolatorInfo *)pRVar2->pCurrentAnim;
        iVar6 = iVar6 + -1;
        if ((float)pRVar3->animKeyFrameSize <= fVar10) {
          pRVar4 = *(RtAnimInterpolatorInfo **)&pRVar2->currentTime;
        }
        else {
          do {
            pRVar4 = pRVar3;
            *(RtAnimInterpolatorInfo **)&pRVar2->currentTime = pRVar4;
            pRVar3 = *(RtAnimInterpolatorInfo **)&pRVar4->typeID;
            pRVar2->pCurrentAnim = (RtAnimAnimation *)pRVar3;
            fVar10 = interp->currentTime;
          } while (fVar10 < (float)pRVar3->animKeyFrameSize);
        }
        (*interp->keyFrameInterpolateCB)
                  (pRVar2,pRVar3,pRVar4,fVar10,interp->pCurrentAnim->customData);
        if (iVar6 == 0) break;
        fVar10 = interp->currentTime;
        pRVar2 = (RtAnimInterpolator *)
                 ((long)&pRVar2->pCurrentAnim + (long)interp->currentInterpKeyFrameSize);
      }
    }
    interp->pNextFrame = (void *)0x0;
    if (fVar7 <= fVar8 || fVar8 < fVar9) {
      return 1;
    }
    bVar1 = false;
    p_Var5 = interp->pAnimCallBack;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwReal duration@[???] */
    fVar10 = fVar9;
    do {
      fVar10 = interp->pCurrentAnim->duration + fVar10;
    } while (fVar10 < 0.0);
    interp->currentTime = fVar10;
    RtAnimInterpolatorSetCurrentAnim(interp,interp->pCurrentAnim);
    RtAnimInterpolatorAddAnimTime(interp,fVar10);
    if ((fVar7 <= fVar8 || fVar8 < fVar9) && interp->animCallBackTime <= interp->currentTime)
    goto LAB_00388780;
    bVar1 = true;
    p_Var5 = interp->pAnimCallBack;
  }
  if ((p_Var5 != (RtAnimCallBack)0x0) &&
     (pRVar2 = (*p_Var5)(interp,interp->pAnimCallBackData), pRVar2 == (RtAnimInterpolator *)0x0)) {
    interp->pAnimCallBack = (RtAnimCallBack)0x0;
  }
  if (!bVar1) {
    return 1;
  }
LAB_00388780:
  if ((interp->pAnimLoopCallBack != (RtAnimCallBack)0x0) &&
     (pRVar2 = (*interp->pAnimLoopCallBack)(interp,interp->pAnimLoopCallBackData),
     pRVar2 == (RtAnimInterpolator *)0x0)) {
    interp->pAnimLoopCallBack = (RtAnimCallBack)0x0;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388660` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x388660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x388664` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x388664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x388668` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5 | `0x38867c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 6 | `0x388684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 7 | `0x388684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x388688` | **CBRANCH** | `` | `(ram, 0x3886e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38868c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 10 | `0x38868c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x388690` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x388690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x388690` | **COPY** | `(unique, 0x100001c1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 14 | `0x388694` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 15 | `0x388694` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100001c1, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x388698` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than |
| 17 | `0x38869c` | **CBRANCH** | `` | `(ram, 0x388694, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3886a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 19 | `0x3886a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3886a8` | **CALL** | `` | `(ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x3886b4` | **CALL** | `` | `(ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0x5100, 4)` | Direct function call |
| 22 | `0x3886b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x3886b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3886bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3886bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3886c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 27 | `0x3886cc` | **CBRANCH** | `` | `(ram, 0x388780, 1), (unique, 0x100001a4, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3886cc` | **FLOAT_LESSEQUAL** | `(unique, 0x10000055, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 29 | `0x3886cc` | **FLOAT_LESS** | `(unique, 0x10000056, 1)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 30 | `0x3886cc` | **BOOL_AND** | `(unique, 0x100001a4, 1)` | `(unique, 0x100001a5, 1), (register, 0x100, 1)` | Boolean AND |
| 31 | `0x3886cc` | **BOOL_OR** | `(unique, 0x100001a5, 1)` | `(unique, 0x10000055, 1), (unique, 0x10000056, 1)` | Boolean OR |
| 32 | `0x3886d0` | **COPY** | `(unique, 0x1000007f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x3886d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x3886d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3886e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x3886e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3886e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x3886e4` | **CBRANCH** | `` | `(ram, 0x388754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3886e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3886ec` | **BRANCH** | `` | `(ram, 0x3886fc, 1)` | Unconditional jump to target address |
| 41 | `0x3886ec` | **COPY** | `(unique, 0x100001c5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 42 | `0x3886f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x3886f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3886f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3886f4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x3886f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3886f8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3886f8` | **INT_ADD** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (register, 0x4040, 8)` | Integer addition |
| 49 | `0x3886f8` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 50 | `0x3886f8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 51 | `0x3886fc` | **LOAD** | `(unique, 0x100001c9, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 52 | `0x3886fc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3886fc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3886fc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100001c5, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3886fc` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3886fc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 57 | `0x388700` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x388704` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x388704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x388708` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100001d1, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 61 | `0x388708` | **CAST** | `(unique, 0x100001d1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 62 | `0x38870c` | **CBRANCH** | `` | `(ram, 0x388734, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x38870c` | **COPY** | `(unique, 0x100001a9, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 64 | `0x388710` | **MULTIEQUAL** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001a9, 8), (unique, 0x100001b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x388710` | **COPY** | `(register, 0x4008, 8)` | `(unique, 0x100001b9, 8)` | Direct copy/assignment of a value |
| 66 | `0x388714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x4008, 8)` | Store value to memory address |
| 67 | `0x388714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x388714` | **CAST** | `(unique, 0x100001dd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 69 | `0x388718` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 70 | `0x388718` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x388718` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 72 | `0x38871c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x100001ed, 8)` | Store value to memory address |
| 73 | `0x38871c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x38871c` | **CAST** | `(unique, 0x100001ed, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x388720` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x388720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x388724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x388724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x388728` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (unique, 0x100001f5, 4)` | Floating-point less-than |
| 80 | `0x388728` | **CAST** | `(unique, 0x100001f5, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 81 | `0x38872c` | **CBRANCH** | `` | `(ram, 0x388710, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x38872c` | **COPY** | `(unique, 0x100001b1, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 83 | `0x388734` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 84 | `0x388734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x388734` | **CAST** | `(unique, 0x100001d5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 86 | `0x388738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 87 | `0x388738` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x388738` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x388738` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x388738` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x38873c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x38873c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x388748` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x388748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x38874c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x40a0, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 96 | `0x388750` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x388750` | **CBRANCH** | `` | `(ram, 0x3886f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x388754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x388754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x388758` | **CBRANCH** | `` | `(ram, 0x38879c, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 101 | `0x388758` | **BOOL_OR** | `(unique, 0x10000052, 1)` | `(unique, 0x1000005b, 1), (unique, 0x1000005c, 1)` | Boolean OR |
| 102 | `0x388758` | **FLOAT_LESSEQUAL** | `(unique, 0x1000005b, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 103 | `0x388758` | **FLOAT_LESS** | `(unique, 0x1000005c, 1)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 104 | `0x38875c` | **COPY** | `(unique, 0x1000007d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x388760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x388760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x388764` | **INT_NOTEQUAL** | `(unique, 0x10000182, 1)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x388764` | **CBRANCH** | `` | `(ram, 0x38877c, 1), (unique, 0x10000182, 1)` | Conditional branch based on boolean condition |
| 109 | `0x388764` | **MULTIEQUAL** | `(unique, 0x1000017a, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x388764` | **MULTIEQUAL** | `(unique, 0x10000183, 1)` | `(unique, 0x1000007d, 1), (unique, 0x1000007f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x388768` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x388768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x388770` | **CALLIND** | `(register, 0x4000, 8)` | `(unique, 0x1000017a, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 114 | `0x388774` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 115 | `0x388774` | **CBRANCH** | `` | `(ram, 0x38877c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x388778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 117 | `0x388778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x38877c` | **CBRANCH** | `` | `(ram, 0x38879c, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 119 | `0x38877c` | **BOOL_NEGATE** | `(unique, 0x1000007c, 1)` | `(unique, 0x10000183, 1)` | Boolean NOT (logical negation) |
| 120 | `0x388780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x388780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x388784` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x388784` | **CBRANCH** | `` | `(ram, 0x38879c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x388788` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x388788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x388790` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 127 | `0x388794` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 128 | `0x388794` | **CBRANCH** | `` | `(ram, 0x38879c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x388798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x388798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3887b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 132 | `0x3887b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 133 | `0x3887b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 134 | `0x3887b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 135 | `0x3887b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 136 | `0x3887b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var5 | (unique, 0x1000017a, 8) | ? | — | 222 | 1276 | 1054 |
| p_Var5 | (register, 0x4040, 8) | ? | — | 322 | 1276 | 954 |
| p_Var5 | (register, 0x4040, 8) | ? | — | 169 | 1276 | 1107 |
| interp | (register, 0x4000, 8) | ? | — | 127 | 1275 | 1148 |
| pRVar4 | (register, 0x4008, 8) | ? | — | 267 | 1294 | 1027 |
| pRVar4 | (register, 0x4010, 8) | ? | — | 311 | 695 | 384 |
| pRVar4 | (register, 0x4010, 8) | ? | — | 342 | 695 | 353 |
| pRVar3 | (unique, 0x100001a9, 8) | ? | — | 682 | 1292 | 610 |
| pRVar3 | (unique, 0x100001b1, 8) | ? | — | 682 | 1293 | 611 |
| pRVar3 | (unique, 0x100001b9, 8) | ? | — | 682 | 1294 | 612 |
| pRVar3 | (register, 0x4008, 8) | ? | — | 311 | 683 | 372 |
| pRVar3 | (register, 0x4008, 8) | ? | — | 683 | 1297 | 614 |
| pRVar3 | (register, 0x4008, 8) | ? | — | 269 | 1302 | 1033 |
| time | (register, 0x5000, 4) | ? | — | 40 | 40 | 0 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 739 | 1255 | 516 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 739 | 1305 | 566 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 222 | 223 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 184 | 185 | 1 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 311 | 1266 | 955 |
| fVar9 | (register, 0x5100, 4) | ? | — | 40 | 1296 | 1256 |
| fVar8 | (register, 0x5040, 4) | ? | — | 35 | 1122 | 1087 |
| fVar7 | (register, 0x5020, 4) | ? | — | 29 | 1121 | 1092 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 229 | 1084 | 855 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 243 | 1084 | 841 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 243 | 1084 | 841 |
| fVar10 | (unique, 0x100001c1, 4) | ? | — | 1206 | 1295 | 89 |
| fVar10 | (unique, 0x100001c5, 4) | ? | — | 1228 | 1296 | 68 |
| fVar10 | (register, 0x5100, 4) | ? | — | 311 | 1208 | 897 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1091 | 1228 | 137 |
| fVar10 | (register, 0x5100, 4) | ? | — | 273 | 1208 | 935 |
| fVar10 | (register, 0x5100, 4) | ? | — | 329 | 1228 | 899 |
| fVar10 | (register, 0x5100, 4) | ? | — | 103 | 1206 | 1103 |
| fVar10 | (register, 0x5100, 4) | ? | — | 103 | 1206 | 1103 |
| bVar1 | (unique, 0x1000007d, 1) | ? | — | 1240 | 1278 | 38 |
| bVar1 | (unique, 0x1000007f, 1) | ? | — | 1242 | 1278 | 36 |
| bVar1 | (unique, 0x10000183, 1) | ? | — | 1239 | 1278 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| interp | RtAnimInterpolator * | 1 |
| time | typedef RwReal float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var5 | (unique, 0x1000017a, 8) | 0x388764 | INT_NOTEQUAL@0x388764, CALLIND@0x388770 |
| pRVar4 | (register, 0x4010, 8) | 0x388738 | CALLIND@0x38874c |
| pRVar3 | (unique, 0x100001b9, 8) | 0x388710 | COPY@0x388710 |
| pRVar3 | (register, 0x4008, 8) | 0x388738 | CALLIND@0x38874c |
| pRVar2 | (register, 0x40a0, 8) | 0x3886fc | PTRSUB@0x3886fc, PTRSUB@0x388734, PTRSUB@0x388714, PTRSUB@0x38871c, CALLIND@0x38874c, P... |
| iVar6 | (register, 0x40b0, 4) | 0x3886fc | INT_ADD@0x388700 |
| fVar10 | (register, 0x5100, 4) | 0x388738 | CALLIND@0x38874c |
| fVar10 | (register, 0x5100, 4) | 0x3886fc | FLOAT_LESSEQUAL@0x388708, MULTIEQUAL@0x388738 |
| fVar10 | (register, 0x5100, 4) | 0x388694 | FLOAT_ADD@0x388694 |
| bVar1 | (unique, 0x10000183, 1) | 0x388764 | BOOL_NEGATE@0x38877c |

### SSA Def-Use Graph

Nodes: 36 | Edges: 125

## Decompiler AST

Nodes: 299 | Edges: 298

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388648 | — |
| block_1 | BlockNode | B1 | 0x3886e0 | — |
| block_2 | BlockNode | B2 | 0x3886e8 | — |
| block_3 | BlockNode | B3 | 0x3886fc | — |
| block_4 | BlockNode | B4 | 0x388734 | — |
| block_5 | BlockNode | B5 | 0x388710 | — |
| block_6 | BlockNode | B6 | 0x388738 | — |
| block_7 | BlockNode | B7 | 0x3886f0 | — |
| block_8 | BlockNode | B8 | 0x388754 | — |
| block_9 | BlockNode | B9 | 0x38879c | — |
| block_10 | BlockNode | B10 | 0x38875c | — |
| block_11 | BlockNode | B11 | 0x38868c | — |
| block_12 | BlockNode | B12 | 0x388694 | — |
| block_13 | BlockNode | B13 | 0x3886a0 | — |
| block_14 | BlockNode | B14 | 0x3886d0 | — |
| block_15 | BlockNode | B15 | 0x388764 | — |
| block_16 | BlockNode | B16 | 0x388768 | — |
| block_17 | BlockNode | B17 | 0x388778 | — |
| block_18 | BlockNode | B18 | 0x38877c | — |
| block_19 | BlockNode | B19 | 0x38879c | — |
| block_20 | BlockNode | B20 | 0x388780 | — |
| block_21 | BlockNode | B21 | 0x388788 | — |
| block_22 | BlockNode | B22 | 0x388798 | — |
| block_23 | BlockNode | B23 | 0x38879c | — |
| stmt_0 | StmtNode | load | 0x388660 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x388660 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x388664 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x388664 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x388668 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38867c | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_12 | StmtNode | store | 0x388684 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x388684 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x388688 | 8 |
| expr_17 | ExprNode | None (ram, 0x3886e0, 1), (register, 0x100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x38868c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38868c | 10 |
| expr_21 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x388690 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x388690 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x388690 | 13 |
| expr_27 | ExprNode | (unique, 0x100001c1, 4) (register, 0x5100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x388694 | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x388694 | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (unique, 0x100001c1, 4), (register, 0x5100, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x388698 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x38869c | 17 |
| expr_35 | ExprNode | None (ram, 0x388694, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | store | 0x3886a4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3886a4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3886a8 | 20 |
| expr_41 | ExprNode | None (ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3886b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0x5100, 4) | — | — |
| stmt_44 | StmtNode | load | 0x3886b8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3886b8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3886bc | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3886bc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3886c0 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3886cc | 27 |
| expr_55 | ExprNode | None (ram, 0x388780, 1), (unique, 0x100001a4, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3886cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000055, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3886cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000056, 1) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3886cc | 30 |
| expr_61 | ExprNode | (unique, 0x100001a4, 1) (unique, 0x100001a5, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3886cc | 31 |
| expr_63 | ExprNode | (unique, 0x100001a5, 1) (unique, 0x10000055, 1), (unique, 0x10000056, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3886d0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007f, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x3886d4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3886d4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3886e0 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3886e0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3886e4 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3886e4 | 38 |
| expr_77 | ExprNode | None (ram, 0x388754, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3886e8 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3886ec | 40 |
| expr_81 | ExprNode | None (ram, 0x3886fc, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3886ec | 41 |
| expr_83 | ExprNode | (unique, 0x100001c5, 4) (register, 0x5100, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3886f0 | 42 |
| expr_85 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3886f0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3886f0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3886f4 | 45 |
| expr_91 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3886f4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3886f8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3886f8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3886f8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3886f8 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000201, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3886fc | 51 |
| expr_103 | ExprNode | (unique, 0x100001c9, 8) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3886fc | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3886fc | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3886fc | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (unique, 0x100001c5, 4), (register, 0x5100, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3886fc | 55 |
| expr_111 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3886fc | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x388700 | 57 |
| expr_115 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | load | 0x388704 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x388704 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x388708 | 60 |
| expr_121 | ExprNode | (register, 0x100, 1) (unique, 0x100001d1, 4), (register, 0x5100, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x388708 | 61 |
| expr_123 | ExprNode | (unique, 0x100001d1, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x38870c | 62 |
| expr_125 | ExprNode | None (ram, 0x388734, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x38870c | 63 |
| expr_127 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x388710 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001a9, 8), (unique, 0x100001b1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x388710 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_132 | StmtNode | store | 0x388714 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x388714 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x388714 | 68 |
| expr_137 | ExprNode | (unique, 0x100001dd, 8) (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | load | 0x388718 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x388718 | 70 |
| expr_141 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x388718 | 71 |
| expr_143 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_144 | StmtNode | store | 0x38871c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38871c | 73 |
| expr_147 | ExprNode | (unique, 0x10000112, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x38871c | 74 |
| expr_149 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | load | 0x388720 | 75 |
| expr_151 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x388720 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x388724 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x388724 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x388728 | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (unique, 0x100001f5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x388728 | 80 |
| expr_161 | ExprNode | (unique, 0x100001f5, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x38872c | 81 |
| expr_163 | ExprNode | None (ram, 0x388710, 1), (register, 0x100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x38872c | 82 |
| expr_165 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | load | 0x388734 | 83 |
| expr_167 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x388734 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x388734 | 85 |
| expr_171 | ExprNode | (unique, 0x100001d5, 8) (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | load | 0x388738 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x388738 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x388738 | 88 |
| expr_177 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x388738 | 89 |
| expr_179 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x388738 | 90 |
| expr_181 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x38873c | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x38873c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_186 | StmtNode | load | 0x388748 | 93 |
| expr_187 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x388748 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | call | 0x38874c | 95 |
| expr_191 | ExprNode | None (register, 0x4048, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_192 | StmtNode | assignment | 0x388750 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x388750 | 97 |
| expr_195 | ExprNode | None (ram, 0x3886f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | store | 0x388754 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x388754 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x388758 | 100 |
| expr_201 | ExprNode | None (ram, 0x38879c, 1), (unique, 0x10000052, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x388758 | 101 |
| expr_203 | ExprNode | (unique, 0x10000052, 1) (unique, 0x1000005b, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x388758 | 102 |
| expr_205 | ExprNode | (unique, 0x1000005b, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x388758 | 103 |
| expr_207 | ExprNode | (unique, 0x1000005c, 1) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x38875c | 104 |
| expr_209 | ExprNode | (unique, 0x1000007d, 1) (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | load | 0x388760 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x388760 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x388764 | 107 |
| expr_215 | ExprNode | (unique, 0x10000182, 1) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x388764 | 108 |
| expr_217 | ExprNode | None (ram, 0x38877c, 1), (unique, 0x10000182, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x388764 | 109 |
| expr_219 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x388764 | 110 |
| expr_221 | ExprNode | (unique, 0x10000183, 1) (unique, 0x1000007d, 1), (unique, 0x1000007f, 1) | — | — |
| stmt_222 | StmtNode | load | 0x388768 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x388768 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | call | 0x388770 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017a, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_228 | StmtNode | assignment | 0x388774 | 114 |
| expr_229 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x388774 | 115 |
| expr_231 | ExprNode | None (ram, 0x38877c, 1), (unique, 0x31400, 1) | — | — |
| stmt_232 | StmtNode | store | 0x388778 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x388778 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x38877c | 118 |
| expr_237 | ExprNode | None (ram, 0x38879c, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x38877c | 119 |
| expr_239 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x10000183, 1) | — | — |
| stmt_240 | StmtNode | load | 0x388780 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x388780 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x388784 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x388784 | 123 |
| expr_247 | ExprNode | None (ram, 0x38879c, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | load | 0x388788 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x388788 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | call | 0x388790 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_254 | StmtNode | assignment | 0x388794 | 127 |
| expr_255 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x388794 | 128 |
| expr_257 | ExprNode | None (ram, 0x38879c, 1), (unique, 0x31400, 1) | — | — |
| stmt_258 | StmtNode | store | 0x388798 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x388798 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | return | 0x3887b0 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3887b0 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3887b0 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | return | 0x3887b0 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3887b0 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | return | 0x3887b0 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388660 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x388660 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x388664 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x388664 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x388668 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x38867c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 6 | 0x388684 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 7 | 0x388684 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x388688 | if ((register, 0x100, 1)) goto (ram, 0x3886e0, 1) |  | (ram, 0x3886e0, 1), (register, 0x100, 1) | inferred |
| 9 | 0x38868c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 10 | 0x38868c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x388690 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x388690 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 13 | 0x388690 | (unique, 0x100001c1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001c1, 4) | (register, 0x5100, 4) | inferred |
| 14 | 0x388694 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 15 | 0x388694 | (register, 0x5100, 4) = phi((unique, 0x100001c1, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100001c1, 4), (register, 0x5100, 4) | inferred |
| 16 | 0x388698 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 17 | 0x38869c | if ((register, 0x100, 1)) goto (ram, 0x388694, 1) |  | (ram, 0x388694, 1), (register, 0x100, 1) | inferred |
| 18 | 0x3886a4 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 19 | 0x3886a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3886a8 | (ram, 0x388460, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x3886b4 | (ram, 0x3887b4, 8)((register, 0x4000, 8), (register, 0x5100, 4)) |  | (ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0x5100, 4) | inferred |
| 22 | 0x3886b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x3886b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3886bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3886bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 26 | 0x3886c0 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x3886cc | if ((unique, 0x100001a4, 1)) goto (ram, 0x388780, 1) |  | (ram, 0x388780, 1), (unique, 0x100001a4, 1) | inferred |
| 28 | 0x3886cc | (unique, 0x10000055, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x10000055, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x3886cc | (unique, 0x10000056, 1) = float_less((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x10000056, 1) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 30 | 0x3886cc | (unique, 0x100001a4, 1) = bool_and((unique, 0x100001a5, 1), (register, 0x100, 1)) | (unique, 0x100001a4, 1) | (unique, 0x100001a5, 1), (register, 0x100, 1) | inferred |
| 31 | 0x3886cc | (unique, 0x100001a5, 1) = bool_or((unique, 0x10000055, 1), (unique, 0x10000056, 1)) | (unique, 0x100001a5, 1) | (unique, 0x10000055, 1), (unique, 0x10000056, 1) | inferred |
| 32 | 0x3886d0 | (unique, 0x1000007f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000007f, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x3886d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x3886d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x3886e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x3886e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 37 | 0x3886e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x3886e4 | if ((unique, 0x31500, 1)) goto (ram, 0x388754, 1) |  | (ram, 0x388754, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x3886e8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 40 | 0x3886ec | branch((ram, 0x3886fc, 1)) |  | (ram, 0x3886fc, 1) | inferred |
| 41 | 0x3886ec | (unique, 0x100001c5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001c5, 4) | (register, 0x5100, 4) | inferred |
| 42 | 0x3886f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x3886f0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 44 | 0x3886f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 45 | 0x3886f4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x3886f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x3886f8 | (unique, 0x100000ea, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3886f8 | (unique, 0x10000201, 8) = (unique, 0x100001f9, 8) + (register, 0x4040, 8) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (register, 0x4040, 8) | exact |
| 49 | 0x3886f8 | (unique, 0x100001f9, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100000ea, 8) | inferred |
| 50 | 0x3886f8 | (unique, 0x24100, 8) = cast((unique, 0x10000201, 8)) | (unique, 0x24100, 8) | (unique, 0x10000201, 8) | inferred |
| 51 | 0x3886fc | (unique, 0x100001c9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c9, 8) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 52 | 0x3886fc | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 53 | 0x3886fc | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 54 | 0x3886fc | (register, 0x5100, 4) = phi((unique, 0x100001c5, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100001c5, 4), (register, 0x5100, 4) | inferred |
| 55 | 0x3886fc | (unique, 0x100000fa, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3886fc | (register, 0x4008, 8) = cast((unique, 0x100001c9, 8)) | (register, 0x4008, 8) | (unique, 0x100001c9, 8) | inferred |
| 57 | 0x388700 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 58 | 0x388704 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x388704 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 60 | 0x388708 | (register, 0x100, 1) = float_lessequal((unique, 0x100001d1, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (unique, 0x100001d1, 4), (register, 0x5100, 4) | inferred |
| 61 | 0x388708 | (unique, 0x100001d1, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001d1, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x38870c | if ((register, 0x100, 1)) goto (ram, 0x388734, 1) |  | (ram, 0x388734, 1), (register, 0x100, 1) | inferred |
| 63 | 0x38870c | (unique, 0x100001a9, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001a9, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x388710 | (unique, 0x100001b9, 8) = phi((unique, 0x100001a9, 8), (unique, 0x100001b1, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001a9, 8), (unique, 0x100001b1, 8) | inferred |
| 65 | 0x388710 | (register, 0x4008, 8) = copy((unique, 0x100001b9, 8)) | (register, 0x4008, 8) | (unique, 0x100001b9, 8) | inferred |
| 66 | 0x388714 | *((unique, 0x100001dd, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x4008, 8) | exact |
| 67 | 0x388714 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 68 | 0x388714 | (unique, 0x100001dd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001dd, 8) | (unique, 0xc200, 8) | inferred |
| 69 | 0x388718 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 70 | 0x388718 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x388718 | (unique, 0x100001e5, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000018c, 8) | inferred |
| 72 | 0x38871c | *((unique, 0x10000112, 8)) = (unique, 0x100001ed, 8) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x100001ed, 8) | exact |
| 73 | 0x38871c | (unique, 0x10000112, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x38871c | (unique, 0x100001ed, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ed, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x388720 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x388720 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 77 | 0x388724 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x388724 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 79 | 0x388728 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (unique, 0x100001f5, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (unique, 0x100001f5, 4) | inferred |
| 80 | 0x388728 | (unique, 0x100001f5, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001f5, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x38872c | if ((register, 0x100, 1)) goto (ram, 0x388710, 1) |  | (ram, 0x388710, 1), (register, 0x100, 1) | inferred |
| 82 | 0x38872c | (unique, 0x100001b1, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001b1, 8) | (register, 0x4008, 8) | inferred |
| 83 | 0x388734 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 84 | 0x388734 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 85 | 0x388734 | (unique, 0x100001d5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001d5, 8) | (unique, 0xc200, 8) | inferred |
| 86 | 0x388738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 87 | 0x388738 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 88 | 0x388738 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4008, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 89 | 0x388738 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 90 | 0x388738 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x38873c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x38873c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 93 | 0x388748 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x388748 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 95 | 0x38874c | (register, 0x4048, 8)((register, 0x40a0, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5100, 4), (register, 0x4018, 8)) |  | (register, 0x4048, 8), (register, 0x40a0, 8), (register, 0x4008, 8)... | inferred |
| 96 | 0x388750 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x388750 | if ((unique, 0x31300, 1)) goto (ram, 0x3886f0, 1) |  | (ram, 0x3886f0, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x388754 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 99 | 0x388754 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 100 | 0x388758 | if ((unique, 0x10000052, 1)) goto (ram, 0x38879c, 1) |  | (ram, 0x38879c, 1), (unique, 0x10000052, 1) | inferred |
| 101 | 0x388758 | (unique, 0x10000052, 1) = bool_or((unique, 0x1000005b, 1), (unique, 0x1000005c, 1)) | (unique, 0x10000052, 1) | (unique, 0x1000005b, 1), (unique, 0x1000005c, 1) | inferred |
| 102 | 0x388758 | (unique, 0x1000005b, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x1000005b, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 103 | 0x388758 | (unique, 0x1000005c, 1) = float_less((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x1000005c, 1) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 104 | 0x38875c | (unique, 0x1000007d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000007d, 1) | (const, 0x0, 1) | inferred |
| 105 | 0x388760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x388760 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 107 | 0x388764 | (unique, 0x10000182, 1) = int_notequal((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 1) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 108 | 0x388764 | if ((unique, 0x10000182, 1)) goto (ram, 0x38877c, 1) |  | (ram, 0x38877c, 1), (unique, 0x10000182, 1) | inferred |
| 109 | 0x388764 | (unique, 0x1000017a, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000017a, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 110 | 0x388764 | (unique, 0x10000183, 1) = phi((unique, 0x1000007d, 1), (unique, 0x1000007f, 1)) | (unique, 0x10000183, 1) | (unique, 0x1000007d, 1), (unique, 0x1000007f, 1) | inferred |
| 111 | 0x388768 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x388768 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 113 | 0x388770 | (register, 0x4000, 8) = (unique, 0x1000017a, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (unique, 0x1000017a, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 114 | 0x388774 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x388774 | if ((unique, 0x31400, 1)) goto (ram, 0x38877c, 1) |  | (ram, 0x38877c, 1), (unique, 0x31400, 1) | inferred |
| 116 | 0x388778 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 117 | 0x388778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 118 | 0x38877c | if ((unique, 0x1000007c, 1)) goto (ram, 0x38879c, 1) |  | (ram, 0x38879c, 1), (unique, 0x1000007c, 1) | inferred |
| 119 | 0x38877c | (unique, 0x1000007c, 1) = bool_negate((unique, 0x10000183, 1)) | (unique, 0x1000007c, 1) | (unique, 0x10000183, 1) | inferred |
| 120 | 0x388780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x388780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 122 | 0x388784 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x388784 | if ((unique, 0x31600, 1)) goto (ram, 0x38879c, 1) |  | (ram, 0x38879c, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x388788 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x388788 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 126 | 0x388790 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 127 | 0x388794 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x388794 | if ((unique, 0x31400, 1)) goto (ram, 0x38879c, 1) |  | (ram, 0x38879c, 1), (unique, 0x31400, 1) | inferred |
| 129 | 0x388798 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 130 | 0x388798 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 131 | 0x3887b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 132 | 0x3887b0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 133 | 0x3887b0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 134 | 0x3887b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 135 | 0x3887b0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 136 | 0x3887b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x388648\n0x388688"]
    BB1["Block 1\n0x3886e0\n0x3886e4"]
    BB2["Block 2\n0x3886e8\n0x3886ec"]
    BB3["Block 3\n0x3886fc\n0x38870c"]
    BB4["Block 4\n0x388734\n0x388734"]
    BB5["Block 5\n0x388710\n0x38872c"]
    BB6["Block 6\n0x388738\n0x388750"]
    BB7["Block 7\n0x3886f0\n0x3886f8"]
    BB8["Block 8\n0x388754\n0x388758"]
    BB9["Block 9\n0x38879c\n0x3887b0"]
    BB10["Block 10\n0x38875c\n0x388764"]
    BB11["Block 11\n0x38868c\n0x388690"]
    BB12["Block 12\n0x388694\n0x38869c"]
    BB13["Block 13\n0x3886a0\n0x3886cc"]
    BB14["Block 14\n0x3886d0\n0x3886d8"]
    BB15["Block 15\n0x388764\n0x388764"]
    BB16["Block 16\n0x388768\n0x388774"]
    BB17["Block 17\n0x388778\n0x388778"]
    BB18["Block 18\n0x38877c\n0x38877c"]
    BB19["Block 19\n0x38879c\n0x3887b0"]
    BB20["Block 20\n0x388780\n0x388784"]
    BB21["Block 21\n0x388788\n0x388794"]
    BB22["Block 22\n0x388798\n0x388798"]
    BB23["Block 23\n0x38879c\n0x3887b0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB23
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388648 | 0x388688 | 0 | 2 |
| 1 | 0x3886e0 | 0x3886e4 | 1 | 2 |
| 2 | 0x3886e8 | 0x3886ec | 1 | 1 |
| 3 | 0x3886fc | 0x38870c | 2 | 2 |
| 4 | 0x388734 | 0x388734 | 1 | 1 |
| 5 | 0x388710 | 0x38872c | 2 | 2 |
| 6 | 0x388738 | 0x388750 | 2 | 2 |
| 7 | 0x3886f0 | 0x3886f8 | 1 | 1 |
| 8 | 0x388754 | 0x388758 | 2 | 2 |
| 9 | 0x38879c | 0x3887b0 | 1 | 0 |
| 10 | 0x38875c | 0x388764 | 1 | 1 |
| 11 | 0x38868c | 0x388690 | 1 | 1 |
| 12 | 0x388694 | 0x38869c | 2 | 2 |
| 13 | 0x3886a0 | 0x3886cc | 1 | 2 |
| 14 | 0x3886d0 | 0x3886d8 | 1 | 1 |
| 15 | 0x388764 | 0x388764 | 2 | 2 |
| 16 | 0x388768 | 0x388774 | 1 | 2 |
| 17 | 0x388778 | 0x388778 | 1 | 1 |
| 18 | 0x38877c | 0x38877c | 3 | 2 |
| 19 | 0x38879c | 0x3887b0 | 1 | 0 |
| 20 | 0x388780 | 0x388784 | 2 | 2 |
| 21 | 0x388788 | 0x388794 | 1 | 2 |
| 22 | 0x388798 | 0x388798 | 1 | 1 |
| 23 | 0x38879c | 0x3887b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x388648\n0x38868b"]
    BB1["Block 1\n0x38868c\n0x388693"]
    BB2["Block 2\n0x388694\n0x38869f"]
    BB3["Block 3\n0x3886a0\n0x3886cf"]
    BB4["Block 4\n0x3886d0\n0x3886db"]
    BB5["Block 5\n0x3886dc\n0x3886df"]
    BB6["Block 6\n0x3886e0\n0x3886e7"]
    BB7["Block 7\n0x3886e8\n0x3886ef"]
    BB8["Block 8\n0x3886f0\n0x3886fb"]
    BB9["Block 9\n0x3886fc\n0x38870f"]
    BB10["Block 10\n0x388710\n0x38872f"]
    BB11["Block 11\n0x388730\n0x388733"]
    BB12["Block 12\n0x388734\n0x388737"]
    BB13["Block 13\n0x388738\n0x388753"]
    BB14["Block 14\n0x388754\n0x38875b"]
    BB15["Block 15\n0x38875c\n0x388767"]
    BB16["Block 16\n0x388768\n0x388777"]
    BB17["Block 17\n0x388778\n0x38877b"]
    BB18["Block 18\n0x38877c\n0x38877f"]
    BB19["Block 19\n0x388780\n0x388787"]
    BB20["Block 20\n0x388788\n0x388797"]
    BB21["Block 21\n0x388798\n0x38879b"]
    BB22["Block 22\n0x38879c\n0x3887b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB18
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388648 | 0x38868b | 17 |
| 1 | 0x38868c | 0x388693 | 2 |
| 2 | 0x388694 | 0x38869f | 3 |
| 3 | 0x3886a0 | 0x3886cf | 12 |
| 4 | 0x3886d0 | 0x3886db | 3 |
| 5 | 0x3886dc | 0x3886df | 1 |
| 6 | 0x3886e0 | 0x3886e7 | 2 |
| 7 | 0x3886e8 | 0x3886ef | 2 |
| 8 | 0x3886f0 | 0x3886fb | 3 |
| 9 | 0x3886fc | 0x38870f | 5 |
| 10 | 0x388710 | 0x38872f | 8 |
| 11 | 0x388730 | 0x388733 | 1 |
| 12 | 0x388734 | 0x388737 | 1 |
| 13 | 0x388738 | 0x388753 | 7 |
| 14 | 0x388754 | 0x38875b | 2 |
| 15 | 0x38875c | 0x388767 | 3 |
| 16 | 0x388768 | 0x388777 | 4 |
| 17 | 0x388778 | 0x38877b | 1 |
| 18 | 0x38877c | 0x38877f | 1 |
| 19 | 0x388780 | 0x388787 | 2 |
| 20 | 0x388788 | 0x388797 | 4 |
| 21 | 0x388798 | 0x38879b | 1 |
| 22 | 0x38879c | 0x3887b3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 0 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 0 | 20 |
| 20 | 21 |
| 21 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | interp | RtAnimInterpolator * |
| parameter | time | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x388460, 8) |
| call_arg | callee: (ram, 0x3887b4, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorSubAnimTime["RtAnimInterpolatorSubAnimTime"]
    RtAnimAnimationMakeDelta_caller["RtAnimAnimationMakeDelta"]
    RtAnimAnimationMakeDelta_caller --> RtAnimInterpolatorSubAnimTime
    RtAnimInterpolatorSubAnimTime_caller["RtAnimInterpolatorSubAnimTime"]
    RtAnimInterpolatorSubAnimTime_caller --> RtAnimInterpolatorSubAnimTime
    RtAnimInterpolatorSetCurrentTime_caller["RtAnimInterpolatorSetCurrentTime"]
    RtAnimInterpolatorSetCurrentTime_caller --> RtAnimInterpolatorSubAnimTime
    RtAnimInterpolatorSetCurrentAnim_callee["RtAnimInterpolatorSetCurrentAnim"]
    RtAnimInterpolatorSubAnimTime -->|"call"| RtAnimInterpolatorSetCurrentAnim_callee
    RtAnimInterpolatorAddAnimTime_callee["RtAnimInterpolatorAddAnimTime"]
    RtAnimInterpolatorSubAnimTime -->|"call"| RtAnimInterpolatorAddAnimTime_callee
    None_callee[""]
    RtAnimInterpolatorSubAnimTime --->|"indirect"| None_callee
    None_callee[""]
    RtAnimInterpolatorSubAnimTime --->|"indirect"| None_callee
    None_callee[""]
    RtAnimInterpolatorSubAnimTime --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimAnimationMakeDelta` | `—` | `0x3889e0` |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x32c950` |
| `RtAnimInterpolatorSetCurrentTime` | `—` | `0x3889ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimInterpolatorSetCurrentAnim` | `—` | `0x388460` | `0x3886a8` | No | No |  |
| `RtAnimInterpolatorAddAnimTime` | `—` | `0x3887b4` | `0x3886b4` | No | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x38874c` | Yes | No |  |
| `(unique, 0x1000017a, 8)` | `—` | `(unique, 0x1000017a, 8)` | `0x388770` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388790` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947558` | — | — | DATA | No | Yes |
| `0x32c95c` | RtAnimInterpolatorSubAnimTime | — | COMPUTED_CALL | Yes | Yes |
| `0x869a18` | — | — | INDIRECTION | No | Yes |
| `0x893188` | — | — | DATA | No | Yes |
| `0x3889c8` | RtAnimInterpolatorSetCurrentTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388a94` | RtAnimAnimationMakeDelta | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RtAnimInterpolatorSubAnimTime | — | WRITE | Yes | Yes |
