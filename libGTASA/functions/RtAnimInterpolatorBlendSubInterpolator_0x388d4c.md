# Function: `RtAnimInterpolatorBlendSubInterpolator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388d4c` |
| **Signature** | `RwBool RtAnimInterpolatorBlendSubInterpolator(RtAnimInterpolator * outAnim, RtAnimInterpolator * inAnim1, RtAnimInterpolator * inAnim2, RwReal alpha)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x388d4c` .. `0x388f7b` |

## Function Metadata

**Comment:**

rtanim.cpp:1868
DWARF DIE: 15b4d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388d4c
 * Signature: RwBool RtAnimInterpolatorBlendSubInterpolator(RtAnimInterpolator * outAnim, RtAnimInterpolator * inAnim1, RtAnimInterpolator * inAnim2, RwReal alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* rtanim.cpp:1868
   DWARF DIE: 15b4d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimInterpolatorBlendSubInterpolator
                 (RtAnimInterpolator *outAnim,RtAnimInterpolator *inAnim1,
                 RtAnimInterpolator *inAnim2,RwReal alpha)

{
  RtAnimInterpolator *__dest;
  int iVar1;
  int iVar2;
  int iVar3;
  RtAnimInterpolator *__src;
  int iVar4;
  
                    /* Unresolved local var: RwInt32 i@[???] */
  if (outAnim->isSubInterpolator == 0) {
    iVar3 = outAnim->currentInterpKeyFrameSize;
    __dest = outAnim + 1;
    if (inAnim1->isSubInterpolator == 0) {
      __src = inAnim1 + 1;
      memcpy(__dest,__src,(long)inAnim2->offsetInParent * (long)iVar3);
      iVar1 = inAnim2->offsetInParent;
      iVar4 = iVar1;
      if (inAnim2->numNodes < 1) {
        iVar2 = inAnim2->numNodes + iVar1;
      }
      else {
        do {
          (*outAnim->keyFrameBlendCB)
                    ((void *)((long)&__dest->pCurrentAnim + (long)(iVar3 * iVar4)),
                     (RtAnimAnimation **)
                     ((long)&__src->pCurrentAnim +
                     (long)inAnim1->currentInterpKeyFrameSize * (long)iVar4),
                     (RtAnimAnimation **)
                     ((long)&inAnim2[1].pCurrentAnim +
                     (long)inAnim2->currentInterpKeyFrameSize * (long)(iVar4 - iVar1)),alpha);
          iVar1 = inAnim2->offsetInParent;
          iVar3 = outAnim->currentInterpKeyFrameSize;
          iVar4 = iVar4 + 1;
          iVar2 = inAnim2->numNodes + iVar1;
        } while (iVar4 < iVar2);
      }
      iVar4 = inAnim1->currentInterpKeyFrameSize;
    }
    else {
      __src = inAnim2 + 1;
      memcpy(__dest,__src,(long)inAnim1->offsetInParent * (long)iVar3);
      iVar1 = inAnim1->offsetInParent;
      iVar4 = iVar1;
      if (inAnim1->numNodes < 1) {
        iVar2 = inAnim1->numNodes + iVar1;
      }
      else {
        do {
          (*outAnim->keyFrameBlendCB)
                    ((void *)((long)&__dest->pCurrentAnim + (long)(iVar3 * iVar4)),
                     (RtAnimAnimation **)
                     ((long)&inAnim1[1].pCurrentAnim +
                     (long)inAnim1->currentInterpKeyFrameSize * (long)(iVar4 - iVar1)),
                     (RtAnimAnimation **)
                     ((long)&__src->pCurrentAnim +
                     (long)inAnim2->currentInterpKeyFrameSize * (long)iVar4),alpha);
          iVar1 = inAnim1->offsetInParent;
          iVar3 = outAnim->currentInterpKeyFrameSize;
          iVar4 = iVar4 + 1;
          iVar2 = inAnim1->numNodes + iVar1;
        } while (iVar4 < iVar2);
      }
      iVar4 = inAnim2->currentInterpKeyFrameSize;
    }
    memcpy((void *)((long)&__dest->pCurrentAnim + (long)(iVar3 * iVar2)),
           (RtAnimAnimation **)((long)&__src->pCurrentAnim + (long)iVar4 * (long)iVar2),
           (long)((outAnim->numNodes - iVar2) * iVar3));
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 outOffset@[???]
                       Unresolved local var: RwInt32 in1Offset@[???]
                       Unresolved local var: RwInt32 in2Offset@[???] */
    if (0 < outAnim->numNodes) {
      iVar4 = outAnim->offsetInParent;
      iVar1 = inAnim1->offsetInParent;
      iVar2 = inAnim2->offsetInParent;
      iVar3 = 0;
      do {
        (*outAnim->keyFrameBlendCB)
                  ((RtAnimAnimation **)
                   ((long)&outAnim[1].pCurrentAnim +
                   (long)outAnim->currentInterpKeyFrameSize * (long)iVar3),
                   (RtAnimAnimation **)
                   ((long)&inAnim1[1].pCurrentAnim +
                   (long)inAnim1->currentInterpKeyFrameSize * (long)((iVar4 - iVar1) + iVar3)),
                   (RtAnimAnimation **)
                   ((long)&inAnim2[1].pCurrentAnim +
                   (long)inAnim2->currentInterpKeyFrameSize * (long)((iVar4 - iVar2) + iVar3)),alpha
                  );
        iVar3 = iVar3 + 1;
      } while (iVar4 + iVar3 < outAnim->offsetInParent + outAnim->numNodes);
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388d70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x388d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x388d80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x388d80` | **CBRANCH** | `` | `(ram, 0x388e0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x388d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x388d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x388d8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 7 | `0x388d8c` | **CBRANCH** | `` | `(ram, 0x388f58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x388d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x388d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x388d94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x388d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x388d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x388d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x388d9c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x388dac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 16 | `0x388db0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 17 | `0x388db4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x388db4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x388db4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x388db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x388db8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x388db8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x388db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x388dbc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x388dbc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x388dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x388dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x388dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x388dc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x40b0, 4)` | Integer addition |
| 30 | `0x388dc8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x40b0, 4)` | Integer addition |
| 31 | `0x388dcc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x388dd0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x388dd4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x388dd8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer multiplication |
| 35 | `0x388dd8` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x388dd8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x388dd8` | **INT_ADD** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (unique, 0x51700, 8)` | Integer addition |
| 38 | `0x388dd8` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 39 | `0x388dd8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000032f, 8)` | Type cast without changing bit representation |
| 40 | `0x388ddc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Integer multiplication |
| 41 | `0x388ddc` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x388ddc` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x388ddc` | **INT_ADD** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (unique, 0x51700, 8)` | Integer addition |
| 44 | `0x388ddc` | **CAST** | `(unique, 0x10000337, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 45 | `0x388ddc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000033f, 8)` | Type cast without changing bit representation |
| 46 | `0x388de0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Integer multiplication |
| 47 | `0x388de0` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x388de0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x388de0` | **INT_ADD** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000347, 8), (unique, 0x51700, 8)` | Integer addition |
| 50 | `0x388de0` | **CAST** | `(unique, 0x10000347, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 51 | `0x388de0` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x1000034f, 8)` | Type cast without changing bit representation |
| 52 | `0x388de8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 53 | `0x388dec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x388dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x388df0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x388df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x388df4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x388df8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 59 | `0x388dfc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 60 | `0x388e04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 61 | `0x388e04` | **CBRANCH** | `` | `(ram, 0x388db4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x388e0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x388e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x388e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x388e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x388e14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x388e18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x388e1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x388e1c` | **CBRANCH** | `` | `(ram, 0x388ea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x388e20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x388e20` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x388e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x388e24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x388e30` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 75 | `0x388e34` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 76 | `0x388e38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x388e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x388e3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x388e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x388e44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 81 | `0x388e44` | **CBRANCH** | `` | `(ram, 0x388f20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x388e44` | **COPY** | `(unique, 0x1000029b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 83 | `0x388e50` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x388e50` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x388e50` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x388e50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x388e50` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000297, 4), (unique, 0x1000029b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x388e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x388e54` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x388e54` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x388e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x388e58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x388e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x388e5c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40d0, 4), (register, 0x4040, 4)` | Integer subtraction |
| 95 | `0x388e60` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40c0, 4), (register, 0x40d0, 4)` | Integer multiplication |
| 96 | `0x388e64` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x388e68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x388e6c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x388e6c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x388e6c` | **INT_ADD** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (unique, 0xb700, 8)` | Integer addition |
| 101 | `0x388e6c` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 102 | `0x388e6c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 103 | `0x388e70` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer multiplication |
| 104 | `0x388e70` | **PTRADD** | `(unique, 0x1000018f, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x388e70` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x388e70` | **INT_ADD** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002e7, 8), (unique, 0x51700, 8)` | Integer addition |
| 107 | `0x388e70` | **CAST** | `(unique, 0x100002e7, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 108 | `0x388e70` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 109 | `0x388e74` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer multiplication |
| 110 | `0x388e74` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x388e74` | **INT_ADD** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (unique, 0x51700, 8)` | Integer addition |
| 112 | `0x388e74` | **CAST** | `(unique, 0x100002f7, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 113 | `0x388e74` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100002ff, 8)` | Type cast without changing bit representation |
| 114 | `0x388e7c` | **CALLIND** | `` | `(register, 0x4048, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 115 | `0x388e80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x388e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x388e84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x388e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x388e88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x388e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x388e8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 122 | `0x388e90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 123 | `0x388e98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 124 | `0x388e98` | **CBRANCH** | `` | `(ram, 0x388e50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x388e98` | **COPY** | `(unique, 0x10000297, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 126 | `0x388ea0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x388ea0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x388ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x388ea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x388eb0` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 131 | `0x388eb4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 132 | `0x388eb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x388eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x388ebc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x388ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x388ec4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 137 | `0x388ec4` | **CBRANCH** | `` | `(ram, 0x388f2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x388ec4` | **COPY** | `(unique, 0x100002a3, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 139 | `0x388ed0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x388ed0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x388ed0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x388ed0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x388ed0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000029f, 4), (unique, 0x100002a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x388ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x388ed4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x388ed4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x388ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x388ed8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x388ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x388edc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40d0, 4), (register, 0x4040, 4)` | Integer subtraction |
| 151 | `0x388ee0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40c0, 4), (register, 0x40d0, 4)` | Integer multiplication |
| 152 | `0x388ee4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x388ee8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 154 | `0x388eec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 155 | `0x388eec` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x388eec` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (unique, 0xb700, 8)` | Integer addition |
| 157 | `0x388eec` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 158 | `0x388eec` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 159 | `0x388ef0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer multiplication |
| 160 | `0x388ef0` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x388ef0` | **INT_ADD** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002b7, 8), (unique, 0x51700, 8)` | Integer addition |
| 162 | `0x388ef0` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 163 | `0x388ef0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100002bf, 8)` | Type cast without changing bit representation |
| 164 | `0x388ef4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (register, 0x4040, 8)` | Integer multiplication |
| 165 | `0x388ef4` | **PTRADD** | `(unique, 0x1000022f, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x388ef4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x388ef4` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (unique, 0x51700, 8)` | Integer addition |
| 168 | `0x388ef4` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 169 | `0x388ef4` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 170 | `0x388efc` | **CALLIND** | `` | `(register, 0x4048, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 171 | `0x388f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x388f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x388f04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x388f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x388f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x388f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x388f0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 178 | `0x388f10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 179 | `0x388f18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 180 | `0x388f18` | **CBRANCH** | `` | `(ram, 0x388ed0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 181 | `0x388f18` | **COPY** | `(unique, 0x1000029f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 182 | `0x388f20` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 183 | `0x388f24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x388f24` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x388f24` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x388f24` | **MULTIEQUAL** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x388f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x388f28` | **BRANCH** | `` | `(ram, 0x388f34, 1)` | Unconditional jump to target address |
| 189 | `0x388f2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 190 | `0x388f30` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x388f30` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x388f30` | **MULTIEQUAL** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x388f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x388f34` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40c0, 4), (register, 0x4048, 4)` | Integer multiplication |
| 195 | `0x388f34` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x388f34` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x388f34` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x388f34` | **MULTIEQUAL** | `(unique, 0x4cd00, 4)` | `(unique, 0x4cd00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x388f38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x388f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x388f3c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 202 | `0x388f3c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x388f3c` | **INT_ADD** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (unique, 0xb700, 8)` | Integer addition |
| 204 | `0x388f3c` | **CAST** | `(unique, 0x10000307, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 205 | `0x388f3c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000030f, 8)` | Type cast without changing bit representation |
| 206 | `0x388f40` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 207 | `0x388f44` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer multiplication |
| 208 | `0x388f44` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x388f44` | **INT_ADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (unique, 0x51700, 8)` | Integer addition |
| 210 | `0x388f44` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0x10000287, 8)` | Type cast without changing bit representation |
| 211 | `0x388f44` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 212 | `0x388f48` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 213 | `0x388f4c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (register, 0x40c0, 4)` | Integer multiplication |
| 214 | `0x388f50` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 215 | `0x388f54` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 216 | `0x388f78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 217 | `0x388f78` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __src | (unique, 0x23700, 8) | ? | — | 261 | 1411 | 1150 |
| __src | (unique, 0x23700, 8) | ? | — | 407 | 1426 | 1019 |
| __src | (register, 0x40b8, 8) | ? | — | 981 | 1439 | 458 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 156 | 1136 | 980 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 232 | 1153 | 921 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 475 | 1151 | 676 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 329 | 1153 | 824 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 121 | 1136 | 1015 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 1135 | 1136 | 1 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 361 | 1155 | 794 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 298 | 1153 | 855 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 1152 | 1155 | 3 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 444 | 1151 | 707 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 1150 | 1155 | 5 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 480 | 1443 | 963 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 334 | 1441 | 1107 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 72 | 170 | 98 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 359 | 1188 | 829 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 358 | 1188 | 830 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 504 | 1188 | 684 |
| iVar4 | (unique, 0x10000297, 4) | ? | — | 1194 | 1441 | 247 |
| iVar4 | (unique, 0x1000029b, 4) | ? | — | 1194 | 1442 | 248 |
| iVar4 | (unique, 0x1000029f, 4) | ? | — | 1197 | 1443 | 246 |
| iVar4 | (unique, 0x100002a3, 4) | ? | — | 1197 | 1444 | 247 |
| iVar4 | (register, 0x40d0, 4) | ? | — | 442 | 1197 | 755 |
| iVar4 | (register, 0x40d0, 4) | ? | — | 296 | 1194 | 898 |
| outAnim | (register, 0x4000, 8) | ? | — | 1372 | 1436 | 64 |
| inAnim1 | (register, 0x4008, 8) | ? | — | 1375 | 1435 | 60 |
| inAnim2 | (register, 0x4010, 8) | ? | — | 1376 | 1434 | 58 |
| alpha | (register, 0x5000, 4) | ? | — | 146 | 467 | 321 |
| __dest | (unique, 0x23700, 8) | ? | — | 261 | 1437 | 1176 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 1169 | 1185 | 16 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 1169 | 1186 | 17 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 389 | 1185 | 796 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 341 | 1185 | 844 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 509 | 1186 | 677 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 487 | 1186 | 699 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 78 | 105 | 27 |
| iVar2 | (register, 0x4048, 4) | ? | — | 361 | 1169 | 808 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 469 | 1177 | 708 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 412 | 1444 | 1032 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 323 | 1160 | 837 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 266 | 1442 | 1176 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 75 | 103 | 28 |
| iVar1 | (register, 0x4040, 4) | ? | — | 442 | 1177 | 735 |
| iVar1 | (register, 0x4040, 4) | ? | — | 296 | 1160 | 864 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| outAnim | RtAnimInterpolator * | 1 |
| inAnim1 | RtAnimInterpolator * | 1 |
| inAnim2 | RtAnimInterpolator * | 1 |
| alpha | typedef RwReal float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __src | (register, 0x40b8, 8) | 0x388f34 | PTRSUB@0x388f44 |
| iVar3 | (register, 0x40b0, 4) | 0x388db4 | INT_ADD@0x388dc4, INT_ADD@0x388dc8, INT_SEXT@0x388dcc, INT_ADD@0x388df4 |
| iVar3 | (register, 0x40c0, 4) | 0x388f34 | INT_MULT@0x388f34, INT_MULT@0x388f4c |
| iVar3 | (register, 0x40c0, 4) | 0x388e50 | INT_MULT@0x388e60 |
| iVar3 | (register, 0x40c0, 4) | 0x388f24 | MULTIEQUAL@0x388f34 |
| iVar3 | (register, 0x40c0, 4) | 0x388ed0 | INT_MULT@0x388ee0 |
| iVar3 | (register, 0x40c0, 4) | 0x388f30 | MULTIEQUAL@0x388f34 |
| iVar4 | (unique, 0x4cd00, 4) | 0x388f34 | INT_SEXT@0x388f24 |
| iVar4 | (register, 0x40d0, 4) | 0x388ed0 | INT_SUB@0x388edc, INT_MULT@0x388ee0, INT_SEXT@0x388ee4, INT_ADD@0x388f0c |
| iVar4 | (register, 0x40d0, 4) | 0x388e50 | INT_SUB@0x388e5c, INT_MULT@0x388e60, INT_SEXT@0x388e64, INT_ADD@0x388e8c |
| iVar2 | (unique, 0x23d00, 4) | 0x388f24 | MULTIEQUAL@0x388f34 |
| iVar2 | (unique, 0x23d00, 4) | 0x388f30 | MULTIEQUAL@0x388f34 |
| iVar2 | (register, 0x4048, 4) | 0x388f34 | INT_MULT@0x388f34, INT_SEXT@0x388f40, INT_SUB@0x388f48 |
| iVar1 | (register, 0x4040, 4) | 0x388ed0 | INT_SUB@0x388edc |
| iVar1 | (register, 0x4040, 4) | 0x388e50 | INT_SUB@0x388e5c |

### SSA Def-Use Graph

Nodes: 46 | Edges: 168

## Decompiler AST

Nodes: 452 | Edges: 451

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388d4c | — |
| block_1 | BlockNode | B1 | 0x388e0c | — |
| block_2 | BlockNode | B2 | 0x388ea0 | — |
| block_3 | BlockNode | B3 | 0x388f2c | — |
| block_4 | BlockNode | B4 | 0x388ed0 | — |
| block_5 | BlockNode | B5 | 0x388f30 | — |
| block_6 | BlockNode | B6 | 0x388e20 | — |
| block_7 | BlockNode | B7 | 0x388f20 | — |
| block_8 | BlockNode | B8 | 0x388e50 | — |
| block_9 | BlockNode | B9 | 0x388f24 | — |
| block_10 | BlockNode | B10 | 0x388f34 | — |
| block_11 | BlockNode | B11 | 0x388d84 | — |
| block_12 | BlockNode | B12 | 0x388d90 | — |
| block_13 | BlockNode | B13 | 0x388db4 | — |
| block_14 | BlockNode | B14 | 0x388f58 | — |
| stmt_0 | StmtNode | load | 0x388d70 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x388d70 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x388d80 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x388d80 | 3 |
| expr_7 | ExprNode | None (ram, 0x388e0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x388d84 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x388d84 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x388d8c | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x388d8c | 7 |
| expr_15 | ExprNode | None (ram, 0x388f58, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | load | 0x388d90 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x388d90 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_20 | StmtNode | load | 0x388d94 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x388d94 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54, 8) | — | — |
| stmt_24 | StmtNode | load | 0x388d98 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x388d98 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x54, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x388d9c | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x388dac | 15 |
| expr_31 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x388db0 | 16 |
| expr_33 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x388db4 | 17 |
| expr_35 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x388db4 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x388db4 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x388db4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_42 | StmtNode | load | 0x388db8 | 21 |
| expr_43 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x388db8 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x388db8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x44, 8) | — | — |
| stmt_48 | StmtNode | load | 0x388dbc | 24 |
| expr_49 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x388dbc | 25 |
| expr_51 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x388dbc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x44, 8) | — | — |
| stmt_54 | StmtNode | load | 0x388dc0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x388dc0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x388dc4 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x40b0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x388dc8 | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x40b0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x388dcc | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x40b0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x388dd0 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (unique, 0x23d00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x388dd4 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (unique, 0x23d00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x388dd8 | 34 |
| expr_69 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x388dd8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x388dd8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x388dd8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000327, 8), (unique, 0x51700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x388dd8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x388dd8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x1000032f, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x388ddc | 40 |
| expr_81 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x388ddc | 41 |
| expr_83 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x388ddc | 42 |
| expr_85 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x388ddc | 43 |
| expr_87 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (unique, 0x51700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x388ddc | 44 |
| expr_89 | ExprNode | (unique, 0x10000337, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x388ddc | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (unique, 0x1000033f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x388de0 | 46 |
| expr_93 | ExprNode | (unique, 0x51700, 8) (register, 0x4070, 8), (register, 0x4068, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x388de0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x388de0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x388de0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000347, 8), (unique, 0x51700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x388de0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000107, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x388de0 | 51 |
| expr_103 | ExprNode | (register, 0x4010, 8) (unique, 0x1000034f, 8) | — | — |
| stmt_104 | StmtNode | call | 0x388de8 | 52 |
| expr_105 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_106 | StmtNode | load | 0x388dec | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x388dec | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_110 | StmtNode | load | 0x388df0 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x388df0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x388df4 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x388df8 | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x388dfc | 59 |
| expr_119 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x388e04 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x388e04 | 61 |
| expr_123 | ExprNode | None (ram, 0x388db4, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | load | 0x388e0c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x388e0c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_128 | StmtNode | load | 0x388e10 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x388e10 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x388e14 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x388e18 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x388e1c | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x388e1c | 69 |
| expr_139 | ExprNode | None (ram, 0x388ea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | load | 0x388e20 | 70 |
| expr_141 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x388e20 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x388e20 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x388e24 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x388e30 | 74 |
| expr_149 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | call | 0x388e34 | 75 |
| expr_151 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_152 | StmtNode | load | 0x388e38 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x388e38 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_156 | StmtNode | load | 0x388e3c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x388e3c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x388e44 | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x388e44 | 81 |
| expr_163 | ExprNode | None (ram, 0x388f20, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x388e44 | 82 |
| expr_165 | ExprNode | (unique, 0x1000029b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | load | 0x388e50 | 83 |
| expr_167 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x388e50 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x388e50 | 85 |
| expr_171 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x388e50 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x388e50 | 87 |
| expr_175 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000297, 4), (unique, 0x1000029b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x388e50 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x44, 8) | — | — |
| stmt_178 | StmtNode | load | 0x388e54 | 89 |
| expr_179 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x388e54 | 90 |
| expr_181 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x388e54 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x44, 8) | — | — |
| stmt_184 | StmtNode | load | 0x388e58 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x388e58 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x388e5c | 94 |
| expr_189 | ExprNode | (unique, 0x79a00, 4) (register, 0x40d0, 4), (register, 0x4040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x388e60 | 95 |
| expr_191 | ExprNode | (unique, 0x55e00, 4) (register, 0x40c0, 4), (register, 0x40d0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x388e64 | 96 |
| expr_193 | ExprNode | (register, 0x4068, 8) (register, 0x40d0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x388e68 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x388e6c | 98 |
| expr_197 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x388e6c | 99 |
| expr_199 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x388e6c | 100 |
| expr_201 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002d7, 8), (unique, 0xb700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x388e6c | 101 |
| expr_203 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x388e6c | 102 |
| expr_205 | ExprNode | (unique, 0x22800, 8) (unique, 0x100002df, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x388e70 | 103 |
| expr_207 | ExprNode | (unique, 0x51700, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x388e70 | 104 |
| expr_209 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x388e70 | 105 |
| expr_211 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x388e70 | 106 |
| expr_213 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100002e7, 8), (unique, 0x51700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x388e70 | 107 |
| expr_215 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x10000197, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x388e70 | 108 |
| expr_217 | ExprNode | (register, 0x4008, 8) (unique, 0x100002ef, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x388e74 | 109 |
| expr_219 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (register, 0x4068, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x388e74 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x388e74 | 111 |
| expr_223 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (unique, 0x51700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x388e74 | 112 |
| expr_225 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x388e74 | 113 |
| expr_227 | ExprNode | (register, 0x4010, 8) (unique, 0x100002ff, 8) | — | — |
| stmt_228 | StmtNode | call | 0x388e7c | 114 |
| expr_229 | ExprNode | None (register, 0x4048, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_230 | StmtNode | load | 0x388e80 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x388e80 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54, 8) | — | — |
| stmt_234 | StmtNode | load | 0x388e84 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x388e84 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_238 | StmtNode | load | 0x388e88 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x388e88 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x388e8c | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x388e90 | 122 |
| expr_245 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x388e98 | 123 |
| expr_247 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x388e98 | 124 |
| expr_249 | ExprNode | None (ram, 0x388e50, 1), (unique, 0x2400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x388e98 | 125 |
| expr_251 | ExprNode | (unique, 0x10000297, 4) (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | load | 0x388ea0 | 126 |
| expr_253 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x388ea0 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x388ea0 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x54, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x388ea4 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x388eb0 | 130 |
| expr_261 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | call | 0x388eb4 | 131 |
| expr_263 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_264 | StmtNode | load | 0x388eb8 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x388eb8 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4c, 8) | — | — |
| stmt_268 | StmtNode | load | 0x388ebc | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x388ebc | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x54, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x388ec4 | 136 |
| expr_273 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x388ec4 | 137 |
| expr_275 | ExprNode | None (ram, 0x388f2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x388ec4 | 138 |
| expr_277 | ExprNode | (unique, 0x100002a3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | load | 0x388ed0 | 139 |
| expr_279 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x388ed0 | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x388ed0 | 141 |
| expr_283 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x388ed0 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x388ed0 | 143 |
| expr_287 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000029f, 4), (unique, 0x100002a3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x388ed0 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x44, 8) | — | — |
| stmt_290 | StmtNode | load | 0x388ed4 | 145 |
| expr_291 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x388ed4 | 146 |
| expr_293 | ExprNode | (register, 0x4068, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x388ed4 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x44, 8) | — | — |
| stmt_296 | StmtNode | load | 0x388ed8 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x388ed8 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x388edc | 150 |
| expr_301 | ExprNode | (unique, 0x79a00, 4) (register, 0x40d0, 4), (register, 0x4040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x388ee0 | 151 |
| expr_303 | ExprNode | (unique, 0x55e00, 4) (register, 0x40c0, 4), (register, 0x40d0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x388ee4 | 152 |
| expr_305 | ExprNode | (register, 0x4060, 8) (register, 0x40d0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x388ee8 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x388eec | 154 |
| expr_309 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x388eec | 155 |
| expr_311 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x388eec | 156 |
| expr_313 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002a7, 8), (unique, 0xb700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x388eec | 157 |
| expr_315 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x388eec | 158 |
| expr_317 | ExprNode | (unique, 0x22800, 8) (unique, 0x100002af, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x388ef0 | 159 |
| expr_319 | ExprNode | (unique, 0x51700, 8) (register, 0x4058, 8), (register, 0x4060, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x388ef0 | 160 |
| expr_321 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x388ef0 | 161 |
| expr_323 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002b7, 8), (unique, 0x51700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x388ef0 | 162 |
| expr_325 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x388ef0 | 163 |
| expr_327 | ExprNode | (register, 0x4008, 8) (unique, 0x100002bf, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x388ef4 | 164 |
| expr_329 | ExprNode | (unique, 0x51700, 8) (register, 0x4068, 8), (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x388ef4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x388ef4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x388ef4 | 167 |
| expr_335 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002c7, 8), (unique, 0x51700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x388ef4 | 168 |
| expr_337 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x10000237, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x388ef4 | 169 |
| expr_339 | ExprNode | (register, 0x4010, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_340 | StmtNode | call | 0x388efc | 170 |
| expr_341 | ExprNode | None (register, 0x4048, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_342 | StmtNode | load | 0x388f00 | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x388f00 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x54, 8) | — | — |
| stmt_346 | StmtNode | load | 0x388f04 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x388f04 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4c, 8) | — | — |
| stmt_350 | StmtNode | load | 0x388f08 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x388f08 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x388f0c | 177 |
| expr_355 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x388f10 | 178 |
| expr_357 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x388f18 | 179 |
| expr_359 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x388f18 | 180 |
| expr_361 | ExprNode | None (ram, 0x388ed0, 1), (unique, 0x2400, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x388f18 | 181 |
| expr_363 | ExprNode | (unique, 0x1000029f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x388f20 | 182 |
| expr_365 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_366 | StmtNode | load | 0x388f24 | 183 |
| expr_367 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x388f24 | 184 |
| expr_369 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x388f24 | 185 |
| expr_371 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x388f24 | 186 |
| expr_373 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x388f24 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x44, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x388f28 | 188 |
| expr_377 | ExprNode | None (ram, 0x388f34, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x388f2c | 189 |
| expr_379 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | load | 0x388f30 | 190 |
| expr_381 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x388f30 | 191 |
| expr_383 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x388f30 | 192 |
| expr_385 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x388f30 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x44, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x388f34 | 194 |
| expr_389 | ExprNode | (unique, 0x55e00, 4) (register, 0x40c0, 4), (register, 0x4048, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x388f34 | 195 |
| expr_391 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x388f34 | 196 |
| expr_393 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x388f34 | 197 |
| expr_395 | ExprNode | (register, 0x4048, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x388f34 | 198 |
| expr_397 | ExprNode | (unique, 0x4cd00, 4) (unique, 0x4cd00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_398 | StmtNode | load | 0x388f38 | 199 |
| expr_399 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x388f38 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x388f3c | 201 |
| expr_403 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x388f3c | 202 |
| expr_405 | ExprNode | (unique, 0x10000277, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x388f3c | 203 |
| expr_407 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000307, 8), (unique, 0xb700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x388f3c | 204 |
| expr_409 | ExprNode | (unique, 0x10000307, 8) (unique, 0x10000277, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x388f3c | 205 |
| expr_411 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000030f, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x388f40 | 206 |
| expr_413 | ExprNode | (register, 0x4060, 8) (register, 0x4048, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x388f44 | 207 |
| expr_415 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (register, 0x4060, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x388f44 | 208 |
| expr_417 | ExprNode | (unique, 0x10000287, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x388f44 | 209 |
| expr_419 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000317, 8), (unique, 0x51700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x388f44 | 210 |
| expr_421 | ExprNode | (unique, 0x10000317, 8) (unique, 0x10000287, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x388f44 | 211 |
| expr_423 | ExprNode | (register, 0x4008, 8) (unique, 0x1000031f, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x388f48 | 212 |
| expr_425 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x388f4c | 213 |
| expr_427 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (register, 0x40c0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x388f50 | 214 |
| expr_429 | ExprNode | (register, 0x4010, 8) (unique, 0x55e00, 4) | — | — |
| stmt_430 | StmtNode | call | 0x388f54 | 215 |
| expr_431 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_432 | StmtNode | return | 0x388f78 | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x388f78 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388d70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x388d70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 2 | 0x388d80 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x388d80 | if ((unique, 0x31500, 1)) goto (ram, 0x388e0c, 1) |  | (ram, 0x388e0c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x388d84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x388d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 6 | 0x388d8c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 7 | 0x388d8c | if ((unique, 0x2400, 1)) goto (ram, 0x388f58, 1) |  | (ram, 0x388f58, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x388d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x388d90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 10 | 0x388d94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x388d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54, 8) | inferred |
| 12 | 0x388d98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x388d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x54, 8) | inferred |
| 14 | 0x388d9c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x388dac | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 16 | 0x388db0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 17 | 0x388db4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x388db4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 19 | 0x388db4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 20 | 0x388db4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 21 | 0x388db8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x388db8 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 23 | 0x388db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 24 | 0x388dbc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x388dbc | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 26 | 0x388dbc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x44, 8) | inferred |
| 27 | 0x388dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x388dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 29 | 0x388dc4 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x40b0, 4) | exact |
| 30 | 0x388dc8 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x40b0, 4) | exact |
| 31 | 0x388dcc | (register, 0x4050, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x4050, 8) | (register, 0x40b0, 4) | inferred |
| 32 | 0x388dd0 | (register, 0x4058, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4058, 8) | (unique, 0x23d00, 4) | inferred |
| 33 | 0x388dd4 | (register, 0x4068, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4068, 8) | (unique, 0x23d00, 4) | inferred |
| 34 | 0x388dd8 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4050, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 35 | 0x388dd8 | (unique, 0x100000cf, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 36 | 0x388dd8 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 37 | 0x388dd8 | (unique, 0x1000032f, 8) = (unique, 0x10000327, 8) + (unique, 0x51700, 8) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (unique, 0x51700, 8) | exact |
| 38 | 0x388dd8 | (unique, 0x10000327, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x10000327, 8) | (unique, 0x100000d7, 8) | inferred |
| 39 | 0x388dd8 | (register, 0x4000, 8) = cast((unique, 0x1000032f, 8)) | (register, 0x4000, 8) | (unique, 0x1000032f, 8) | inferred |
| 40 | 0x388ddc | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (register, 0x4058, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 41 | 0x388ddc | (unique, 0x100000e7, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 42 | 0x388ddc | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 43 | 0x388ddc | (unique, 0x1000033f, 8) = (unique, 0x10000337, 8) + (unique, 0x51700, 8) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (unique, 0x51700, 8) | exact |
| 44 | 0x388ddc | (unique, 0x10000337, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0x10000337, 8) | (unique, 0x100000ef, 8) | inferred |
| 45 | 0x388ddc | (register, 0x4008, 8) = cast((unique, 0x1000033f, 8)) | (register, 0x4008, 8) | (unique, 0x1000033f, 8) | inferred |
| 46 | 0x388de0 | (unique, 0x51700, 8) = int_mult((register, 0x4070, 8), (register, 0x4068, 8)) | (unique, 0x51700, 8) | (register, 0x4070, 8), (register, 0x4068, 8) | inferred |
| 47 | 0x388de0 | (unique, 0x100000ff, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x100000ff, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 48 | 0x388de0 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 49 | 0x388de0 | (unique, 0x1000034f, 8) = (unique, 0x10000347, 8) + (unique, 0x51700, 8) | (unique, 0x1000034f, 8) | (unique, 0x10000347, 8), (unique, 0x51700, 8) | exact |
| 50 | 0x388de0 | (unique, 0x10000347, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000107, 8) | inferred |
| 51 | 0x388de0 | (register, 0x4010, 8) = cast((unique, 0x1000034f, 8)) | (register, 0x4010, 8) | (unique, 0x1000034f, 8) | inferred |
| 52 | 0x388de8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 53 | 0x388dec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x388dec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 55 | 0x388df0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x388df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 57 | 0x388df4 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 58 | 0x388df8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 59 | 0x388dfc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | exact |
| 60 | 0x388e04 | (unique, 0x2400, 1) = int_sless((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 61 | 0x388e04 | if ((unique, 0x2400, 1)) goto (ram, 0x388db4, 1) |  | (ram, 0x388db4, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x388e0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x388e0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 64 | 0x388e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x388e10 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 66 | 0x388e14 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 67 | 0x388e18 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x388e1c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x388e1c | if ((unique, 0x31500, 1)) goto (ram, 0x388ea0, 1) |  | (ram, 0x388ea0, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x388e20 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x388e20 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x388e20 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54, 8) | inferred |
| 73 | 0x388e24 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 74 | 0x388e30 | (register, 0x4010, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 75 | 0x388e34 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 76 | 0x388e38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x388e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 78 | 0x388e3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x388e3c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54, 8) | inferred |
| 80 | 0x388e44 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 81 | 0x388e44 | if ((unique, 0x2400, 1)) goto (ram, 0x388f20, 1) |  | (ram, 0x388f20, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x388e44 | (unique, 0x1000029b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000029b, 4) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x388e50 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x388e50 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 85 | 0x388e50 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 86 | 0x388e50 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 87 | 0x388e50 | (register, 0x40d0, 4) = phi((unique, 0x10000297, 4), (unique, 0x1000029b, 4)) | (register, 0x40d0, 4) | (unique, 0x10000297, 4), (unique, 0x1000029b, 4) | inferred |
| 88 | 0x388e50 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 89 | 0x388e54 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x388e54 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 91 | 0x388e54 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x44, 8) | inferred |
| 92 | 0x388e58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x388e58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 94 | 0x388e5c | (unique, 0x79a00, 4) = (register, 0x40d0, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x40d0, 4), (register, 0x4040, 4) | exact |
| 95 | 0x388e60 | (unique, 0x55e00, 4) = int_mult((register, 0x40c0, 4), (register, 0x40d0, 4)) | (unique, 0x55e00, 4) | (register, 0x40c0, 4), (register, 0x40d0, 4) | inferred |
| 96 | 0x388e64 | (register, 0x4068, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x4068, 8) | (register, 0x40d0, 4) | inferred |
| 97 | 0x388e68 | (register, 0x4040, 8) = int_sext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 98 | 0x388e6c | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 99 | 0x388e6c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 100 | 0x388e6c | (unique, 0x100002df, 8) = (unique, 0x100002d7, 8) + (unique, 0xb700, 8) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (unique, 0xb700, 8) | exact |
| 101 | 0x388e6c | (unique, 0x100002d7, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0x100002d7, 8) | (unique, 0x1000017f, 8) | inferred |
| 102 | 0x388e6c | (unique, 0x22800, 8) = cast((unique, 0x100002df, 8)) | (unique, 0x22800, 8) | (unique, 0x100002df, 8) | inferred |
| 103 | 0x388e70 | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (register, 0x4040, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 104 | 0x388e70 | (unique, 0x1000018f, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x1000018f, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 105 | 0x388e70 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 106 | 0x388e70 | (unique, 0x100002ef, 8) = (unique, 0x100002e7, 8) + (unique, 0x51700, 8) | (unique, 0x100002ef, 8) | (unique, 0x100002e7, 8), (unique, 0x51700, 8) | exact |
| 107 | 0x388e70 | (unique, 0x100002e7, 8) = cast((unique, 0x10000197, 8)) | (unique, 0x100002e7, 8) | (unique, 0x10000197, 8) | inferred |
| 108 | 0x388e70 | (register, 0x4008, 8) = cast((unique, 0x100002ef, 8)) | (register, 0x4008, 8) | (unique, 0x100002ef, 8) | inferred |
| 109 | 0x388e74 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (register, 0x4068, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (register, 0x4068, 8) | inferred |
| 110 | 0x388e74 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 111 | 0x388e74 | (unique, 0x100002ff, 8) = (unique, 0x100002f7, 8) + (unique, 0x51700, 8) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (unique, 0x51700, 8) | exact |
| 112 | 0x388e74 | (unique, 0x100002f7, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100001a7, 8) | inferred |
| 113 | 0x388e74 | (register, 0x4010, 8) = cast((unique, 0x100002ff, 8)) | (register, 0x4010, 8) | (unique, 0x100002ff, 8) | inferred |
| 114 | 0x388e7c | (register, 0x4048, 8)((unique, 0x22800, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4)) |  | (register, 0x4048, 8), (unique, 0x22800, 8), (register, 0x4008, 8),... | inferred |
| 115 | 0x388e80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x388e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54, 8) | inferred |
| 117 | 0x388e84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x388e84 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 119 | 0x388e88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x388e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 121 | 0x388e8c | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 122 | 0x388e90 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 123 | 0x388e98 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x23d00, 4) | inferred |
| 124 | 0x388e98 | if ((unique, 0x2400, 1)) goto (ram, 0x388e50, 1) |  | (ram, 0x388e50, 1), (unique, 0x2400, 1) | inferred |
| 125 | 0x388e98 | (unique, 0x10000297, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000297, 4) | (unique, 0x22f00, 4) | inferred |
| 126 | 0x388ea0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x388ea0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 128 | 0x388ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x54, 8) | inferred |
| 129 | 0x388ea4 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 130 | 0x388eb0 | (register, 0x4010, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 131 | 0x388eb4 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 132 | 0x388eb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x388eb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4c, 8) | inferred |
| 134 | 0x388ebc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x388ebc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x54, 8) | inferred |
| 136 | 0x388ec4 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 137 | 0x388ec4 | if ((unique, 0x2400, 1)) goto (ram, 0x388f2c, 1) |  | (ram, 0x388f2c, 1), (unique, 0x2400, 1) | inferred |
| 138 | 0x388ec4 | (unique, 0x100002a3, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002a3, 4) | (unique, 0x48f00, 4) | inferred |
| 139 | 0x388ed0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x388ed0 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 141 | 0x388ed0 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 142 | 0x388ed0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 143 | 0x388ed0 | (register, 0x40d0, 4) = phi((unique, 0x1000029f, 4), (unique, 0x100002a3, 4)) | (register, 0x40d0, 4) | (unique, 0x1000029f, 4), (unique, 0x100002a3, 4) | inferred |
| 144 | 0x388ed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 145 | 0x388ed4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x388ed4 | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 147 | 0x388ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x44, 8) | inferred |
| 148 | 0x388ed8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x388ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 150 | 0x388edc | (unique, 0x79a00, 4) = (register, 0x40d0, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x40d0, 4), (register, 0x4040, 4) | exact |
| 151 | 0x388ee0 | (unique, 0x55e00, 4) = int_mult((register, 0x40c0, 4), (register, 0x40d0, 4)) | (unique, 0x55e00, 4) | (register, 0x40c0, 4), (register, 0x40d0, 4) | inferred |
| 152 | 0x388ee4 | (register, 0x4060, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x4060, 8) | (register, 0x40d0, 4) | inferred |
| 153 | 0x388ee8 | (register, 0x4040, 8) = int_sext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 154 | 0x388eec | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 155 | 0x388eec | (unique, 0x1000020f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 156 | 0x388eec | (unique, 0x100002af, 8) = (unique, 0x100002a7, 8) + (unique, 0xb700, 8) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (unique, 0xb700, 8) | exact |
| 157 | 0x388eec | (unique, 0x100002a7, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000020f, 8) | inferred |
| 158 | 0x388eec | (unique, 0x22800, 8) = cast((unique, 0x100002af, 8)) | (unique, 0x22800, 8) | (unique, 0x100002af, 8) | inferred |
| 159 | 0x388ef0 | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (register, 0x4060, 8) | inferred |
| 160 | 0x388ef0 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 161 | 0x388ef0 | (unique, 0x100002bf, 8) = (unique, 0x100002b7, 8) + (unique, 0x51700, 8) | (unique, 0x100002bf, 8) | (unique, 0x100002b7, 8), (unique, 0x51700, 8) | exact |
| 162 | 0x388ef0 | (unique, 0x100002b7, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0x100002b7, 8) | (unique, 0x1000021f, 8) | inferred |
| 163 | 0x388ef0 | (register, 0x4008, 8) = cast((unique, 0x100002bf, 8)) | (register, 0x4008, 8) | (unique, 0x100002bf, 8) | inferred |
| 164 | 0x388ef4 | (unique, 0x51700, 8) = int_mult((register, 0x4068, 8), (register, 0x4040, 8)) | (unique, 0x51700, 8) | (register, 0x4068, 8), (register, 0x4040, 8) | inferred |
| 165 | 0x388ef4 | (unique, 0x1000022f, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x1000022f, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 166 | 0x388ef4 | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 167 | 0x388ef4 | (unique, 0x100002cf, 8) = (unique, 0x100002c7, 8) + (unique, 0x51700, 8) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (unique, 0x51700, 8) | exact |
| 168 | 0x388ef4 | (unique, 0x100002c7, 8) = cast((unique, 0x10000237, 8)) | (unique, 0x100002c7, 8) | (unique, 0x10000237, 8) | inferred |
| 169 | 0x388ef4 | (register, 0x4010, 8) = cast((unique, 0x100002cf, 8)) | (register, 0x4010, 8) | (unique, 0x100002cf, 8) | inferred |
| 170 | 0x388efc | (register, 0x4048, 8)((unique, 0x22800, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4)) |  | (register, 0x4048, 8), (unique, 0x22800, 8), (register, 0x4008, 8),... | inferred |
| 171 | 0x388f00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x388f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x54, 8) | inferred |
| 173 | 0x388f04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x388f04 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4c, 8) | inferred |
| 175 | 0x388f08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x388f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 177 | 0x388f0c | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 178 | 0x388f10 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 179 | 0x388f18 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x23d00, 4) | inferred |
| 180 | 0x388f18 | if ((unique, 0x2400, 1)) goto (ram, 0x388ed0, 1) |  | (ram, 0x388ed0, 1), (unique, 0x2400, 1) | inferred |
| 181 | 0x388f18 | (unique, 0x1000029f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000029f, 4) | (unique, 0x22f00, 4) | inferred |
| 182 | 0x388f20 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 183 | 0x388f24 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x388f24 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 185 | 0x388f24 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 186 | 0x388f24 | (unique, 0x23d00, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 187 | 0x388f24 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x44, 8) | inferred |
| 188 | 0x388f28 | branch((ram, 0x388f34, 1)) |  | (ram, 0x388f34, 1) | inferred |
| 189 | 0x388f2c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 190 | 0x388f30 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x388f30 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 192 | 0x388f30 | (unique, 0x23d00, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 193 | 0x388f30 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 194 | 0x388f34 | (unique, 0x55e00, 4) = int_mult((register, 0x40c0, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (register, 0x40c0, 4), (register, 0x4048, 4) | inferred |
| 195 | 0x388f34 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x388f34 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 197 | 0x388f34 | (register, 0x4048, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 198 | 0x388f34 | (unique, 0x4cd00, 4) = phi((unique, 0x4cd00, 4), (unique, 0x4cd00, 4)) | (unique, 0x4cd00, 4) | (unique, 0x4cd00, 4), (unique, 0x4cd00, 4) | inferred |
| 199 | 0x388f38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x388f38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 201 | 0x388f3c | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 202 | 0x388f3c | (unique, 0x10000277, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 203 | 0x388f3c | (unique, 0x1000030f, 8) = (unique, 0x10000307, 8) + (unique, 0xb700, 8) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (unique, 0xb700, 8) | exact |
| 204 | 0x388f3c | (unique, 0x10000307, 8) = cast((unique, 0x10000277, 8)) | (unique, 0x10000307, 8) | (unique, 0x10000277, 8) | inferred |
| 205 | 0x388f3c | (unique, 0x22800, 8) = cast((unique, 0x1000030f, 8)) | (unique, 0x22800, 8) | (unique, 0x1000030f, 8) | inferred |
| 206 | 0x388f40 | (register, 0x4060, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4060, 8) | (register, 0x4048, 4) | inferred |
| 207 | 0x388f44 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (register, 0x4060, 8) | inferred |
| 208 | 0x388f44 | (unique, 0x10000287, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 209 | 0x388f44 | (unique, 0x1000031f, 8) = (unique, 0x10000317, 8) + (unique, 0x51700, 8) | (unique, 0x1000031f, 8) | (unique, 0x10000317, 8), (unique, 0x51700, 8) | exact |
| 210 | 0x388f44 | (unique, 0x10000317, 8) = cast((unique, 0x10000287, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000287, 8) | inferred |
| 211 | 0x388f44 | (register, 0x4008, 8) = cast((unique, 0x1000031f, 8)) | (register, 0x4008, 8) | (unique, 0x1000031f, 8) | inferred |
| 212 | 0x388f48 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 213 | 0x388f4c | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (register, 0x40c0, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (register, 0x40c0, 4) | inferred |
| 214 | 0x388f50 | (register, 0x4010, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4010, 8) | (unique, 0x55e00, 4) | inferred |
| 215 | 0x388f54 | (ram, 0x31bd80, 8)((unique, 0x22800, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (r... | inferred |
| 216 | 0x388f78 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 217 | 0x388f78 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x388d4c\n0x388d80"]
    BB1["Block 1\n0x388e0c\n0x388e1c"]
    BB2["Block 2\n0x388ea0\n0x388ec4"]
    BB3["Block 3\n0x388f2c\n0x388f2c"]
    BB4["Block 4\n0x388ed0\n0x388f18"]
    BB5["Block 5\n0x388f30\n0x388f30"]
    BB6["Block 6\n0x388e20\n0x388e44"]
    BB7["Block 7\n0x388f20\n0x388f20"]
    BB8["Block 8\n0x388e50\n0x388e98"]
    BB9["Block 9\n0x388f24\n0x388f28"]
    BB10["Block 10\n0x388f34\n0x388f54"]
    BB11["Block 11\n0x388d84\n0x388d8c"]
    BB12["Block 12\n0x388d90\n0x388db0"]
    BB13["Block 13\n0x388db4\n0x388e04"]
    BB14["Block 14\n0x388f58\n0x388f78"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388d4c | 0x388d80 | 0 | 2 |
| 1 | 0x388e0c | 0x388e1c | 1 | 2 |
| 2 | 0x388ea0 | 0x388ec4 | 1 | 2 |
| 3 | 0x388f2c | 0x388f2c | 1 | 1 |
| 4 | 0x388ed0 | 0x388f18 | 2 | 2 |
| 5 | 0x388f30 | 0x388f30 | 2 | 1 |
| 6 | 0x388e20 | 0x388e44 | 1 | 2 |
| 7 | 0x388f20 | 0x388f20 | 1 | 1 |
| 8 | 0x388e50 | 0x388e98 | 2 | 2 |
| 9 | 0x388f24 | 0x388f28 | 2 | 1 |
| 10 | 0x388f34 | 0x388f54 | 2 | 1 |
| 11 | 0x388d84 | 0x388d8c | 1 | 2 |
| 12 | 0x388d90 | 0x388db0 | 1 | 1 |
| 13 | 0x388db4 | 0x388e04 | 2 | 2 |
| 14 | 0x388f58 | 0x388f78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x388d4c\n0x388d83"]
    BB1["Block 1\n0x388d84\n0x388d8f"]
    BB2["Block 2\n0x388d90\n0x388db3"]
    BB3["Block 3\n0x388db4\n0x388e07"]
    BB4["Block 4\n0x388e08\n0x388e0b"]
    BB5["Block 5\n0x388e0c\n0x388e1f"]
    BB6["Block 6\n0x388e20\n0x388e47"]
    BB7["Block 7\n0x388e48\n0x388e4f"]
    BB8["Block 8\n0x388e50\n0x388e9b"]
    BB9["Block 9\n0x388e9c\n0x388e9f"]
    BB10["Block 10\n0x388ea0\n0x388ec7"]
    BB11["Block 11\n0x388ec8\n0x388ecf"]
    BB12["Block 12\n0x388ed0\n0x388f1b"]
    BB13["Block 13\n0x388f1c\n0x388f1f"]
    BB14["Block 14\n0x388f20\n0x388f23"]
    BB15["Block 15\n0x388f24\n0x388f2b"]
    BB16["Block 16\n0x388f2c\n0x388f2f"]
    BB17["Block 17\n0x388f30\n0x388f33"]
    BB18["Block 18\n0x388f34\n0x388f57"]
    BB19["Block 19\n0x388f58\n0x388f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388d4c | 0x388d83 | 14 |
| 1 | 0x388d84 | 0x388d8f | 3 |
| 2 | 0x388d90 | 0x388db3 | 9 |
| 3 | 0x388db4 | 0x388e07 | 21 |
| 4 | 0x388e08 | 0x388e0b | 1 |
| 5 | 0x388e0c | 0x388e1f | 5 |
| 6 | 0x388e20 | 0x388e47 | 10 |
| 7 | 0x388e48 | 0x388e4f | 2 |
| 8 | 0x388e50 | 0x388e9b | 19 |
| 9 | 0x388e9c | 0x388e9f | 1 |
| 10 | 0x388ea0 | 0x388ec7 | 10 |
| 11 | 0x388ec8 | 0x388ecf | 2 |
| 12 | 0x388ed0 | 0x388f1b | 19 |
| 13 | 0x388f1c | 0x388f1f | 1 |
| 14 | 0x388f20 | 0x388f23 | 1 |
| 15 | 0x388f24 | 0x388f2b | 2 |
| 16 | 0x388f2c | 0x388f2f | 1 |
| 17 | 0x388f30 | 0x388f33 | 1 |
| 18 | 0x388f34 | 0x388f57 | 9 |
| 19 | 0x388f58 | 0x388f7b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 1 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | outAnim | RtAnimInterpolator * |
| parameter | inAnim1 | RtAnimInterpolator * |
| parameter | inAnim2 | RtAnimInterpolator * |
| parameter | alpha | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorBlendSubInterpolator["RtAnimInterpolatorBlendSubInterpolator"]
    None_callee[""]
    RtAnimInterpolatorBlendSubInterpolator --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RtAnimInterpolatorBlendSubInterpolator -->|"call"| memcpy_callee
    None_callee[""]
    RtAnimInterpolatorBlendSubInterpolator --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RtAnimInterpolatorBlendSubInterpolator -->|"call"| memcpy_callee
    None_callee[""]
    RtAnimInterpolatorBlendSubInterpolator --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RtAnimInterpolatorBlendSubInterpolator -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388de8` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x388e34` | No | Yes | memcpy |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x388e7c` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x388eb4` | No | Yes | memcpy |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x388efc` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x388f54` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869a50` | — | — | INDIRECTION | No | Yes |
| `0x8932a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | RtAnimInterpolatorBlendSubInterpolator | — | WRITE | Yes | Yes |
