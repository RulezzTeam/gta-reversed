# Function: `RtAnimAnimationStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x388080` |
| **Signature** | `RtAnimAnimation * RtAnimAnimationStreamRead(RwStream * stream)` |
| **Return Type** | `RtAnimAnimation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x388080` .. `0x38824b` |

## Function Metadata

**Comment:**

rtanim.cpp:537
DWARF DIE: 15ab33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x388080
 * Signature: RtAnimAnimation * RtAnimAnimationStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: RwStreamReadReal @ 0x320480 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: RtAnimInterpolatorInfo * | RtAnimInterpolatorInfo
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* rtanim.cpp:537
   DWARF DIE: 15ab33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtAnimAnimation * RtAnimAnimationStreamRead(RwStream *stream)

{
  RwStream *pRVar1;
  RtAnimAnimation *pRVar2;
  long lVar3;
  RtAnimInterpolatorInfo *pRVar4;
  RtAnimInterpolatorInfo *pRVar5;
  RwReal local_64;
  RwInt32 RStack_60;
  int local_5c;
  int local_58;
  int local_54;
  
                    /* Unresolved local var: RwInt32 streamVersion@[???]
                       Unresolved local var: RwInt32 typeID@[???]
                       Unresolved local var: RwInt32 numFrames@[???]
                       Unresolved local var: RwInt32 flags@[???]
                       Unresolved local var: RwReal duration@[???]
                       Unresolved local var: RtAnimInterpolatorInfo * interpInfo@[???]
                       Unresolved local var: RtAnimAnimation * pAnimation@[???] */
  pRVar1 = RwStreamReadInt32(stream,&local_54,4);
  if (pRVar1 == (RwStream *)0x0) {
    return (RtAnimAnimation *)0x0;
  }
  if (local_54 != 0x100) {
    return (RtAnimAnimation *)0x0;
  }
  pRVar1 = RwStreamReadInt32(stream,&local_58,4);
                    /* Begin: inline RtAnimInterpolatorInfo * RtAnimGetInterpolatorInfo(RwInt32
                       typeID)
                       Unresolved local var: RwInt32 i@[???] */
  if ((pRVar1 != (RwStream *)0x0) && (0 < RtAnimInterpolatorInfoBlockNumEntries)) {
    pRVar4 = RtAnimInterpolatorInfoBlock;
    lVar3 = 0;
    do {
      if (pRVar4->typeID == local_58) {
        if (pRVar4 == (RtAnimInterpolatorInfo *)0x0) {
          return (RtAnimAnimation *)0x0;
        }
        pRVar1 = RwStreamReadInt32(stream,&local_5c,4);
        if (pRVar1 == (RwStream *)0x0) {
          return (RtAnimAnimation *)0x0;
        }
        pRVar1 = RwStreamReadInt32(stream,&RStack_60,4);
        if (pRVar1 == (RwStream *)0x0) {
          return (RtAnimAnimation *)0x0;
        }
        pRVar1 = RwStreamReadReal(stream,&local_64,4);
        if (pRVar1 == (RwStream *)0x0) {
          return (RtAnimAnimation *)0x0;
        }
                    /* Begin: inline RtAnimAnimation * RtAnimAnimationCreate(RwInt32 typeID, RwInt32
                       numFrames, RwInt32 flags, RwReal duration)
                       Begin: inline RtAnimInterpolatorInfo * RtAnimGetInterpolatorInfo(RwInt32
                       typeID)
                       Unresolved local var: RwInt32 i@[???] */
        if (RtAnimInterpolatorInfoBlockNumEntries < 1) {
          return (RtAnimAnimation *)0x0;
        }
        pRVar5 = RtAnimInterpolatorInfoBlock;
        lVar3 = 0;
        while (pRVar5->typeID != local_58) {
          lVar3 = lVar3 + 1;
          pRVar5 = pRVar5 + 1;
          if (RtAnimInterpolatorInfoBlockNumEntries <= lVar3) {
            return (RtAnimAnimation *)0x0;
          }
        }
        if (pRVar5 == (RtAnimInterpolatorInfo *)0x0) {
          return (RtAnimAnimation *)0x0;
        }
        pRVar2 = (RtAnimAnimation *)
                 (**(code **)((long)RwEngineInstance + 0x248))
                           ((long)pRVar5->customDataSize +
                            (long)pRVar5->animKeyFrameSize * (long)local_5c + 0x28);
        pRVar2->flags = RStack_60;
        pRVar2->duration = local_64;
        pRVar2->numFrames = local_5c;
        pRVar2->interpInfo = pRVar5;
        pRVar2->pFrames = pRVar2 + 1;
        if (pRVar5->customDataSize < 1) {
          pRVar2->customData = (void *)0x0;
        }
        else {
          pRVar2->customData =
               (RtAnimInterpolatorInfo **)
               ((long)&pRVar2[1].interpInfo + (long)pRVar5->animKeyFrameSize * (long)local_5c);
        }
        if (pRVar2 != (RtAnimAnimation *)0x0) {
          (*pRVar4->keyFrameStreamReadCB)(stream,pRVar2);
          return pRVar2;
        }
        return (RtAnimAnimation *)0x0;
      }
      lVar3 = lVar3 + 1;
      pRVar4 = pRVar4 + 1;
    } while (lVar3 < RtAnimInterpolatorInfoBlockNumEntries);
  }
  return (RtAnimAnimation *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38809c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3880a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x3880a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3880a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3880a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3880a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3880a8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3880a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3880a8` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3880b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3880b0` | **CBRANCH** | `` | `(ram, 0x38820c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3880b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x100, 4)` | Integer inequality comparison (!=) |
| 12 | `0x3880bc` | **CBRANCH** | `` | `(ram, 0x38820c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3880c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3880cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 15 | `0x3880cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3880cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3880cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3880cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3880cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3880cc` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3880d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3880d0` | **CBRANCH** | `` | `(ram, 0x388208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3880dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99aad0, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3880e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x99aad0, 4)` | Signed integer less-than (<) |
| 25 | `0x3880e4` | **CBRANCH** | `` | `(ram, 0x388208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3880f0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0x99aad8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3880f4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x3880f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 29 | `0x3880f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3880f8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3880f8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3880fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)` | Integer equality comparison (==) |
| 33 | `0x388100` | **CBRANCH** | `` | `(ram, 0x388118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x388104` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x38810c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x388110` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 37 | `0x388110` | **CBRANCH** | `` | `(ram, 0x3880f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x388118` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x388118` | **CBRANCH** | `` | `(ram, 0x388208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x38811c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x388128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 42 | `0x388128` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x388128` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x388128` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x388128` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x388128` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x388128` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x38812c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x38812c` | **CBRANCH** | `` | `(ram, 0x388208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x388130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x38813c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 52 | `0x38813c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x38813c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x38813c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x38813c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x38813c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x38813c` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x388140` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x388140` | **CBRANCH** | `` | `(ram, 0x388208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x388144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x388150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 62 | `0x388150` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x388150` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x388150` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x388150` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x388150` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x388150` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x388154` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x388154` | **CBRANCH** | `` | `(ram, 0x388208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x388158` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99aad0, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x388160` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0x99aad0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 72 | `0x388160` | **CBRANCH** | `` | `(ram, 0x388208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x388170` | **PTRSUB** | `(register, 0x40b8, 8)` | `(const, 0x0, 8), (const, 0x99aad8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x388174` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x388178` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(stack, 0xffffffffffffffa4, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x38817c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 77 | `0x38817c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x38817c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x38817c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x388180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)` | Integer inequality comparison (!=) |
| 81 | `0x388184` | **CBRANCH** | `` | `(ram, 0x3881a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x388188` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 83 | `0x388194` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x388198` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 85 | `0x388198` | **CBRANCH** | `` | `(ram, 0x38817c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3881a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x3881a0` | **CBRANCH** | `` | `(ram, 0x388208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3881ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x3881ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x3881ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3881b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x3881b0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x3881b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3881bc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8)` | Integer multiplication |
| 95 | `0x3881bc` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 96 | `0x3881c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 97 | `0x3881c4` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x248, 8)` | Integer addition |
| 98 | `0x3881c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x3881c4` | **CAST** | `(unique, 0x1000018c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 100 | `0x3881c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 101 | `0x3881c8` | **CALLIND** | `(unique, 0x1000019c, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 102 | `0x3881c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3881c8` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3881c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 105 | `0x3881d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3881d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 107 | `0x3881d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff9c, 4)` | Store value to memory address |
| 108 | `0x3881d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3881d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3881d4` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3881d4` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3881d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3881d4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3881d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 115 | `0x3881d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3881d8` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3881d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3881dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 119 | `0x3881dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3881dc` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3881dc` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3881e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 123 | `0x3881e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3881e0` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3881e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3881e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x3881e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3881ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 129 | `0x3881ec` | **CBRANCH** | `` | `(ram, 0x38822c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3881f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x3881f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x3881f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3881f8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8)` | Integer multiplication |
| 134 | `0x3881f8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3881f8` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (unique, 0x51700, 8)` | Integer addition |
| 136 | `0x3881f8` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 137 | `0x3881f8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 138 | `0x3881fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 139 | `0x3881fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3881fc` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3881fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x38820c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 144 | `0x38820c` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 145 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 146 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 147 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 149 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 151 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 153 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 155 | `0x38820c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 157 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 158 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 159 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(unique, 0x10000126, 8)` | Direct copy/assignment of a value |
| 160 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(unique, 0x1000012e, 4)` | Direct copy/assignment of a value |
| 161 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 162 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 163 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 164 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 165 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 166 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 167 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 168 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 169 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 170 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 171 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 172 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 173 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 174 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 175 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 176 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 177 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 178 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 179 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 180 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 181 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 182 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 183 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 184 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 185 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 186 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 187 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 188 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 189 | `0x388228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 190 | `0x388228` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 191 | `0x388228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 192 | `0x388230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 193 | `0x388230` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x388230` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x388230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x388234` | **INT_NOTEQUAL** | `(unique, 0x10000125, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x388234` | **CBRANCH** | `` | `(ram, 0x38820c, 1), (unique, 0x10000125, 1)` | Conditional branch based on boolean condition |
| 198 | `0x388234` | **MULTIEQUAL** | `(unique, 0x10000126, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x388234` | **MULTIEQUAL** | `(unique, 0x1000012e, 4)` | `(ram, 0x99aad0, 4), (ram, 0x99aad0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x388238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x388238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x388244` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 203 | `0x388244` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000126, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x388244` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(unique, 0x1000012e, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 710 | 710 | 0 |
| RStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 710 | 711 | 1 |
| RStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 711 | 712 | 1 |
| RStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 712 | 713 | 1 |
| RStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 713 | 714 | 1 |
| RStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 340 | 714 | 374 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 728 | 728 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 728 | 729 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 112 | 730 | 618 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 730 | 731 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 731 | 732 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 269 | 732 | 463 |
| stream | (register, 0x4000, 8) | ? | — | 48 | 380 | 332 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 737 | 737 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 60 | 737 | 677 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 380 | 1003 | 623 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 48 | 50 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 77 | 78 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 197 | 198 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 210 | 211 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 223 | 224 | 1 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 664 | 911 | 247 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 302 | 915 | 613 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 259 | 664 | 405 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 659 | 909 | 250 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 185 | 916 | 731 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 103 | 659 | 556 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 121 | 623 | 502 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 278 | 621 | 343 |
| lVar3 | (register, 0x4048, 8) | ? | — | 121 | 623 | 502 |
| lVar3 | (register, 0x4048, 8) | ? | — | 104 | 623 | 519 |
| lVar3 | (register, 0x4048, 8) | ? | — | 278 | 621 | 343 |
| lVar3 | (register, 0x4048, 8) | ? | — | 260 | 621 | 361 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 701 | 701 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 701 | 702 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 702 | 703 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 703 | 704 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 704 | 705 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 342 | 705 | 363 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 719 | 719 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 719 | 720 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 720 | 721 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 721 | 722 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 722 | 723 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 261 | 723 | 462 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RtAnimAnimation * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (register, 0x40b8, 8) | 0x38817c | PTRSUB@0x38817c, PTRADD@0x388194, INT_EQUAL@0x3881a0, PTRSUB@0x3881ac, PTRSUB@0x3881b0,... |
| pRVar4 | (register, 0x40a8, 8) | 0x3880f8 | PTRSUB@0x3880f8, INT_EQUAL@0x388118, PTRSUB@0x388238, PTRADD@0x38810c |
| lVar3 | (register, 0x4048, 8) | 0x3880f8 | INT_ADD@0x388104 |
| lVar3 | (register, 0x4048, 8) | 0x38817c | INT_ADD@0x388188 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 113

## Decompiler AST

Nodes: 443 | Edges: 442

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x388080 | — |
| block_1 | BlockNode | B1 | 0x38820c | — |
| block_2 | BlockNode | B2 | 0x3880b4 | — |
| block_3 | BlockNode | B3 | 0x38820c | — |
| block_4 | BlockNode | B4 | 0x3880c0 | — |
| block_5 | BlockNode | B5 | 0x3880d4 | — |
| block_6 | BlockNode | B6 | 0x3880e8 | — |
| block_7 | BlockNode | B7 | 0x3880f8 | — |
| block_8 | BlockNode | B8 | 0x388118 | — |
| block_9 | BlockNode | B9 | 0x38811c | — |
| block_10 | BlockNode | B10 | 0x388130 | — |
| block_11 | BlockNode | B11 | 0x388144 | — |
| block_12 | BlockNode | B12 | 0x388158 | — |
| block_13 | BlockNode | B13 | 0x388164 | — |
| block_14 | BlockNode | B14 | 0x38817c | — |
| block_15 | BlockNode | B15 | 0x388188 | — |
| block_16 | BlockNode | B16 | 0x38820c | — |
| block_17 | BlockNode | B17 | 0x3881a0 | — |
| block_18 | BlockNode | B18 | 0x3881a4 | — |
| block_19 | BlockNode | B19 | 0x38822c | — |
| block_20 | BlockNode | B20 | 0x3881f0 | — |
| block_21 | BlockNode | B21 | 0x388234 | — |
| block_22 | BlockNode | B22 | 0x38820c | — |
| block_23 | BlockNode | B23 | 0x38820c | — |
| block_24 | BlockNode | B24 | 0x388208 | — |
| block_25 | BlockNode | B25 | 0x388208 | — |
| block_26 | BlockNode | B26 | 0x388208 | — |
| block_27 | BlockNode | B27 | 0x388208 | — |
| block_28 | BlockNode | B28 | 0x388208 | — |
| block_29 | BlockNode | B29 | 0x388208 | — |
| block_30 | BlockNode | B30 | 0x388104 | — |
| block_31 | BlockNode | B31 | 0x388208 | — |
| stmt_0 | StmtNode | assignment | 0x38809c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3880a8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_4 | StmtNode | assignment | 0x3880a8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3880a8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3880a8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3880a8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3880a8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3880a8 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3880a8 | 8 |
| expr_17 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3880b0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3880b0 | 10 |
| expr_21 | ExprNode | None (ram, 0x38820c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3880b8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffac, 4), (const, 0x100, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3880bc | 12 |
| expr_25 | ExprNode | None (ram, 0x38820c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3880c0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3880cc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_30 | StmtNode | assignment | 0x3880cc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3880cc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3880cc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3880cc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3880cc | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3880cc | 20 |
| expr_41 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3880d0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3880d0 | 22 |
| expr_45 | ExprNode | None (ram, 0x388208, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3880dc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (ram, 0x99aad0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3880e4 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x99aad0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3880e4 | 25 |
| expr_51 | ExprNode | None (ram, 0x388208, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3880f0 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0x99aad8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3880f4 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3880f8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3880f8 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3880f8 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3880f8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000137, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3880fc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x388100 | 33 |
| expr_67 | ExprNode | None (ram, 0x388118, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x388104 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x38810c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x388110 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x388110 | 37 |
| expr_75 | ExprNode | None (ram, 0x3880f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x388118 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x388118 | 39 |
| expr_79 | ExprNode | None (ram, 0x388208, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x38811c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_82 | StmtNode | call | 0x388128 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_84 | StmtNode | assignment | 0x388128 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x388128 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x388128 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x388128 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x388128 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x388128 | 47 |
| expr_95 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0xc5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38812c | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x38812c | 49 |
| expr_99 | ExprNode | None (ram, 0x388208, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x388130 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x38813c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_104 | StmtNode | assignment | 0x38813c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38813c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38813c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38813c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38813c | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38813c | 57 |
| expr_115 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0xd2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x388140 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x388140 | 59 |
| expr_119 | ExprNode | None (ram, 0x388208, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x388144 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_122 | StmtNode | call | 0x388150 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_124 | StmtNode | assignment | 0x388150 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xdf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x388150 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xdf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x388150 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xdf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x388150 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x388150 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x388150 | 67 |
| expr_135 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0xdf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x388154 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x388154 | 69 |
| expr_139 | ExprNode | None (ram, 0x388208, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x388158 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (ram, 0x99aad0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x388160 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (ram, 0x99aad0, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x388160 | 72 |
| expr_145 | ExprNode | None (ram, 0x388208, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x388170 | 73 |
| expr_147 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8), (const, 0x99aad8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x388174 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x388178 | 75 |
| expr_151 | ExprNode | (register, 0x40b0, 8) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_152 | StmtNode | load | 0x38817c | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38817c | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x38817c | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x38817c | 79 |
| expr_159 | ExprNode | (unique, 0x10000147, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x388180 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x388184 | 81 |
| expr_163 | ExprNode | None (ram, 0x3881a0, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x388188 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x388194 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x388198 | 84 |
| expr_169 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x388198 | 85 |
| expr_171 | ExprNode | None (ram, 0x38817c, 1), (unique, 0x2400, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3881a0 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3881a0 | 87 |
| expr_175 | ExprNode | None (ram, 0x388208, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x3881ac | 88 |
| expr_177 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3881ac | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3881ac | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3881b0 | 91 |
| expr_183 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3881b0 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3881b0 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x50, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3881bc | 94 |
| expr_189 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x40b0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3881bc | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (unique, 0x51700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3881c0 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3881c4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x248, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3881c4 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3881c4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000018c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3881c4 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8) | — | — |
| stmt_202 | StmtNode | call | 0x3881c8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3881c8 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x148, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3881c8 | 103 |
| expr_207 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x148, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3881c8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3881d0 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | store | 0x3881d4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_214 | StmtNode | store | 0x3881d4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3881d4 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x154, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3881d4 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x156, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3881d4 | 110 |
| expr_221 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x154, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3881d4 | 111 |
| expr_223 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x156, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3881d4 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3881d4 | 113 |
| expr_227 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3881d8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3881d8 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x158, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3881d8 | 116 |
| expr_233 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x158, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3881d8 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3881dc | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x40b8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3881dc | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3881dc | 120 |
| expr_241 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x15a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3881dc | 121 |
| expr_243 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | store | 0x3881e0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3881e0 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3881e0 | 124 |
| expr_249 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x15c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3881e0 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3881e4 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3881e4 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x50, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3881ec | 128 |
| expr_257 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x3881ec | 129 |
| expr_259 | ExprNode | None (ram, 0x38822c, 1), (unique, 0x2400, 1) | — | — |
| stmt_260 | StmtNode | load | 0x3881f0 | 130 |
| expr_261 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3881f0 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3881f0 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3881f8 | 133 |
| expr_267 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x40b0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3881f8 | 134 |
| expr_269 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3881f8 | 135 |
| expr_271 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (unique, 0x51700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3881f8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3881f8 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3881fc | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3881fc | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x172, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3881fc | 140 |
| expr_281 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x172, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3881fc | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x38820c | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x38820c | 143 |
| expr_287 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x38820c | 144 |
| expr_289 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x38820c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x38820c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x38820c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x38820c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x38820c | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x38820c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x38820c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x38820c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x38820c | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x38820c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x38820c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | return | 0x388228 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x388228 | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x388228 | 158 |
| expr_317 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x388228 | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000126, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x388228 | 160 |
| expr_321 | ExprNode | (ram, 0x99aad0, 4) (unique, 0x1000012e, 4) | — | — |
| stmt_322 | StmtNode | return | 0x388228 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x388228 | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x388228 | 163 |
| expr_327 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_328 | StmtNode | return | 0x388228 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x388228 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x388228 | 166 |
| expr_333 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_334 | StmtNode | return | 0x388228 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x388228 | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x388228 | 169 |
| expr_339 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_340 | StmtNode | return | 0x388228 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x388228 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x388228 | 172 |
| expr_345 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_346 | StmtNode | return | 0x388228 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x388228 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x388228 | 175 |
| expr_351 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_352 | StmtNode | return | 0x388228 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x388228 | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x388228 | 178 |
| expr_357 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_358 | StmtNode | return | 0x388228 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x388228 | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x388228 | 181 |
| expr_363 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_364 | StmtNode | return | 0x388228 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x388228 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x388228 | 184 |
| expr_369 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_370 | StmtNode | return | 0x388228 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x388228 | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x388228 | 187 |
| expr_375 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_376 | StmtNode | return | 0x388228 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x388228 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x388228 | 190 |
| expr_381 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_382 | StmtNode | return | 0x388228 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | store | 0x388230 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x388230 | 193 |
| expr_387 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x180, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x388230 | 194 |
| expr_389 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x180, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x388230 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x388234 | 196 |
| expr_393 | ExprNode | (unique, 0x10000125, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x388234 | 197 |
| expr_395 | ExprNode | None (ram, 0x38820c, 1), (unique, 0x10000125, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x388234 | 198 |
| expr_397 | ExprNode | (unique, 0x10000126, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x388234 | 199 |
| expr_399 | ExprNode | (unique, 0x1000012e, 4) (ram, 0x99aad0, 4), (ram, 0x99aad0, 4) | — | — |
| stmt_400 | StmtNode | load | 0x388238 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x388238 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_404 | StmtNode | call | 0x388244 | 202 |
| expr_405 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x388244 | 203 |
| expr_407 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000126, 8), (const, 0x17c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x388244 | 204 |
| expr_409 | ExprNode | (ram, 0x99aad0, 4) (unique, 0x1000012e, 4), (const, 0x17c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38809c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 1 | 0x3880a8 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x3880a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x30, 4) | inferred |
| 3 | 0x3880a8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x30, 4) | inferred |
| 4 | 0x3880a8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x30, 4) | inferred |
| 5 | 0x3880a8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x30, 4) | inferred |
| 6 | 0x3880a8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x30, 4) | inferred |
| 7 | 0x3880a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 8 | 0x3880a8 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x30, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x30, 4) | inferred |
| 9 | 0x3880b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3880b0 | if ((unique, 0x31600, 1)) goto (ram, 0x38820c, 1) |  | (ram, 0x38820c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3880b8 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffac, 4), (const, 0x100, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffac, 4), (const, 0x100, 4) | inferred |
| 12 | 0x3880bc | if ((register, 0x108, 1)) goto (ram, 0x38820c, 1) |  | (ram, 0x38820c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3880c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 14 | 0x3880cc | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 15 | 0x3880cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4d, 4) | inferred |
| 16 | 0x3880cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x4d, 4) | inferred |
| 17 | 0x3880cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4) | inferred |
| 18 | 0x3880cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4) | inferred |
| 19 | 0x3880cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 20 | 0x3880cc | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x4d, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x4d, 4) | inferred |
| 21 | 0x3880d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3880d0 | if ((unique, 0x31600, 1)) goto (ram, 0x388208, 1) |  | (ram, 0x388208, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3880dc | (register, 0x4040, 8) = int_sext((ram, 0x99aad0, 4)) | (register, 0x4040, 8) | (ram, 0x99aad0, 4) | inferred |
| 24 | 0x3880e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x99aad0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x99aad0, 4) | inferred |
| 25 | 0x3880e4 | if ((unique, 0x2400, 1)) goto (ram, 0x388208, 1) |  | (ram, 0x388208, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x3880f0 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0x99aad8, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0x99aad8, 8) | inferred |
| 27 | 0x3880f4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x3880f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 29 | 0x3880f8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x3880f8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x3880f8 | (unique, 0x10000137, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3880fc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 33 | 0x388100 | if ((register, 0x108, 1)) goto (ram, 0x388118, 1) |  | (ram, 0x388118, 1), (register, 0x108, 1) | inferred |
| 34 | 0x388104 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 35 | 0x38810c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 36 | 0x388110 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 37 | 0x388110 | if ((unique, 0x2400, 1)) goto (ram, 0x3880f8, 1) |  | (ram, 0x3880f8, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x388118 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x388118 | if ((unique, 0x31600, 1)) goto (ram, 0x388208, 1) |  | (ram, 0x388208, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x38811c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 41 | 0x388128 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 42 | 0x388128 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc5, 4) | inferred |
| 43 | 0x388128 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc5, 4) | inferred |
| 44 | 0x388128 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc5, 4) | inferred |
| 45 | 0x388128 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc5, 4) | inferred |
| 46 | 0x388128 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 47 | 0x388128 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0xc5, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0xc5, 4) | inferred |
| 48 | 0x38812c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x38812c | if ((unique, 0x31600, 1)) goto (ram, 0x388208, 1) |  | (ram, 0x388208, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x388130 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 51 | 0x38813c | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 52 | 0x38813c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4) | inferred |
| 53 | 0x38813c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd2, 4) | inferred |
| 54 | 0x38813c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd2, 4) | inferred |
| 55 | 0x38813c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4) | inferred |
| 56 | 0x38813c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd2, 4) | inferred |
| 57 | 0x38813c | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0xd2, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0xd2, 4) | inferred |
| 58 | 0x388140 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x388140 | if ((unique, 0x31600, 1)) goto (ram, 0x388208, 1) |  | (ram, 0x388208, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x388144 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 61 | 0x388150 | (register, 0x4000, 8) = (ram, 0x320480, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320480, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 62 | 0x388150 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xdf, 4) | inferred |
| 63 | 0x388150 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xdf, 4) | inferred |
| 64 | 0x388150 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xdf, 4) | inferred |
| 65 | 0x388150 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4) | inferred |
| 66 | 0x388150 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdf, 4) | inferred |
| 67 | 0x388150 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0xdf, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0xdf, 4) | inferred |
| 68 | 0x388154 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x388154 | if ((unique, 0x31600, 1)) goto (ram, 0x388208, 1) |  | (ram, 0x388208, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x388158 | (register, 0x4040, 8) = int_sext((ram, 0x99aad0, 4)) | (register, 0x4040, 8) | (ram, 0x99aad0, 4) | inferred |
| 71 | 0x388160 | (unique, 0x2400, 1) = int_sless((ram, 0x99aad0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0x99aad0, 4), (const, 0x1, 4) | inferred |
| 72 | 0x388160 | if ((unique, 0x2400, 1)) goto (ram, 0x388208, 1) |  | (ram, 0x388208, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x388170 | (register, 0x40b8, 8) = ptrsub((const, 0x0, 8), (const, 0x99aad8, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8), (const, 0x99aad8, 8) | inferred |
| 74 | 0x388174 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x388178 | (register, 0x40b0, 8) = int_sext((stack, 0xffffffffffffffa4, 4)) | (register, 0x40b0, 8) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 76 | 0x38817c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 77 | 0x38817c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x38817c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x38817c | (unique, 0x10000147, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x388180 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 81 | 0x388184 | if ((register, 0x108, 1)) goto (ram, 0x3881a0, 1) |  | (ram, 0x3881a0, 1), (register, 0x108, 1) | inferred |
| 82 | 0x388188 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 83 | 0x388194 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 84 | 0x388198 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x388198 | if ((unique, 0x2400, 1)) goto (ram, 0x38817c, 1) |  | (ram, 0x38817c, 1), (unique, 0x2400, 1) | inferred |
| 86 | 0x3881a0 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3881a0 | if ((unique, 0x31600, 1)) goto (ram, 0x388208, 1) |  | (ram, 0x388208, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x3881ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x3881ac | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 90 | 0x3881ac | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3881b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x3881b0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 93 | 0x3881b0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x50, 8) | inferred |
| 94 | 0x3881bc | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x40b0, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x40b0, 8) | inferred |
| 95 | 0x3881bc | (register, 0x4048, 8) = (register, 0x4050, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (register, 0x4050, 8), (unique, 0x51700, 8) | exact |
| 96 | 0x3881c0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 97 | 0x3881c4 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0x248, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x248, 8) | exact |
| 98 | 0x3881c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x3881c4 | (unique, 0x1000018c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018c, 8) | (ram, 0x99a358, 8) | inferred |
| 100 | 0x3881c4 | (unique, 0xc200, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8) | inferred |
| 101 | 0x3881c8 | (unique, 0x1000019c, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x1000019c, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x3881c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x148, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x148, 4) | inferred |
| 103 | 0x3881c8 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x148, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x148, 4) | inferred |
| 104 | 0x3881c8 | (register, 0x4000, 8) = cast((unique, 0x1000019c, 8)) | (register, 0x4000, 8) | (unique, 0x1000019c, 8) | inferred |
| 105 | 0x3881d0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 106 | 0x3881d4 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 107 | 0x3881d4 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff9c... | exact |
| 108 | 0x3881d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x154, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x154, 4) | inferred |
| 109 | 0x3881d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x156, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x156, 4) | inferred |
| 110 | 0x3881d4 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x154, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x154, 4) | inferred |
| 111 | 0x3881d4 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x156, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x156, 4) | inferred |
| 112 | 0x3881d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 113 | 0x3881d4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 114 | 0x3881d8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 115 | 0x3881d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x158, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x158, 4) | inferred |
| 116 | 0x3881d8 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x158, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x158, 4) | inferred |
| 117 | 0x3881d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 118 | 0x3881dc | *((unique, 0x100000dd, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x40b8, 8) | exact |
| 119 | 0x3881dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15a, 4) | inferred |
| 120 | 0x3881dc | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x15a, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x15a, 4) | inferred |
| 121 | 0x3881dc | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3881e0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 123 | 0x3881e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15c, 4) | inferred |
| 124 | 0x3881e0 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x15c, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x15c, 4) | inferred |
| 125 | 0x3881e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 126 | 0x3881e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x3881e4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x50, 8) | inferred |
| 128 | 0x3881ec | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 129 | 0x3881ec | if ((unique, 0x2400, 1)) goto (ram, 0x38822c, 1) |  | (ram, 0x38822c, 1), (unique, 0x2400, 1) | inferred |
| 130 | 0x3881f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x3881f0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 132 | 0x3881f0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 133 | 0x3881f8 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x40b0, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x40b0, 8) | inferred |
| 134 | 0x3881f8 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3881f8 | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (unique, 0x51700, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (unique, 0x51700, 8) | exact |
| 136 | 0x3881f8 | (unique, 0x100001a4, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000fd, 8) | inferred |
| 137 | 0x3881f8 | (register, 0x4040, 8) = cast((unique, 0x100001ac, 8)) | (register, 0x4040, 8) | (unique, 0x100001ac, 8) | inferred |
| 138 | 0x3881fc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 139 | 0x3881fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x172, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x172, 4) | inferred |
| 140 | 0x3881fc | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x172, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x172, 4) | inferred |
| 141 | 0x3881fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 142 | 0x38820c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x38820c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 144 | 0x38820c | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 145 | 0x38820c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 146 | 0x38820c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x38820c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x38820c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 149 | 0x38820c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x38820c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 151 | 0x38820c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x38820c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 153 | 0x38820c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x38820c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 155 | 0x38820c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x388228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 158 | 0x388228 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 159 | 0x388228 | (ram, 0x99a358, 8) = copy((unique, 0x10000126, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000126, 8) | inferred |
| 160 | 0x388228 | (ram, 0x99aad0, 4) = copy((unique, 0x1000012e, 4)) | (ram, 0x99aad0, 4) | (unique, 0x1000012e, 4) | inferred |
| 161 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x388228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 163 | 0x388228 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 164 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x388228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 166 | 0x388228 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 167 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x388228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 169 | 0x388228 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 170 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x388228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 172 | 0x388228 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 173 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x388228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 175 | 0x388228 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 176 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x388228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 178 | 0x388228 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 179 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x388228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 181 | 0x388228 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 182 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x388228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 184 | 0x388228 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 185 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 186 | 0x388228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 187 | 0x388228 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 188 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x388228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 190 | 0x388228 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 191 | 0x388228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x388230 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 193 | 0x388230 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x180, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x180, 4) | inferred |
| 194 | 0x388230 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x180, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x180, 4) | inferred |
| 195 | 0x388230 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 196 | 0x388234 | (unique, 0x10000125, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x388234 | if ((unique, 0x10000125, 1)) goto (ram, 0x38820c, 1) |  | (ram, 0x38820c, 1), (unique, 0x10000125, 1) | inferred |
| 198 | 0x388234 | (unique, 0x10000126, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000126, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 199 | 0x388234 | (unique, 0x1000012e, 4) = phi((ram, 0x99aad0, 4), (ram, 0x99aad0, 4)) | (unique, 0x1000012e, 4) | (ram, 0x99aad0, 4), (ram, 0x99aad0, 4) | inferred |
| 200 | 0x388238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x388238 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 202 | 0x388244 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 203 | 0x388244 | (ram, 0x99a358, 8) = indirect((unique, 0x10000126, 8), (const, 0x17c, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000126, 8), (const, 0x17c, 4) | inferred |
| 204 | 0x388244 | (ram, 0x99aad0, 4) = indirect((unique, 0x1000012e, 4), (const, 0x17c, 4)) | (ram, 0x99aad0, 4) | (unique, 0x1000012e, 4), (const, 0x17c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x388080\n0x3880b0"]
    BB1["Block 1\n0x38820c\n0x388228"]
    BB2["Block 2\n0x3880b4\n0x3880bc"]
    BB3["Block 3\n0x38820c\n0x388228"]
    BB4["Block 4\n0x3880c0\n0x3880d0"]
    BB5["Block 5\n0x3880d4\n0x3880e4"]
    BB6["Block 6\n0x3880e8\n0x3880f4"]
    BB7["Block 7\n0x3880f8\n0x388100"]
    BB8["Block 8\n0x388118\n0x388118"]
    BB9["Block 9\n0x38811c\n0x38812c"]
    BB10["Block 10\n0x388130\n0x388140"]
    BB11["Block 11\n0x388144\n0x388154"]
    BB12["Block 12\n0x388158\n0x388160"]
    BB13["Block 13\n0x388164\n0x388178"]
    BB14["Block 14\n0x38817c\n0x388184"]
    BB15["Block 15\n0x388188\n0x388198"]
    BB16["Block 16\n0x38820c\n0x388228"]
    BB17["Block 17\n0x3881a0\n0x3881a0"]
    BB18["Block 18\n0x3881a4\n0x3881ec"]
    BB19["Block 19\n0x38822c\n0x388234"]
    BB20["Block 20\n0x3881f0\n0x388200"]
    BB21["Block 21\n0x388234\n0x388234"]
    BB22["Block 22\n0x38820c\n0x388228"]
    BB23["Block 23\n0x38820c\n0x388248"]
    BB24["Block 24\n0x388208\n0x388228"]
    BB25["Block 25\n0x388208\n0x388228"]
    BB26["Block 26\n0x388208\n0x388228"]
    BB27["Block 27\n0x388208\n0x388228"]
    BB28["Block 28\n0x388208\n0x388228"]
    BB29["Block 29\n0x388208\n0x388228"]
    BB30["Block 30\n0x388104\n0x388110"]
    BB31["Block 31\n0x388208\n0x388228"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB23
    BB4 -->|"branch false"| BB31
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB31
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB31
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB31
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB31
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB31
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB14
    BB15 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB31
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x388080 | 0x3880b0 | 0 | 2 |
| 1 | 0x38820c | 0x388228 | 1 | 0 |
| 2 | 0x3880b4 | 0x3880bc | 1 | 2 |
| 3 | 0x38820c | 0x388228 | 1 | 0 |
| 4 | 0x3880c0 | 0x3880d0 | 1 | 2 |
| 5 | 0x3880d4 | 0x3880e4 | 1 | 2 |
| 6 | 0x3880e8 | 0x3880f4 | 1 | 1 |
| 7 | 0x3880f8 | 0x388100 | 2 | 2 |
| 8 | 0x388118 | 0x388118 | 1 | 2 |
| 9 | 0x38811c | 0x38812c | 1 | 2 |
| 10 | 0x388130 | 0x388140 | 1 | 2 |
| 11 | 0x388144 | 0x388154 | 1 | 2 |
| 12 | 0x388158 | 0x388160 | 1 | 2 |
| 13 | 0x388164 | 0x388178 | 1 | 1 |
| 14 | 0x38817c | 0x388184 | 2 | 2 |
| 15 | 0x388188 | 0x388198 | 1 | 2 |
| 16 | 0x38820c | 0x388228 | 1 | 0 |
| 17 | 0x3881a0 | 0x3881a0 | 1 | 2 |
| 18 | 0x3881a4 | 0x3881ec | 1 | 2 |
| 19 | 0x38822c | 0x388234 | 1 | 1 |
| 20 | 0x3881f0 | 0x388200 | 1 | 1 |
| 21 | 0x388234 | 0x388234 | 2 | 2 |
| 22 | 0x38820c | 0x388228 | 1 | 0 |
| 23 | 0x38820c | 0x388248 | 1 | 0 |
| 24 | 0x388208 | 0x388228 | 1 | 0 |
| 25 | 0x388208 | 0x388228 | 1 | 0 |
| 26 | 0x388208 | 0x388228 | 1 | 0 |
| 27 | 0x388208 | 0x388228 | 1 | 0 |
| 28 | 0x388208 | 0x388228 | 1 | 0 |
| 29 | 0x388208 | 0x388228 | 1 | 0 |
| 30 | 0x388104 | 0x388110 | 1 | 2 |
| 31 | 0x388208 | 0x388228 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x388080\n0x3880b3"]
    BB1["Block 1\n0x3880b4\n0x3880bf"]
    BB2["Block 2\n0x3880c0\n0x3880d3"]
    BB3["Block 3\n0x3880d4\n0x3880e7"]
    BB4["Block 4\n0x3880e8\n0x3880f7"]
    BB5["Block 5\n0x3880f8\n0x388103"]
    BB6["Block 6\n0x388104\n0x388113"]
    BB7["Block 7\n0x388114\n0x388117"]
    BB8["Block 8\n0x388118\n0x38811b"]
    BB9["Block 9\n0x38811c\n0x38812f"]
    BB10["Block 10\n0x388130\n0x388143"]
    BB11["Block 11\n0x388144\n0x388157"]
    BB12["Block 12\n0x388158\n0x388163"]
    BB13["Block 13\n0x388164\n0x38817b"]
    BB14["Block 14\n0x38817c\n0x388187"]
    BB15["Block 15\n0x388188\n0x38819b"]
    BB16["Block 16\n0x38819c\n0x38819f"]
    BB17["Block 17\n0x3881a0\n0x3881a3"]
    BB18["Block 18\n0x3881a4\n0x3881ef"]
    BB19["Block 19\n0x3881f0\n0x388203"]
    BB20["Block 20\n0x388204\n0x388207"]
    BB21["Block 21\n0x388208\n0x38820b"]
    BB22["Block 22\n0x38820c\n0x38822b"]
    BB23["Block 23\n0x38822c\n0x388237"]
    BB24["Block 24\n0x388238\n0x38824b"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x388080 | 0x3880b3 | 13 |
| 1 | 0x3880b4 | 0x3880bf | 3 |
| 2 | 0x3880c0 | 0x3880d3 | 5 |
| 3 | 0x3880d4 | 0x3880e7 | 5 |
| 4 | 0x3880e8 | 0x3880f7 | 4 |
| 5 | 0x3880f8 | 0x388103 | 3 |
| 6 | 0x388104 | 0x388113 | 4 |
| 7 | 0x388114 | 0x388117 | 1 |
| 8 | 0x388118 | 0x38811b | 1 |
| 9 | 0x38811c | 0x38812f | 5 |
| 10 | 0x388130 | 0x388143 | 5 |
| 11 | 0x388144 | 0x388157 | 5 |
| 12 | 0x388158 | 0x388163 | 3 |
| 13 | 0x388164 | 0x38817b | 6 |
| 14 | 0x38817c | 0x388187 | 3 |
| 15 | 0x388188 | 0x38819b | 5 |
| 16 | 0x38819c | 0x38819f | 1 |
| 17 | 0x3881a0 | 0x3881a3 | 1 |
| 18 | 0x3881a4 | 0x3881ef | 19 |
| 19 | 0x3881f0 | 0x388203 | 5 |
| 20 | 0x388204 | 0x388207 | 1 |
| 21 | 0x388208 | 0x38820b | 1 |
| 22 | 0x38820c | 0x38822b | 8 |
| 23 | 0x38822c | 0x388237 | 3 |
| 24 | 0x388238 | 0x38824b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 0 | 23 |
| 7 | 30 |
| 4 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x320480, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000dd, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    RtAnimAnimationStreamRead["RtAnimAnimationStreamRead"]
    RtAnimAnimationRead_caller["RtAnimAnimationRead"]
    RtAnimAnimationRead_caller --> RtAnimAnimationStreamRead
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RtAnimAnimationStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RtAnimAnimationStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RtAnimAnimationStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RtAnimAnimationStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadReal_callee["RwStreamReadReal"]
    RtAnimAnimationStreamRead -->|"call"| RwStreamReadReal_callee
    None_callee[""]
    RtAnimAnimationStreamRead --->|"indirect"| None_callee
    None_callee[""]
    RtAnimAnimationStreamRead --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimAnimationRead` | `—` | `0x388010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3880a8` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3880cc` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x388128` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x38813c` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadReal` | `—` | `0x320480` | `0x388150` | No | Yes | RwStreamReadReal |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3881c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x388244` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x952238` | — | — | DATA | No | Yes |
| `0x8699b8` | — | — | INDIRECTION | No | Yes |
| `0x893018` | — | — | DATA | No | Yes |
| `0x388054` | RtAnimAnimationRead | — | UNCONDITIONAL_CALL | Yes | Yes |
