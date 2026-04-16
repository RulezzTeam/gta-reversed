# Function: `RtAnimAnimationMakeDelta`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3889e0` |
| **Signature** | `RwBool RtAnimAnimationMakeDelta(RtAnimAnimation * animation, RwInt32 numNodes, RwReal time)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x3889e0` .. `0x388b83` |

## Function Metadata

**Comment:**

rtanim.cpp:1506
DWARF DIE: 15b24f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3889e0
 * Signature: RwBool RtAnimAnimationMakeDelta(RtAnimAnimation * animation, RwInt32 numNodes, RwReal time)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RtAnimInterpolatorSetCurrentAnim @ 0x388460 | (global)
 * CALLEE: RtAnimInterpolatorSubAnimTime @ 0x388648 | (global)
 * CALLEE: RtAnimInterpolatorAddAnimTime @ 0x3887b4 | (global)
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: long * | long
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* rtanim.cpp:1506
   DWARF DIE: 15b24f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimAnimationMakeDelta(RtAnimAnimation *animation,RwInt32 numNodes,RwReal time)

{
  RwBool RVar1;
  RtAnimInterpolator *animI;
  RtAnimInterpolator *pRVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  float time_00;
  
                    /* Unresolved local var: RwInt32 interpKeyFrameSize@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RtAnimKeyFrameHeader * pAnimationNodeFrame@[???]
                       Unresolved local var: RtAnimKeyFrameHeader * pAnimNodeFrame@[???]
                       Unresolved local var: RtAnimKeyFrameHeader * pNextAnimFrame@[???]
                       Unresolved local var: RtAnimKeyFrameHeader * pSearchFrame@[???]
                       Unresolved local var: RtAnimInterpolator * pAnim@[???] */
                    /* Begin: inline RtAnimInterpolator * RtAnimInterpolatorCreate(RwInt32 numNodes,
                       RwInt32 maxInterpKeyFrameSize)
                       Unresolved local var: void * ptr@[???] */
  iVar5 = animation->interpInfo->interpKeyFrameSize;
  animI = (RtAnimInterpolator *)
          (**(code **)((long)RwEngineInstance + 0x248))((long)(iVar5 * numNodes) + 0x80);
  animI->pCurrentAnim = (RtAnimAnimation *)0x0;
  animI->currentTime = 0.0;
  animI->pAnimCallBackData = (void *)0x0;
  animI->maxInterpKeyFrameSize = iVar5;
  animI->currentInterpKeyFrameSize = iVar5;
  animI->isSubInterpolator = 0;
  animI->offsetInParent = 0;
  animI->parentAnimation = animI;
  animI->currentAnimKeyFrameSize = -1;
  animI->numNodes = numNodes;
  animI->pAnimCallBack = (RtAnimCallBack)0x0;
  animI->pNextFrame = (void *)0x0;
  animI->animCallBackTime = -1.0;
  animI->pAnimLoopCallBackData = (void *)0x0;
  animI->pAnimLoopCallBack = (RtAnimCallBack)0x0;
  animI->keyFrameBlendCB = (RtAnimKeyFrameBlendCallBack)0x0;
  animI->keyFrameApplyCB = (RtAnimKeyFrameApplyCallBack)0x0;
  animI->keyFrameAddCB = (RtAnimKeyFrameAddCallBack)0x0;
  animI->keyFrameInterpolateCB = (RtAnimKeyFrameInterpolateCallBack)0x0;
  RVar1 = 0;
  if (animI != (RtAnimInterpolator *)0x0) {
    RtAnimInterpolatorSetCurrentAnim(animI,animation);
                    /* Begin: inline RwBool RtAnimInterpolatorSetCurrentTime(RtAnimInterpolator *
                       anim, RwReal time)
                       Unresolved local var: RwReal offset@[???] */
    time_00 = time - animI->currentTime;
    if (0.0 <= time_00) {
      RtAnimInterpolatorAddAnimTime(animI,time_00);
    }
    else {
      RtAnimInterpolatorSubAnimTime(animI,-time_00);
    }
    if (0 < numNodes) {
      plVar6 = animation->pFrames;
      iVar5 = 0;
      pRVar2 = animI + 1;
      do {
        (*animation->interpInfo->keyFrameMulRecipCB)(plVar6,pRVar2);
        plVar3 = plVar6;
        plVar7 = plVar6;
        if (*(float *)(plVar6 + 1) != animation->duration) {
          do {
            plVar4 = plVar3;
            if ((long *)*plVar7 != plVar3) {
              plVar4 = plVar7;
              do {
                plVar4 = (long *)((long)plVar4 + (long)animI->currentAnimKeyFrameSize);
                plVar7 = plVar4;
              } while ((long *)*plVar4 != plVar3);
            }
            (*animation->interpInfo->keyFrameMulRecipCB)(plVar4,pRVar2);
            plVar3 = plVar4;
          } while (*(float *)(plVar7 + 1) != animation->duration);
        }
        iVar5 = iVar5 + 1;
        plVar6 = (long *)((long)plVar6 + (long)animI->currentAnimKeyFrameSize);
        pRVar2 = (RtAnimInterpolator *)
                 ((long)&pRVar2->pCurrentAnim + (long)animI->currentInterpKeyFrameSize);
      } while (iVar5 != numNodes);
    }
                    /* Begin: inline void RtAnimInterpolatorDestroy(RtAnimInterpolator * anim) */
    (**(code **)((long)RwEngineInstance + 0x250))(animI);
    RVar1 = 1;
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x388a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 1 | `0x388a08` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x388a18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x388a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x388a20` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x248, 8)` | Integer addition |
| 5 | `0x388a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x388a20` | **CAST** | `(unique, 0x1000020c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x388a20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 8 | `0x388a24` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer multiplication |
| 9 | `0x388a28` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x388a2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Integer addition |
| 11 | `0x388a30` | **CALLIND** | `(unique, 0x1000021c, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x388a30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x388a30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 14 | `0x388a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x388a44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x388a44` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x388a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x388a48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x388a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x388a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x388a4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x388a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x388a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x388a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x388a50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x388a50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x388a50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x388a50` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x388a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x388a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 31 | `0x388a54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x388a54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x388a54` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x388a54` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x388a54` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x388a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x388a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 38 | `0x388a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 39 | `0x388a58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x388a58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x388a58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x388a58` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x388a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x388a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x388a5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x388a5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x388a5c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x388a5c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x388a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 50 | `0x388a60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x388a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x388a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x388a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x388a64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x388a64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x388a64` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x388a64` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x388a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x388a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x388a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x388a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x388a68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x388a68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x388a68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x388a68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x388a68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x388a68` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x388a68` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x388a68` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x388a6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x388a6c` | **CBRANCH** | `` | `(ram, 0x388b64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x388a6c` | **COPY** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x388a78` | **CALL** | `` | `(ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x388a78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x388a7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x388a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x388a80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 78 | `0x388a84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 79 | `0x388a88` | **CBRANCH** | `` | `(ram, 0x388aa4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x388a8c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 81 | `0x388a94` | **CALL** | `` | `(ram, 0x388648, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 82 | `0x388a94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x388aa8` | **CALL** | `` | `(ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 84 | `0x388aa8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x388ab0` | **INT_SLESS** | `(unique, 0x100001a2, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 86 | `0x388ab0` | **CBRANCH** | `` | `(ram, 0x388b50, 1), (unique, 0x100001a2, 1)` | Conditional branch based on boolean condition |
| 87 | `0x388ab0` | **MULTIEQUAL** | `(unique, 0x100001a3, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x388ab4` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x388ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x388ab8` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x388abc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x388ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 93 | `0x388ac4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x388ac4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x388ac4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x388ac4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100001a3, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x388ac4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x388ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x388ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x388ad4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40d0, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x388ad4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x388ad8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 103 | `0x388ad8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x388ad8` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 105 | `0x388adc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x388adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x388ae4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 108 | `0x388ae8` | **CBRANCH** | `` | `(ram, 0x388b34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 109 | `0x388ae8` | **COPY** | `(unique, 0x100001dc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 110 | `0x388ae8` | **COPY** | `(unique, 0x10000204, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 111 | `0x388aec` | **LOAD** | `(unique, 0x1000022c, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 112 | `0x388aec` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100001dc, 8), (unique, 0x100001e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x388aec` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000204, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x388aec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x388aec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 116 | `0x388af0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 117 | `0x388af4` | **CBRANCH** | `` | `(ram, 0x388b10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x388af4` | **COPY** | `(unique, 0x100001d4, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 119 | `0x388af4` | **COPY** | `(unique, 0x100001f4, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 120 | `0x388af8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x388af8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x388af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x388af8` | **COPY** | `(unique, 0x100001ec, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 124 | `0x388afc` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (register, 0x4040, 8)` | Integer addition |
| 125 | `0x388afc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100001ec, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x388afc` | **CAST** | `(unique, 0x10000234, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 127 | `0x388afc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 128 | `0x388b00` | **LOAD** | `(unique, 0x10000244, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 129 | `0x388b00` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 130 | `0x388b04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 131 | `0x388b08` | **CBRANCH** | `` | `(ram, 0x388afc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x388b08` | **COPY** | `(unique, 0x100001fc, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 133 | `0x388b10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 134 | `0x388b10` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100001d4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x388b10` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100001f4, 8), (unique, 0x100001fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x388b10` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x388b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x388b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x388b20` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 140 | `0x388b20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x388b24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 142 | `0x388b24` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x388b24` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 144 | `0x388b28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x388b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x388b2c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 147 | `0x388b30` | **CBRANCH** | `` | `(ram, 0x388aec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 148 | `0x388b30` | **COPY** | `(unique, 0x100001e4, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 149 | `0x388b34` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 150 | `0x388b34` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x388b34` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 152 | `0x388b34` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x388b34` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x388b34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x388b34` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x388b38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x388b3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 158 | `0x388b40` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (unique, 0x48e00, 8)` | Integer addition |
| 159 | `0x388b40` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 160 | `0x388b40` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 161 | `0x388b44` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x388b44` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (unique, 0x48a00, 8)` | Integer addition |
| 163 | `0x388b44` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 164 | `0x388b44` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 165 | `0x388b4c` | **CBRANCH** | `` | `(ram, 0x388ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x388b50` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x100001a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x388b58` | **INT_ADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x250, 8)` | Integer addition |
| 168 | `0x388b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x388b58` | **CAST** | `(unique, 0x10000274, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 170 | `0x388b58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 171 | `0x388b5c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 172 | `0x388b5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x388b60` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 174 | `0x388b64` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x388b64` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000092, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x388b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 177 | `0x388b80` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 178 | `0x388b80` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animI | (register, 0x4000, 8) | ? | — | 100 | 1284 | 1184 |
| RVar1 | (unique, 0x10000092, 4) | ? | — | 1230 | 1232 | 2 |
| RVar1 | (register, 0x4000, 4) | ? | — | 683 | 1232 | 549 |
| RVar1 | (register, 0x4000, 4) | ? | — | 1231 | 1232 | 1 |
| plVar3 | (unique, 0x100001dc, 8) | ? | — | 771 | 1276 | 505 |
| plVar3 | (unique, 0x100001e4, 8) | ? | — | 771 | 1277 | 506 |
| plVar3 | (register, 0x40b8, 8) | ? | — | 272 | 1275 | 1003 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 768 | 1254 | 486 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 768 | 1294 | 526 |
| pRVar2 | (register, 0x40b0, 8) | ? | — | 239 | 1264 | 1025 |
| time_00 | (register, 0x5000, 4) | ? | — | 129 | 1002 | 873 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 348 | 1011 | 663 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 52 | 93 | 41 |
| iVar5 | (register, 0x40c8, 4) | ? | — | 348 | 1011 | 663 |
| iVar5 | (register, 0x40c8, 4) | ? | — | 1010 | 1011 | 1 |
| animation | (register, 0x4000, 8) | ? | — | 122 | 1261 | 1139 |
| plVar4 | (unique, 0x24100, 8) | ? | — | 289 | 1288 | 999 |
| plVar4 | (unique, 0x100001d4, 8) | ? | — | 770 | 1275 | 505 |
| plVar4 | (unique, 0x100001ec, 8) | ? | — | 788 | 1278 | 490 |
| plVar4 | (register, 0x40b8, 8) | ? | — | 310 | 1277 | 967 |
| plVar4 | (register, 0x40d8, 8) | ? | — | 788 | 1287 | 499 |
| numNodes | (register, 0x4008, 4) | ? | — | 58 | 391 | 333 |
| plVar7 | (unique, 0x100001f4, 8) | ? | — | 789 | 1279 | 490 |
| plVar7 | (unique, 0x100001fc, 8) | ? | — | 789 | 1280 | 491 |
| plVar7 | (unique, 0x10000204, 8) | ? | — | 790 | 1281 | 491 |
| plVar7 | (register, 0x40d8, 8) | ? | — | 267 | 1279 | 1012 |
| plVar7 | (register, 0x40d8, 8) | ? | — | 789 | 1260 | 471 |
| plVar6 | (unique, 0x24100, 8) | ? | — | 786 | 1292 | 506 |
| plVar6 | (register, 0x40d0, 8) | ? | — | 239 | 1291 | 1052 |
| plVar6 | (register, 0x40d0, 8) | ? | — | 220 | 786 | 566 |
| time | (register, 0x5000, 4) | ? | — | 129 | 129 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animation | RtAnimAnimation * | 1 |
| numNodes | typedef RwInt32 sdword | 1 |
| time | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | 0x388b64 | COPY@0x388b80 |
| plVar3 | (register, 0x40b8, 8) | 0x388aec | INT_NOTEQUAL@0x388af0, COPY@0x388af4, INT_NOTEQUAL@0x388b04 |
| pRVar2 | (register, 0x40b0, 8) | 0x388ac4 | CALLIND@0x388ad4, CALLIND@0x388b20, PTRSUB@0x388b44 |
| iVar5 | (register, 0x40c8, 4) | 0x388ac4 | INT_ADD@0x388b38 |
| plVar4 | (register, 0x40b8, 8) | 0x388b10 | CALLIND@0x388b20, COPY@0x388b30 |
| plVar4 | (register, 0x40d8, 8) | 0x388afc | CAST@0x388afc |
| plVar7 | (register, 0x40d8, 8) | 0x388aec | LOAD@0x388aec, COPY@0x388af4, COPY@0x388af8 |
| plVar7 | (register, 0x40d8, 8) | 0x388b10 | MULTIEQUAL@0x388aec, PTRADD@0x388b24 |
| plVar6 | (register, 0x40d0, 8) | 0x388ac4 | CALLIND@0x388ad4, PTRADD@0x388ad8, COPY@0x388ae8, COPY@0x388ae8, CAST@0x388b40 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 117

## Decompiler AST

Nodes: 373 | Edges: 372

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3889e0 | — |
| block_1 | BlockNode | B1 | 0x388a70 | — |
| block_2 | BlockNode | B2 | 0x388aa4 | — |
| block_3 | BlockNode | B3 | 0x388a8c | — |
| block_4 | BlockNode | B4 | 0x388ab0 | — |
| block_5 | BlockNode | B5 | 0x388ab4 | — |
| block_6 | BlockNode | B6 | 0x388ac4 | — |
| block_7 | BlockNode | B7 | 0x388aec | — |
| block_8 | BlockNode | B8 | 0x388af8 | — |
| block_9 | BlockNode | B9 | 0x388afc | — |
| block_10 | BlockNode | B10 | 0x388b10 | — |
| block_11 | BlockNode | B11 | 0x388b34 | — |
| block_12 | BlockNode | B12 | 0x388b50 | — |
| block_13 | BlockNode | B13 | 0x388b64 | — |
| stmt_0 | StmtNode | load | 0x388a08 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x388a08 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x388a18 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x388a18 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x388a20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x248, 8) | — | — |
| stmt_10 | StmtNode | load | 0x388a20 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x388a20 | 6 |
| expr_13 | ExprNode | (unique, 0x1000020c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x388a20 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000214, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x388a24 | 8 |
| expr_17 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x388a28 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x388a2c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_22 | StmtNode | call | 0x388a30 | 11 |
| expr_23 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x388a30 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x388a30 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_28 | StmtNode | store | 0x388a44 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x388a44 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x388a44 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x388a48 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x388a48 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x388a48 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x388a4c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x388a4c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x388a4c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | store | 0x388a50 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | store | 0x388a50 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x388a50 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x388a50 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x388a50 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x388a50 | 28 |
| expr_57 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_58 | StmtNode | store | 0x388a54 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x388a54 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x388a54 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x388a54 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x388a54 | 33 |
| expr_67 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x388a54 | 34 |
| expr_69 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x388a54 | 35 |
| expr_71 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_72 | StmtNode | store | 0x388a54 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x388a58 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | store | 0x388a58 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x388a58 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x68, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x388a58 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x388a58 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x388a58 | 42 |
| expr_85 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_86 | StmtNode | store | 0x388a5c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x388a5c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x388a5c | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x388a5c | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x388a5c | 47 |
| expr_95 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x388a5c | 48 |
| expr_97 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | store | 0x388a60 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x388a60 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x388a60 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | store | 0x388a64 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x388a64 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x388a64 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x388a64 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x388a64 | 56 |
| expr_113 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x388a64 | 57 |
| expr_115 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | store | 0x388a68 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | store | 0x388a68 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x388a68 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x388a68 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x388a68 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x388a68 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x388a68 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x388a68 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x388a68 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x388a68 | 67 |
| expr_135 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x388a68 | 68 |
| expr_137 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x388a68 | 69 |
| expr_139 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x388a6c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x388a6c | 71 |
| expr_143 | ExprNode | None (ram, 0x388b64, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x388a6c | 72 |
| expr_145 | ExprNode | (unique, 0x10000092, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | call | 0x388a78 | 73 |
| expr_147 | ExprNode | None (ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x388a78 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_150 | StmtNode | load | 0x388a7c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x388a7c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x388a80 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x388a84 | 78 |
| expr_157 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x388a88 | 79 |
| expr_159 | ExprNode | None (ram, 0x388aa4, 1), (register, 0x100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x388a8c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | call | 0x388a94 | 81 |
| expr_163 | ExprNode | None (ram, 0x388648, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x388a94 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9c, 4) | — | — |
| stmt_166 | StmtNode | call | 0x388aa8 | 83 |
| expr_167 | ExprNode | None (ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x388aa8 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x388ab0 | 85 |
| expr_171 | ExprNode | (unique, 0x100001a2, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x388ab0 | 86 |
| expr_173 | ExprNode | None (ram, 0x388b50, 1), (unique, 0x100001a2, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x388ab0 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a3, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_176 | StmtNode | load | 0x388ab4 | 88 |
| expr_177 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x388ab4 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x388ab8 | 90 |
| expr_181 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x388abc | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_184 | StmtNode | load | 0x388ac4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x388ac4 | 93 |
| expr_187 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x388ac4 | 94 |
| expr_189 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x388ac4 | 95 |
| expr_191 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x388ac4 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100001a3, 8), (ram, 0x99a358, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x388ac4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x388ad0 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x388ad0 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | call | 0x388ad4 | 100 |
| expr_201 | ExprNode | None (register, 0x4040, 8), (register, 0x40d0, 8), (register, 0x40b0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x388ad4 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xef, 4) | — | — |
| stmt_204 | StmtNode | load | 0x388ad8 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x388ad8 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x388ad8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000224, 8) (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | load | 0x388adc | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x388adc | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x388ae4 | 107 |
| expr_215 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x388ae8 | 108 |
| expr_217 | ExprNode | None (ram, 0x388b34, 1), (register, 0x101, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x388ae8 | 109 |
| expr_219 | ExprNode | (unique, 0x100001dc, 8) (register, 0x40d0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x388ae8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000204, 8) (register, 0x40d0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x388aec | 111 |
| expr_223 | ExprNode | (unique, 0x1000022c, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x388aec | 112 |
| expr_225 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001dc, 8), (unique, 0x100001e4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x388aec | 113 |
| expr_227 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000204, 8), (register, 0x40d8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x388aec | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x388aec | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x388af0 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x388af4 | 117 |
| expr_235 | ExprNode | None (ram, 0x388b10, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x388af4 | 118 |
| expr_237 | ExprNode | (unique, 0x100001d4, 8) (register, 0x40b8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x388af4 | 119 |
| expr_239 | ExprNode | (unique, 0x100001f4, 8) (register, 0x40d8, 8) | — | — |
| stmt_240 | StmtNode | load | 0x388af8 | 120 |
| expr_241 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x388af8 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x388af8 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x388af8 | 123 |
| expr_247 | ExprNode | (unique, 0x100001ec, 8) (register, 0x40d8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x388afc | 124 |
| expr_249 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x388afc | 125 |
| expr_251 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001ec, 8), (unique, 0x24100, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x388afc | 126 |
| expr_253 | ExprNode | (unique, 0x10000234, 8) (register, 0x40d8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x388afc | 127 |
| expr_255 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_256 | StmtNode | load | 0x388b00 | 128 |
| expr_257 | ExprNode | (unique, 0x10000244, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x388b00 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (unique, 0x10000244, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x388b04 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x40b8, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x388b08 | 131 |
| expr_263 | ExprNode | None (ram, 0x388afc, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x388b08 | 132 |
| expr_265 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x24100, 8) | — | — |
| stmt_266 | StmtNode | load | 0x388b10 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x388b10 | 134 |
| expr_269 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001d4, 8), (unique, 0x24100, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x388b10 | 135 |
| expr_271 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001f4, 8), (unique, 0x100001fc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x388b10 | 136 |
| expr_273 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | load | 0x388b1c | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x388b1c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | call | 0x388b20 | 139 |
| expr_279 | ExprNode | None (register, 0x4040, 8), (register, 0x40b8, 8), (register, 0x40b0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x388b20 | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x136, 4) | — | — |
| stmt_282 | StmtNode | load | 0x388b24 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x388b24 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x388b24 | 143 |
| expr_287 | ExprNode | (unique, 0x1000024c, 8) (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | load | 0x388b28 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x388b28 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x388b2c | 146 |
| expr_293 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x388b30 | 147 |
| expr_295 | ExprNode | None (ram, 0x388aec, 1), (register, 0x101, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x388b30 | 148 |
| expr_297 | ExprNode | (unique, 0x100001e4, 8) (register, 0x40b8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x388b34 | 149 |
| expr_299 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x388b34 | 150 |
| expr_301 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_302 | StmtNode | load | 0x388b34 | 151 |
| expr_303 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x388b34 | 152 |
| expr_305 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x388b34 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x388b34 | 154 |
| expr_309 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x388b34 | 155 |
| expr_311 | ExprNode | (unique, 0x48b00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x388b38 | 156 |
| expr_313 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x388b3c | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4008, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x388b40 | 158 |
| expr_317 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (unique, 0x48e00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x388b40 | 159 |
| expr_319 | ExprNode | (unique, 0x10000254, 8) (register, 0x40d0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x388b40 | 160 |
| expr_321 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x388b44 | 161 |
| expr_323 | ExprNode | (unique, 0x10000192, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x388b44 | 162 |
| expr_325 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (unique, 0x48a00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x388b44 | 163 |
| expr_327 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000192, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x388b44 | 164 |
| expr_329 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x388b4c | 165 |
| expr_331 | ExprNode | None (ram, 0x388ac4, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x388b50 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (unique, 0x100001a3, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x388b58 | 167 |
| expr_335 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x250, 8) | — | — |
| stmt_336 | StmtNode | load | 0x388b58 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x388b58 | 169 |
| expr_339 | ExprNode | (unique, 0x10000274, 8) (ram, 0x99a358, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x388b58 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_342 | StmtNode | call | 0x388b5c | 171 |
| expr_343 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x388b5c | 172 |
| expr_345 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x388b60 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x388b64 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x388b64 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 4) (unique, 0x10000092, 4), (register, 0x4000, 4) | — | — |
| stmt_352 | StmtNode | return | 0x388b80 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x388b80 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x388b80 | 178 |
| expr_357 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x388a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 1 | 0x388a08 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x388a18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x388a18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 4 | 0x388a20 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (const, 0x248, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x248, 8) | exact |
| 5 | 0x388a20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x388a20 | (unique, 0x1000020c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000020c, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x388a20 | (unique, 0xc200, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xc200, 8) | (unique, 0x10000214, 8) | inferred |
| 8 | 0x388a24 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 9 | 0x388a28 | (register, 0x4048, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 10 | 0x388a2c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x80, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x80, 8) | exact |
| 11 | 0x388a30 | (unique, 0x1000021c, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x1000021c, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x388a30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 13 | 0x388a30 | (register, 0x4000, 8) = cast((unique, 0x1000021c, 8)) | (register, 0x4000, 8) | (unique, 0x1000021c, 8) | inferred |
| 14 | 0x388a44 | *((unique, 0x100000a2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8) | exact |
| 15 | 0x388a44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 16 | 0x388a44 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x388a48 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x388a48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 19 | 0x388a48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x388a4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x388a4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 22 | 0x388a4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x388a50 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x388a50 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x388a50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 26 | 0x388a50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 27 | 0x388a50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 28 | 0x388a50 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 29 | 0x388a54 | *((unique, 0x100001c4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4) | exact |
| 30 | 0x388a54 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 31 | 0x388a54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 32 | 0x388a54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 33 | 0x388a54 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 34 | 0x388a54 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 35 | 0x388a54 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 36 | 0x388a54 | *((unique, 0x100001cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 4) | exact |
| 37 | 0x388a58 | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 38 | 0x388a58 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 39 | 0x388a58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x68, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x68, 4) | inferred |
| 40 | 0x388a58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 41 | 0x388a58 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 42 | 0x388a58 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 43 | 0x388a5c | *((unique, 0x1000003f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8) | exact |
| 44 | 0x388a5c | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 45 | 0x388a5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19d, 4) | inferred |
| 46 | 0x388a5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19e, 4) | inferred |
| 47 | 0x388a5c | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x388a5c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x388a60 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 50 | 0x388a60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6e, 4) | inferred |
| 51 | 0x388a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 52 | 0x388a64 | *((unique, 0x10000047, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | exact |
| 53 | 0x388a64 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 54 | 0x388a64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a0, 4) | inferred |
| 55 | 0x388a64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a1, 4) | inferred |
| 56 | 0x388a64 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 57 | 0x388a64 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 58 | 0x388a68 | *((unique, 0x1000004f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 8) | exact |
| 59 | 0x388a68 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 60 | 0x388a68 | *((unique, 0x10000057, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 8) | exact |
| 61 | 0x388a68 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 62 | 0x388a68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a3, 4) | inferred |
| 63 | 0x388a68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a4, 4) | inferred |
| 64 | 0x388a68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a6, 4) | inferred |
| 65 | 0x388a68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a7, 4) | inferred |
| 66 | 0x388a68 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 67 | 0x388a68 | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 68 | 0x388a68 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 69 | 0x388a68 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 70 | 0x388a6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x388a6c | if ((unique, 0x31600, 1)) goto (ram, 0x388b64, 1) |  | (ram, 0x388b64, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x388a6c | (unique, 0x10000092, 4) = copy((const, 0x0, 4)) | (unique, 0x10000092, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x388a78 | (ram, 0x388460, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x388460, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x388a78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 75 | 0x388a7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x388a7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 77 | 0x388a80 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x388a84 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x388a88 | if ((register, 0x100, 1)) goto (ram, 0x388aa4, 1) |  | (ram, 0x388aa4, 1), (register, 0x100, 1) | inferred |
| 80 | 0x388a8c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x388a94 | (ram, 0x388648, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x388648, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 82 | 0x388a94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9c, 4) | inferred |
| 83 | 0x388aa8 | (ram, 0x3887b4, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x3887b4, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 84 | 0x388aa8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17c, 4) | inferred |
| 85 | 0x388ab0 | (unique, 0x100001a2, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x100001a2, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 86 | 0x388ab0 | if ((unique, 0x100001a2, 1)) goto (ram, 0x388b50, 1) |  | (ram, 0x388b50, 1), (unique, 0x100001a2, 1) | inferred |
| 87 | 0x388ab0 | (unique, 0x100001a3, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100001a3, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 88 | 0x388ab4 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x388ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 90 | 0x388ab8 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x388abc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 92 | 0x388ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 93 | 0x388ac4 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 94 | 0x388ac4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x24100, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x24100, 8) | inferred |
| 95 | 0x388ac4 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 96 | 0x388ac4 | (ram, 0x99a358, 8) = phi((unique, 0x100001a3, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100001a3, 8), (ram, 0x99a358, 8) | inferred |
| 97 | 0x388ac4 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x388ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x388ad0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 100 | 0x388ad4 | (register, 0x4040, 8)((register, 0x40d0, 8), (register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x40d0, 8), (register, 0x40b0, 8) | inferred |
| 101 | 0x388ad4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xef, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xef, 4) | inferred |
| 102 | 0x388ad8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 103 | 0x388ad8 | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 104 | 0x388ad8 | (unique, 0x10000224, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000224, 8) | (unique, 0xc000, 8) | inferred |
| 105 | 0x388adc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x388adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 107 | 0x388ae4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x388ae8 | if ((register, 0x101, 1)) goto (ram, 0x388b34, 1) |  | (ram, 0x388b34, 1), (register, 0x101, 1) | inferred |
| 109 | 0x388ae8 | (unique, 0x100001dc, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100001dc, 8) | (register, 0x40d0, 8) | inferred |
| 110 | 0x388ae8 | (unique, 0x10000204, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000204, 8) | (register, 0x40d0, 8) | inferred |
| 111 | 0x388aec | (unique, 0x1000022c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000022c, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 112 | 0x388aec | (register, 0x40b8, 8) = phi((unique, 0x100001dc, 8), (unique, 0x100001e4, 8)) | (register, 0x40b8, 8) | (unique, 0x100001dc, 8), (unique, 0x100001e4, 8) | inferred |
| 113 | 0x388aec | (register, 0x40d8, 8) = phi((unique, 0x10000204, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x10000204, 8), (register, 0x40d8, 8) | inferred |
| 114 | 0x388aec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 115 | 0x388aec | (register, 0x4040, 8) = cast((unique, 0x1000022c, 8)) | (register, 0x4040, 8) | (unique, 0x1000022c, 8) | inferred |
| 116 | 0x388af0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 117 | 0x388af4 | if ((register, 0x108, 1)) goto (ram, 0x388b10, 1) |  | (ram, 0x388b10, 1), (register, 0x108, 1) | inferred |
| 118 | 0x388af4 | (unique, 0x100001d4, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001d4, 8) | (register, 0x40b8, 8) | inferred |
| 119 | 0x388af4 | (unique, 0x100001f4, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100001f4, 8) | (register, 0x40d8, 8) | inferred |
| 120 | 0x388af8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x388af8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 122 | 0x388af8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 123 | 0x388af8 | (unique, 0x100001ec, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100001ec, 8) | (register, 0x40d8, 8) | inferred |
| 124 | 0x388afc | (unique, 0x1000023c, 8) = (unique, 0x10000234, 8) + (register, 0x4040, 8) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (register, 0x4040, 8) | exact |
| 125 | 0x388afc | (register, 0x40d8, 8) = phi((unique, 0x100001ec, 8), (unique, 0x24100, 8)) | (register, 0x40d8, 8) | (unique, 0x100001ec, 8), (unique, 0x24100, 8) | inferred |
| 126 | 0x388afc | (unique, 0x10000234, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10000234, 8) | (register, 0x40d8, 8) | inferred |
| 127 | 0x388afc | (unique, 0x24100, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000023c, 8) | inferred |
| 128 | 0x388b00 | (unique, 0x10000244, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000244, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 129 | 0x388b00 | (register, 0x4048, 8) = cast((unique, 0x10000244, 8)) | (register, 0x4048, 8) | (unique, 0x10000244, 8) | inferred |
| 130 | 0x388b04 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40b8, 8) | inferred |
| 131 | 0x388b08 | if ((register, 0x108, 1)) goto (ram, 0x388afc, 1) |  | (ram, 0x388afc, 1), (register, 0x108, 1) | inferred |
| 132 | 0x388b08 | (unique, 0x100001fc, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001fc, 8) | (unique, 0x24100, 8) | inferred |
| 133 | 0x388b10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 134 | 0x388b10 | (register, 0x40b8, 8) = phi((unique, 0x100001d4, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (unique, 0x100001d4, 8), (unique, 0x24100, 8) | inferred |
| 135 | 0x388b10 | (register, 0x40d8, 8) = phi((unique, 0x100001f4, 8), (unique, 0x100001fc, 8)) | (register, 0x40d8, 8) | (unique, 0x100001f4, 8), (unique, 0x100001fc, 8) | inferred |
| 136 | 0x388b10 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x388b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x388b1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 139 | 0x388b20 | (register, 0x4040, 8)((register, 0x40b8, 8), (register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x40b8, 8), (register, 0x40b0, 8) | inferred |
| 140 | 0x388b20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x136, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x136, 4) | inferred |
| 141 | 0x388b24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 142 | 0x388b24 | (unique, 0xc000, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 143 | 0x388b24 | (unique, 0x1000024c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000024c, 8) | (unique, 0xc000, 8) | inferred |
| 144 | 0x388b28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x388b28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 146 | 0x388b2c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x388b30 | if ((register, 0x101, 1)) goto (ram, 0x388aec, 1) |  | (ram, 0x388aec, 1), (register, 0x101, 1) | inferred |
| 148 | 0x388b30 | (unique, 0x100001e4, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001e4, 8) | (register, 0x40b8, 8) | inferred |
| 149 | 0x388b34 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 150 | 0x388b34 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 151 | 0x388b34 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 152 | 0x388b34 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 153 | 0x388b34 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 154 | 0x388b34 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 155 | 0x388b34 | (unique, 0x48b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x48b00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 156 | 0x388b38 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 157 | 0x388b3c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4008, 4) | inferred |
| 158 | 0x388b40 | (unique, 0x1000025c, 8) = (unique, 0x10000254, 8) + (unique, 0x48e00, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (unique, 0x48e00, 8) | exact |
| 159 | 0x388b40 | (unique, 0x10000254, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000254, 8) | (register, 0x40d0, 8) | inferred |
| 160 | 0x388b40 | (unique, 0x24100, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000025c, 8) | inferred |
| 161 | 0x388b44 | (unique, 0x10000192, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 162 | 0x388b44 | (unique, 0x1000026c, 8) = (unique, 0x10000264, 8) + (unique, 0x48a00, 8) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (unique, 0x48a00, 8) | exact |
| 163 | 0x388b44 | (unique, 0x10000264, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000192, 8) | inferred |
| 164 | 0x388b44 | (unique, 0x24100, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000026c, 8) | inferred |
| 165 | 0x388b4c | if ((register, 0x108, 1)) goto (ram, 0x388ac4, 1) |  | (ram, 0x388ac4, 1), (register, 0x108, 1) | inferred |
| 166 | 0x388b50 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x100001a3, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x100001a3, 8) | inferred |
| 167 | 0x388b58 | (unique, 0x1000027c, 8) = (unique, 0x10000274, 8) + (const, 0x250, 8) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x250, 8) | exact |
| 168 | 0x388b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x388b58 | (unique, 0x10000274, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000274, 8) | (ram, 0x99a358, 8) | inferred |
| 170 | 0x388b58 | (unique, 0xc200, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027c, 8) | inferred |
| 171 | 0x388b5c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x388b5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb1, 4) | inferred |
| 173 | 0x388b60 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 174 | 0x388b64 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 175 | 0x388b64 | (register, 0x4000, 4) = phi((unique, 0x10000092, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000092, 4), (register, 0x4000, 4) | inferred |
| 176 | 0x388b80 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 177 | 0x388b80 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 178 | 0x388b80 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3889e0\n0x388a6c"]
    BB1["Block 1\n0x388a70\n0x388a88"]
    BB2["Block 2\n0x388aa4\n0x388ab0"]
    BB3["Block 3\n0x388a8c\n0x388a9c"]
    BB4["Block 4\n0x388ab0\n0x388ab0"]
    BB5["Block 5\n0x388ab4\n0x388ac0"]
    BB6["Block 6\n0x388ac4\n0x388ae8"]
    BB7["Block 7\n0x388aec\n0x388af4"]
    BB8["Block 8\n0x388af8\n0x388af8"]
    BB9["Block 9\n0x388afc\n0x388b08"]
    BB10["Block 10\n0x388b10\n0x388b30"]
    BB11["Block 11\n0x388b34\n0x388b4c"]
    BB12["Block 12\n0x388b50\n0x388b60"]
    BB13["Block 13\n0x388b64\n0x388b80"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3889e0 | 0x388a6c | 0 | 2 |
| 1 | 0x388a70 | 0x388a88 | 1 | 2 |
| 2 | 0x388aa4 | 0x388ab0 | 1 | 1 |
| 3 | 0x388a8c | 0x388a9c | 1 | 1 |
| 4 | 0x388ab0 | 0x388ab0 | 2 | 2 |
| 5 | 0x388ab4 | 0x388ac0 | 1 | 1 |
| 6 | 0x388ac4 | 0x388ae8 | 2 | 2 |
| 7 | 0x388aec | 0x388af4 | 2 | 2 |
| 8 | 0x388af8 | 0x388af8 | 1 | 1 |
| 9 | 0x388afc | 0x388b08 | 2 | 2 |
| 10 | 0x388b10 | 0x388b30 | 2 | 2 |
| 11 | 0x388b34 | 0x388b4c | 2 | 2 |
| 12 | 0x388b50 | 0x388b60 | 2 | 1 |
| 13 | 0x388b64 | 0x388b80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3889e0\n0x388a6f"]
    BB1["Block 1\n0x388a70\n0x388a8b"]
    BB2["Block 2\n0x388a8c\n0x388a9f"]
    BB3["Block 3\n0x388aa0\n0x388aa3"]
    BB4["Block 4\n0x388aa4\n0x388ab3"]
    BB5["Block 5\n0x388ab4\n0x388ac3"]
    BB6["Block 6\n0x388ac4\n0x388aeb"]
    BB7["Block 7\n0x388aec\n0x388af7"]
    BB8["Block 8\n0x388af8\n0x388afb"]
    BB9["Block 9\n0x388afc\n0x388b0b"]
    BB10["Block 10\n0x388b0c\n0x388b0f"]
    BB11["Block 11\n0x388b10\n0x388b33"]
    BB12["Block 12\n0x388b34\n0x388b4f"]
    BB13["Block 13\n0x388b50\n0x388b63"]
    BB14["Block 14\n0x388b64\n0x388b83"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3889e0 | 0x388a6f | 36 |
| 1 | 0x388a70 | 0x388a8b | 7 |
| 2 | 0x388a8c | 0x388a9f | 5 |
| 3 | 0x388aa0 | 0x388aa3 | 1 |
| 4 | 0x388aa4 | 0x388ab3 | 4 |
| 5 | 0x388ab4 | 0x388ac3 | 4 |
| 6 | 0x388ac4 | 0x388aeb | 10 |
| 7 | 0x388aec | 0x388af7 | 3 |
| 8 | 0x388af8 | 0x388afb | 1 |
| 9 | 0x388afc | 0x388b0b | 4 |
| 10 | 0x388b0c | 0x388b0f | 1 |
| 11 | 0x388b10 | 0x388b33 | 9 |
| 12 | 0x388b34 | 0x388b4f | 7 |
| 13 | 0x388b50 | 0x388b63 | 5 |
| 14 | 0x388b64 | 0x388b83 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 4 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animation | RtAnimAnimation * |
| parameter | numNodes | typedef RwInt32 sdword |
| parameter | time | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000003f, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000047, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x1000004f, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000057, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| call_arg | callee: (ram, 0x388460, 8) |
| call_arg | callee: (ram, 0x388648, 8) |
| call_arg | callee: (ram, 0x3887b4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimAnimationMakeDelta["RtAnimAnimationMakeDelta"]
    None_callee[""]
    RtAnimAnimationMakeDelta --->|"indirect"| None_callee
    RtAnimInterpolatorSetCurrentAnim_callee["RtAnimInterpolatorSetCurrentAnim"]
    RtAnimAnimationMakeDelta -->|"call"| RtAnimInterpolatorSetCurrentAnim_callee
    RtAnimInterpolatorSubAnimTime_callee["RtAnimInterpolatorSubAnimTime"]
    RtAnimAnimationMakeDelta -->|"call"| RtAnimInterpolatorSubAnimTime_callee
    RtAnimInterpolatorAddAnimTime_callee["RtAnimInterpolatorAddAnimTime"]
    RtAnimAnimationMakeDelta -->|"call"| RtAnimInterpolatorAddAnimTime_callee
    None_callee[""]
    RtAnimAnimationMakeDelta --->|"indirect"| None_callee
    None_callee[""]
    RtAnimAnimationMakeDelta --->|"indirect"| None_callee
    None_callee[""]
    RtAnimAnimationMakeDelta --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388a30` | Yes | No |  |
| `RtAnimInterpolatorSetCurrentAnim` | `—` | `0x388460` | `0x388a78` | No | No |  |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x388648` | `0x388a94` | No | No |  |
| `RtAnimInterpolatorAddAnimTime` | `—` | `0x3887b4` | `0x388aa8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388ad4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388b20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388b5c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869a30` | — | — | INDIRECTION | No | Yes |
| `0x8931f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RtAnimAnimationMakeDelta | — | WRITE | Yes | Yes |
