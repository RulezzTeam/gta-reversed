# Function: `_rpMTEffectClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358890` |
| **Signature** | `RwBool _rpMTEffectClose(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x358890` .. `0x35899f` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:203
DWARF DIE: 7c483
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358890
 * Signature: RwBool _rpMTEffectClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpMTEffectDictRemoveEffect @ 0x3592e4 | (global)
 * TYPE: long * | long
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* multiTexEffect.cpp:203
   DWARF DIE: 7c483
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpMTEffectClose(void)

{
  long *plVar1;
  RpMTEffectDict *pRVar2;
  RpMTEffectDict *pRVar3;
  RpMTEffectDict *pRVar4;
  long *plVar5;
  
                    /* Unresolved local var: Iterator iter@[???]
                       Unresolved local var: RwBool effectDictsExistOnShutdown@[???] */
  if (*(long *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x20) != 0) {
    (**(code **)((long)RwEngineInstance + 0x250))();
    *(undefined8 *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x20) = 0;
    *(undefined8 *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x28) = 0;
    *(undefined4 *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x18) = 0;
  }
  pRVar3 = DummyDict;
  plVar1 = (long *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset);
  plVar5 = (long *)*plVar1;
  while( true ) {
    if (plVar5 == plVar1) {
      return 1;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpMTEffectDict * dict@[???] */
    if (DummyDict == (RpMTEffectDict *)(plVar5 + -2)) break;
    plVar5 = (long *)*plVar5;
  }
                    /* Begin: inline void RpMTEffectDictDestroy(RpMTEffectDict * dict)
                       Unresolved local var: Iterator iter@[???] */
  if ((RpMTEffectDict *)plVar1[2] == DummyDict) {
    plVar1[2] = 0;
  }
  pRVar4 = (RpMTEffectDict *)(pRVar3->effectList).link.next;
  while (pRVar4 != pRVar3) {
    pRVar2 = pRVar4 + -2;
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RpPtrMTEffect PtrMTEffect@[???] */
    pRVar4 = (RpMTEffectDict *)(pRVar4->effectList).link.next;
    RpMTEffectDictRemoveEffect((RpMTEffect *)&(pRVar2->dictListLink).prev);
  }
  ((pRVar3->dictListLink).prev)->next = (pRVar3->dictListLink).next;
  ((pRVar3->dictListLink).next)->prev = (pRVar3->dictListLink).prev;
  (**(code **)((long)RwEngineInstance + 0x250))(pRVar3);
  DummyDict = (RpMTEffectDict *)0x0;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3588b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3588bc` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (unique, 0x10000068, 8)` | Integer addition |
| 2 | `0x3588bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3588bc` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 4 | `0x3588bc` | **CAST** | `(unique, 0x10000162, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x3588bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 6 | `0x3588c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3588c0` | **CBRANCH** | `` | `(ram, 0x358904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3588c4` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x250, 8)` | Integer addition |
| 9 | `0x3588c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3588c4` | **CAST** | `(unique, 0x10000172, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x3588c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 12 | `0x3588c8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x3588c8` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3588c8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3588c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3588d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3588d8` | **INT_ADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (unique, 0x10000070, 8)` | Integer addition |
| 18 | `0x3588d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x3588d8` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3588d8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3588d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3588d8` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 23 | `0x3588d8` | **CAST** | `(unique, 0x10000182, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x3588d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 25 | `0x3588e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3588e8` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (unique, 0x10000078, 8)` | Integer addition |
| 27 | `0x3588e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x3588e8` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3588e8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3588e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3588e8` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 32 | `0x3588e8` | **CAST** | `(unique, 0x10000192, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 33 | `0x3588e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 34 | `0x3588f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3588f8` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (unique, 0x10000080, 8)` | Integer addition |
| 36 | `0x3588f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x3588f8` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3588f8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3588f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3588f8` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 41 | `0x3588f8` | **CAST** | `(unique, 0x100001a2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 42 | `0x3588f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 43 | `0x358904` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x358904` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (unique, 0xb700, 8)` | Integer addition |
| 45 | `0x358904` | **MULTIEQUAL** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (ram, 0x994738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x358904` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x358904` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x358904` | **COPY** | `(unique, 0x1000015a, 8)` | `(ram, 0x994738, 8)` | Direct copy/assignment of a value |
| 49 | `0x358904` | **CAST** | `(unique, 0x100001b2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 50 | `0x358904` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 51 | `0x358908` | **LOAD** | `(unique, 0x100001c2, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 52 | `0x358908` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 53 | `0x35890c` | **INT_EQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x10000110, 8), (unique, 0x22800, 8)` | Integer equality comparison (==) |
| 54 | `0x358910` | **CBRANCH** | `` | `(ram, 0x35898c, 1), (unique, 0x10000118, 1)` | Conditional branch based on boolean condition |
| 55 | `0x358910` | **MULTIEQUAL** | `(unique, 0x10000110, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x35891c` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000110, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x35891c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 58 | `0x358920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x994738, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 59 | `0x358924` | **CBRANCH** | `` | `(ram, 0x358938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x358928` | **LOAD** | `(unique, 0x10000202, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 61 | `0x358928` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 62 | `0x358938` | **LOAD** | `(unique, 0x100001d2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x358938` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x358938` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 65 | `0x35893c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (ram, 0x994738, 8)` | Integer equality comparison (==) |
| 66 | `0x358940` | **CBRANCH** | `` | `(ram, 0x358948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x358944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x358944` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x358944` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x358944` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x358944` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x358948` | **LOAD** | `(unique, 0x100001da, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 73 | `0x358948` | **MULTIEQUAL** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (ram, 0x994738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x358948` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x358948` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x358948` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x358948` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x358948` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x358948` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 80 | `0x35894c` | **INT_NOTEQUAL** | `(unique, 0x1000005f, 1)` | `(unique, 0x10000057, 8), (unique, 0x1000015a, 8)` | Integer inequality comparison (!=) |
| 81 | `0x358950` | **CBRANCH** | `` | `(ram, 0x358968, 1), (unique, 0x1000005f, 1)` | Conditional branch based on boolean condition |
| 82 | `0x358950` | **MULTIEQUAL** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x358950` | **MULTIEQUAL** | `(unique, 0x10000060, 8)` | `(ram, 0x994738, 8), (ram, 0x994738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x358950` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x358950` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x358954` | **LOAD** | `(unique, 0x100001e2, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 87 | `0x358954` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000057, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20...` | Pointer arithmetic with element-size scaling |
| 88 | `0x358954` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x358954` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x358954` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x358954` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x358954` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x358954` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 94 | `0x358958` | **CALL** | `` | `(ram, 0x3592e4, 8), (unique, 0x100001ea, 8)` | Direct function call |
| 95 | `0x358958` | **INDIRECT** | `(ram, 0x994738, 8)` | `(unique, 0x10000060, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x358958` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x358958` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x358958` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x358968` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 100 | `0x358968` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 101 | `0x358968` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000015a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x358968` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x358968` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x1000015a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x358968` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x358970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 106 | `0x358970` | **INDIRECT** | `(ram, 0x994738, 8)` | `(unique, 0x10000060, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x358970` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x358970` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x358970` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x358974` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 111 | `0x358974` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 112 | `0x358974` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000015a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x358974` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x358974` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x1000015a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x358974` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x358978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 117 | `0x358978` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x358978` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x358978` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x358978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x358980` | **INT_ADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x250, 8)` | Integer addition |
| 122 | `0x358980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x358980` | **CAST** | `(unique, 0x100001f2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 124 | `0x358980` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 125 | `0x358984` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000015a, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x358984` | **INDIRECT** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x358984` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x358984` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x35898c` | **COPY** | `(ram, 0x994738, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 130 | `0x35898c` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 131 | `0x35898c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 132 | `0x35899c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 133 | `0x35899c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 134 | `0x35899c` | **COPY** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8)` | Direct copy/assignment of a value |
| 135 | `0x35899c` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 136 | `0x35899c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 137 | `0x35899c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 138 | `0x35899c` | **COPY** | `(ram, 0x994738, 8)` | `(ram, 0x994738, 8)` | Direct copy/assignment of a value |
| 139 | `0x35899c` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 140 | `0x35899c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 141 | `0x35899c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar1 | (unique, 0x22800, 8) | ? | — | 113 | 549 | 436 |
| pRVar2 | (unique, 0x100000a8, 8) | ? | — | 505 | 506 | 1 |
| pRVar3 | (unique, 0x1000015a, 8) | ? | — | 196 | 537 | 341 |
| pRVar4 | (unique, 0x10000057, 8) | ? | — | 196 | 508 | 312 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 466 | 553 | 87 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 466 | 554 | 88 |
| plVar5 | (unique, 0x10000110, 8) | ? | — | 118 | 518 | 400 |
| plVar5 | (register, 0x4048, 8) | ? | — | 518 | 550 | 32 |
| plVar5 | (register, 0x4048, 8) | ? | — | 518 | 558 | 40 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (unique, 0x10000057, 8) | 0x358950 | INT_NOTEQUAL@0x35894c, PTRADD@0x358954, PTRSUB@0x358954 |
| plVar5 | (unique, 0x10000110, 8) | 0x358910 | INT_EQUAL@0x35890c, PTRADD@0x35891c, LOAD@0x358928 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 31

## Decompiler AST

Nodes: 298 | Edges: 297

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358890 | — |
| block_1 | BlockNode | B1 | 0x3588c4 | — |
| block_2 | BlockNode | B2 | 0x358904 | — |
| block_3 | BlockNode | B3 | 0x358910 | — |
| block_4 | BlockNode | B4 | 0x35898c | — |
| block_5 | BlockNode | B5 | 0x35891c | — |
| block_6 | BlockNode | B6 | 0x358938 | — |
| block_7 | BlockNode | B7 | 0x358944 | — |
| block_8 | BlockNode | B8 | 0x358948 | — |
| block_9 | BlockNode | B9 | 0x358950 | — |
| block_10 | BlockNode | B10 | 0x358954 | — |
| block_11 | BlockNode | B11 | 0x358968 | — |
| block_12 | BlockNode | B12 | 0x358928 | — |
| stmt_0 | StmtNode | assignment | 0x3588b4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3588bc | 1 |
| expr_3 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (unique, 0x10000068, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3588bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3588bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000068, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3588bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000162, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3588bc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3588c0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3588c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x358904, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3588c4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x250, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3588c4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3588c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000172, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3588c4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3588c8 | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3588c8 | 13 |
| expr_27 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3588c8 | 14 |
| expr_29 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3588c8 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3588d0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3588d8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (unique, 0x10000070, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3588d8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3588d8 | 19 |
| expr_39 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3588d8 | 20 |
| expr_41 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3588d8 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3588d8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000070, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3588d8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000182, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3588d8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3588e0 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3588e8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (unique, 0x10000078, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3588e8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3588e8 | 28 |
| expr_57 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3588e8 | 29 |
| expr_59 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3588e8 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3588e8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3588e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000192, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3588e8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3588f0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3588f8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (unique, 0x10000080, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3588f8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3588f8 | 37 |
| expr_75 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0x60, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3588f8 | 38 |
| expr_77 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x60, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3588f8 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3588f8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000080, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3588f8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001a2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3588f8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x358904 | 43 |
| expr_87 | ExprNode | (unique, 0xb700, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x358904 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (unique, 0xb700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x358904 | 45 |
| expr_91 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (ram, 0x994738, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x358904 | 46 |
| expr_93 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x358904 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x358904 | 48 |
| expr_97 | ExprNode | (unique, 0x1000015a, 8) (ram, 0x994738, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x358904 | 49 |
| expr_99 | ExprNode | (unique, 0x100001b2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x358904 | 50 |
| expr_101 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_102 | StmtNode | load | 0x358908 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c2, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x358908 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35890c | 53 |
| expr_107 | ExprNode | (unique, 0x10000118, 1) (unique, 0x10000110, 8), (unique, 0x22800, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x358910 | 54 |
| expr_109 | ExprNode | None (ram, 0x35898c, 1), (unique, 0x10000118, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x358910 | 55 |
| expr_111 | ExprNode | (unique, 0x10000110, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35891c | 56 |
| expr_113 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000110, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x35891c | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x358920 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (ram, 0x994738, 8), (register, 0x4050, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x358924 | 59 |
| expr_119 | ExprNode | None (ram, 0x358938, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x358928 | 60 |
| expr_121 | ExprNode | (unique, 0x10000202, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x358928 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x10000202, 8) | — | — |
| stmt_124 | StmtNode | load | 0x358938 | 62 |
| expr_125 | ExprNode | (unique, 0x100001d2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x358938 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x358938 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35893c | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (ram, 0x994738, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x358940 | 66 |
| expr_133 | ExprNode | None (ram, 0x358948, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | store | 0x358944 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x358944 | 68 |
| expr_137 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0xbd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x358944 | 69 |
| expr_139 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xbd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x358944 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x358944 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x358948 | 72 |
| expr_145 | ExprNode | (unique, 0x100001da, 8) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x358948 | 73 |
| expr_147 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (ram, 0x994738, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x358948 | 74 |
| expr_149 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x358948 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x358948 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x358948 | 77 |
| expr_155 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x358948 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x358948 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (unique, 0x100001da, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35894c | 80 |
| expr_161 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x10000057, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x358950 | 81 |
| expr_163 | ExprNode | None (ram, 0x358968, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x358950 | 82 |
| expr_165 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x358950 | 83 |
| expr_167 | ExprNode | (unique, 0x10000060, 8) (ram, 0x994738, 8), (ram, 0x994738, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x358950 | 84 |
| expr_169 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x358950 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | load | 0x358954 | 86 |
| expr_173 | ExprNode | (unique, 0x100001e2, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x358954 | 87 |
| expr_175 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000057, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_176 | StmtNode | assignment | 0x358954 | 88 |
| expr_177 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x358954 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x358954 | 90 |
| expr_181 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x358954 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x358954 | 92 |
| expr_185 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x358954 | 93 |
| expr_187 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_188 | StmtNode | call | 0x358958 | 94 |
| expr_189 | ExprNode | None (ram, 0x3592e4, 8), (unique, 0x100001ea, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x358958 | 95 |
| expr_191 | ExprNode | (ram, 0x994738, 8) (unique, 0x10000060, 8), (const, 0xce, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x358958 | 96 |
| expr_193 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xce, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x358958 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xce, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x358958 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | load | 0x358968 | 99 |
| expr_199 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x358968 | 100 |
| expr_201 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x358968 | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000015a, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x358968 | 102 |
| expr_205 | ExprNode | (unique, 0x100000d0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x358968 | 103 |
| expr_207 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x1000015a, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x358968 | 104 |
| expr_209 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | store | 0x358970 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x48400, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x358970 | 106 |
| expr_213 | ExprNode | (ram, 0x994738, 8) (unique, 0x10000060, 8), (const, 0xe3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x358970 | 107 |
| expr_215 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xe3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x358970 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x358970 | 109 |
| expr_219 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x358974 | 110 |
| expr_221 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x358974 | 111 |
| expr_223 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x358974 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000015a, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x358974 | 113 |
| expr_227 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x358974 | 114 |
| expr_229 | ExprNode | (unique, 0x10000100, 8) (unique, 0x1000015a, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x358974 | 115 |
| expr_231 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | store | 0x358978 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x358978 | 117 |
| expr_235 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0xeb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x358978 | 118 |
| expr_237 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xeb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x358978 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xeb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x358978 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x358980 | 121 |
| expr_243 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x250, 8) | — | — |
| stmt_244 | StmtNode | load | 0x358980 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x358980 | 123 |
| expr_247 | ExprNode | (unique, 0x100001f2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x358980 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_250 | StmtNode | call | 0x358984 | 125 |
| expr_251 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x358984 | 126 |
| expr_253 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8), (const, 0xf2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x358984 | 127 |
| expr_255 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xf2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x358984 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x35898c | 129 |
| expr_259 | ExprNode | (ram, 0x994738, 8) (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35898c | 130 |
| expr_261 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x35898c | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_264 | StmtNode | return | 0x35899c | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x35899c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x35899c | 134 |
| expr_269 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35899c | 135 |
| expr_271 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x35899c | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x35899c | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x35899c | 138 |
| expr_277 | ExprNode | (ram, 0x994738, 8) (ram, 0x994738, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x35899c | 139 |
| expr_279 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x35899c | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_282 | StmtNode | return | 0x35899c | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3588b4 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 1 | 0x3588bc | (unique, 0x1000016a, 8) = (unique, 0x10000162, 8) + (unique, 0x10000068, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (unique, 0x10000068, 8) | exact |
| 2 | 0x3588bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3588bc | (unique, 0x10000068, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000068, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 4 | 0x3588bc | (unique, 0x10000162, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000162, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x3588bc | (unique, 0xc200, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8) | inferred |
| 6 | 0x3588c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3588c0 | if ((unique, 0x31600, 1)) goto (ram, 0x358904, 1) |  | (ram, 0x358904, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3588c4 | (unique, 0x1000017a, 8) = (unique, 0x10000172, 8) + (const, 0x250, 8) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x250, 8) | exact |
| 9 | 0x3588c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3588c4 | (unique, 0x10000172, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000172, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x3588c4 | (unique, 0xc200, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8) | inferred |
| 12 | 0x3588c8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 13 | 0x3588c8 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x33, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x33, 4) | inferred |
| 14 | 0x3588c8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x33, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x33, 4) | inferred |
| 15 | 0x3588c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 16 | 0x3588d0 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 17 | 0x3588d8 | (unique, 0x1000018a, 8) = (unique, 0x10000182, 8) + (unique, 0x10000070, 8) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (unique, 0x10000070, 8) | exact |
| 18 | 0x3588d8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x3588d8 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x42, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x42, 4) | inferred |
| 20 | 0x3588d8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x42, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x42, 4) | inferred |
| 21 | 0x3588d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 22 | 0x3588d8 | (unique, 0x10000070, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000070, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 23 | 0x3588d8 | (unique, 0x10000182, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000182, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x3588d8 | (unique, 0xc200, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018a, 8) | inferred |
| 25 | 0x3588e0 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 26 | 0x3588e8 | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (unique, 0x10000078, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (unique, 0x10000078, 8) | exact |
| 27 | 0x3588e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x3588e8 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x51, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x51, 4) | inferred |
| 29 | 0x3588e8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x51, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x51, 4) | inferred |
| 30 | 0x3588e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 31 | 0x3588e8 | (unique, 0x10000078, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000078, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 32 | 0x3588e8 | (unique, 0x10000192, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000192, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x3588e8 | (unique, 0xc200, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019a, 8) | inferred |
| 34 | 0x3588f0 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 35 | 0x3588f8 | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (unique, 0x10000080, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (unique, 0x10000080, 8) | exact |
| 36 | 0x3588f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x3588f8 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0x60, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0x60, 4) | inferred |
| 38 | 0x3588f8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x60, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x60, 4) | inferred |
| 39 | 0x3588f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 40 | 0x3588f8 | (unique, 0x10000080, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000080, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 41 | 0x3588f8 | (unique, 0x100001a2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001a2, 8) | (ram, 0x99a358, 8) | inferred |
| 42 | 0x3588f8 | (unique, 0xc000, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8) | inferred |
| 43 | 0x358904 | (unique, 0xb700, 8) = int_sext((ram, 0x9945c4, 4)) | (unique, 0xb700, 8) | (ram, 0x9945c4, 4) | inferred |
| 44 | 0x358904 | (unique, 0x100001ba, 8) = (unique, 0x100001b2, 8) + (unique, 0xb700, 8) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (unique, 0xb700, 8) | exact |
| 45 | 0x358904 | (ram, 0x994738, 8) = phi((ram, 0x994738, 8), (ram, 0x994738, 8)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (ram, 0x994738, 8) | inferred |
| 46 | 0x358904 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 47 | 0x358904 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 48 | 0x358904 | (unique, 0x1000015a, 8) = copy((ram, 0x994738, 8)) | (unique, 0x1000015a, 8) | (ram, 0x994738, 8) | inferred |
| 49 | 0x358904 | (unique, 0x100001b2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b2, 8) | (ram, 0x99a358, 8) | inferred |
| 50 | 0x358904 | (unique, 0x22800, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x22800, 8) | (unique, 0x100001ba, 8) | inferred |
| 51 | 0x358908 | (unique, 0x100001c2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c2, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 52 | 0x358908 | (register, 0x4048, 8) = cast((unique, 0x100001c2, 8)) | (register, 0x4048, 8) | (unique, 0x100001c2, 8) | inferred |
| 53 | 0x35890c | (unique, 0x10000118, 1) = int_equal((unique, 0x10000110, 8), (unique, 0x22800, 8)) | (unique, 0x10000118, 1) | (unique, 0x10000110, 8), (unique, 0x22800, 8) | inferred |
| 54 | 0x358910 | if ((unique, 0x10000118, 1)) goto (ram, 0x35898c, 1) |  | (ram, 0x35898c, 1), (unique, 0x10000118, 1) | inferred |
| 55 | 0x358910 | (unique, 0x10000110, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000110, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 56 | 0x35891c | (unique, 0x100001ca, 8) = ptradd((unique, 0x10000110, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000110, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 57 | 0x35891c | (register, 0x4050, 8) = cast((unique, 0x100001ca, 8)) | (register, 0x4050, 8) | (unique, 0x100001ca, 8) | inferred |
| 58 | 0x358920 | (register, 0x108, 1) = int_equal((ram, 0x994738, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (ram, 0x994738, 8), (register, 0x4050, 8) | inferred |
| 59 | 0x358924 | if ((register, 0x108, 1)) goto (ram, 0x358938, 1) |  | (ram, 0x358938, 1), (register, 0x108, 1) | inferred |
| 60 | 0x358928 | (unique, 0x10000202, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000202, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 61 | 0x358928 | (register, 0x4048, 8) = cast((unique, 0x10000202, 8)) | (register, 0x4048, 8) | (unique, 0x10000202, 8) | inferred |
| 62 | 0x358938 | (unique, 0x100001d2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x358938 | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 64 | 0x358938 | (register, 0x4048, 8) = cast((unique, 0x100001d2, 8)) | (register, 0x4048, 8) | (unique, 0x100001d2, 8) | inferred |
| 65 | 0x35893c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (ram, 0x994738, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (ram, 0x994738, 8) | inferred |
| 66 | 0x358940 | if ((register, 0x108, 1)) goto (ram, 0x358948, 1) |  | (ram, 0x358948, 1), (register, 0x108, 1) | inferred |
| 67 | 0x358944 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 68 | 0x358944 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0xbd, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0xbd, 4) | inferred |
| 69 | 0x358944 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xbd, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xbd, 4) | inferred |
| 70 | 0x358944 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbd, 4) | inferred |
| 71 | 0x358944 | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 72 | 0x358948 | (unique, 0x100001da, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001da, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 73 | 0x358948 | (ram, 0x994738, 8) = phi((ram, 0x994738, 8), (ram, 0x994738, 8)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (ram, 0x994738, 8) | inferred |
| 74 | 0x358948 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 75 | 0x358948 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 76 | 0x358948 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 77 | 0x358948 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x358948 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 79 | 0x358948 | (register, 0x4000, 8) = cast((unique, 0x100001da, 8)) | (register, 0x4000, 8) | (unique, 0x100001da, 8) | inferred |
| 80 | 0x35894c | (unique, 0x1000005f, 1) = int_notequal((unique, 0x10000057, 8), (unique, 0x1000015a, 8)) | (unique, 0x1000005f, 1) | (unique, 0x10000057, 8), (unique, 0x1000015a, 8) | inferred |
| 81 | 0x358950 | if ((unique, 0x1000005f, 1)) goto (ram, 0x358968, 1) |  | (ram, 0x358968, 1), (unique, 0x1000005f, 1) | inferred |
| 82 | 0x358950 | (unique, 0x10000057, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 83 | 0x358950 | (unique, 0x10000060, 8) = phi((ram, 0x994738, 8), (ram, 0x994738, 8)) | (unique, 0x10000060, 8) | (ram, 0x994738, 8), (ram, 0x994738, 8) | inferred |
| 84 | 0x358950 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 85 | 0x358950 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 86 | 0x358954 | (unique, 0x100001e2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e2, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 87 | 0x358954 | (unique, 0x100000a8, 8) = ptradd((unique, 0x10000057, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000057, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 88 | 0x358954 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x10, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x10, 8) | inferred |
| 89 | 0x358954 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 90 | 0x358954 | (unique, 0x10000121, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x358954 | (register, 0x4000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 92 | 0x358954 | (unique, 0x10000152, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 93 | 0x358954 | (register, 0x40b0, 8) = cast((unique, 0x100001e2, 8)) | (register, 0x40b0, 8) | (unique, 0x100001e2, 8) | inferred |
| 94 | 0x358958 | (ram, 0x3592e4, 8)((unique, 0x100001ea, 8)) |  | (ram, 0x3592e4, 8), (unique, 0x100001ea, 8) | inferred |
| 95 | 0x358958 | (ram, 0x994738, 8) = indirect((unique, 0x10000060, 8), (const, 0xce, 4)) | (ram, 0x994738, 8) | (unique, 0x10000060, 8), (const, 0xce, 4) | inferred |
| 96 | 0x358958 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xce, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xce, 4) | inferred |
| 97 | 0x358958 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xce, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xce, 4) | inferred |
| 98 | 0x358958 | (unique, 0x100001ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x358968 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 100 | 0x358968 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 101 | 0x358968 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000015a, 8), (const, 0x10, 8) | inferred |
| 102 | 0x358968 | (unique, 0x100000d0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x358968 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (unique, 0x1000015a, 8), (const, 0x10, 8) | inferred |
| 104 | 0x358968 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 105 | 0x358970 | *((unique, 0x100000e8, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x48400, 8) | exact |
| 106 | 0x358970 | (ram, 0x994738, 8) = indirect((unique, 0x10000060, 8), (const, 0xe3, 4)) | (ram, 0x994738, 8) | (unique, 0x10000060, 8), (const, 0xe3, 4) | inferred |
| 107 | 0x358970 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xe3, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xe3, 4) | inferred |
| 108 | 0x358970 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe3, 4) | inferred |
| 109 | 0x358970 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 110 | 0x358974 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 111 | 0x358974 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 112 | 0x358974 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000015a, 8), (const, 0x10, 8) | inferred |
| 113 | 0x358974 | (unique, 0x100000f8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 114 | 0x358974 | (unique, 0x10000100, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x10, 8)) | (unique, 0x10000100, 8) | (unique, 0x1000015a, 8), (const, 0x10, 8) | inferred |
| 115 | 0x358974 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 116 | 0x358978 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 117 | 0x358978 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0xeb, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0xeb, 4) | inferred |
| 118 | 0x358978 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xeb, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xeb, 4) | inferred |
| 119 | 0x358978 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xeb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xeb, 4) | inferred |
| 120 | 0x358978 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 121 | 0x358980 | (unique, 0x100001fa, 8) = (unique, 0x100001f2, 8) + (const, 0x250, 8) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x250, 8) | exact |
| 122 | 0x358980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x358980 | (unique, 0x100001f2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001f2, 8) | (ram, 0x99a358, 8) | inferred |
| 124 | 0x358980 | (unique, 0xc200, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fa, 8) | inferred |
| 125 | 0x358984 | (register, 0x4040, 8)((unique, 0x1000015a, 8)) |  | (register, 0x4040, 8), (unique, 0x1000015a, 8) | inferred |
| 126 | 0x358984 | (ram, 0x994738, 8) = indirect((ram, 0x994738, 8), (const, 0xf2, 4)) | (ram, 0x994738, 8) | (ram, 0x994738, 8), (const, 0xf2, 4) | inferred |
| 127 | 0x358984 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xf2, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xf2, 4) | inferred |
| 128 | 0x358984 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf2, 4) | inferred |
| 129 | 0x35898c | (ram, 0x994738, 8) = copy((const, 0x0, 8)) | (ram, 0x994738, 8) | (const, 0x0, 8) | inferred |
| 130 | 0x35898c | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 131 | 0x35898c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 132 | 0x35899c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 133 | 0x35899c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 134 | 0x35899c | (ram, 0x994738, 8) = copy((ram, 0x994738, 8)) | (ram, 0x994738, 8) | (ram, 0x994738, 8) | inferred |
| 135 | 0x35899c | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 136 | 0x35899c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 137 | 0x35899c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 138 | 0x35899c | (ram, 0x994738, 8) = copy((ram, 0x994738, 8)) | (ram, 0x994738, 8) | (ram, 0x994738, 8) | inferred |
| 139 | 0x35899c | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 140 | 0x35899c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 141 | 0x35899c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x358890\n0x3588c0"]
    BB1["Block 1\n0x3588c4\n0x358900"]
    BB2["Block 2\n0x358904\n0x358910"]
    BB3["Block 3\n0x358910\n0x358910"]
    BB4["Block 4\n0x35898c\n0x35899c"]
    BB5["Block 5\n0x35891c\n0x358924"]
    BB6["Block 6\n0x358938\n0x358940"]
    BB7["Block 7\n0x358944\n0x358944"]
    BB8["Block 8\n0x358948\n0x358950"]
    BB9["Block 9\n0x358950\n0x358950"]
    BB10["Block 10\n0x358954\n0x358964"]
    BB11["Block 11\n0x358968\n0x35899c"]
    BB12["Block 12\n0x358928\n0x358930"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB12 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358890 | 0x3588c0 | 0 | 2 |
| 1 | 0x3588c4 | 0x358900 | 1 | 1 |
| 2 | 0x358904 | 0x358910 | 2 | 1 |
| 3 | 0x358910 | 0x358910 | 2 | 2 |
| 4 | 0x35898c | 0x35899c | 1 | 0 |
| 5 | 0x35891c | 0x358924 | 1 | 2 |
| 6 | 0x358938 | 0x358940 | 1 | 2 |
| 7 | 0x358944 | 0x358944 | 1 | 1 |
| 8 | 0x358948 | 0x358950 | 2 | 1 |
| 9 | 0x358950 | 0x358950 | 2 | 2 |
| 10 | 0x358954 | 0x358964 | 1 | 1 |
| 11 | 0x358968 | 0x35899c | 1 | 0 |
| 12 | 0x358928 | 0x358930 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x358890\n0x3588c3"]
    BB1["Block 1\n0x3588c4\n0x358903"]
    BB2["Block 2\n0x358904\n0x358913"]
    BB3["Block 3\n0x358914\n0x35891b"]
    BB4["Block 4\n0x35891c\n0x358927"]
    BB5["Block 5\n0x358928\n0x358933"]
    BB6["Block 6\n0x358934\n0x358937"]
    BB7["Block 7\n0x358938\n0x358943"]
    BB8["Block 8\n0x358944\n0x358947"]
    BB9["Block 9\n0x358948\n0x358953"]
    BB10["Block 10\n0x358954\n0x358967"]
    BB11["Block 11\n0x358968\n0x35898b"]
    BB12["Block 12\n0x35898c\n0x35899f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358890 | 0x3588c3 | 13 |
| 1 | 0x3588c4 | 0x358903 | 16 |
| 2 | 0x358904 | 0x358913 | 4 |
| 3 | 0x358914 | 0x35891b | 2 |
| 4 | 0x35891c | 0x358927 | 3 |
| 5 | 0x358928 | 0x358933 | 3 |
| 6 | 0x358934 | 0x358937 | 1 |
| 7 | 0x358938 | 0x358943 | 3 |
| 8 | 0x358944 | 0x358947 | 1 |
| 9 | 0x358948 | 0x358953 | 3 |
| 10 | 0x358954 | 0x358967 | 5 |
| 11 | 0x358968 | 0x35898b | 9 |
| 12 | 0x35898c | 0x35899f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3592e4, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMTEffectClose["_rpMTEffectClose"]
    _rpMTEffectClose_caller["_rpMTEffectClose"]
    _rpMTEffectClose_caller --> _rpMTEffectClose
    None_callee[""]
    _rpMTEffectClose --->|"indirect"| None_callee
    RpMTEffectDictRemoveEffect_callee["RpMTEffectDictRemoveEffect"]
    _rpMTEffectClose -->|"call"| RpMTEffectDictRemoveEffect_callee
    None_callee[""]
    _rpMTEffectClose --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMTEffectClose` | `—` | `0x319090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3588c8` | Yes | No |  |
| `RpMTEffectDictRemoveEffect` | `—` | `0x3592e4` | `0x358958` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358984` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d8f8` | — | — | DATA | No | Yes |
| `0x31909c` | _rpMTEffectClose | — | COMPUTED_CALL | Yes | Yes |
| `0x867c50` | — | — | INDIRECTION | No | Yes |
| `0x88bcd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpMTEffectClose | — | WRITE | Yes | Yes |
