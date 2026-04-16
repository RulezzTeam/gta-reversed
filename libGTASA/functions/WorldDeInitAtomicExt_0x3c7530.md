# Function: `WorldDeInitAtomicExt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7530` |
| **Signature** | `void * WorldDeInitAtomicExt(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x3c7530` .. `0x3c75e3` |

## Function Metadata

**Comment:**

baworobj.cpp:936
DWARF DIE: 1d06f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7530
 * Signature: void * WorldDeInitAtomicExt(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baworobj.cpp:936
   DWARF DIE: 1d06f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * WorldDeInitAtomicExt(void *object,RwInt32 offset,RwInt32 size)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
                    /* Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RpWorldAtomicExt * atomicExt@[???] */
                    /* Begin: inline void AtomicDestroyTies(RpAtomic * atomic)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpTie * tie@[???] */
  lVar3 = (long)atomicExtOffset;
  plVar1 = *(long **)((long)object + 0x90);
  while (plVar2 = plVar1, plVar2 != (long *)((long)object + 0x90)) {
                    /* Begin: inline RwBool _rpTieDestroy(RpTie * tie) */
    plVar1 = (long *)*plVar2;
    if ((plVar2[-1] != 0) && (plVar2[2] != 0)) {
      *(long **)plVar2[1] = plVar1;
      *(long *)(*plVar2 + 8) = plVar2[1];
      *(long *)plVar2[-2] = plVar2[-3];
      *(long *)(plVar2[-3] + 8) = plVar2[-2];
      (**(code **)((long)RwEngineInstance + 0x270))
                (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0));
    }
  }
  *(undefined8 *)((long)object + 0x20) = *(undefined8 *)((long)object + lVar3 + 8);
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7550` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b204, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c7554` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x90, 8)` | Integer addition |
| 2 | `0x3c7554` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 3 | `0x3c7554` | **CAST** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x3c7554` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 5 | `0x3c7554` | **CAST** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 6 | `0x3c755c` | **INT_NOTEQUAL** | `(unique, 0x1000006c, 1)` | `(unique, 0x10000064, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3c7560` | **CBRANCH** | `` | `(ram, 0x3c75c4, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3c7560` | **MULTIEQUAL** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000007d, 8), (unique, 0x10000085, 8), (unique, 0x1000008d...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3c7560` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(ram, 0x99b204, 4), (unique, 0x1000006d, 4), (unique, 0x1000006d, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3c7560` | **MULTIEQUAL** | `(unique, 0x10000071, 4)` | `(ram, 0x99b280, 4), (unique, 0x10000071, 4), (unique, 0x10000071, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3c7560` | **MULTIEQUAL** | `(unique, 0x10000075, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000075, 8), (unique, 0x10000075, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3c7560` | **COPY** | `(unique, 0x1000007d, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3c7560` | **COPY** | `(unique, 0x10000064, 8)` | `(unique, 0x1000009d, 8)` | Direct copy/assignment of a value |
| 14 | `0x3c7574` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x3c7574` | **LOAD** | `(unique, 0x100000bd, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 16 | `0x3c7574` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000064, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3c7574` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 18 | `0x3c7578` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3c7578` | **CBRANCH** | `` | `(ram, 0x3c75bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3c7578` | **COPY** | `(unique, 0x10000085, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 21 | `0x3c757c` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000064, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3c7580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3c7580` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3c7584` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x3c7584` | **CBRANCH** | `` | `(ram, 0x3c75bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3c7584` | **COPY** | `(unique, 0x1000008d, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 27 | `0x3c7588` | **LOAD** | `(unique, 0x100000c5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3c7588` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3c7588` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 30 | `0x3c758c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 31 | `0x3c758c` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(unique, 0x1000006d, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3c758c` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x10000071, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3c758c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000075, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3c7590` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 35 | `0x3c7590` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 36 | `0x3c7590` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3c7594` | **INT_ADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 38 | `0x3c7594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 39 | `0x3c7594` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3c7594` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3c7594` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3c7594` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 43 | `0x3c7598` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 44 | `0x3c7598` | **LOAD** | `(unique, 0x100000d5, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 45 | `0x3c7598` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000064, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3c7598` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 47 | `0x3c759c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 48 | `0x3c759c` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3c759c` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3c759c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3c75a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 52 | `0x3c75a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 53 | `0x3c75a0` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000064, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3c75a4` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 55 | `0x3c75a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 56 | `0x3c75a4` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3c75a4` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3c75a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c75a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 60 | `0x3c75ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x3c75b0` | **INT_ADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x270, 8)` | Integer addition |
| 62 | `0x3c75b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x3c75b0` | **CAST** | `(unique, 0x100000e5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 64 | `0x3c75b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 65 | `0x3c75b4` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (register, 0x4048, 8)` | Integer addition |
| 66 | `0x3c75b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x3c75b4` | **CAST** | `(unique, 0x100000f5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 68 | `0x3c75b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 69 | `0x3c75b8` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x3c75b8` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3c75b8` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3c75b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3c75b8` | **COPY** | `(unique, 0x10000095, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 74 | `0x3c75c4` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (unique, 0x10000024, 8)` | Integer addition |
| 75 | `0x3c75c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x3c75c4` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 77 | `0x3c75c4` | **CAST** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 78 | `0x3c75c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 79 | `0x3c75c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 80 | `0x3c75cc` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x20, 8)` | Integer addition |
| 81 | `0x3c75cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 82 | `0x3c75cc` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(unique, 0x1000006d, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3c75cc` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x10000071, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3c75cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000075, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3c75cc` | **CAST** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x3c75cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 87 | `0x3c75e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 88 | `0x3c75e0` | **COPY** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4)` | Direct copy/assignment of a value |
| 89 | `0x3c75e0` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 90 | `0x3c75e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | ? | — | 36 | 344 | 308 |
| object | (register, 0x4000, 8) | ? | — | 130 | 376 | 246 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| plVar2 | (unique, 0x10000064, 8) | ? | — | 50 | 361 | 311 |
| plVar1 | (unique, 0x48700, 8) | ? | — | 77 | 365 | 288 |
| plVar1 | (unique, 0x1000007d, 8) | ? | — | 352 | 357 | 5 |
| plVar1 | (unique, 0x10000085, 8) | ? | — | 352 | 358 | 6 |
| plVar1 | (unique, 0x1000008d, 8) | ? | — | 352 | 359 | 7 |
| plVar1 | (unique, 0x10000095, 8) | ? | — | 352 | 360 | 8 |
| plVar1 | (unique, 0x1000009d, 8) | ? | — | 352 | 361 | 9 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar1 | (unique, 0x1000009d, 8) | 0x3c7560 | COPY@0x3c7560 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 32

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7530 | — |
| block_1 | BlockNode | B1 | 0x3c7560 | — |
| block_2 | BlockNode | B2 | 0x3c7570 | — |
| block_3 | BlockNode | B3 | 0x3c757c | — |
| block_4 | BlockNode | B4 | 0x3c7588 | — |
| block_5 | BlockNode | B5 | 0x3c75c4 | — |
| stmt_0 | StmtNode | assignment | 0x3c7550 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b204, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7554 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3c7554 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7554 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7554 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7554 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c755c | 6 |
| expr_13 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x10000064, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3c7560 | 7 |
| expr_15 | ExprNode | None (ram, 0x3c75c4, 1), (unique, 0x1000006c, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7560 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000007d, 8), (unique, 0x10000085, 8), (un... | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7560 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006d, 4) (ram, 0x99b204, 4), (unique, 0x1000006d, 4), (unique,... | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7560 | 10 |
| expr_21 | ExprNode | (unique, 0x10000071, 4) (ram, 0x99b280, 4), (unique, 0x10000071, 4), (unique,... | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7560 | 11 |
| expr_23 | ExprNode | (unique, 0x10000075, 8) (ram, 0x99a358, 8), (unique, 0x10000075, 8), (unique,... | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7560 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007d, 8) (register, 0x40b0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7560 | 13 |
| expr_27 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3c7574 | 14 |
| expr_29 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3c7574 | 15 |
| expr_31 | ExprNode | (unique, 0x100000bd, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c7574 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000064, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7574 | 17 |
| expr_35 | ExprNode | (unique, 0x48700, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7578 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3c7578 | 19 |
| expr_39 | ExprNode | None (ram, 0x3c75bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c7578 | 20 |
| expr_41 | ExprNode | (unique, 0x10000085, 8) (unique, 0x48700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c757c | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (unique, 0x10000064, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_44 | StmtNode | load | 0x3c7580 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c7580 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c7584 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3c7584 | 25 |
| expr_51 | ExprNode | None (ram, 0x3c75bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c7584 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x48700, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3c7588 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c7588 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c7588 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3c758c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c758c | 31 |
| expr_63 | ExprNode | (ram, 0x99b204, 4) (unique, 0x1000006d, 4), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c758c | 32 |
| expr_65 | ExprNode | (ram, 0x99b280, 4) (unique, 0x10000071, 4), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c758c | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000075, 8), (const, 0x4d, 4) | — | — |
| stmt_68 | StmtNode | load | 0x3c7590 | 34 |
| expr_69 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3c7590 | 35 |
| expr_71 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c7590 | 36 |
| expr_73 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c7594 | 37 |
| expr_75 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3c7594 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c7594 | 39 |
| expr_79 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c7594 | 40 |
| expr_81 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c7594 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c7594 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3c7598 | 43 |
| expr_87 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3c7598 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d5, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c7598 | 45 |
| expr_91 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000064, 8), (const, 0xfffffffffffffffe, 8),... | — | — |
| stmt_92 | StmtNode | assignment | 0x3c7598 | 46 |
| expr_93 | ExprNode | (unique, 0x48700, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3c759c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c759c | 48 |
| expr_97 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x5d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c759c | 49 |
| expr_99 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x5d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c759c | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_102 | StmtNode | load | 0x3c75a0 | 51 |
| expr_103 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3c75a0 | 52 |
| expr_105 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c75a0 | 53 |
| expr_107 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000064, 8), (const, 0xfffffffffffffffe, 8),... | — | — |
| stmt_108 | StmtNode | assignment | 0x3c75a4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3c75a4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c75a4 | 56 |
| expr_113 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c75a4 | 57 |
| expr_115 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x65, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c75a4 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c75a4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c75ac | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c75b0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x270, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3c75b0 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c75b0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c75b0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c75b4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (register, 0x4048, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3c75b4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c75b4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c75b4 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3c75b8 | 69 |
| expr_139 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c75b8 | 70 |
| expr_141 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x74, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c75b8 | 71 |
| expr_143 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x74, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c75b8 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c75b8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000095, 8) (unique, 0x48700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c75c4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (unique, 0x10000024, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3c75c4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c75c4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c75c4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c75c4 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c75c8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c75cc | 80 |
| expr_161 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3c75cc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c75cc | 82 |
| expr_165 | ExprNode | (ram, 0x99b204, 4) (unique, 0x1000006d, 4), (const, 0x84, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c75cc | 83 |
| expr_167 | ExprNode | (ram, 0x99b280, 4) (unique, 0x10000071, 4), (const, 0x84, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c75cc | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000075, 8), (const, 0x84, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c75cc | 85 |
| expr_171 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c75cc | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_174 | StmtNode | return | 0x3c75e0 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c75e0 | 88 |
| expr_177 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c75e0 | 89 |
| expr_179 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c75e0 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7550 | (register, 0x4040, 8) = int_sext((ram, 0x99b204, 4)) | (register, 0x4040, 8) | (ram, 0x99b204, 4) | inferred |
| 1 | 0x3c7554 | (unique, 0x100000ad, 8) = (unique, 0x100000a5, 8) + (const, 0x90, 8) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x90, 8) | exact |
| 2 | 0x3c7554 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 3 | 0x3c7554 | (unique, 0x100000a5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x3c7554 | (register, 0x40a0, 8) = cast((unique, 0x100000ad, 8)) | (register, 0x40a0, 8) | (unique, 0x100000ad, 8) | inferred |
| 5 | 0x3c7554 | (unique, 0x100000b5, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8) | inferred |
| 6 | 0x3c755c | (unique, 0x1000006c, 1) = int_notequal((unique, 0x10000064, 8), (register, 0x40a0, 8)) | (unique, 0x1000006c, 1) | (unique, 0x10000064, 8), (register, 0x40a0, 8) | inferred |
| 7 | 0x3c7560 | if ((unique, 0x1000006c, 1)) goto (ram, 0x3c75c4, 1) |  | (ram, 0x3c75c4, 1), (unique, 0x1000006c, 1) | inferred |
| 8 | 0x3c7560 | (unique, 0x1000009d, 8) = phi((unique, 0x1000007d, 8), (unique, 0x10000085, 8), (unique, 0x1000008d, 8), (unique, 0x10000095, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000007d, 8), (unique, 0x10000085, 8), (unique, 0x100000... | inferred |
| 9 | 0x3c7560 | (unique, 0x1000006d, 4) = phi((ram, 0x99b204, 4), (unique, 0x1000006d, 4), (unique, 0x1000006d, 4), (ram, 0x99b204, 4)) | (unique, 0x1000006d, 4) | (ram, 0x99b204, 4), (unique, 0x1000006d, 4), (unique, 0x1000006d, 4... | inferred |
| 10 | 0x3c7560 | (unique, 0x10000071, 4) = phi((ram, 0x99b280, 4), (unique, 0x10000071, 4), (unique, 0x10000071, 4), (ram, 0x99b280, 4)) | (unique, 0x10000071, 4) | (ram, 0x99b280, 4), (unique, 0x10000071, 4), (unique, 0x10000071, 4... | inferred |
| 11 | 0x3c7560 | (unique, 0x10000075, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000075, 8), (unique, 0x10000075, 8), (ram, 0x99a358, 8)) | (unique, 0x10000075, 8) | (ram, 0x99a358, 8), (unique, 0x10000075, 8), (unique, 0x10000075, 8... | inferred |
| 12 | 0x3c7560 | (unique, 0x1000007d, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000007d, 8) | (register, 0x40b0, 8) | inferred |
| 13 | 0x3c7560 | (unique, 0x10000064, 8) = copy((unique, 0x1000009d, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000009d, 8) | inferred |
| 14 | 0x3c7574 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x3c7574 | (unique, 0x100000bd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000bd, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 16 | 0x3c7574 | (unique, 0xef00, 8) = ptradd((unique, 0x10000064, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000064, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 17 | 0x3c7574 | (unique, 0x48700, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x48700, 8) | (unique, 0x100000bd, 8) | inferred |
| 18 | 0x3c7578 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3c7578 | if ((unique, 0x31600, 1)) goto (ram, 0x3c75bc, 1) |  | (ram, 0x3c75bc, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3c7578 | (unique, 0x10000085, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000085, 8) | (unique, 0x48700, 8) | inferred |
| 21 | 0x3c757c | (register, 0x4008, 8) = ptradd((unique, 0x10000064, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000064, 8), (const, 0xfffffffffffffffd, 8), (const, 0x... | inferred |
| 22 | 0x3c7580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3c7580 | (unique, 0xc200, 8) = ptradd((unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3c7584 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c7584 | if ((unique, 0x31600, 1)) goto (ram, 0x3c75bc, 1) |  | (ram, 0x3c75bc, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x3c7584 | (unique, 0x1000008d, 8) = copy((unique, 0x48700, 8)) | (unique, 0x1000008d, 8) | (unique, 0x48700, 8) | inferred |
| 27 | 0x3c7588 | (unique, 0x100000c5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3c7588 | (unique, 0xc200, 8) = ptradd((unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x3c7588 | (register, 0x4040, 8) = cast((unique, 0x100000c5, 8)) | (register, 0x4040, 8) | (unique, 0x100000c5, 8) | inferred |
| 30 | 0x3c758c | *((register, 0x4040, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48700, 8) | exact |
| 31 | 0x3c758c | (ram, 0x99b204, 4) = indirect((unique, 0x1000006d, 4), (const, 0x4d, 4)) | (ram, 0x99b204, 4) | (unique, 0x1000006d, 4), (const, 0x4d, 4) | inferred |
| 32 | 0x3c758c | (ram, 0x99b280, 4) = indirect((unique, 0x10000071, 4), (const, 0x4d, 4)) | (ram, 0x99b280, 4) | (unique, 0x10000071, 4), (const, 0x4d, 4) | inferred |
| 33 | 0x3c758c | (ram, 0x99a358, 8) = indirect((unique, 0x10000075, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000075, 8), (const, 0x4d, 4) | inferred |
| 34 | 0x3c7590 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 35 | 0x3c7590 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 36 | 0x3c7590 | (unique, 0x48500, 8) = ptradd((unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000064, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 37 | 0x3c7594 | (unique, 0x100000cd, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x100000cd, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 38 | 0x3c7594 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 39 | 0x3c7594 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x55, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x55, 4) | inferred |
| 40 | 0x3c7594 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x55, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x55, 4) | inferred |
| 41 | 0x3c7594 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 42 | 0x3c7594 | (unique, 0xc200, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8) | inferred |
| 43 | 0x3c7598 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 44 | 0x3c7598 | (unique, 0x100000d5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d5, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 45 | 0x3c7598 | (unique, 0x48500, 8) = ptradd((unique, 0x10000064, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000064, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 46 | 0x3c7598 | (unique, 0x48700, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x48700, 8) | (unique, 0x100000d5, 8) | inferred |
| 47 | 0x3c759c | *((unique, 0x48700, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | exact |
| 48 | 0x3c759c | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x5d, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x5d, 4) | inferred |
| 49 | 0x3c759c | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x5d, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x5d, 4) | inferred |
| 50 | 0x3c759c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 51 | 0x3c75a0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 52 | 0x3c75a0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 53 | 0x3c75a0 | (unique, 0x48500, 8) = ptradd((unique, 0x10000064, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000064, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 54 | 0x3c75a4 | (unique, 0x100000dd, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x100000dd, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 55 | 0x3c75a4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 56 | 0x3c75a4 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x65, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x65, 4) | inferred |
| 57 | 0x3c75a4 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x65, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x65, 4) | inferred |
| 58 | 0x3c75a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 59 | 0x3c75a4 | (unique, 0xc200, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8) | inferred |
| 60 | 0x3c75ac | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 61 | 0x3c75b0 | (unique, 0x100000ed, 8) = (unique, 0x100000e5, 8) + (const, 0x270, 8) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x270, 8) | exact |
| 62 | 0x3c75b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x3c75b0 | (unique, 0x100000e5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000e5, 8) | (ram, 0x99a358, 8) | inferred |
| 64 | 0x3c75b0 | (unique, 0xc200, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8) | inferred |
| 65 | 0x3c75b4 | (unique, 0x100000fd, 8) = (unique, 0x100000f5, 8) + (register, 0x4048, 8) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (register, 0x4048, 8) | exact |
| 66 | 0x3c75b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x3c75b4 | (unique, 0x100000f5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000f5, 8) | (ram, 0x99a358, 8) | inferred |
| 68 | 0x3c75b4 | (unique, 0xe300, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fd, 8) | inferred |
| 69 | 0x3c75b8 | (register, 0x4050, 8)((register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x3c75b8 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x74, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x74, 4) | inferred |
| 71 | 0x3c75b8 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x74, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x74, 4) | inferred |
| 72 | 0x3c75b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 73 | 0x3c75b8 | (unique, 0x10000095, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000095, 8) | (unique, 0x48700, 8) | inferred |
| 74 | 0x3c75c4 | (unique, 0x1000010d, 8) = (unique, 0x10000105, 8) + (unique, 0x10000024, 8) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (unique, 0x10000024, 8) | exact |
| 75 | 0x3c75c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x3c75c4 | (unique, 0x10000024, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000024, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 77 | 0x3c75c4 | (unique, 0x10000105, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x3c75c4 | (unique, 0xc200, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8) | inferred |
| 79 | 0x3c75c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x3c75cc | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (const, 0x20, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x20, 8) | exact |
| 81 | 0x3c75cc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 82 | 0x3c75cc | (ram, 0x99b204, 4) = indirect((unique, 0x1000006d, 4), (const, 0x84, 4)) | (ram, 0x99b204, 4) | (unique, 0x1000006d, 4), (const, 0x84, 4) | inferred |
| 83 | 0x3c75cc | (ram, 0x99b280, 4) = indirect((unique, 0x10000071, 4), (const, 0x84, 4)) | (ram, 0x99b280, 4) | (unique, 0x10000071, 4), (const, 0x84, 4) | inferred |
| 84 | 0x3c75cc | (ram, 0x99a358, 8) = indirect((unique, 0x10000075, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000075, 8), (const, 0x84, 4) | inferred |
| 85 | 0x3c75cc | (unique, 0x10000115, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x3c75cc | (unique, 0xc200, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8) | inferred |
| 87 | 0x3c75e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x3c75e0 | (ram, 0x99b204, 4) = copy((ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4) | inferred |
| 89 | 0x3c75e0 | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 90 | 0x3c75e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7530\n0x3c7560"]
    BB1["Block 1\n0x3c7560\n0x3c7560"]
    BB2["Block 2\n0x3c7570\n0x3c7578"]
    BB3["Block 3\n0x3c757c\n0x3c7584"]
    BB4["Block 4\n0x3c7588\n0x3c75b8"]
    BB5["Block 5\n0x3c75c4\n0x3c75e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7530 | 0x3c7560 | 0 | 1 |
| 1 | 0x3c7560 | 0x3c7560 | 4 | 2 |
| 2 | 0x3c7570 | 0x3c7578 | 1 | 2 |
| 3 | 0x3c757c | 0x3c7584 | 1 | 2 |
| 4 | 0x3c7588 | 0x3c75b8 | 1 | 1 |
| 5 | 0x3c75c4 | 0x3c75e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7530\n0x3c7563"]
    BB1["Block 1\n0x3c7564\n0x3c756f"]
    BB2["Block 2\n0x3c7570\n0x3c757b"]
    BB3["Block 3\n0x3c757c\n0x3c7587"]
    BB4["Block 4\n0x3c7588\n0x3c75bb"]
    BB5["Block 5\n0x3c75bc\n0x3c75c3"]
    BB6["Block 6\n0x3c75c4\n0x3c75e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7530 | 0x3c7563 | 13 |
| 1 | 0x3c7564 | 0x3c756f | 3 |
| 2 | 0x3c7570 | 0x3c757b | 3 |
| 3 | 0x3c757c | 0x3c7587 | 3 |
| 4 | 0x3c7588 | 0x3c75bb | 13 |
| 5 | 0x3c75bc | 0x3c75c3 | 2 |
| 6 | 0x3c75c4 | 0x3c75e3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldDeInitAtomicExt["WorldDeInitAtomicExt"]
    None_callee[""]
    WorldDeInitAtomicExt --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c75b8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b460` | — | — | INDIRECTION | No | Yes |
| `0x899bd0` | — | — | DATA | No | Yes |
| `0x3c6ff4` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WorldDeInitAtomicExt | — | WRITE | Yes | Yes |
