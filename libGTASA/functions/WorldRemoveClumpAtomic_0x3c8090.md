# Function: `WorldRemoveClumpAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c8090` |
| **Signature** | `RpAtomic * WorldRemoveClumpAtomic(RpAtomic * atomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x3c8090` .. `0x3c815b` |

## Function Metadata

**Comment:**

baworobj.cpp:1515
DWARF DIE: 1d17ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c8090
 * Signature: RpAtomic * WorldRemoveClumpAtomic(RpAtomic * atomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 */

/* baworobj.cpp:1515
   DWARF DIE: 1d17ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * WorldRemoveClumpAtomic(RpAtomic *atomic,void *data)

{
  RwUInt8 *pRVar1;
  RwLLLink *pRVar2;
  RwLLLink *pRVar3;
  
                    /* Unresolved local var: RpWorldAtomicExt * atomicExt@[???]
                       Unresolved local var: RpWorld * world@[???] */
  pRVar1 = &(atomic->object).object.type + atomicExtOffset;
  if ((pRVar1 != (RwUInt8 *)0x0) && (*(void **)pRVar1 == data)) {
                    /* Begin: inline RpWorld * RpWorldRemoveAtomic(RpWorld * world, RpAtomic *
                       atomic)
                       Unresolved local var: RpWorldAtomicExt * atomicExt@[???] */
    if (atomic->repEntry != (RwResEntry *)0x0) {
      RwResourcesFreeResEntry(atomic->repEntry);
    }
                    /* Begin: inline void AtomicDestroyTies(RpAtomic * atomic)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpTie * tie@[???] */
    pRVar2 = (atomic->llWorldSectorsInAtomic).link.next;
    while (pRVar3 = pRVar2, pRVar3 != &(atomic->llWorldSectorsInAtomic).link) {
                    /* Begin: inline RwBool _rpTieDestroy(RpTie * tie) */
      pRVar2 = pRVar3->next;
      if ((pRVar3[-1].prev != (RwLLLink *)0x0) && (pRVar3[1].next != (RwLLLink *)0x0)) {
        pRVar3->prev->next = pRVar2;
        pRVar3->next->prev = pRVar3->prev;
        (pRVar3[-1].next)->next = pRVar3[-2].prev;
        (pRVar3[-2].prev)->prev = pRVar3[-1].next;
        (**(code **)((long)RwEngineInstance + 0x270))
                  (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0));
      }
    }
    *(undefined8 *)pRVar1 = 0;
  }
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c80a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b204, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c80b0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c80b0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c80b0` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c80b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3c80b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3c80b4` | **CBRANCH** | `` | `(ram, 0x3c8144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c80b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 8 | `0x3c80b8` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 9 | `0x3c80bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x3c80c0` | **CBRANCH** | `` | `(ram, 0x3c8144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c80c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3c80c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c80c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3c80c8` | **CBRANCH** | `` | `(ram, 0x3c80d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3c80cc` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x3c80cc` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c80cc` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c80cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c80d0` | **MULTIEQUAL** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (ram, 0x99b204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3c80d0` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3c80d0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3c80d4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 23 | `0x3c80d4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c80d4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c80d4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c80d8` | **INT_NOTEQUAL** | `(unique, 0x100000a0, 1)` | `(unique, 0x10000098, 8), (unique, 0x10000199, 8)` | Integer inequality comparison (!=) |
| 27 | `0x3c80d8` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x3c80dc` | **CBRANCH** | `` | `(ram, 0x3c8140, 1), (unique, 0x100000a0, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3c80dc` | **MULTIEQUAL** | `(unique, 0x10000189, 8)` | `(unique, 0x10000169, 8), (unique, 0x10000171, 8), (unique, 0x10000179...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3c80dc` | **MULTIEQUAL** | `(unique, 0x100000a1, 4)` | `(ram, 0x99b204, 4), (unique, 0x100000a1, 4), (unique, 0x100000a1, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3c80dc` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(ram, 0x99b280, 4), (unique, 0x100000a5, 4), (unique, 0x100000a5, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3c80dc` | **MULTIEQUAL** | `(unique, 0x100000a9, 8)` | `(ram, 0x99a358, 8), (unique, 0x100000a9, 8), (unique, 0x100000a9, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3c80dc` | **COPY** | `(unique, 0x10000169, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 34 | `0x3c80dc` | **COPY** | `(unique, 0x10000098, 8)` | `(unique, 0x10000189, 8)` | Direct copy/assignment of a value |
| 35 | `0x3c80f0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 36 | `0x3c80f0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 37 | `0x3c80f0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3c80f0` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000098, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 39 | `0x3c80f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3c80f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x3c80f4` | **CBRANCH** | `` | `(ram, 0x3c8138, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3c80f4` | **COPY** | `(unique, 0x10000171, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 43 | `0x3c80f8` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 44 | `0x3c80f8` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c80fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 46 | `0x3c80fc` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3c80fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3c8100` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x3c8100` | **CBRANCH** | `` | `(ram, 0x3c8138, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3c8100` | **COPY** | `(unique, 0x10000179, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 51 | `0x3c8104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x3c8104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3c8108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 54 | `0x3c8108` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(unique, 0x100000a1, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c8108` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x100000a5, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3c8108` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000a9, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3c8108` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3c810c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 59 | `0x3c810c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 60 | `0x3c810c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3c810c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c8110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 63 | `0x3c8110` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3c8110` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3c8110` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3c8110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3c8114` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 68 | `0x3c8114` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 69 | `0x3c8114` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3c8114` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000098, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 71 | `0x3c8118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 72 | `0x3c8118` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3c8118` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3c8118` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3c8118` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3c811c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 77 | `0x3c811c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 78 | `0x3c811c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3c811c` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000098, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 80 | `0x3c8120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 81 | `0x3c8120` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3c8120` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3c8120` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3c8120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3c8128` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x3c812c` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x270, 8)` | Integer addition |
| 87 | `0x3c812c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x3c812c` | **CAST** | `(unique, 0x100001a1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 89 | `0x3c812c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 90 | `0x3c8130` | **INT_ADD** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (register, 0x4048, 8)` | Integer addition |
| 91 | `0x3c8130` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x3c8130` | **CAST** | `(unique, 0x100001b1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 93 | `0x3c8130` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 94 | `0x3c8134` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x3c8134` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3c8134` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3c8134` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3c8134` | **COPY** | `(unique, 0x10000181, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 99 | `0x3c8140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 8)` | Store value to memory address |
| 100 | `0x3c8140` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(unique, 0x100000a1, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3c8140` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x100000a5, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3c8140` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000a9, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3c8140` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 104 | `0x3c8144` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 105 | `0x3c8144` | **MULTIEQUAL** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3c8144` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3c8144` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3c8158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 109 | `0x3c8158` | **COPY** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4)` | Direct copy/assignment of a value |
| 110 | `0x3c8158` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 111 | `0x3c8158` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar3 | (unique, 0x10000098, 8) | ? | — | 71 | 507 | 436 |
| pRVar2 | (unique, 0x48700, 8) | ? | — | 85 | 506 | 421 |
| pRVar2 | (unique, 0x10000169, 8) | ? | — | 475 | 503 | 28 |
| pRVar2 | (unique, 0x10000171, 8) | ? | — | 475 | 504 | 29 |
| pRVar2 | (unique, 0x10000179, 8) | ? | — | 475 | 505 | 30 |
| pRVar2 | (unique, 0x10000181, 8) | ? | — | 475 | 506 | 31 |
| pRVar2 | (unique, 0x10000189, 8) | ? | — | 475 | 507 | 32 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 43 | 514 | 471 |
| atomic | (register, 0x4000, 8) | ? | — | 152 | 466 | 314 |
| data | (register, 0x4008, 8) | ? | — | 51 | 51 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x10000189, 8) | 0x3c80dc | COPY@0x3c80dc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 35

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c8090 | — |
| block_1 | BlockNode | B1 | 0x3c80b8 | — |
| block_2 | BlockNode | B2 | 0x3c80c4 | — |
| block_3 | BlockNode | B3 | 0x3c80cc | — |
| block_4 | BlockNode | B4 | 0x3c80d0 | — |
| block_5 | BlockNode | B5 | 0x3c80dc | — |
| block_6 | BlockNode | B6 | 0x3c80ec | — |
| block_7 | BlockNode | B7 | 0x3c80f8 | — |
| block_8 | BlockNode | B8 | 0x3c8104 | — |
| block_9 | BlockNode | B9 | 0x3c8140 | — |
| block_10 | BlockNode | B10 | 0x3c8144 | — |
| stmt_0 | StmtNode | assignment | 0x3c80a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b204, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c80b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c80b0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c80b0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c80b0 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c9, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x3c80b4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c80b4 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c8144, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3c80b8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c80b8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000191, 8) (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c80bc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3c80c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3c8144, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3c80c4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c80c4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c80c8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3c80c8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3c80d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3c80cc | 15 |
| expr_31 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c80cc | 16 |
| expr_33 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c80cc | 17 |
| expr_35 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c80cc | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c80d0 | 19 |
| expr_39 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (ram, 0x99b204, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c80d0 | 20 |
| expr_41 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c80d0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3c80d4 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c80d4 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c80d4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000058, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c80d4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c80d8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x10000098, 8), (unique, 0x10000199, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c80d8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000199, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3c80dc | 28 |
| expr_57 | ExprNode | None (ram, 0x3c8140, 1), (unique, 0x100000a0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c80dc | 29 |
| expr_59 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000169, 8), (unique, 0x10000171, 8), (un... | — | — |
| stmt_60 | StmtNode | assignment | 0x3c80dc | 30 |
| expr_61 | ExprNode | (unique, 0x100000a1, 4) (ram, 0x99b204, 4), (unique, 0x100000a1, 4), (unique,... | — | — |
| stmt_62 | StmtNode | assignment | 0x3c80dc | 31 |
| expr_63 | ExprNode | (unique, 0x100000a5, 4) (ram, 0x99b280, 4), (unique, 0x100000a5, 4), (unique,... | — | — |
| stmt_64 | StmtNode | assignment | 0x3c80dc | 32 |
| expr_65 | ExprNode | (unique, 0x100000a9, 8) (ram, 0x99a358, 8), (unique, 0x100000a9, 8), (unique,... | — | — |
| stmt_66 | StmtNode | assignment | 0x3c80dc | 33 |
| expr_67 | ExprNode | (unique, 0x10000169, 8) (register, 0x40b0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c80dc | 34 |
| expr_69 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000189, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3c80f0 | 35 |
| expr_71 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3c80f0 | 36 |
| expr_73 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c80f0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c80f0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000098, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x3c80f0 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c80f4 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3c80f4 | 41 |
| expr_83 | ExprNode | None (ram, 0x3c8138, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c80f4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000171, 8) (unique, 0x48700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c80f8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000098, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x3c80f8 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3c80fc | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c80fc | 46 |
| expr_93 | ExprNode | (unique, 0x10000101, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c80fc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c8100 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3c8100 | 49 |
| expr_99 | ExprNode | None (ram, 0x3c8138, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c8100 | 50 |
| expr_101 | ExprNode | (unique, 0x10000179, 8) (unique, 0x48700, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3c8104 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c8104 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3c8108 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x48700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c8108 | 54 |
| expr_109 | ExprNode | (ram, 0x99b204, 4) (unique, 0x100000a1, 4), (const, 0x62, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c8108 | 55 |
| expr_111 | ExprNode | (ram, 0x99b280, 4) (unique, 0x100000a5, 4), (const, 0x62, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c8108 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000a9, 8), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c8108 | 57 |
| expr_115 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3c810c | 58 |
| expr_117 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3c810c | 59 |
| expr_119 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c810c | 60 |
| expr_121 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c810c | 61 |
| expr_123 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3c8110 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c8110 | 63 |
| expr_127 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x6a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c8110 | 64 |
| expr_129 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x6a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c8110 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c8110 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3c8114 | 67 |
| expr_135 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3c8114 | 68 |
| expr_137 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c8114 | 69 |
| expr_139 | ExprNode | (unique, 0x10000131, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c8114 | 70 |
| expr_141 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000098, 8), (const, 0xffffffffffffffff, 8),... | — | — |
| stmt_142 | StmtNode | store | 0x3c8118 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x48400, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c8118 | 72 |
| expr_145 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x72, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c8118 | 73 |
| expr_147 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x72, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c8118 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c8118 | 75 |
| expr_151 | ExprNode | (unique, 0x10000161, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3c811c | 76 |
| expr_153 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3c811c | 77 |
| expr_155 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c811c | 78 |
| expr_157 | ExprNode | (unique, 0x10000141, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c811c | 79 |
| expr_159 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000098, 8), (const, 0xffffffffffffffff, 8),... | — | — |
| stmt_160 | StmtNode | store | 0x3c8120 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c8120 | 81 |
| expr_163 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x7a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c8120 | 82 |
| expr_165 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x7a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c8120 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c8120 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c8128 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c812c | 86 |
| expr_173 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x270, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3c812c | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c812c | 88 |
| expr_177 | ExprNode | (unique, 0x100001a1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c812c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c8130 | 90 |
| expr_181 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (register, 0x4048, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3c8130 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c8130 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c8130 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_188 | StmtNode | call | 0x3c8134 | 94 |
| expr_189 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c8134 | 95 |
| expr_191 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x89, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c8134 | 96 |
| expr_193 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x89, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c8134 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x89, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c8134 | 98 |
| expr_197 | ExprNode | (unique, 0x10000181, 8) (unique, 0x48700, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3c8140 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c8140 | 100 |
| expr_201 | ExprNode | (ram, 0x99b204, 4) (unique, 0x100000a1, 4), (const, 0x97, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c8140 | 101 |
| expr_203 | ExprNode | (ram, 0x99b280, 4) (unique, 0x100000a5, 4), (const, 0x97, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c8140 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000a9, 8), (const, 0x97, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c8140 | 103 |
| expr_207 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x24100, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c8144 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c8144 | 105 |
| expr_211 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c8144 | 106 |
| expr_213 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c8144 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_216 | StmtNode | return | 0x3c8158 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c8158 | 109 |
| expr_219 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c8158 | 110 |
| expr_221 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c8158 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c80a8 | (register, 0x4040, 8) = int_sext((ram, 0x99b204, 4)) | (register, 0x4040, 8) | (ram, 0x99b204, 4) | inferred |
| 1 | 0x3c80b0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c80b0 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c80b0 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c80b0 | (unique, 0x24100, 8) = ptradd((unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3c80b4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c80b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8144, 1) |  | (ram, 0x3c8144, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3c80b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 8 | 0x3c80b8 | (unique, 0x10000191, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000191, 8) | (unique, 0x24100, 8) | inferred |
| 9 | 0x3c80bc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x3c80c0 | if ((register, 0x108, 1)) goto (ram, 0x3c8144, 1) |  | (ram, 0x3c8144, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3c80c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3c80c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x3c80c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3c80c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c80d0, 1) |  | (ram, 0x3c80d0, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3c80cc | (ram, 0x31a6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3c80cc | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x3f, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x3f, 4) | inferred |
| 17 | 0x3c80cc | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x3f, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x3f, 4) | inferred |
| 18 | 0x3c80cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 19 | 0x3c80d0 | (ram, 0x99b204, 4) = phi((ram, 0x99b204, 4), (ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (ram, 0x99b204, 4) | inferred |
| 20 | 0x3c80d0 | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 21 | 0x3c80d0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 22 | 0x3c80d4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 23 | 0x3c80d4 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 24 | 0x3c80d4 | (unique, 0x10000058, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c80d4 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3c80d8 | (unique, 0x100000a0, 1) = int_notequal((unique, 0x10000098, 8), (unique, 0x10000199, 8)) | (unique, 0x100000a0, 1) | (unique, 0x10000098, 8), (unique, 0x10000199, 8) | inferred |
| 27 | 0x3c80d8 | (unique, 0x10000199, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000199, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 28 | 0x3c80dc | if ((unique, 0x100000a0, 1)) goto (ram, 0x3c8140, 1) |  | (ram, 0x3c8140, 1), (unique, 0x100000a0, 1) | inferred |
| 29 | 0x3c80dc | (unique, 0x10000189, 8) = phi((unique, 0x10000169, 8), (unique, 0x10000171, 8), (unique, 0x10000179, 8), (unique, 0x10000181, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000169, 8), (unique, 0x10000171, 8), (unique, 0x100001... | inferred |
| 30 | 0x3c80dc | (unique, 0x100000a1, 4) = phi((ram, 0x99b204, 4), (unique, 0x100000a1, 4), (unique, 0x100000a1, 4), (ram, 0x99b204, 4)) | (unique, 0x100000a1, 4) | (ram, 0x99b204, 4), (unique, 0x100000a1, 4), (unique, 0x100000a1, 4... | inferred |
| 31 | 0x3c80dc | (unique, 0x100000a5, 4) = phi((ram, 0x99b280, 4), (unique, 0x100000a5, 4), (unique, 0x100000a5, 4), (ram, 0x99b280, 4)) | (unique, 0x100000a5, 4) | (ram, 0x99b280, 4), (unique, 0x100000a5, 4), (unique, 0x100000a5, 4... | inferred |
| 32 | 0x3c80dc | (unique, 0x100000a9, 8) = phi((ram, 0x99a358, 8), (unique, 0x100000a9, 8), (unique, 0x100000a9, 8), (ram, 0x99a358, 8)) | (unique, 0x100000a9, 8) | (ram, 0x99a358, 8), (unique, 0x100000a9, 8), (unique, 0x100000a9, 8... | inferred |
| 33 | 0x3c80dc | (unique, 0x10000169, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000169, 8) | (register, 0x40b0, 8) | inferred |
| 34 | 0x3c80dc | (unique, 0x10000098, 8) = copy((unique, 0x10000189, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000189, 8) | inferred |
| 35 | 0x3c80f0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 36 | 0x3c80f0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 37 | 0x3c80f0 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3c80f0 | (unique, 0x100000e1, 8) = ptradd((unique, 0x10000098, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000098, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 39 | 0x3c80f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3c80f4 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3c80f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8138, 1) |  | (ram, 0x3c8138, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x3c80f4 | (unique, 0x10000171, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000171, 8) | (unique, 0x48700, 8) | inferred |
| 43 | 0x3c80f8 | (unique, 0x100000f1, 8) = ptradd((unique, 0x10000098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 44 | 0x3c80f8 | (register, 0x4008, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 45 | 0x3c80fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 46 | 0x3c80fc | (unique, 0x10000101, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3c80fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 48 | 0x3c8100 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3c8100 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8138, 1) |  | (ram, 0x3c8138, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x3c8100 | (unique, 0x10000179, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000179, 8) | (unique, 0x48700, 8) | inferred |
| 51 | 0x3c8104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x3c8104 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3c8108 | *((unique, 0x10000119, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x48700, 8) | exact |
| 54 | 0x3c8108 | (ram, 0x99b204, 4) = indirect((unique, 0x100000a1, 4), (const, 0x62, 4)) | (ram, 0x99b204, 4) | (unique, 0x100000a1, 4), (const, 0x62, 4) | inferred |
| 55 | 0x3c8108 | (ram, 0x99b280, 4) = indirect((unique, 0x100000a5, 4), (const, 0x62, 4)) | (ram, 0x99b280, 4) | (unique, 0x100000a5, 4), (const, 0x62, 4) | inferred |
| 56 | 0x3c8108 | (ram, 0x99a358, 8) = indirect((unique, 0x100000a9, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000a9, 8), (const, 0x62, 4) | inferred |
| 57 | 0x3c8108 | (unique, 0x10000119, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3c810c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 59 | 0x3c810c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 60 | 0x3c810c | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3c810c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3c8110 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 63 | 0x3c8110 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x6a, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x6a, 4) | inferred |
| 64 | 0x3c8110 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x6a, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x6a, 4) | inferred |
| 65 | 0x3c8110 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 66 | 0x3c8110 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 67 | 0x3c8114 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 68 | 0x3c8114 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 69 | 0x3c8114 | (unique, 0x10000131, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3c8114 | (unique, 0x48500, 8) = ptradd((unique, 0x10000098, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x10000098, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 71 | 0x3c8118 | *((unique, 0x10000161, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x48400, 8) | exact |
| 72 | 0x3c8118 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x72, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x72, 4) | inferred |
| 73 | 0x3c8118 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x72, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x72, 4) | inferred |
| 74 | 0x3c8118 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 75 | 0x3c8118 | (unique, 0x10000161, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3c811c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 77 | 0x3c811c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 78 | 0x3c811c | (unique, 0x10000141, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3c811c | (unique, 0x48500, 8) = ptradd((unique, 0x10000098, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x10000098, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 80 | 0x3c8120 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 81 | 0x3c8120 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x7a, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x7a, 4) | inferred |
| 82 | 0x3c8120 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x7a, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x7a, 4) | inferred |
| 83 | 0x3c8120 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 84 | 0x3c8120 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 85 | 0x3c8128 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 86 | 0x3c812c | (unique, 0x100001a9, 8) = (unique, 0x100001a1, 8) + (const, 0x270, 8) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x270, 8) | exact |
| 87 | 0x3c812c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x3c812c | (unique, 0x100001a1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001a1, 8) | (ram, 0x99a358, 8) | inferred |
| 89 | 0x3c812c | (unique, 0xc200, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8) | inferred |
| 90 | 0x3c8130 | (unique, 0x100001b9, 8) = (unique, 0x100001b1, 8) + (register, 0x4048, 8) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (register, 0x4048, 8) | exact |
| 91 | 0x3c8130 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x3c8130 | (unique, 0x100001b1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b1, 8) | (ram, 0x99a358, 8) | inferred |
| 93 | 0x3c8130 | (unique, 0xe300, 8) = cast((unique, 0x100001b9, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b9, 8) | inferred |
| 94 | 0x3c8134 | (register, 0x4050, 8)((register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x3c8134 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x89, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x89, 4) | inferred |
| 96 | 0x3c8134 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x89, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x89, 4) | inferred |
| 97 | 0x3c8134 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x89, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x89, 4) | inferred |
| 98 | 0x3c8134 | (unique, 0x10000181, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000181, 8) | (unique, 0x48700, 8) | inferred |
| 99 | 0x3c8140 | *((unique, 0x100001c1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 8) | exact |
| 100 | 0x3c8140 | (ram, 0x99b204, 4) = indirect((unique, 0x100000a1, 4), (const, 0x97, 4)) | (ram, 0x99b204, 4) | (unique, 0x100000a1, 4), (const, 0x97, 4) | inferred |
| 101 | 0x3c8140 | (ram, 0x99b280, 4) = indirect((unique, 0x100000a5, 4), (const, 0x97, 4)) | (ram, 0x99b280, 4) | (unique, 0x100000a5, 4), (const, 0x97, 4) | inferred |
| 102 | 0x3c8140 | (ram, 0x99a358, 8) = indirect((unique, 0x100000a9, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000a9, 8), (const, 0x97, 4) | inferred |
| 103 | 0x3c8140 | (unique, 0x100001c1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001c1, 8) | (unique, 0x24100, 8) | inferred |
| 104 | 0x3c8144 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x3c8144 | (ram, 0x99b204, 4) = phi((ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4) | inferred |
| 106 | 0x3c8144 | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 107 | 0x3c8144 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 108 | 0x3c8158 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x3c8158 | (ram, 0x99b204, 4) = copy((ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4) | inferred |
| 110 | 0x3c8158 | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 111 | 0x3c8158 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8090\n0x3c80b4"]
    BB1["Block 1\n0x3c80b8\n0x3c80c0"]
    BB2["Block 2\n0x3c80c4\n0x3c80c8"]
    BB3["Block 3\n0x3c80cc\n0x3c80cc"]
    BB4["Block 4\n0x3c80d0\n0x3c80dc"]
    BB5["Block 5\n0x3c80dc\n0x3c80dc"]
    BB6["Block 6\n0x3c80ec\n0x3c80f4"]
    BB7["Block 7\n0x3c80f8\n0x3c8100"]
    BB8["Block 8\n0x3c8104\n0x3c8134"]
    BB9["Block 9\n0x3c8140\n0x3c8140"]
    BB10["Block 10\n0x3c8144\n0x3c8158"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB5
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c8090 | 0x3c80b4 | 0 | 2 |
| 1 | 0x3c80b8 | 0x3c80c0 | 1 | 2 |
| 2 | 0x3c80c4 | 0x3c80c8 | 1 | 2 |
| 3 | 0x3c80cc | 0x3c80cc | 1 | 1 |
| 4 | 0x3c80d0 | 0x3c80dc | 2 | 1 |
| 5 | 0x3c80dc | 0x3c80dc | 4 | 2 |
| 6 | 0x3c80ec | 0x3c80f4 | 1 | 2 |
| 7 | 0x3c80f8 | 0x3c8100 | 1 | 2 |
| 8 | 0x3c8104 | 0x3c8134 | 1 | 1 |
| 9 | 0x3c8140 | 0x3c8140 | 1 | 1 |
| 10 | 0x3c8144 | 0x3c8158 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8090\n0x3c80b7"]
    BB1["Block 1\n0x3c80b8\n0x3c80c3"]
    BB2["Block 2\n0x3c80c4\n0x3c80cb"]
    BB3["Block 3\n0x3c80cc\n0x3c80cf"]
    BB4["Block 4\n0x3c80d0\n0x3c80df"]
    BB5["Block 5\n0x3c80e0\n0x3c80eb"]
    BB6["Block 6\n0x3c80ec\n0x3c80f7"]
    BB7["Block 7\n0x3c80f8\n0x3c8103"]
    BB8["Block 8\n0x3c8104\n0x3c8137"]
    BB9["Block 9\n0x3c8138\n0x3c813f"]
    BB10["Block 10\n0x3c8140\n0x3c8143"]
    BB11["Block 11\n0x3c8144\n0x3c815b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c8090 | 0x3c80b7 | 10 |
| 1 | 0x3c80b8 | 0x3c80c3 | 3 |
| 2 | 0x3c80c4 | 0x3c80cb | 2 |
| 3 | 0x3c80cc | 0x3c80cf | 1 |
| 4 | 0x3c80d0 | 0x3c80df | 4 |
| 5 | 0x3c80e0 | 0x3c80eb | 3 |
| 6 | 0x3c80ec | 0x3c80f7 | 3 |
| 7 | 0x3c80f8 | 0x3c8103 | 3 |
| 8 | 0x3c8104 | 0x3c8137 | 13 |
| 9 | 0x3c8138 | 0x3c813f | 2 |
| 10 | 0x3c8140 | 0x3c8143 | 1 |
| 11 | 0x3c8144 | 0x3c815b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldRemoveClumpAtomic["WorldRemoveClumpAtomic"]
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    WorldRemoveClumpAtomic -->|"call"| RwResourcesFreeResEntry_callee
    None_callee[""]
    WorldRemoveClumpAtomic --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3c80cc` | No | Yes | RwResourcesFreeResEntry |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c8134` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b578` | — | — | INDIRECTION | No | Yes |
| `0x89a008` | — | — | DATA | No | Yes |
| `0x3c8014` | RpWorldRemoveClump | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WorldRemoveClumpAtomic | — | WRITE | Yes | Yes |
