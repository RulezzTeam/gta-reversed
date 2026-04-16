# Function: `RtAnimAnimationCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387f04` |
| **Signature** | `RtAnimAnimation * RtAnimAnimationCreate(RwInt32 typeID, RwInt32 numFrames, RwInt32 flags, RwReal duration)` |
| **Return Type** | `RtAnimAnimation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x387f04` .. `0x387fe7` |

## Function Metadata

**Comment:**

rtanim.cpp:341
DWARF DIE: 15a9fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387f04
 * Signature: RtAnimAnimation * RtAnimAnimationCreate(RwInt32 typeID, RwInt32 numFrames, RwInt32 flags, RwReal duration)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: RtAnimInterpolatorInfo * | RtAnimInterpolatorInfo
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 */

/* rtanim.cpp:341
   DWARF DIE: 15a9fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtAnimAnimation *
RtAnimAnimationCreate(RwInt32 typeID,RwInt32 numFrames,RwInt32 flags,RwReal duration)

{
  RtAnimAnimation *pRVar1;
  RtAnimInterpolatorInfo **ppRVar2;
  long lVar3;
  RtAnimInterpolatorInfo *pRVar4;
  
                    /* Unresolved local var: RtAnimAnimation * pAnimation@[???]
                       Unresolved local var: RtAnimInterpolatorInfo * interpInfo@[???] */
                    /* Begin: inline RtAnimInterpolatorInfo * RtAnimGetInterpolatorInfo(RwInt32
                       typeID)
                       Unresolved local var: RwInt32 i@[???] */
  if (0 < RtAnimInterpolatorInfoBlockNumEntries) {
    pRVar4 = RtAnimInterpolatorInfoBlock;
    lVar3 = 0;
    do {
      if (pRVar4->typeID == typeID) {
        if (pRVar4 == (RtAnimInterpolatorInfo *)0x0) {
          return (RtAnimAnimation *)0x0;
        }
        pRVar1 = (RtAnimAnimation *)
                 (**(code **)((long)RwEngineInstance + 0x248))
                           ((long)pRVar4->customDataSize +
                            (long)pRVar4->animKeyFrameSize * (long)numFrames + 0x28);
        pRVar1->duration = duration;
        pRVar1->numFrames = numFrames;
        pRVar1->flags = flags;
        pRVar1->interpInfo = pRVar4;
        pRVar1->pFrames = pRVar1 + 1;
        if (pRVar4->customDataSize < 1) {
          ppRVar2 = (RtAnimInterpolatorInfo **)0x0;
        }
        else {
          ppRVar2 = (RtAnimInterpolatorInfo **)
                    ((long)&pRVar1[1].interpInfo + (long)pRVar4->animKeyFrameSize * (long)numFrames)
          ;
        }
        pRVar1->customData = ppRVar2;
        return pRVar1;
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
| 0 | `0x387f2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99aad0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x387f34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x99aad0, 4)` | Signed integer less-than (<) |
| 2 | `0x387f34` | **CBRANCH** | `` | `(ram, 0x387fc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x387f3c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0x99aad8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x387f40` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x387f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 6 | `0x387f44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x387f44` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x387f44` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x387f48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 10 | `0x387f4c` | **CBRANCH** | `` | `(ram, 0x387f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x387f50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x387f58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x387f5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 14 | `0x387f5c` | **CBRANCH** | `` | `(ram, 0x387f44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x387f64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x387f64` | **CBRANCH** | `` | `(ram, 0x387fc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x387f70` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x387f70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x387f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x387f74` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x387f74` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x387f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x387f78` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x387f84` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer multiplication |
| 25 | `0x387f84` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 26 | `0x387f88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 27 | `0x387f8c` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x248, 8)` | Integer addition |
| 28 | `0x387f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x387f8c` | **CAST** | `(unique, 0x100000c8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x387f8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 31 | `0x387f90` | **CALLIND** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x387f90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x387f90` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x387f90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 35 | `0x387f94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x387f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x387f98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x387f98` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x387f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x387f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 41 | `0x387f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 42 | `0x387f9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x387f9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x387f9c` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x387f9c` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x387f9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x387f9c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x387fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 49 | `0x387fa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x387fa0` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x387fa0` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x387fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 53 | `0x387fa4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x387fa4` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x387fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x387fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x387fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x387fb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 59 | `0x387fb0` | **CBRANCH** | `` | `(ram, 0x387fdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x387fb4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x387fb4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x387fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x387fb8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x387fbc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer multiplication |
| 65 | `0x387fbc` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x387fbc` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (unique, 0x51700, 8)` | Integer addition |
| 67 | `0x387fbc` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 68 | `0x387fbc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 69 | `0x387fc0` | **BRANCH** | `` | `(ram, 0x387fe0, 1)` | Unconditional jump to target address |
| 70 | `0x387fc8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x387fc8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 72 | `0x387fc8` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 73 | `0x387fc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 74 | `0x387fc8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x387fd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 76 | `0x387fd8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 77 | `0x387fd8` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 78 | `0x387fd8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 79 | `0x387fd8` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 80 | `0x387fd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 81 | `0x387fd8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 82 | `0x387fd8` | **COPY** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4)` | Direct copy/assignment of a value |
| 83 | `0x387fd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 84 | `0x387fdc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x387fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 86 | `0x387fe0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x387fe0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x387fe0` | **INDIRECT** | `(ram, 0x99aad0, 4)` | `(ram, 0x99aad0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x387fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 66 | 290 | 224 |
| lVar3 | (register, 0x4048, 8) | ? | — | 66 | 290 | 224 |
| lVar3 | (register, 0x4048, 8) | ? | — | 49 | 290 | 241 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 306 | 378 | 72 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 112 | 382 | 270 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 48 | 306 | 258 |
| typeID | (register, 0x4000, 4) | ? | — | 57 | 57 | 0 |
| numFrames | (register, 0x4008, 4) | ? | — | 123 | 177 | 54 |
| flags | (register, 0x4010, 4) | ? | — | 154 | 154 | 0 |
| duration | (register, 0x5000, 4) | ? | — | 148 | 148 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 365 | 398 | 33 |
| ppRVar2 | (register, 0x4040, 8) | ? | — | 182 | 282 | 100 |
| ppRVar2 | (register, 0x4040, 8) | ? | — | 282 | 400 | 118 |
| ppRVar2 | (register, 0x4040, 8) | ? | — | 184 | 282 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| typeID | typedef RwInt32 sdword | 1 |
| numFrames | typedef RwInt32 sdword | 1 |
| flags | typedef RwInt32 sdword | 1 |
| duration | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RtAnimAnimation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x387f44 | INT_ADD@0x387f50 |
| pRVar4 | (register, 0x40a8, 8) | 0x387f44 | PTRSUB@0x387f44, INT_EQUAL@0x387f64, PTRSUB@0x387f70, PTRSUB@0x387f74, STORE@0x387fa0, ... |
| ppRVar2 | (register, 0x4040, 8) | 0x387fe0 | STORE@0x387fe0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387f04 | — |
| block_1 | BlockNode | B1 | 0x387f38 | — |
| block_2 | BlockNode | B2 | 0x387f44 | — |
| block_3 | BlockNode | B3 | 0x387f64 | — |
| block_4 | BlockNode | B4 | 0x387f68 | — |
| block_5 | BlockNode | B5 | 0x387fdc | — |
| block_6 | BlockNode | B6 | 0x387fb4 | — |
| block_7 | BlockNode | B7 | 0x387fc8 | — |
| block_8 | BlockNode | B8 | 0x387fc4 | — |
| block_9 | BlockNode | B9 | 0x387f50 | — |
| block_10 | BlockNode | B10 | 0x387fc4 | — |
| stmt_0 | StmtNode | assignment | 0x387f2c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99aad0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x387f34 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x99aad0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x387f34 | 2 |
| expr_5 | ExprNode | None (ram, 0x387fc4, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x387f3c | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0x99aad8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x387f40 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x387f44 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x387f44 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x387f44 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x387f44 | 8 |
| expr_17 | ExprNode | (unique, 0x10000097, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x387f48 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x387f4c | 10 |
| expr_21 | ExprNode | None (ram, 0x387f64, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x387f50 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x387f58 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x387f5c | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x387f5c | 14 |
| expr_29 | ExprNode | None (ram, 0x387f44, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x387f64 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x387f64 | 16 |
| expr_33 | ExprNode | None (ram, 0x387fc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x387f70 | 17 |
| expr_35 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x387f70 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x387f70 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x387f74 | 20 |
| expr_41 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x387f74 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x387f74 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x50, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x387f78 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x387f84 | 24 |
| expr_49 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x387f84 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (unique, 0x51700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x387f88 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x387f8c | 27 |
| expr_55 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x248, 8) | — | — |
| stmt_56 | StmtNode | load | 0x387f8c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x387f8c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x387f8c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x387f90 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x387f90 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x387f90 | 33 |
| expr_67 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x8b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x387f90 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x387f94 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | store | 0x387f98 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x387f98 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x94, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x387f98 | 38 |
| expr_77 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x94, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x387f98 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | store | 0x387f9c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | store | 0x387f9c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x387f9c | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x387f9c | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x387f9c | 44 |
| expr_89 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x98, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x387f9c | 45 |
| expr_91 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x9a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x387f9c | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x387f9c | 47 |
| expr_95 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | store | 0x387fa0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x387fa0 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x387fa0 | 50 |
| expr_101 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x9c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x387fa0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x387fa4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x387fa4 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x387fa4 | 54 |
| expr_109 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0x9e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x387fa4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | load | 0x387fa8 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x387fa8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x50, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x387fb0 | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x387fb0 | 59 |
| expr_119 | ExprNode | None (ram, 0x387fdc, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | load | 0x387fb4 | 60 |
| expr_121 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x387fb4 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x387fb4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x387fb8 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x387fbc | 64 |
| expr_129 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x387fbc | 65 |
| expr_131 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x387fbc | 66 |
| expr_133 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (unique, 0x51700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x387fbc | 67 |
| expr_135 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x387fbc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x387fc0 | 69 |
| expr_139 | ExprNode | None (ram, 0x387fe0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x387fc8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x387fc8 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x387fc8 | 72 |
| expr_145 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x387fc8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x387fc8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | return | 0x387fd8 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x387fd8 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x387fd8 | 77 |
| expr_155 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x387fd8 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x387fd8 | 79 |
| expr_159 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_160 | StmtNode | return | 0x387fd8 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x387fd8 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x387fd8 | 82 |
| expr_165 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4) | — | — |
| stmt_166 | StmtNode | return | 0x387fd8 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x387fdc | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x387fe0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x387fe0 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x387fe0 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x387fe0 | 88 |
| expr_177 | ExprNode | (ram, 0x99aad0, 4) (ram, 0x99aad0, 4), (const, 0xb6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x387fe0 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387f2c | (register, 0x4040, 8) = int_sext((ram, 0x99aad0, 4)) | (register, 0x4040, 8) | (ram, 0x99aad0, 4) | inferred |
| 1 | 0x387f34 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x99aad0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x99aad0, 4) | inferred |
| 2 | 0x387f34 | if ((unique, 0x2400, 1)) goto (ram, 0x387fc4, 1) |  | (ram, 0x387fc4, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x387f3c | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0x99aad8, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0x99aad8, 8) | inferred |
| 4 | 0x387f40 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x387f44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 6 | 0x387f44 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x387f44 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x387f44 | (unique, 0x10000097, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x387f48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x387f4c | if ((register, 0x108, 1)) goto (ram, 0x387f64, 1) |  | (ram, 0x387f64, 1), (register, 0x108, 1) | inferred |
| 11 | 0x387f50 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 12 | 0x387f58 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 13 | 0x387f5c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x387f5c | if ((unique, 0x2400, 1)) goto (ram, 0x387f44, 1) |  | (ram, 0x387f44, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x387f64 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x387f64 | if ((unique, 0x31600, 1)) goto (ram, 0x387fc4, 1) |  | (ram, 0x387fc4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x387f70 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x387f70 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 19 | 0x387f70 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 20 | 0x387f74 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x387f74 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 22 | 0x387f74 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 23 | 0x387f78 | (register, 0x4058, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4058, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x387f84 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4058, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | inferred |
| 25 | 0x387f84 | (register, 0x4048, 8) = (register, 0x4050, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (register, 0x4050, 8), (unique, 0x51700, 8) | exact |
| 26 | 0x387f88 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 27 | 0x387f8c | (unique, 0x100000d0, 8) = (unique, 0x100000c8, 8) + (const, 0x248, 8) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x248, 8) | exact |
| 28 | 0x387f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x387f8c | (unique, 0x100000c8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c8, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x387f8c | (unique, 0xc200, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8) | inferred |
| 31 | 0x387f90 | (unique, 0x100000d8, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x387f90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 33 | 0x387f90 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x8b, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x8b, 4) | inferred |
| 34 | 0x387f90 | (register, 0x4000, 8) = cast((unique, 0x100000d8, 8)) | (register, 0x4000, 8) | (unique, 0x100000d8, 8) | inferred |
| 35 | 0x387f94 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 36 | 0x387f98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 37 | 0x387f98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x94, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x94, 4) | inferred |
| 38 | 0x387f98 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x94, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x94, 4) | inferred |
| 39 | 0x387f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x387f9c | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 41 | 0x387f9c | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 42 | 0x387f9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 43 | 0x387f9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9a, 4) | inferred |
| 44 | 0x387f9c | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x98, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x98, 4) | inferred |
| 45 | 0x387f9c | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x9a, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x9a, 4) | inferred |
| 46 | 0x387f9c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x387f9c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 48 | 0x387fa0 | *((unique, 0x1000005e, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (register, 0x40a8, 8) | exact |
| 49 | 0x387fa0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9c, 4) | inferred |
| 50 | 0x387fa0 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x9c, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x9c, 4) | inferred |
| 51 | 0x387fa0 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x387fa4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 53 | 0x387fa4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 54 | 0x387fa4 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0x9e, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0x9e, 4) | inferred |
| 55 | 0x387fa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x387fa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x387fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 58 | 0x387fb0 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 59 | 0x387fb0 | if ((unique, 0x2400, 1)) goto (ram, 0x387fdc, 1) |  | (ram, 0x387fdc, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x387fb4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x387fb4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 62 | 0x387fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 63 | 0x387fb8 | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 64 | 0x387fbc | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4050, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 65 | 0x387fbc | (unique, 0x1000007e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 66 | 0x387fbc | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (unique, 0x51700, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (unique, 0x51700, 8) | exact |
| 67 | 0x387fbc | (unique, 0x100000e0, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x100000e0, 8) | (unique, 0x1000007e, 8) | inferred |
| 68 | 0x387fbc | (register, 0x4040, 8) = cast((unique, 0x100000e8, 8)) | (register, 0x4040, 8) | (unique, 0x100000e8, 8) | inferred |
| 69 | 0x387fc0 | branch((ram, 0x387fe0, 1)) |  | (ram, 0x387fe0, 1) | inferred |
| 70 | 0x387fc8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x387fc8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 72 | 0x387fc8 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 73 | 0x387fc8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x387fc8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x387fd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x387fd8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 77 | 0x387fd8 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 78 | 0x387fd8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 79 | 0x387fd8 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 80 | 0x387fd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x387fd8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 82 | 0x387fd8 | (ram, 0x99aad0, 4) = copy((ram, 0x99aad0, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4) | inferred |
| 83 | 0x387fd8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x387fdc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x387fe0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 86 | 0x387fe0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x387fe0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb6, 4) | inferred |
| 88 | 0x387fe0 | (ram, 0x99aad0, 4) = indirect((ram, 0x99aad0, 4), (const, 0xb6, 4)) | (ram, 0x99aad0, 4) | (ram, 0x99aad0, 4), (const, 0xb6, 4) | inferred |
| 89 | 0x387fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x387f04\n0x387f34"]
    BB1["Block 1\n0x387f38\n0x387f40"]
    BB2["Block 2\n0x387f44\n0x387f4c"]
    BB3["Block 3\n0x387f64\n0x387f64"]
    BB4["Block 4\n0x387f68\n0x387fb0"]
    BB5["Block 5\n0x387fdc\n0x387fdc"]
    BB6["Block 6\n0x387fb4\n0x387fc0"]
    BB7["Block 7\n0x387fc8\n0x387fe4"]
    BB8["Block 8\n0x387fc4\n0x387fd8"]
    BB9["Block 9\n0x387f50\n0x387f5c"]
    BB10["Block 10\n0x387fc4\n0x387fd8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387f04 | 0x387f34 | 0 | 2 |
| 1 | 0x387f38 | 0x387f40 | 1 | 1 |
| 2 | 0x387f44 | 0x387f4c | 2 | 2 |
| 3 | 0x387f64 | 0x387f64 | 1 | 2 |
| 4 | 0x387f68 | 0x387fb0 | 1 | 2 |
| 5 | 0x387fdc | 0x387fdc | 1 | 1 |
| 6 | 0x387fb4 | 0x387fc0 | 1 | 1 |
| 7 | 0x387fc8 | 0x387fe4 | 2 | 0 |
| 8 | 0x387fc4 | 0x387fd8 | 1 | 0 |
| 9 | 0x387f50 | 0x387f5c | 1 | 2 |
| 10 | 0x387fc4 | 0x387fd8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x387f04\n0x387f37"]
    BB1["Block 1\n0x387f38\n0x387f43"]
    BB2["Block 2\n0x387f44\n0x387f4f"]
    BB3["Block 3\n0x387f50\n0x387f5f"]
    BB4["Block 4\n0x387f60\n0x387f63"]
    BB5["Block 5\n0x387f64\n0x387f67"]
    BB6["Block 6\n0x387f68\n0x387fb3"]
    BB7["Block 7\n0x387fb4\n0x387fc3"]
    BB8["Block 8\n0x387fc4\n0x387fc7"]
    BB9["Block 9\n0x387fc8\n0x387fdb"]
    BB10["Block 10\n0x387fdc\n0x387fdf"]
    BB11["Block 11\n0x387fe0\n0x387fe7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387f04 | 0x387f37 | 13 |
| 1 | 0x387f38 | 0x387f43 | 3 |
| 2 | 0x387f44 | 0x387f4f | 3 |
| 3 | 0x387f50 | 0x387f5f | 4 |
| 4 | 0x387f60 | 0x387f63 | 1 |
| 5 | 0x387f64 | 0x387f67 | 1 |
| 6 | 0x387f68 | 0x387fb3 | 19 |
| 7 | 0x387fb4 | 0x387fc3 | 4 |
| 8 | 0x387fc4 | 0x387fc7 | 1 |
| 9 | 0x387fc8 | 0x387fdb | 5 |
| 10 | 0x387fdc | 0x387fdf | 1 |
| 11 | 0x387fe0 | 0x387fe7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 2 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | typeID | typedef RwInt32 sdword |
| parameter | numFrames | typedef RwInt32 sdword |
| parameter | flags | typedef RwInt32 sdword |
| parameter | duration | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000005e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    RtAnimAnimationCreate["RtAnimAnimationCreate"]
    RtAnimAnimationCreate_caller["RtAnimAnimationCreate"]
    RtAnimAnimationCreate_caller --> RtAnimAnimationCreate
    None_callee[""]
    RtAnimAnimationCreate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimAnimationCreate` | `—` | `0x32e9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x387f90` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9485a8` | — | — | DATA | No | Yes |
| `0x32e9fc` | RtAnimAnimationCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x8699a0` | — | — | INDIRECTION | No | Yes |
| `0x892fb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RtAnimAnimationCreate | — | WRITE | Yes | Yes |
