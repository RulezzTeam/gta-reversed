# Function: `RpWorldRemoveAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c79e8` |
| **Signature** | `RpWorld * RpWorldRemoveAtomic(RpWorld * world, RpAtomic * atomic)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x3c79e8` .. `0x3c7aaf` |

## Function Metadata

**Comment:**

baworobj.cpp:2400
DWARF DIE: 1d11a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c79e8
 * Signature: RpWorld * RpWorldRemoveAtomic(RpWorld * world, RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: long | long
 * TYPE: RpWorld * | RpWorld
 */

/* baworobj.cpp:2400
   DWARF DIE: 1d11a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldRemoveAtomic(RpWorld *world,RpAtomic *atomic)

{
  RwLLLink *pRVar1;
  RwLLLink *pRVar2;
  long lVar3;
  
                    /* Unresolved local var: RpWorldAtomicExt * atomicExt@[???] */
  lVar3 = (long)atomicExtOffset;
  if (atomic->repEntry != (RwResEntry *)0x0) {
    RwResourcesFreeResEntry(atomic->repEntry);
  }
                    /* Begin: inline void AtomicDestroyTies(RpAtomic * atomic)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpTie * tie@[???] */
  pRVar1 = (atomic->llWorldSectorsInAtomic).link.next;
  while (pRVar2 = pRVar1, pRVar2 != &(atomic->llWorldSectorsInAtomic).link) {
                    /* Begin: inline RwBool _rpTieDestroy(RpTie * tie) */
    pRVar1 = pRVar2->next;
    if ((pRVar2[-1].prev != (RwLLLink *)0x0) && (pRVar2[1].next != (RwLLLink *)0x0)) {
      pRVar2->prev->next = pRVar1;
      pRVar2->next->prev = pRVar2->prev;
      (pRVar2[-1].next)->next = pRVar2[-2].prev;
      (pRVar2[-2].prev)->prev = pRVar2[-1].next;
      (**(code **)((long)RwEngineInstance + 0x270))
                (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0));
    }
  }
  *(undefined8 *)(&(atomic->object).object.type + lVar3) = 0;
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3c7a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c7a0c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x99b204, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x3c7a14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3c7a14` | **CBRANCH** | `` | `(ram, 0x3c7a20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3c7a1c` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x3c7a1c` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3c7a1c` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3c7a1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c7a20` | **MULTIEQUAL** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (ram, 0x99b204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3c7a20` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3c7a20` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3c7a24` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 13 | `0x3c7a24` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c7a24` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c7a24` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c7a28` | **INT_NOTEQUAL** | `(unique, 0x10000096, 1)` | `(unique, 0x1000008e, 8), (unique, 0x10000187, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3c7a28` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c7a2c` | **CBRANCH** | `` | `(ram, 0x3c7a90, 1), (unique, 0x10000096, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3c7a2c` | **MULTIEQUAL** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000015f, 8), (unique, 0x10000167, 8), (unique, 0x1000016f...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3c7a2c` | **MULTIEQUAL** | `(unique, 0x10000097, 4)` | `(ram, 0x99b204, 4), (unique, 0x10000097, 4), (unique, 0x10000097, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3c7a2c` | **MULTIEQUAL** | `(unique, 0x1000009b, 4)` | `(ram, 0x99b280, 4), (unique, 0x1000009b, 4), (unique, 0x1000009b, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3c7a2c` | **MULTIEQUAL** | `(unique, 0x1000009f, 8)` | `(ram, 0x99a358, 8), (unique, 0x1000009f, 8), (unique, 0x1000009f, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3c7a2c` | **COPY** | `(unique, 0x1000015f, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 24 | `0x3c7a2c` | **COPY** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000017f, 8)` | Direct copy/assignment of a value |
| 25 | `0x3c7a40` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x3c7a40` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 27 | `0x3c7a40` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3c7a40` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000008e, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 29 | `0x3c7a40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c7a44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x3c7a44` | **CBRANCH** | `` | `(ram, 0x3c7a88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3c7a44` | **COPY** | `(unique, 0x10000167, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 33 | `0x3c7a48` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000008e, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 34 | `0x3c7a48` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c7a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 36 | `0x3c7a4c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3c7a4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3c7a50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x3c7a50` | **CBRANCH** | `` | `(ram, 0x3c7a88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3c7a50` | **COPY** | `(unique, 0x1000016f, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 41 | `0x3c7a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x3c7a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c7a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 44 | `0x3c7a58` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(unique, 0x10000097, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3c7a58` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x1000009b, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3c7a58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000009f, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3c7a58` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c7a5c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 49 | `0x3c7a5c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 50 | `0x3c7a5c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3c7a5c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3c7a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 53 | `0x3c7a60` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3c7a60` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c7a60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3c7a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3c7a64` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 58 | `0x3c7a64` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 59 | `0x3c7a64` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c7a64` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000008e, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 61 | `0x3c7a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 62 | `0x3c7a68` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3c7a68` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3c7a68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3c7a68` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3c7a6c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 67 | `0x3c7a6c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 68 | `0x3c7a6c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3c7a6c` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000008e, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 70 | `0x3c7a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 71 | `0x3c7a70` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3c7a70` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3c7a70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3c7a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3c7a78` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x3c7a7c` | **INT_ADD** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x270, 8)` | Integer addition |
| 77 | `0x3c7a7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x3c7a7c` | **CAST** | `(unique, 0x1000018f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 79 | `0x3c7a7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 80 | `0x3c7a80` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (register, 0x4048, 8)` | Integer addition |
| 81 | `0x3c7a80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 82 | `0x3c7a80` | **CAST** | `(unique, 0x1000019f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 83 | `0x3c7a80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 84 | `0x3c7a84` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 85 | `0x3c7a84` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3c7a84` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3c7a84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3c7a84` | **COPY** | `(unique, 0x10000177, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 89 | `0x3c7a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001af, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x3c7a90` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(unique, 0x10000097, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3c7a90` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x1000009b, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3c7a90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000009f, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3c7a90` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3c7a90` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3c7a90` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3c7a90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013f, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3c7a90` | **CAST** | `(unique, 0x100001af, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 98 | `0x3c7a94` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 99 | `0x3c7aac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 100 | `0x3c7aac` | **COPY** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4)` | Direct copy/assignment of a value |
| 101 | `0x3c7aac` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 102 | `0x3c7aac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4008, 8) | ? | — | 409 | 419 | 10 |
| pRVar1 | (unique, 0x48700, 8) | ? | — | 68 | 452 | 384 |
| pRVar1 | (unique, 0x1000015f, 8) | ? | — | 421 | 449 | 28 |
| pRVar1 | (unique, 0x10000167, 8) | ? | — | 421 | 450 | 29 |
| pRVar1 | (unique, 0x1000016f, 8) | ? | — | 421 | 451 | 30 |
| pRVar1 | (unique, 0x10000177, 8) | ? | — | 421 | 452 | 31 |
| pRVar1 | (unique, 0x1000017f, 8) | ? | — | 421 | 453 | 32 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 40 | 446 | 406 |
| pRVar2 | (unique, 0x1000008e, 8) | ? | — | 54 | 453 | 399 |
| world | (register, 0x4000, 8) | ? | — | 139 | 139 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| world | RpWorld * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x1000017f, 8) | 0x3c7a2c | COPY@0x3c7a2c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c79e8 | — |
| block_1 | BlockNode | B1 | 0x3c7a18 | — |
| block_2 | BlockNode | B2 | 0x3c7a20 | — |
| block_3 | BlockNode | B3 | 0x3c7a2c | — |
| block_4 | BlockNode | B4 | 0x3c7a3c | — |
| block_5 | BlockNode | B5 | 0x3c7a48 | — |
| block_6 | BlockNode | B6 | 0x3c7a54 | — |
| block_7 | BlockNode | B7 | 0x3c7a90 | — |
| stmt_0 | StmtNode | load | 0x3c7a08 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7a08 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7a0c | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (ram, 0x99b204, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7a14 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3c7a14 | 4 |
| expr_9 | ExprNode | None (ram, 0x3c7a20, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3c7a1c | 5 |
| expr_11 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7a1c | 6 |
| expr_13 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7a1c | 7 |
| expr_15 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7a1c | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7a20 | 9 |
| expr_19 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (ram, 0x99b204, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7a20 | 10 |
| expr_21 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7a20 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3c7a24 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7a24 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 8), (const, 0x90, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7a24 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7a24 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c7a28 | 16 |
| expr_33 | ExprNode | (unique, 0x10000096, 1) (unique, 0x1000008e, 8), (unique, 0x10000187, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7a28 | 17 |
| expr_35 | ExprNode | (unique, 0x10000187, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3c7a2c | 18 |
| expr_37 | ExprNode | None (ram, 0x3c7a90, 1), (unique, 0x10000096, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c7a2c | 19 |
| expr_39 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000015f, 8), (unique, 0x10000167, 8), (un... | — | — |
| stmt_40 | StmtNode | assignment | 0x3c7a2c | 20 |
| expr_41 | ExprNode | (unique, 0x10000097, 4) (ram, 0x99b204, 4), (unique, 0x10000097, 4), (unique,... | — | — |
| stmt_42 | StmtNode | assignment | 0x3c7a2c | 21 |
| expr_43 | ExprNode | (unique, 0x1000009b, 4) (ram, 0x99b280, 4), (unique, 0x1000009b, 4), (unique,... | — | — |
| stmt_44 | StmtNode | assignment | 0x3c7a2c | 22 |
| expr_45 | ExprNode | (unique, 0x1000009f, 8) (ram, 0x99a358, 8), (unique, 0x1000009f, 8), (unique,... | — | — |
| stmt_46 | StmtNode | assignment | 0x3c7a2c | 23 |
| expr_47 | ExprNode | (unique, 0x1000015f, 8) (register, 0x40b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c7a2c | 24 |
| expr_49 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3c7a40 | 25 |
| expr_51 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3c7a40 | 26 |
| expr_53 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c7a40 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c7a40 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000008e, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_58 | StmtNode | assignment | 0x3c7a40 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c7a44 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3c7a44 | 31 |
| expr_63 | ExprNode | None (ram, 0x3c7a88, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c7a44 | 32 |
| expr_65 | ExprNode | (unique, 0x10000167, 8) (unique, 0x48700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c7a48 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000008e, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x3c7a48 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3c7a4c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c7a4c | 36 |
| expr_73 | ExprNode | (unique, 0x100000e7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c7a4c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c7a50 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3c7a50 | 39 |
| expr_79 | ExprNode | None (ram, 0x3c7a88, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c7a50 | 40 |
| expr_81 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x48700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3c7a54 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c7a54 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3c7a58 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x48700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c7a58 | 44 |
| expr_89 | ExprNode | (ram, 0x99b204, 4) (unique, 0x10000097, 4), (const, 0x51, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c7a58 | 45 |
| expr_91 | ExprNode | (ram, 0x99b280, 4) (unique, 0x1000009b, 4), (const, 0x51, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c7a58 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000009f, 8), (const, 0x51, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c7a58 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3c7a5c | 48 |
| expr_97 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3c7a5c | 49 |
| expr_99 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c7a5c | 50 |
| expr_101 | ExprNode | (unique, 0x10000107, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c7a5c | 51 |
| expr_103 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3c7a60 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c7a60 | 53 |
| expr_107 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x59, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c7a60 | 54 |
| expr_109 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x59, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c7a60 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c7a60 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3c7a64 | 57 |
| expr_115 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3c7a64 | 58 |
| expr_117 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c7a64 | 59 |
| expr_119 | ExprNode | (unique, 0x10000117, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c7a64 | 60 |
| expr_121 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000008e, 8), (const, 0xffffffffffffffff, 8),... | — | — |
| stmt_122 | StmtNode | store | 0x3c7a68 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x48400, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c7a68 | 62 |
| expr_125 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x61, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c7a68 | 63 |
| expr_127 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x61, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c7a68 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c7a68 | 65 |
| expr_131 | ExprNode | (unique, 0x10000157, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3c7a6c | 66 |
| expr_133 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3c7a6c | 67 |
| expr_135 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c7a6c | 68 |
| expr_137 | ExprNode | (unique, 0x10000127, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c7a6c | 69 |
| expr_139 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000008e, 8), (const, 0xffffffffffffffff, 8),... | — | — |
| stmt_140 | StmtNode | store | 0x3c7a70 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c7a70 | 71 |
| expr_143 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x69, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c7a70 | 72 |
| expr_145 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x69, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c7a70 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c7a70 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c7a78 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c7a7c | 76 |
| expr_153 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x270, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3c7a7c | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c7a7c | 78 |
| expr_157 | ExprNode | (unique, 0x1000018f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c7a7c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c7a80 | 80 |
| expr_161 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3c7a80 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c7a80 | 82 |
| expr_165 | ExprNode | (unique, 0x1000019f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c7a80 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_168 | StmtNode | call | 0x3c7a84 | 84 |
| expr_169 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c7a84 | 85 |
| expr_171 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x78, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c7a84 | 86 |
| expr_173 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x78, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c7a84 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c7a84 | 88 |
| expr_177 | ExprNode | (unique, 0x10000177, 8) (unique, 0x48700, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3c7a90 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c7a90 | 90 |
| expr_181 | ExprNode | (ram, 0x99b204, 4) (unique, 0x10000097, 4), (const, 0x8a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c7a90 | 91 |
| expr_183 | ExprNode | (ram, 0x99b280, 4) (unique, 0x1000009b, 4), (const, 0x8a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c7a90 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000009f, 8), (const, 0x8a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c7a90 | 93 |
| expr_187 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c7a90 | 94 |
| expr_189 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c7a90 | 95 |
| expr_191 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c7a90 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013f, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x3c7a90 | 97 |
| expr_195 | ExprNode | (unique, 0x100001af, 8) (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c7a94 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | return | 0x3c7aac | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c7aac | 100 |
| expr_201 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c7aac | 101 |
| expr_203 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c7aac | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3c7a08 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 2 | 0x3c7a0c | (register, 0x40a8, 8) = int_sext((ram, 0x99b204, 4)) | (register, 0x40a8, 8) | (ram, 0x99b204, 4) | inferred |
| 3 | 0x3c7a14 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c7a14 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7a20, 1) |  | (ram, 0x3c7a20, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3c7a1c | (ram, 0x31a6e0, 8)((register, 0x4040, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x3c7a1c | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x2e, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x3c7a1c | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x2e, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x2e, 4) | inferred |
| 8 | 0x3c7a1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 9 | 0x3c7a20 | (ram, 0x99b204, 4) = phi((ram, 0x99b204, 4), (ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (ram, 0x99b204, 4) | inferred |
| 10 | 0x3c7a20 | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 11 | 0x3c7a20 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 12 | 0x3c7a24 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 13 | 0x3c7a24 | (register, 0x40b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x90, 8)) | (register, 0x40b0, 8) | (register, 0x4008, 8), (const, 0x90, 8) | inferred |
| 14 | 0x3c7a24 | (unique, 0x1000003e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c7a24 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3c7a28 | (unique, 0x10000096, 1) = int_notequal((unique, 0x1000008e, 8), (unique, 0x10000187, 8)) | (unique, 0x10000096, 1) | (unique, 0x1000008e, 8), (unique, 0x10000187, 8) | inferred |
| 17 | 0x3c7a28 | (unique, 0x10000187, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000187, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 18 | 0x3c7a2c | if ((unique, 0x10000096, 1)) goto (ram, 0x3c7a90, 1) |  | (ram, 0x3c7a90, 1), (unique, 0x10000096, 1) | inferred |
| 19 | 0x3c7a2c | (unique, 0x1000017f, 8) = phi((unique, 0x1000015f, 8), (unique, 0x10000167, 8), (unique, 0x1000016f, 8), (unique, 0x10000177, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000015f, 8), (unique, 0x10000167, 8), (unique, 0x100001... | inferred |
| 20 | 0x3c7a2c | (unique, 0x10000097, 4) = phi((ram, 0x99b204, 4), (unique, 0x10000097, 4), (unique, 0x10000097, 4), (ram, 0x99b204, 4)) | (unique, 0x10000097, 4) | (ram, 0x99b204, 4), (unique, 0x10000097, 4), (unique, 0x10000097, 4... | inferred |
| 21 | 0x3c7a2c | (unique, 0x1000009b, 4) = phi((ram, 0x99b280, 4), (unique, 0x1000009b, 4), (unique, 0x1000009b, 4), (ram, 0x99b280, 4)) | (unique, 0x1000009b, 4) | (ram, 0x99b280, 4), (unique, 0x1000009b, 4), (unique, 0x1000009b, 4... | inferred |
| 22 | 0x3c7a2c | (unique, 0x1000009f, 8) = phi((ram, 0x99a358, 8), (unique, 0x1000009f, 8), (unique, 0x1000009f, 8), (ram, 0x99a358, 8)) | (unique, 0x1000009f, 8) | (ram, 0x99a358, 8), (unique, 0x1000009f, 8), (unique, 0x1000009f, 8... | inferred |
| 23 | 0x3c7a2c | (unique, 0x1000015f, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000015f, 8) | (register, 0x40b8, 8) | inferred |
| 24 | 0x3c7a2c | (unique, 0x1000008e, 8) = copy((unique, 0x1000017f, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000017f, 8) | inferred |
| 25 | 0x3c7a40 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x3c7a40 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 27 | 0x3c7a40 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3c7a40 | (unique, 0x100000c7, 8) = ptradd((unique, 0x1000008e, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000008e, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 29 | 0x3c7a40 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3c7a44 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3c7a44 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7a88, 1) |  | (ram, 0x3c7a88, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x3c7a44 | (unique, 0x10000167, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000167, 8) | (unique, 0x48700, 8) | inferred |
| 33 | 0x3c7a48 | (unique, 0x100000d7, 8) = ptradd((unique, 0x1000008e, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000008e, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 34 | 0x3c7a48 | (register, 0x4008, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3c7a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 36 | 0x3c7a4c | (unique, 0x100000e7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3c7a4c | (unique, 0xc200, 8) = ptradd((unique, 0x1000008e, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 38 | 0x3c7a50 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3c7a50 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7a88, 1) |  | (ram, 0x3c7a88, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x3c7a50 | (unique, 0x1000016f, 8) = copy((unique, 0x48700, 8)) | (unique, 0x1000016f, 8) | (unique, 0x48700, 8) | inferred |
| 41 | 0x3c7a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x3c7a54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3c7a58 | *((unique, 0x100000ff, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x48700, 8) | exact |
| 44 | 0x3c7a58 | (ram, 0x99b204, 4) = indirect((unique, 0x10000097, 4), (const, 0x51, 4)) | (ram, 0x99b204, 4) | (unique, 0x10000097, 4), (const, 0x51, 4) | inferred |
| 45 | 0x3c7a58 | (ram, 0x99b280, 4) = indirect((unique, 0x1000009b, 4), (const, 0x51, 4)) | (ram, 0x99b280, 4) | (unique, 0x1000009b, 4), (const, 0x51, 4) | inferred |
| 46 | 0x3c7a58 | (ram, 0x99a358, 8) = indirect((unique, 0x1000009f, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000009f, 8), (const, 0x51, 4) | inferred |
| 47 | 0x3c7a58 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3c7a5c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 49 | 0x3c7a5c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 50 | 0x3c7a5c | (unique, 0x10000107, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3c7a5c | (unique, 0x48500, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 52 | 0x3c7a60 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 53 | 0x3c7a60 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x59, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x59, 4) | inferred |
| 54 | 0x3c7a60 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x59, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x59, 4) | inferred |
| 55 | 0x3c7a60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 56 | 0x3c7a60 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3c7a64 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 58 | 0x3c7a64 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 59 | 0x3c7a64 | (unique, 0x10000117, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3c7a64 | (unique, 0x48500, 8) = ptradd((unique, 0x1000008e, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x1000008e, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 61 | 0x3c7a68 | *((unique, 0x10000157, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x48400, 8) | exact |
| 62 | 0x3c7a68 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x61, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x61, 4) | inferred |
| 63 | 0x3c7a68 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x61, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x61, 4) | inferred |
| 64 | 0x3c7a68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 65 | 0x3c7a68 | (unique, 0x10000157, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3c7a6c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 67 | 0x3c7a6c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 68 | 0x3c7a6c | (unique, 0x10000127, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3c7a6c | (unique, 0x48500, 8) = ptradd((unique, 0x1000008e, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x1000008e, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 70 | 0x3c7a70 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 71 | 0x3c7a70 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x69, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x69, 4) | inferred |
| 72 | 0x3c7a70 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x69, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x69, 4) | inferred |
| 73 | 0x3c7a70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 74 | 0x3c7a70 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3c7a78 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 76 | 0x3c7a7c | (unique, 0x10000197, 8) = (unique, 0x1000018f, 8) + (const, 0x270, 8) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x270, 8) | exact |
| 77 | 0x3c7a7c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x3c7a7c | (unique, 0x1000018f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018f, 8) | (ram, 0x99a358, 8) | inferred |
| 79 | 0x3c7a7c | (unique, 0xc200, 8) = cast((unique, 0x10000197, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8) | inferred |
| 80 | 0x3c7a80 | (unique, 0x100001a7, 8) = (unique, 0x1000019f, 8) + (register, 0x4048, 8) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (register, 0x4048, 8) | exact |
| 81 | 0x3c7a80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 82 | 0x3c7a80 | (unique, 0x1000019f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000019f, 8) | (ram, 0x99a358, 8) | inferred |
| 83 | 0x3c7a80 | (unique, 0xe300, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a7, 8) | inferred |
| 84 | 0x3c7a84 | (register, 0x4050, 8)((register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x3c7a84 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x78, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x78, 4) | inferred |
| 86 | 0x3c7a84 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x78, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x78, 4) | inferred |
| 87 | 0x3c7a84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 88 | 0x3c7a84 | (unique, 0x10000177, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000177, 8) | (unique, 0x48700, 8) | inferred |
| 89 | 0x3c7a90 | *((unique, 0x100001af, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001af, 8), (const, 0x0, 8) | exact |
| 90 | 0x3c7a90 | (ram, 0x99b204, 4) = indirect((unique, 0x10000097, 4), (const, 0x8a, 4)) | (ram, 0x99b204, 4) | (unique, 0x10000097, 4), (const, 0x8a, 4) | inferred |
| 91 | 0x3c7a90 | (ram, 0x99b280, 4) = indirect((unique, 0x1000009b, 4), (const, 0x8a, 4)) | (ram, 0x99b280, 4) | (unique, 0x1000009b, 4), (const, 0x8a, 4) | inferred |
| 92 | 0x3c7a90 | (ram, 0x99a358, 8) = indirect((unique, 0x1000009f, 8), (const, 0x8a, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000009f, 8), (const, 0x8a, 4) | inferred |
| 93 | 0x3c7a90 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3c7a90 | (unique, 0x100000af, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3c7a90 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3c7a90 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013f, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013f, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3c7a90 | (unique, 0x100001af, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001af, 8) | (unique, 0xe300, 8) | inferred |
| 98 | 0x3c7a94 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x3c7aac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x3c7aac | (ram, 0x99b204, 4) = copy((ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4) | inferred |
| 101 | 0x3c7aac | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 102 | 0x3c7aac | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3c79e8\n0x3c7a14"]
    BB1["Block 1\n0x3c7a18\n0x3c7a1c"]
    BB2["Block 2\n0x3c7a20\n0x3c7a2c"]
    BB3["Block 3\n0x3c7a2c\n0x3c7a2c"]
    BB4["Block 4\n0x3c7a3c\n0x3c7a44"]
    BB5["Block 5\n0x3c7a48\n0x3c7a50"]
    BB6["Block 6\n0x3c7a54\n0x3c7a84"]
    BB7["Block 7\n0x3c7a90\n0x3c7aac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c79e8 | 0x3c7a14 | 0 | 2 |
| 1 | 0x3c7a18 | 0x3c7a1c | 1 | 1 |
| 2 | 0x3c7a20 | 0x3c7a2c | 2 | 1 |
| 3 | 0x3c7a2c | 0x3c7a2c | 4 | 2 |
| 4 | 0x3c7a3c | 0x3c7a44 | 1 | 2 |
| 5 | 0x3c7a48 | 0x3c7a50 | 1 | 2 |
| 6 | 0x3c7a54 | 0x3c7a84 | 1 | 1 |
| 7 | 0x3c7a90 | 0x3c7aac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3c79e8\n0x3c7a17"]
    BB1["Block 1\n0x3c7a18\n0x3c7a1f"]
    BB2["Block 2\n0x3c7a20\n0x3c7a2f"]
    BB3["Block 3\n0x3c7a30\n0x3c7a3b"]
    BB4["Block 4\n0x3c7a3c\n0x3c7a47"]
    BB5["Block 5\n0x3c7a48\n0x3c7a53"]
    BB6["Block 6\n0x3c7a54\n0x3c7a87"]
    BB7["Block 7\n0x3c7a88\n0x3c7a8f"]
    BB8["Block 8\n0x3c7a90\n0x3c7aaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c79e8 | 0x3c7a17 | 12 |
| 1 | 0x3c7a18 | 0x3c7a1f | 2 |
| 2 | 0x3c7a20 | 0x3c7a2f | 4 |
| 3 | 0x3c7a30 | 0x3c7a3b | 3 |
| 4 | 0x3c7a3c | 0x3c7a47 | 3 |
| 5 | 0x3c7a48 | 0x3c7a53 | 3 |
| 6 | 0x3c7a54 | 0x3c7a87 | 13 |
| 7 | 0x3c7a88 | 0x3c7a8f | 2 |
| 8 | 0x3c7a90 | 0x3c7aaf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x100001af, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldRemoveAtomic["RpWorldRemoveAtomic"]
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    RpWorldRemoveAtomic -->|"call"| RwResourcesFreeResEntry_callee
    None_callee[""]
    RpWorldRemoveAtomic --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3c7a1c` | No | Yes | RwResourcesFreeResEntry |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c7a84` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b520` | — | — | INDIRECTION | No | Yes |
| `0x899e88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RpWorldRemoveAtomic | — | WRITE | Yes | Yes |
