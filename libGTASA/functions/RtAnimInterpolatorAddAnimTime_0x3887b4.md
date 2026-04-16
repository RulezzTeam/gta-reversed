# Function: `RtAnimInterpolatorAddAnimTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3887b4` |
| **Signature** | `RwBool RtAnimInterpolatorAddAnimTime(RtAnimInterpolator * interp, RwReal time)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x3887b4` .. `0x3889ab` |

## Function Metadata

**Comment:**

rtanim.cpp:1285
DWARF DIE: 15b07b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3887b4
 * Signature: RwBool RtAnimInterpolatorAddAnimTime(RtAnimInterpolator * interp, RwReal time)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimInterpolatorSetCurrentAnim @ 0x388460 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: void * | void
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: RtAnimAnimation * * | RtAnimAnimation
 */

/* rtanim.cpp:1285
   DWARF DIE: 15b07b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimInterpolatorAddAnimTime(RtAnimInterpolator *interp,RwReal time)

{
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  RtAnimInterpolator *pRVar4;
  void *pvVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  RtAnimAnimation **ppRVar9;
  RtAnimAnimation *pRVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (0.0 < time) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RtAnimAnimation * anim@[???]
                       Unresolved local var: RwBool looped@[???]
                       Unresolved local var: RwBool triggered@[???]
                       Unresolved local var: RwInt32 numNodes@[???]
                       Unresolved local var: RwReal duration@[???]
                       Unresolved local var: RwInt32 interpFrameIndex@[???]
                       Unresolved local var: RtAnimInterpFrameHeader * interpFrame@[???]
                       Unresolved local var: void * endGuard@[???] */
    pRVar10 = interp->pCurrentAnim;
    fVar12 = interp->animCallBackTime;
    iVar11 = interp->numNodes;
    fVar13 = pRVar10->duration;
    fVar14 = interp->currentTime + time;
    bVar2 = interp->currentTime < fVar12 && fVar12 <= fVar14;
    interp->currentTime = fVar14;
    if (fVar14 <= fVar13) {
      bVar3 = false;
      pvVar5 = interp->pNextFrame;
    }
    else {
      do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwReal saveTime@[???] */
        fVar14 = fVar14 - fVar13;
        bVar2 = (bool)(bVar2 | fVar12 <= fVar14);
      } while (fVar13 < fVar14);
      interp->currentTime = fVar14;
      RtAnimInterpolatorSetCurrentAnim(interp,pRVar10);
      bVar3 = true;
      interp->currentTime = fVar14;
      pvVar5 = interp->pNextFrame;
    }
    if (pvVar5 == (void *)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwReal saveTime@[???] */
      RtAnimInterpolatorSetCurrentAnim(interp,pRVar10);
      interp->currentTime = fVar14;
    }
    if (RunUVAnim != false) {
      puVar6 = (undefined8 *)
               ((long)pRVar10->pFrames +
               (long)interp->currentAnimKeyFrameSize * (long)pRVar10->numFrames);
      if (interp->pNextFrame < puVar6) {
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: RtAnimKeyFrameHeader * prevFrame@[???] */
        pRVar10 = *(RtAnimAnimation **)interp->pNextFrame;
        if ((float)pRVar10->numFrames <= fVar14) {
          iVar7 = 0;
          do {
            iVar8 = iVar7;
            do {
              ppRVar9 = (RtAnimAnimation **)
                        ((long)&interp[1].pCurrentAnim +
                        (long)interp->currentInterpKeyFrameSize * (long)iVar8);
              iVar7 = 0;
              if (iVar8 + 1 < iVar11) {
                iVar7 = iVar8 + 1;
              }
              iVar8 = iVar7;
            } while (ppRVar9[1] != pRVar10);
            *ppRVar9 = pRVar10;
            ppRVar9[1] = interp->pNextFrame;
            puVar1 = (undefined8 *)
                     ((long)interp->pNextFrame + (long)interp->currentAnimKeyFrameSize);
            interp->pNextFrame = puVar1;
          } while ((puVar1 < puVar6) &&
                  (pRVar10 = (RtAnimAnimation *)*puVar1,
                  (float)pRVar10->numFrames <= interp->currentTime));
        }
      }
      if (0 < iVar11) {
        pRVar4 = interp + 1;
        do {
          (*interp->keyFrameInterpolateCB)
                    (pRVar4,pRVar4->pCurrentAnim,*(void **)&pRVar4->currentTime,interp->currentTime,
                     interp->pCurrentAnim->customData);
          iVar11 = iVar11 + -1;
          pRVar4 = (RtAnimInterpolator *)
                   ((long)&pRVar4->pCurrentAnim + (long)interp->currentInterpKeyFrameSize);
        } while (iVar11 != 0);
      }
    }
    if (((bVar2) && (interp->pAnimCallBack != (RtAnimCallBack)0x0)) &&
       (pRVar4 = (*interp->pAnimCallBack)(interp,interp->pAnimCallBackData),
       pRVar4 == (RtAnimInterpolator *)0x0)) {
      interp->pAnimCallBack = (RtAnimCallBack)0x0;
    }
    if (((bVar3) && (interp->pAnimLoopCallBack != (RtAnimCallBack)0x0)) &&
       (pRVar4 = (*interp->pAnimLoopCallBack)(interp,interp->pAnimLoopCallBackData),
       pRVar4 == (RtAnimInterpolator *)0x0)) {
      interp->pAnimLoopCallBack = (RtAnimCallBack)0x0;
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3887d4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1 | `0x3887d4` | **CBRANCH** | `` | `(ram, 0x388990, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3887d8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 3 | `0x3887d8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3887dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3887dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3887e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3887e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3887e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x3887e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3887e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3887e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3887ec` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 13 | `0x3887f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 14 | `0x3887f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 15 | `0x388800` | **BOOL_AND** | `(unique, 0x1000006c, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 16 | `0x388808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 17 | `0x388808` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x388808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x38880c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 20 | `0x38880c` | **CBRANCH** | `` | `(ram, 0x38884c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x388810` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 22 | `0x388810` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x388810` | **MULTIEQUAL** | `(unique, 0x1000008c, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000008e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x388814` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 25 | `0x388820` | **INT_OR** | `(unique, 0x1000022e, 1)` | `(unique, 0x1000008c, 1), (register, 0x100, 1)` | Bitwise OR |
| 26 | `0x388820` | **CAST** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000022e, 1)` | Type cast without changing bit representation |
| 27 | `0x388824` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 28 | `0x388824` | **CBRANCH** | `` | `(ram, 0x388810, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x388830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 30 | `0x388830` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x388830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x388834` | **CALL** | `` | `(ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 33 | `0x388834` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x388838` | **COPY** | `(unique, 0x10000097, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x38883c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 36 | `0x38883c` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x38883c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x388840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x388840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x38884c` | **COPY** | `(unique, 0x10000095, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x388850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x388850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x388854` | **INT_EQUAL** | `(unique, 0x100001f7, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x388854` | **CBRANCH** | `` | `(ram, 0x388868, 1), (unique, 0x100001f7, 1)` | Conditional branch based on boolean condition |
| 45 | `0x388854` | **MULTIEQUAL** | `(unique, 0x100001f3, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x388854` | **MULTIEQUAL** | `(unique, 0x100001f8, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000008e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x388854` | **MULTIEQUAL** | `(unique, 0x100001f9, 1)` | `(unique, 0x10000095, 1), (unique, 0x10000097, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x388854` | **MULTIEQUAL** | `(unique, 0x100001fa, 1)` | `(ram, 0x99aa88, 1), (ram, 0x99aa88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x388854` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x388860` | **CALL** | `` | `(ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 51 | `0x388860` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(unique, 0x100001fa, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x388864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001f3, 4)` | Store value to memory address |
| 53 | `0x388864` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x388864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x388868` | **MULTIEQUAL** | `(ram, 0x99aa88, 1)` | `(unique, 0x100001fa, 1), (ram, 0x99aa88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x388874` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa88, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x388874` | **CBRANCH** | `` | `(ram, 0x388950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x388878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x388878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x38887c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x38887c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x38887c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x388880` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x388880` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x388880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x388884` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x388884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x38888c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer multiplication |
| 69 | `0x38888c` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (unique, 0x51700, 8)` | Integer addition |
| 70 | `0x38888c` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 71 | `0x38888c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 72 | `0x388890` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 73 | `0x388894` | **CBRANCH** | `` | `(ram, 0x388914, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 74 | `0x388898` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 75 | `0x388898` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 76 | `0x38889c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3888a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x3888a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3888a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000247, 4), (unique, 0x100001f3, 4)` | Floating-point less-than-or-equal |
| 80 | `0x3888a8` | **CBRANCH** | `` | `(ram, 0x388918, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3888a8` | **CAST** | `(unique, 0x10000247, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 82 | `0x3888ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x3888b4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 84 | `0x3888b4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x3888b4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3888b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3888b4` | **MULTIEQUAL** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (ram, 0x99aa88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3888b4` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 89 | `0x3888b8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x3888b8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000226, 4), (unique, 0x1000022a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3888bc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer multiplication |
| 92 | `0x3888bc` | **PTRADD** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3888bc` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3888bc` | **INT_ADD** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (unique, 0x51700, 8)` | Integer addition |
| 95 | `0x3888bc` | **CAST** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 96 | `0x3888bc` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 97 | `0x3888c0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x3888c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3888c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x3888cc` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 101 | `0x3888cc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x3888cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3888cc` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 104 | `0x3888cc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3888d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 106 | `0x3888d4` | **CBRANCH** | `` | `(ram, 0x3888b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3888d4` | **COPY** | `(unique, 0x1000022a, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 108 | `0x3888d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4058, 8)` | Store value to memory address |
| 109 | `0x3888d8` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3888dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3888dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3888e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 113 | `0x3888e0` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3888e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3888e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x3888e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3888e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x3888e8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x3888e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3888ec` | **INT_ADD** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (register, 0x4060, 8)` | Integer addition |
| 121 | `0x3888ec` | **CAST** | `(unique, 0x1000025b, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 122 | `0x3888ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 123 | `0x3888f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 124 | `0x3888f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 125 | `0x3888f4` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3888f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3888f8` | **CBRANCH** | `` | `(ram, 0x388918, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3888fc` | **LOAD** | `(unique, 0x1000026b, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 129 | `0x3888fc` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 130 | `0x388900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x388900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x388904` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x388904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x38890c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000273, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 135 | `0x38890c` | **CBRANCH** | `` | `(ram, 0x3888b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x38890c` | **CAST** | `(unique, 0x10000273, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 137 | `0x388918` | **MULTIEQUAL** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x388918` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x38891c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 140 | `0x38891c` | **CBRANCH** | `` | `(ram, 0x388950, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x388920` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x388924` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 143 | `0x388924` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x388924` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x388924` | **MULTIEQUAL** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (ram, 0x99aa88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x388924` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x388928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x388928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x38892c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 150 | `0x38892c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 151 | `0x38892c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x38892c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x38892c` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 154 | `0x388930` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x388930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x388934` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x388934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x38893c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8), (unique, 0x48400, 8), (...` | Indirect (virtual/computed) function call |
| 159 | `0x38893c` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x388940` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 161 | `0x388940` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x388944` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 163 | `0x388948` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x388948` | **INT_ADD** | `(unique, 0x10000287, 8)` | `(unique, 0x1000027f, 8), (register, 0x4040, 8)` | Integer addition |
| 165 | `0x388948` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 166 | `0x388948` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000287, 8)` | Type cast without changing bit representation |
| 167 | `0x38894c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x38894c` | **CBRANCH** | `` | `(ram, 0x388924, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 169 | `0x388950` | **CBRANCH** | `` | `(ram, 0x388970, 1), (unique, 0x100001f8, 1)` | Conditional branch based on boolean condition |
| 170 | `0x388950` | **MULTIEQUAL** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x388954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x388954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x388958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x388958` | **CBRANCH** | `` | `(ram, 0x388970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x38895c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x38895c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x388964` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 178 | `0x388964` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x388968` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 180 | `0x388968` | **CBRANCH** | `` | `(ram, 0x388970, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 181 | `0x38896c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 182 | `0x38896c` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x38896c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x388970` | **CBRANCH** | `` | `(ram, 0x388990, 1), (unique, 0x100001f9, 1)` | Conditional branch based on boolean condition |
| 185 | `0x388970` | **MULTIEQUAL** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x388974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x388974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x388978` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 189 | `0x388978` | **CBRANCH** | `` | `(ram, 0x388990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x38897c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x38897c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x388984` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 193 | `0x388984` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x388988` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 195 | `0x388988` | **CBRANCH** | `` | `(ram, 0x388990, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x38898c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 197 | `0x38898c` | **INDIRECT** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x38898c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x388990` | **MULTIEQUAL** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3889a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 201 | `0x3889a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 202 | `0x3889a8` | **COPY** | `(ram, 0x99aa88, 1)` | `(ram, 0x99aa88, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 1020 | 1647 | 627 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 1020 | 1690 | 670 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 419 | 420 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 436 | 437 | 1 |
| pRVar4 | (register, 0x40a0, 8) | ? | — | 393 | 1653 | 1260 |
| pvVar5 | (register, 0x4040, 8) | ? | — | 486 | 1666 | 1180 |
| pvVar5 | (register, 0x4040, 8) | ? | — | 485 | 1666 | 1181 |
| pvVar5 | (register, 0x4040, 8) | ? | — | 172 | 1666 | 1494 |
| puVar6 | (register, 0x4040, 8) | ? | — | 202 | 1679 | 1477 |
| iVar7 | (unique, 0x3c500, 4) | ? | — | 657 | 1676 | 1019 |
| iVar7 | (unique, 0x3c500, 4) | ? | — | 278 | 657 | 379 |
| iVar7 | (unique, 0x3c500, 4) | ? | — | 280 | 657 | 377 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1433 | 1675 | 242 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1432 | 1433 | 1 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 311 | 1685 | 1374 |
| bVar2 | (unique, 0x1000006c, 1) | ? | — | 1449 | 1663 | 214 |
| bVar2 | (unique, 0x1000008c, 1) | ? | — | 1580 | 1582 | 2 |
| bVar2 | (unique, 0x1000008e, 1) | ? | — | 1580 | 1677 | 97 |
| bVar2 | (unique, 0x100001f8, 1) | ? | — | 409 | 1663 | 1254 |
| bVar3 | (unique, 0x10000095, 1) | ? | — | 1589 | 1664 | 75 |
| bVar3 | (unique, 0x10000097, 1) | ? | — | 1591 | 1664 | 73 |
| bVar3 | (unique, 0x100001f9, 1) | ? | — | 426 | 1664 | 1238 |
| interp | (register, 0x4000, 8) | ? | — | 167 | 1660 | 1493 |
| time | (register, 0x5000, 4) | ? | — | 48 | 73 | 25 |
| fVar12 | (register, 0x5020, 4) | ? | — | 59 | 1405 | 1346 |
| fVar13 | (register, 0x5040, 4) | ? | — | 68 | 160 | 92 |
| fVar14 | (unique, 0x100001f3, 4) | ? | — | 181 | 1661 | 1480 |
| fVar14 | (register, 0x5100, 4) | ? | — | 125 | 1378 | 1253 |
| fVar14 | (register, 0x5100, 4) | ? | — | 73 | 1661 | 1588 |
| fVar14 | (register, 0x5100, 4) | ? | — | 125 | 1661 | 1536 |
| iVar8 | (unique, 0x10000226, 4) | ? | — | 1434 | 1675 | 241 |
| iVar8 | (unique, 0x1000022a, 4) | ? | — | 1434 | 1676 | 242 |
| iVar8 | (register, 0x4048, 4) | ? | — | 255 | 1434 | 1179 |
| ppRVar9 | (register, 0x4068, 8) | ? | — | 294 | 1683 | 1389 |
| pRVar10 | (register, 0x4058, 8) | ? | — | 286 | 954 | 668 |
| pRVar10 | (register, 0x4058, 8) | ? | — | 213 | 1668 | 1455 |
| pRVar10 | (register, 0x4058, 8) | ? | — | 954 | 1686 | 732 |
| pRVar10 | (register, 0x40a0, 8) | ? | — | 51 | 1631 | 1580 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 65 | 1374 | 1309 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 397 | 1374 | 977 |
| iVar11 | (register, 0x40a8, 4) | ? | — | 397 | 1374 | 977 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| interp | RtAnimInterpolator * | 1 |
| time | typedef RwReal float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x40a0, 8) | 0x388924 | PTRSUB@0x38892c, PTRSUB@0x38892c, CALLIND@0x38893c, PTRSUB@0x388948 |
| pvVar5 | (register, 0x4040, 8) | 0x388854 | INT_EQUAL@0x388854 |
| iVar7 | (unique, 0x3c500, 4) | 0x3888cc | MULTIEQUAL@0x3888b4, COPY@0x3888d4 |
| iVar7 | (register, 0x4048, 4) | 0x3888b4 | COPY@0x3888b4 |
| bVar2 | (unique, 0x1000008c, 1) | 0x388810 | INT_OR@0x388820 |
| bVar2 | (unique, 0x100001f8, 1) | 0x388854 | CBRANCH@0x388950 |
| bVar3 | (unique, 0x100001f9, 1) | 0x388854 | CBRANCH@0x388970 |
| fVar14 | (unique, 0x100001f3, 4) | 0x388854 | STORE@0x388864, FLOAT_LESSEQUAL@0x3888a8 |
| fVar14 | (register, 0x5100, 4) | 0x388810 | FLOAT_SUB@0x388810 |
| iVar8 | (register, 0x4048, 4) | 0x3888b8 | INT_SEXT@0x3888b8, INT_ADD@0x3888c4, INT_ADD@0x3888cc |
| pRVar10 | (register, 0x4058, 8) | 0x3888b4 | INT_NOTEQUAL@0x3888d0, STORE@0x3888d8 |
| iVar11 | (register, 0x40a8, 4) | 0x388924 | INT_ADD@0x388944 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 151

## Decompiler AST

Nodes: 436 | Edges: 435

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3887b4 | — |
| block_1 | BlockNode | B1 | 0x3887d8 | — |
| block_2 | BlockNode | B2 | 0x38884c | — |
| block_3 | BlockNode | B3 | 0x388810 | — |
| block_4 | BlockNode | B4 | 0x388828 | — |
| block_5 | BlockNode | B5 | 0x388854 | — |
| block_6 | BlockNode | B6 | 0x388858 | — |
| block_7 | BlockNode | B7 | 0x388868 | — |
| block_8 | BlockNode | B8 | 0x388878 | — |
| block_9 | BlockNode | B9 | 0x388898 | — |
| block_10 | BlockNode | B10 | 0x3888ac | — |
| block_11 | BlockNode | B11 | 0x3888b4 | — |
| block_12 | BlockNode | B12 | 0x3888b8 | — |
| block_13 | BlockNode | B13 | 0x3888cc | — |
| block_14 | BlockNode | B14 | 0x3888cc | — |
| block_15 | BlockNode | B15 | 0x3888d8 | — |
| block_16 | BlockNode | B16 | 0x3888fc | — |
| block_17 | BlockNode | B17 | 0x388918 | — |
| block_18 | BlockNode | B18 | 0x388920 | — |
| block_19 | BlockNode | B19 | 0x388924 | — |
| block_20 | BlockNode | B20 | 0x388950 | — |
| block_21 | BlockNode | B21 | 0x388954 | — |
| block_22 | BlockNode | B22 | 0x38895c | — |
| block_23 | BlockNode | B23 | 0x38896c | — |
| block_24 | BlockNode | B24 | 0x388970 | — |
| block_25 | BlockNode | B25 | 0x388974 | — |
| block_26 | BlockNode | B26 | 0x38897c | — |
| block_27 | BlockNode | B27 | 0x38898c | — |
| block_28 | BlockNode | B28 | 0x388990 | — |
| stmt_0 | StmtNode | assignment | 0x3887d4 | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3887d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x388990, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3887d8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3887d8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3887dc | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3887dc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3887e0 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3887e0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3887e4 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3887e4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3887e8 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3887e8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3887ec | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3887f0 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3887f8 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x388800 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006c, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | store | 0x388808 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x388808 | 17 |
| expr_35 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x79, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x388808 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38880c | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x38880c | 20 |
| expr_41 | ExprNode | None (ram, 0x38884c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x388810 | 21 |
| expr_43 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x388810 | 22 |
| expr_45 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x388810 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x1000006c, 1), (unique, 0x1000008e, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x388814 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x388820 | 25 |
| expr_51 | ExprNode | (unique, 0x1000022e, 1) (unique, 0x1000008c, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x388820 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x1000022e, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x388824 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x388824 | 28 |
| expr_57 | ExprNode | None (ram, 0x388810, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | store | 0x388830 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x388830 | 30 |
| expr_61 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0xa5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x388830 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x388834 | 32 |
| expr_65 | ExprNode | None (ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x388834 | 33 |
| expr_67 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0xa7, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x388838 | 34 |
| expr_69 | ExprNode | (unique, 0x10000097, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | store | 0x38883c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38883c | 36 |
| expr_73 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0xaa, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38883c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x388840 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x388840 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38884c | 40 |
| expr_81 | ExprNode | (unique, 0x10000095, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | load | 0x388850 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x388850 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x388854 | 43 |
| expr_87 | ExprNode | (unique, 0x100001f7, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x388854 | 44 |
| expr_89 | ExprNode | None (ram, 0x388868, 1), (unique, 0x100001f7, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x388854 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f3, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x388854 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f8, 1) (unique, 0x1000006c, 1), (unique, 0x1000008e, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x388854 | 47 |
| expr_95 | ExprNode | (unique, 0x100001f9, 1) (unique, 0x10000095, 1), (unique, 0x10000097, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x388854 | 48 |
| expr_97 | ExprNode | (unique, 0x100001fa, 1) (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x388854 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | call | 0x388860 | 50 |
| expr_101 | ExprNode | None (ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x388860 | 51 |
| expr_103 | ExprNode | (ram, 0x99aa88, 1) (unique, 0x100001fa, 1), (const, 0xb3, 4) | — | — |
| stmt_104 | StmtNode | store | 0x388864 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001f3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x388864 | 53 |
| expr_107 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0xb5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x388864 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x388868 | 55 |
| expr_111 | ExprNode | (ram, 0x99aa88, 1) (unique, 0x100001fa, 1), (ram, 0x99aa88, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x388874 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa88, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x388874 | 57 |
| expr_115 | ExprNode | None (ram, 0x388950, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | load | 0x388878 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x388878 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | load | 0x38887c | 60 |
| expr_121 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x38887c | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38887c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_126 | StmtNode | load | 0x388880 | 63 |
| expr_127 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x388880 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x388880 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x388884 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x388884 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x38888c | 68 |
| expr_137 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x38888c | 69 |
| expr_139 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (unique, 0x51700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38888c | 70 |
| expr_141 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x38888c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x10000237, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x388890 | 72 |
| expr_145 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x388894 | 73 |
| expr_147 | ExprNode | None (ram, 0x388914, 1), (register, 0x105, 1) | — | — |
| stmt_148 | StmtNode | load | 0x388898 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x388898 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x38889c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3888a0 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3888a0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3888a8 | 79 |
| expr_159 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000247, 4), (unique, 0x100001f3, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3888a8 | 80 |
| expr_161 | ExprNode | None (ram, 0x388918, 1), (unique, 0x2800, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3888a8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000247, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3888ac | 82 |
| expr_165 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | load | 0x3888b4 | 83 |
| expr_167 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3888b4 | 84 |
| expr_169 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3888b4 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3888b4 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x3c500, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3888b4 | 87 |
| expr_175 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3888b4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000226, 4) (register, 0x4048, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3888b8 | 89 |
| expr_179 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3888b8 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 4) (unique, 0x10000226, 4), (unique, 0x1000022a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3888bc | 91 |
| expr_183 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (register, 0x4068, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3888bc | 92 |
| expr_185 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3888bc | 93 |
| expr_187 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3888bc | 94 |
| expr_189 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (unique, 0x51700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3888bc | 95 |
| expr_191 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3888bc | 96 |
| expr_193 | ExprNode | (register, 0x4068, 8) (unique, 0x10000253, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3888c0 | 97 |
| expr_195 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3888c0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3888c4 | 99 |
| expr_199 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3888cc | 100 |
| expr_201 | ExprNode | (unique, 0x3b00, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3888cc | 101 |
| expr_203 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3888cc | 102 |
| expr_205 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3888cc | 103 |
| expr_207 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3888cc | 104 |
| expr_209 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3888d0 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4058, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x3888d4 | 106 |
| expr_213 | ExprNode | None (ram, 0x3888b8, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3888d4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000022a, 4) (unique, 0x3c500, 4) | — | — |
| stmt_216 | StmtNode | store | 0x3888d8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4058, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3888d8 | 109 |
| expr_219 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x126, 4) | — | — |
| stmt_220 | StmtNode | load | 0x3888dc | 110 |
| expr_221 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3888dc | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3888e0 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3888e0 | 113 |
| expr_227 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x12a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3888e0 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3888e4 | 115 |
| expr_231 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3888e4 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3888e8 | 117 |
| expr_235 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3888e8 | 118 |
| expr_237 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3888e8 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3888ec | 120 |
| expr_241 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (register, 0x4060, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3888ec | 121 |
| expr_243 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4058, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3888ec | 122 |
| expr_245 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000263, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3888f0 | 123 |
| expr_247 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | store | 0x3888f4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3888f4 | 125 |
| expr_251 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x141, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3888f4 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x3888f8 | 127 |
| expr_255 | ExprNode | None (ram, 0x388918, 1), (register, 0x105, 1) | — | — |
| stmt_256 | StmtNode | load | 0x3888fc | 128 |
| expr_257 | ExprNode | (unique, 0x1000026b, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3888fc | 129 |
| expr_259 | ExprNode | (register, 0x4058, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_260 | StmtNode | load | 0x388900 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x388900 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x388904 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x388904 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x38890c | 134 |
| expr_269 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000273, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x38890c | 135 |
| expr_271 | ExprNode | None (ram, 0x3888b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x38890c | 136 |
| expr_273 | ExprNode | (unique, 0x10000273, 4) (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x388918 | 137 |
| expr_275 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1)... | — | — |
| stmt_276 | StmtNode | assignment | 0x388918 | 138 |
| expr_277 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x38891c | 139 |
| expr_279 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x38891c | 140 |
| expr_281 | ExprNode | None (ram, 0x388950, 1), (unique, 0x2400, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x388920 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_284 | StmtNode | load | 0x388924 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x388924 | 143 |
| expr_287 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x388924 | 144 |
| expr_289 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x388924 | 145 |
| expr_291 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x388924 | 146 |
| expr_293 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x388928 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x388928 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_298 | StmtNode | load | 0x38892c | 149 |
| expr_299 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_300 | StmtNode | load | 0x38892c | 150 |
| expr_301 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000277, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x38892c | 151 |
| expr_303 | ExprNode | (unique, 0x1000019b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x38892c | 152 |
| expr_305 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x38892c | 153 |
| expr_307 | ExprNode | (unique, 0x10000277, 8) (unique, 0x48500, 8) | — | — |
| stmt_308 | StmtNode | load | 0x388930 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x388930 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x388934 | 156 |
| expr_313 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x388934 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | call | 0x38893c | 158 |
| expr_317 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8), (unique, 0x48400, 8), (uni... | — | — |
| stmt_318 | StmtNode | assignment | 0x38893c | 159 |
| expr_319 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x189, 4) | — | — |
| stmt_320 | StmtNode | load | 0x388940 | 160 |
| expr_321 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x388940 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x388944 | 162 |
| expr_325 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x388948 | 163 |
| expr_327 | ExprNode | (unique, 0x100001b3, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x388948 | 164 |
| expr_329 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000027f, 8), (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x388948 | 165 |
| expr_331 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x388948 | 166 |
| expr_333 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000287, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x38894c | 167 |
| expr_335 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x38894c | 168 |
| expr_337 | ExprNode | None (ram, 0x388924, 1), (unique, 0x31300, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x388950 | 169 |
| expr_339 | ExprNode | None (ram, 0x388970, 1), (unique, 0x100001f8, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x388950 | 170 |
| expr_341 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | — | — |
| stmt_342 | StmtNode | load | 0x388954 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x388954 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x388958 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x388958 | 174 |
| expr_349 | ExprNode | None (ram, 0x388970, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | load | 0x38895c | 175 |
| expr_351 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x38895c | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_354 | StmtNode | call | 0x388964 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_356 | StmtNode | assignment | 0x388964 | 178 |
| expr_357 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x1a3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x388968 | 179 |
| expr_359 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x388968 | 180 |
| expr_361 | ExprNode | None (ram, 0x388970, 1), (unique, 0x31400, 1) | — | — |
| stmt_362 | StmtNode | store | 0x38896c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x38896c | 182 |
| expr_365 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x1a8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x38896c | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x388970 | 184 |
| expr_369 | ExprNode | None (ram, 0x388990, 1), (unique, 0x100001f9, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x388970 | 185 |
| expr_371 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1)... | — | — |
| stmt_372 | StmtNode | load | 0x388974 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x388974 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x388978 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x388978 | 189 |
| expr_379 | ExprNode | None (ram, 0x388990, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | load | 0x38897c | 190 |
| expr_381 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x38897c | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_384 | StmtNode | call | 0x388984 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_386 | StmtNode | assignment | 0x388984 | 193 |
| expr_387 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x1b4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x388988 | 194 |
| expr_389 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x388988 | 195 |
| expr_391 | ExprNode | None (ram, 0x388990, 1), (unique, 0x31400, 1) | — | — |
| stmt_392 | StmtNode | store | 0x38898c | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x38898c | 197 |
| expr_395 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (const, 0x1b9, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x38898c | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x388990 | 199 |
| expr_399 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1)... | — | — |
| stmt_400 | StmtNode | return | 0x3889a8 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3889a8 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3889a8 | 202 |
| expr_405 | ExprNode | (ram, 0x99aa88, 1) (ram, 0x99aa88, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3887d4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x3887d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x388990, 1) |  | (ram, 0x388990, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x3887d8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 3 | 0x3887d8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3887dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3887dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3887e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3887e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x3887e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x3887e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 10 | 0x3887e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3887e8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 12 | 0x3887ec | (register, 0x5100, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x3887f0 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x3887f8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 15 | 0x388800 | (unique, 0x1000006c, 1) = bool_and((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000006c, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 16 | 0x388808 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 17 | 0x388808 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x79, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x79, 4) | inferred |
| 18 | 0x388808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x38880c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x38880c | if ((unique, 0x2b00, 1)) goto (ram, 0x38884c, 1) |  | (ram, 0x38884c, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x388810 | (register, 0x5100, 4) = float_sub((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x388810 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 23 | 0x388810 | (unique, 0x1000008c, 1) = phi((unique, 0x1000006c, 1), (unique, 0x1000008e, 1)) | (unique, 0x1000008c, 1) | (unique, 0x1000006c, 1), (unique, 0x1000008e, 1) | inferred |
| 24 | 0x388814 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 25 | 0x388820 | (unique, 0x1000022e, 1) = int_or((unique, 0x1000008c, 1), (register, 0x100, 1)) | (unique, 0x1000022e, 1) | (unique, 0x1000008c, 1), (register, 0x100, 1) | inferred |
| 26 | 0x388820 | (unique, 0x1000008e, 1) = cast((unique, 0x1000022e, 1)) | (unique, 0x1000008e, 1) | (unique, 0x1000022e, 1) | inferred |
| 27 | 0x388824 | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 28 | 0x388824 | if ((unique, 0x2800, 1)) goto (ram, 0x388810, 1) |  | (ram, 0x388810, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x388830 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 30 | 0x388830 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0xa5, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0xa5, 4) | inferred |
| 31 | 0x388830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x388834 | (ram, 0x388460, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 33 | 0x388834 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0xa7, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0xa7, 4) | inferred |
| 34 | 0x388838 | (unique, 0x10000097, 1) = copy((const, 0x1, 1)) | (unique, 0x10000097, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x38883c | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 36 | 0x38883c | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0xaa, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0xaa, 4) | inferred |
| 37 | 0x38883c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x388840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x388840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x38884c | (unique, 0x10000095, 1) = copy((const, 0x0, 1)) | (unique, 0x10000095, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x388850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x388850 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x388854 | (unique, 0x100001f7, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x388854 | if ((unique, 0x100001f7, 1)) goto (ram, 0x388868, 1) |  | (ram, 0x388868, 1), (unique, 0x100001f7, 1) | inferred |
| 45 | 0x388854 | (unique, 0x100001f3, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x100001f3, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 46 | 0x388854 | (unique, 0x100001f8, 1) = phi((unique, 0x1000006c, 1), (unique, 0x1000008e, 1)) | (unique, 0x100001f8, 1) | (unique, 0x1000006c, 1), (unique, 0x1000008e, 1) | inferred |
| 47 | 0x388854 | (unique, 0x100001f9, 1) = phi((unique, 0x10000095, 1), (unique, 0x10000097, 1)) | (unique, 0x100001f9, 1) | (unique, 0x10000095, 1), (unique, 0x10000097, 1) | inferred |
| 48 | 0x388854 | (unique, 0x100001fa, 1) = phi((ram, 0x99aa88, 1), (ram, 0x99aa88, 1)) | (unique, 0x100001fa, 1) | (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | inferred |
| 49 | 0x388854 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x388860 | (ram, 0x388460, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 51 | 0x388860 | (ram, 0x99aa88, 1) = indirect((unique, 0x100001fa, 1), (const, 0xb3, 4)) | (ram, 0x99aa88, 1) | (unique, 0x100001fa, 1), (const, 0xb3, 4) | inferred |
| 52 | 0x388864 | *((unique, 0xc000, 8)) = (unique, 0x100001f3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001f3, 4) | exact |
| 53 | 0x388864 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0xb5, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0xb5, 4) | inferred |
| 54 | 0x388864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x388868 | (ram, 0x99aa88, 1) = phi((unique, 0x100001fa, 1), (ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (unique, 0x100001fa, 1), (ram, 0x99aa88, 1) | inferred |
| 56 | 0x388874 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa88, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x99aa88, 1), (const, 0x0, 1) | inferred |
| 57 | 0x388874 | if ((unique, 0x31500, 1)) goto (ram, 0x388950, 1) |  | (ram, 0x388950, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x388878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x388878 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 60 | 0x38887c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x38887c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 62 | 0x38887c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 63 | 0x388880 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x388880 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 65 | 0x388880 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 66 | 0x388884 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x388884 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x38888c | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (register, 0x4058, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 69 | 0x38888c | (unique, 0x10000237, 8) = (unique, 0x1000022f, 8) + (unique, 0x51700, 8) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (unique, 0x51700, 8) | exact |
| 70 | 0x38888c | (unique, 0x1000022f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000022f, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x38888c | (register, 0x4040, 8) = cast((unique, 0x10000237, 8)) | (register, 0x4040, 8) | (unique, 0x10000237, 8) | inferred |
| 72 | 0x388890 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 73 | 0x388894 | if ((register, 0x105, 1)) goto (ram, 0x388914, 1) |  | (ram, 0x388914, 1), (register, 0x105, 1) | inferred |
| 74 | 0x388898 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 75 | 0x388898 | (unique, 0x1000023f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000023f, 8) | (register, 0x4048, 8) | inferred |
| 76 | 0x38889c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 77 | 0x3888a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x3888a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 79 | 0x3888a8 | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000247, 4), (unique, 0x100001f3, 4)) | (unique, 0x2800, 1) | (unique, 0x10000247, 4), (unique, 0x100001f3, 4) | inferred |
| 80 | 0x3888a8 | if ((unique, 0x2800, 1)) goto (ram, 0x388918, 1) |  | (ram, 0x388918, 1), (unique, 0x2800, 1) | inferred |
| 81 | 0x3888a8 | (unique, 0x10000247, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000247, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x3888ac | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x3888b4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 84 | 0x3888b4 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 85 | 0x3888b4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 86 | 0x3888b4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x3c500, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x3c500, 4) | inferred |
| 87 | 0x3888b4 | (ram, 0x99aa88, 1) = phi((ram, 0x99aa88, 1), (ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | inferred |
| 88 | 0x3888b4 | (unique, 0x10000226, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000226, 4) | (register, 0x4048, 4) | inferred |
| 89 | 0x3888b8 | (register, 0x4068, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4068, 8) | (register, 0x4048, 4) | inferred |
| 90 | 0x3888b8 | (register, 0x4048, 4) = phi((unique, 0x10000226, 4), (unique, 0x1000022a, 4)) | (register, 0x4048, 4) | (unique, 0x10000226, 4), (unique, 0x1000022a, 4) | inferred |
| 91 | 0x3888bc | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (register, 0x4068, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (register, 0x4068, 8) | inferred |
| 92 | 0x3888bc | (unique, 0x10000123, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 93 | 0x3888bc | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3888bc | (unique, 0x10000253, 8) = (unique, 0x1000024b, 8) + (unique, 0x51700, 8) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (unique, 0x51700, 8) | exact |
| 95 | 0x3888bc | (unique, 0x1000024b, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000012b, 8) | inferred |
| 96 | 0x3888bc | (register, 0x4068, 8) = cast((unique, 0x10000253, 8)) | (register, 0x4068, 8) | (unique, 0x10000253, 8) | inferred |
| 97 | 0x3888c0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x3888c0 | (unique, 0xc200, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 99 | 0x3888c4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 100 | 0x3888cc | (unique, 0x3b00, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x3b00, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 101 | 0x3888cc | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x3888cc | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 103 | 0x3888cc | (unique, 0x3c500, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 104 | 0x3888cc | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 105 | 0x3888d0 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4058, 8) | inferred |
| 106 | 0x3888d4 | if ((register, 0x108, 1)) goto (ram, 0x3888b8, 1) |  | (ram, 0x3888b8, 1), (register, 0x108, 1) | inferred |
| 107 | 0x3888d4 | (unique, 0x1000022a, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000022a, 4) | (unique, 0x3c500, 4) | inferred |
| 108 | 0x3888d8 | *((register, 0x4068, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4058, 8) | exact |
| 109 | 0x3888d8 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x126, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x126, 4) | inferred |
| 110 | 0x3888dc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3888dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 112 | 0x3888e0 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 113 | 0x3888e0 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x12a, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x12a, 4) | inferred |
| 114 | 0x3888e0 | (unique, 0xc200, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 115 | 0x3888e4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x3888e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 117 | 0x3888e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x3888e8 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 119 | 0x3888e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 120 | 0x3888ec | (unique, 0x10000263, 8) = (unique, 0x1000025b, 8) + (register, 0x4060, 8) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (register, 0x4060, 8) | exact |
| 121 | 0x3888ec | (unique, 0x1000025b, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000025b, 8) | (register, 0x4058, 8) | inferred |
| 122 | 0x3888ec | (unique, 0x24100, 8) = cast((unique, 0x10000263, 8)) | (unique, 0x24100, 8) | (unique, 0x10000263, 8) | inferred |
| 123 | 0x3888f0 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 124 | 0x3888f4 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 125 | 0x3888f4 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x141, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x141, 4) | inferred |
| 126 | 0x3888f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 127 | 0x3888f8 | if ((register, 0x105, 1)) goto (ram, 0x388918, 1) |  | (ram, 0x388918, 1), (register, 0x105, 1) | inferred |
| 128 | 0x3888fc | (unique, 0x1000026b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000026b, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 129 | 0x3888fc | (register, 0x4058, 8) = cast((unique, 0x1000026b, 8)) | (register, 0x4058, 8) | (unique, 0x1000026b, 8) | inferred |
| 130 | 0x388900 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x388900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 132 | 0x388904 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x388904 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 134 | 0x38890c | (unique, 0x2b00, 1) = float_lessequal((unique, 0x10000273, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000273, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x38890c | if ((unique, 0x2b00, 1)) goto (ram, 0x3888b4, 1) |  | (ram, 0x3888b4, 1), (unique, 0x2b00, 1) | inferred |
| 136 | 0x38890c | (unique, 0x10000273, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000273, 4) | (register, 0x5020, 4) | inferred |
| 137 | 0x388918 | (ram, 0x99aa88, 1) = phi((ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0... | inferred |
| 138 | 0x388918 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 139 | 0x38891c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 140 | 0x38891c | if ((unique, 0x2400, 1)) goto (ram, 0x388950, 1) |  | (ram, 0x388950, 1), (unique, 0x2400, 1) | inferred |
| 141 | 0x388920 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 142 | 0x388924 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 143 | 0x388924 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 144 | 0x388924 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 145 | 0x388924 | (ram, 0x99aa88, 1) = phi((ram, 0x99aa88, 1), (ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | inferred |
| 146 | 0x388924 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x388928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x388928 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 149 | 0x38892c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 150 | 0x38892c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 151 | 0x38892c | (unique, 0x1000019b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 152 | 0x38892c | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 153 | 0x38892c | (unique, 0x10000277, 8) = cast((unique, 0x48500, 8)) | (unique, 0x10000277, 8) | (unique, 0x48500, 8) | inferred |
| 154 | 0x388930 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x388930 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 156 | 0x388934 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x388934 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 158 | 0x38893c | (register, 0x4040, 8)((register, 0x40a0, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x5000, 4), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8), (unique, 0x48400, 8),... | inferred |
| 159 | 0x38893c | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x189, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x189, 4) | inferred |
| 160 | 0x388940 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 161 | 0x388940 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 162 | 0x388944 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 163 | 0x388948 | (unique, 0x100001b3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x388948 | (unique, 0x10000287, 8) = (unique, 0x1000027f, 8) + (register, 0x4040, 8) | (unique, 0x10000287, 8) | (unique, 0x1000027f, 8), (register, 0x4040, 8) | exact |
| 165 | 0x388948 | (unique, 0x1000027f, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x1000027f, 8) | (unique, 0x100001b3, 8) | inferred |
| 166 | 0x388948 | (unique, 0x24100, 8) = cast((unique, 0x10000287, 8)) | (unique, 0x24100, 8) | (unique, 0x10000287, 8) | inferred |
| 167 | 0x38894c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 168 | 0x38894c | if ((unique, 0x31300, 1)) goto (ram, 0x388924, 1) |  | (ram, 0x388924, 1), (unique, 0x31300, 1) | inferred |
| 169 | 0x388950 | if ((unique, 0x100001f8, 1)) goto (ram, 0x388970, 1) |  | (ram, 0x388970, 1), (unique, 0x100001f8, 1) | inferred |
| 170 | 0x388950 | (ram, 0x99aa88, 1) = phi((ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1) | inferred |
| 171 | 0x388954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x388954 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 173 | 0x388958 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x388958 | if ((unique, 0x31600, 1)) goto (ram, 0x388970, 1) |  | (ram, 0x388970, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x38895c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x38895c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 177 | 0x388964 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 178 | 0x388964 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x1a3, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x1a3, 4) | inferred |
| 179 | 0x388968 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x388968 | if ((unique, 0x31400, 1)) goto (ram, 0x388970, 1) |  | (ram, 0x388970, 1), (unique, 0x31400, 1) | inferred |
| 181 | 0x38896c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 182 | 0x38896c | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x1a8, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x1a8, 4) | inferred |
| 183 | 0x38896c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 184 | 0x388970 | if ((unique, 0x100001f9, 1)) goto (ram, 0x388990, 1) |  | (ram, 0x388990, 1), (unique, 0x100001f9, 1) | inferred |
| 185 | 0x388970 | (ram, 0x99aa88, 1) = phi((ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0... | inferred |
| 186 | 0x388974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x388974 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 188 | 0x388978 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 189 | 0x388978 | if ((unique, 0x31600, 1)) goto (ram, 0x388990, 1) |  | (ram, 0x388990, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x38897c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x38897c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 192 | 0x388984 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 193 | 0x388984 | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x1b4, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x1b4, 4) | inferred |
| 194 | 0x388988 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x388988 | if ((unique, 0x31400, 1)) goto (ram, 0x388990, 1) |  | (ram, 0x388990, 1), (unique, 0x31400, 1) | inferred |
| 196 | 0x38898c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 197 | 0x38898c | (ram, 0x99aa88, 1) = indirect((ram, 0x99aa88, 1), (const, 0x1b9, 4)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (const, 0x1b9, 4) | inferred |
| 198 | 0x38898c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 199 | 0x388990 | (ram, 0x99aa88, 1) = phi((ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0x99aa88, 1), (ram, 0... | inferred |
| 200 | 0x3889a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 201 | 0x3889a8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 202 | 0x3889a8 | (ram, 0x99aa88, 1) = copy((ram, 0x99aa88, 1)) | (ram, 0x99aa88, 1) | (ram, 0x99aa88, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x3887b4\n0x3887d4"]
    BB1["Block 1\n0x3887d8\n0x38880c"]
    BB2["Block 2\n0x38884c\n0x388854"]
    BB3["Block 3\n0x388810\n0x388824"]
    BB4["Block 4\n0x388828\n0x388844"]
    BB5["Block 5\n0x388854\n0x388854"]
    BB6["Block 6\n0x388858\n0x388864"]
    BB7["Block 7\n0x388868\n0x388874"]
    BB8["Block 8\n0x388878\n0x388894"]
    BB9["Block 9\n0x388898\n0x3888a8"]
    BB10["Block 10\n0x3888ac\n0x3888b0"]
    BB11["Block 11\n0x3888b4\n0x3888b4"]
    BB12["Block 12\n0x3888b8\n0x3888cc"]
    BB13["Block 13\n0x3888cc\n0x3888cc"]
    BB14["Block 14\n0x3888cc\n0x3888d4"]
    BB15["Block 15\n0x3888d8\n0x3888f8"]
    BB16["Block 16\n0x3888fc\n0x38890c"]
    BB17["Block 17\n0x388918\n0x38891c"]
    BB18["Block 18\n0x388920\n0x388920"]
    BB19["Block 19\n0x388924\n0x38894c"]
    BB20["Block 20\n0x388950\n0x388950"]
    BB21["Block 21\n0x388954\n0x388958"]
    BB22["Block 22\n0x38895c\n0x388968"]
    BB23["Block 23\n0x38896c\n0x38896c"]
    BB24["Block 24\n0x388970\n0x388970"]
    BB25["Block 25\n0x388974\n0x388978"]
    BB26["Block 26\n0x38897c\n0x388988"]
    BB27["Block 27\n0x38898c\n0x38898c"]
    BB28["Block 28\n0x388990\n0x3889a8"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3887b4 | 0x3887d4 | 0 | 2 |
| 1 | 0x3887d8 | 0x38880c | 1 | 2 |
| 2 | 0x38884c | 0x388854 | 1 | 1 |
| 3 | 0x388810 | 0x388824 | 2 | 2 |
| 4 | 0x388828 | 0x388844 | 1 | 1 |
| 5 | 0x388854 | 0x388854 | 2 | 2 |
| 6 | 0x388858 | 0x388864 | 1 | 1 |
| 7 | 0x388868 | 0x388874 | 2 | 2 |
| 8 | 0x388878 | 0x388894 | 1 | 2 |
| 9 | 0x388898 | 0x3888a8 | 1 | 2 |
| 10 | 0x3888ac | 0x3888b0 | 1 | 1 |
| 11 | 0x3888b4 | 0x3888b4 | 2 | 1 |
| 12 | 0x3888b8 | 0x3888cc | 2 | 2 |
| 13 | 0x3888cc | 0x3888cc | 1 | 1 |
| 14 | 0x3888cc | 0x3888d4 | 2 | 2 |
| 15 | 0x3888d8 | 0x3888f8 | 1 | 2 |
| 16 | 0x3888fc | 0x38890c | 1 | 2 |
| 17 | 0x388918 | 0x38891c | 4 | 2 |
| 18 | 0x388920 | 0x388920 | 1 | 1 |
| 19 | 0x388924 | 0x38894c | 2 | 2 |
| 20 | 0x388950 | 0x388950 | 3 | 2 |
| 21 | 0x388954 | 0x388958 | 1 | 2 |
| 22 | 0x38895c | 0x388968 | 1 | 2 |
| 23 | 0x38896c | 0x38896c | 1 | 1 |
| 24 | 0x388970 | 0x388970 | 4 | 2 |
| 25 | 0x388974 | 0x388978 | 1 | 2 |
| 26 | 0x38897c | 0x388988 | 1 | 2 |
| 27 | 0x38898c | 0x38898c | 1 | 1 |
| 28 | 0x388990 | 0x3889a8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x3887b4\n0x3887d7"]
    BB1["Block 1\n0x3887d8\n0x38880f"]
    BB2["Block 2\n0x388810\n0x388827"]
    BB3["Block 3\n0x388828\n0x388847"]
    BB4["Block 4\n0x388848\n0x38884b"]
    BB5["Block 5\n0x38884c\n0x388857"]
    BB6["Block 6\n0x388858\n0x388867"]
    BB7["Block 7\n0x388868\n0x388877"]
    BB8["Block 8\n0x388878\n0x388897"]
    BB9["Block 9\n0x388898\n0x3888ab"]
    BB10["Block 10\n0x3888ac\n0x3888b3"]
    BB11["Block 11\n0x3888b4\n0x3888b7"]
    BB12["Block 12\n0x3888b8\n0x3888d7"]
    BB13["Block 13\n0x3888d8\n0x3888fb"]
    BB14["Block 14\n0x3888fc\n0x38890f"]
    BB15["Block 15\n0x388910\n0x388913"]
    BB16["Block 16\n0x388914\n0x388917"]
    BB17["Block 17\n0x388918\n0x38891f"]
    BB18["Block 18\n0x388920\n0x388923"]
    BB19["Block 19\n0x388924\n0x38894f"]
    BB20["Block 20\n0x388950\n0x388953"]
    BB21["Block 21\n0x388954\n0x38895b"]
    BB22["Block 22\n0x38895c\n0x38896b"]
    BB23["Block 23\n0x38896c\n0x38896f"]
    BB24["Block 24\n0x388970\n0x388973"]
    BB25["Block 25\n0x388974\n0x38897b"]
    BB26["Block 26\n0x38897c\n0x38898b"]
    BB27["Block 27\n0x38898c\n0x38898f"]
    BB28["Block 28\n0x388990\n0x3889ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3887b4 | 0x3887d7 | 9 |
| 1 | 0x3887d8 | 0x38880f | 14 |
| 2 | 0x388810 | 0x388827 | 6 |
| 3 | 0x388828 | 0x388847 | 8 |
| 4 | 0x388848 | 0x38884b | 1 |
| 5 | 0x38884c | 0x388857 | 3 |
| 6 | 0x388858 | 0x388867 | 4 |
| 7 | 0x388868 | 0x388877 | 4 |
| 8 | 0x388878 | 0x388897 | 8 |
| 9 | 0x388898 | 0x3888ab | 5 |
| 10 | 0x3888ac | 0x3888b3 | 2 |
| 11 | 0x3888b4 | 0x3888b7 | 1 |
| 12 | 0x3888b8 | 0x3888d7 | 8 |
| 13 | 0x3888d8 | 0x3888fb | 9 |
| 14 | 0x3888fc | 0x38890f | 5 |
| 15 | 0x388910 | 0x388913 | 1 |
| 16 | 0x388914 | 0x388917 | 1 |
| 17 | 0x388918 | 0x38891f | 2 |
| 18 | 0x388920 | 0x388923 | 1 |
| 19 | 0x388924 | 0x38894f | 11 |
| 20 | 0x388950 | 0x388953 | 1 |
| 21 | 0x388954 | 0x38895b | 2 |
| 22 | 0x38895c | 0x38896b | 4 |
| 23 | 0x38896c | 0x38896f | 1 |
| 24 | 0x388970 | 0x388973 | 1 |
| 25 | 0x388974 | 0x38897b | 2 |
| 26 | 0x38897c | 0x38898b | 4 |
| 27 | 0x38898c | 0x38898f | 1 |
| 28 | 0x388990 | 0x3889ab | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 14 | 15 |
| 15 | 16 |
| 17 | 18 |
| 18 | 19 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |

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
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x388460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorAddAnimTime["RtAnimInterpolatorAddAnimTime"]
    RtAnimInterpolatorAddAnimTime_caller["RtAnimInterpolatorAddAnimTime"]
    RtAnimInterpolatorAddAnimTime_caller --> RtAnimInterpolatorAddAnimTime
    RtAnimAnimationMakeDelta_caller["RtAnimAnimationMakeDelta"]
    RtAnimAnimationMakeDelta_caller --> RtAnimInterpolatorAddAnimTime
    RtAnimInterpolatorSetCurrentTime_caller["RtAnimInterpolatorSetCurrentTime"]
    RtAnimInterpolatorSetCurrentTime_caller --> RtAnimInterpolatorAddAnimTime
    RtAnimInterpolatorSubAnimTime_caller["RtAnimInterpolatorSubAnimTime"]
    RtAnimInterpolatorSubAnimTime_caller --> RtAnimInterpolatorAddAnimTime
    RtAnimInterpolatorSetCurrentAnim_callee["RtAnimInterpolatorSetCurrentAnim"]
    RtAnimInterpolatorAddAnimTime -->|"call"| RtAnimInterpolatorSetCurrentAnim_callee
    RtAnimInterpolatorSetCurrentAnim_callee["RtAnimInterpolatorSetCurrentAnim"]
    RtAnimInterpolatorAddAnimTime -->|"call"| RtAnimInterpolatorSetCurrentAnim_callee
    None_callee[""]
    RtAnimInterpolatorAddAnimTime --->|"indirect"| None_callee
    None_callee[""]
    RtAnimInterpolatorAddAnimTime --->|"indirect"| None_callee
    None_callee[""]
    RtAnimInterpolatorAddAnimTime --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimInterpolatorAddAnimTime` | `—` | `0x31b050` |
| `RtAnimAnimationMakeDelta` | `—` | `0x3889e0` |
| `RtAnimInterpolatorSetCurrentTime` | `—` | `0x3889ac` |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x388648` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimInterpolatorSetCurrentAnim` | `—` | `0x388460` | `0x388834` | No | No |  |
| `RtAnimInterpolatorSetCurrentAnim` | `—` | `0x388460` | `0x388860` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38893c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388964` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388984` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e8d8` | — | — | DATA | No | Yes |
| `0x31b05c` | RtAnimInterpolatorAddAnimTime | — | COMPUTED_CALL | Yes | Yes |
| `0x869a20` | — | — | INDIRECTION | No | Yes |
| `0x8931b0` | — | — | DATA | No | Yes |
| `0x3886b4` | RtAnimInterpolatorSubAnimTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3889d0` | RtAnimInterpolatorSetCurrentTime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388aa8` | RtAnimAnimationMakeDelta | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RtAnimInterpolatorAddAnimTime | — | WRITE | Yes | Yes |
