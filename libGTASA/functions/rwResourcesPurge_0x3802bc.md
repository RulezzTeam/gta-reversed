# Function: `_rwResourcesPurge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3802bc` |
| **Signature** | `void _rwResourcesPurge(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3802bc` .. `0x38035b` |

## Function Metadata

**Comment:**

baresour.cpp:267
DWARF DIE: 1357b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3802bc
 * Signature: void _rwResourcesPurge(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long * | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baresour.cpp:267
   DWARF DIE: 1357b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwResourcesPurge(void)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
                    /* Unresolved local var: RwLinkList * freeEntries@[???]
                       Unresolved local var: RwLinkList * usedEntries@[???] */
  plVar1 = *(long **)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x38);
  plVar2 = *(long **)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x40);
  plVar4 = (long *)*plVar1;
  if (plVar4 != plVar1) {
    if ((long *)*plVar2 == plVar2) {
      *plVar2 = (long)plVar4;
      plVar4[1] = (long)plVar2;
      plVar4 = (long *)plVar1[1];
      plVar2[1] = (long)plVar4;
      *plVar4 = (long)plVar2;
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwLLLink * first@[???]
                       Unresolved local var: RwLLLink * last@[???] */
      plVar3 = (long *)plVar2[1];
      *plVar3 = (long)plVar4;
      plVar4[1] = (long)plVar3;
      plVar4 = (long *)plVar1[1];
      *plVar4 = (long)plVar2;
      plVar2[1] = (long)plVar4;
    }
    *plVar1 = (long)plVar1;
    plVar1[1] = (long)plVar1;
  }
  *(long **)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x40) = plVar1;
  *(long **)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x38) = plVar2;
  *(undefined4 *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 8) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3802d0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3802d0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3802d8` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (unique, 0x10000011, 8)` | Integer addition |
| 3 | `0x3802d8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x3802d8` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (unique, 0x10000019, 8)` | Integer addition |
| 5 | `0x3802d8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x3802d8` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(register, 0x4068, 8), (const, 0x38, 8)` | Integer addition |
| 7 | `0x3802d8` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(register, 0x4068, 8), (const, 0x40, 8)` | Integer addition |
| 8 | `0x3802d8` | **CAST** | `(unique, 0x10000079, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x3802d8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 10 | `0x3802d8` | **CAST** | `(unique, 0x10000089, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x3802d8` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 12 | `0x3802dc` | **LOAD** | `(unique, 0x10000099, 8)` | `(const, 0x1b1, 4), (unique, 0x48400, 8)` | Load value from memory address |
| 13 | `0x3802dc` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 14 | `0x3802e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (unique, 0x48400, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3802e4` | **CBRANCH** | `` | `(ram, 0x380330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3802e8` | **LOAD** | `(unique, 0x100000a1, 8)` | `(const, 0x1b1, 4), (unique, 0x48700, 8)` | Load value from memory address |
| 17 | `0x3802e8` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 18 | `0x3802ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (unique, 0x48700, 8)` | Integer equality comparison (==) |
| 19 | `0x3802f0` | **CBRANCH** | `` | `(ram, 0x380310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3802f4` | **LOAD** | `(unique, 0x100000d1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3802f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3802f4` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 23 | `0x3802f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x100000d9, 8)` | Store value to memory address |
| 24 | `0x3802f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3802f8` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3802f8` | **CAST** | `(unique, 0x100000d9, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 27 | `0x3802fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e1, 8)` | Store value to memory address |
| 28 | `0x3802fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3802fc` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3802fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3802fc` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 32 | `0x380300` | **LOAD** | `(unique, 0x100000e9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x380300` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x380300` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 35 | `0x380304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x100000f1, 8)` | Store value to memory address |
| 36 | `0x380304` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x380304` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x380304` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 39 | `0x380308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f9, 8)` | Store value to memory address |
| 40 | `0x380308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x380308` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x380308` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x380308` | **CAST** | `(unique, 0x100000f9, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 44 | `0x38030c` | **BRANCH** | `` | `(ram, 0x380324, 1)` | Unconditional jump to target address |
| 45 | `0x380310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x100000a9, 8)` | Store value to memory address |
| 46 | `0x380310` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x380310` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x380310` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 49 | `0x380314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b1, 8)` | Store value to memory address |
| 50 | `0x380314` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x380314` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x380314` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x380314` | **CAST** | `(unique, 0x100000b1, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 54 | `0x380318` | **LOAD** | `(unique, 0x100000b9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x380318` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x380318` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 57 | `0x38031c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c1, 8)` | Store value to memory address |
| 58 | `0x38031c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x38031c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x38031c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x38031c` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 62 | `0x380320` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x100000c9, 8)` | Store value to memory address |
| 63 | `0x380320` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x380320` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x380320` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 66 | `0x380324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48400, 8), (unique, 0x10000101, 8)` | Store value to memory address |
| 67 | `0x380324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000109, 8)` | Store value to memory address |
| 68 | `0x380324` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x380324` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x380324` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x380324` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x380324` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x380324` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x380324` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x380324` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 76 | `0x380324` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 77 | `0x380330` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x380330` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x380330` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x380334` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (unique, 0x10000061, 8)` | Integer addition |
| 81 | `0x380334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 82 | `0x380334` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x380334` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x380334` | **INT_ADD** | `(unique, 0x10000061, 8)` | `(unique, 0xb700, 8), (const, 0x40, 8)` | Integer addition |
| 85 | `0x380334` | **CAST** | `(unique, 0x10000111, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 86 | `0x380334` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 87 | `0x38033c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x380344` | **INT_ADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (unique, 0x10000069, 8)` | Integer addition |
| 89 | `0x380344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 90 | `0x380344` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x380344` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x380344` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(register, 0x4060, 8), (const, 0x38, 8)` | Integer addition |
| 93 | `0x380344` | **CAST** | `(unique, 0x10000121, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 94 | `0x380344` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 95 | `0x38034c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x380354` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (unique, 0x10000071, 8)` | Integer addition |
| 97 | `0x380354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x380354` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x380354` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x380354` | **INT_ADD** | `(unique, 0x10000071, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 101 | `0x380354` | **CAST** | `(unique, 0x10000131, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 102 | `0x380354` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 103 | `0x380358` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x380358` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 105 | `0x380358` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar4 | (register, 0x4060, 8) | ? | — | 124 | 211 | 87 |
| plVar4 | (register, 0x4060, 8) | ? | — | 57 | 218 | 161 |
| plVar4 | (register, 0x4070, 8) | ? | — | 30 | 214 | 184 |
| plVar3 | (register, 0x4060, 8) | ? | — | 51 | 215 | 164 |
| plVar2 | (unique, 0x48700, 8) | ? | — | 21 | 217 | 196 |
| plVar1 | (unique, 0x48400, 8) | ? | — | 19 | 220 | 201 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 36

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3802bc | — |
| block_1 | BlockNode | B1 | 0x3802e8 | — |
| block_2 | BlockNode | B2 | 0x380310 | — |
| block_3 | BlockNode | B3 | 0x3802f4 | — |
| block_4 | BlockNode | B4 | 0x380324 | — |
| block_5 | BlockNode | B5 | 0x380330 | — |
| stmt_0 | StmtNode | assignment | 0x3802d0 | 0 |
| expr_1 | ExprNode | (register, 0x4068, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3802d0 | 1 |
| expr_3 | ExprNode | (register, 0x4068, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3802d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (unique, 0x10000011, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3802d8 | 3 |
| expr_7 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3802d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (unique, 0x10000019, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3802d8 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3802d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 8) (register, 0x4068, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3802d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (register, 0x4068, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3802d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000079, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3802d8 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000081, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3802d8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000089, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3802d8 | 11 |
| expr_23 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000091, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3802dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000099, 8) (const, 0x1b1, 4), (unique, 0x48400, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3802dc | 13 |
| expr_27 | ExprNode | (register, 0x4070, 8) (unique, 0x10000099, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3802e0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (unique, 0x48400, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3802e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x380330, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3802e8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a1, 8) (const, 0x1b1, 4), (unique, 0x48700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3802e8 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3802ec | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (unique, 0x48700, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3802f0 | 19 |
| expr_39 | ExprNode | None (ram, 0x380310, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3802f4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3802f4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3802f4 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3802f8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3802f8 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3802f8 | 25 |
| expr_51 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x33, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3802f8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4070, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3802fc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3802fc | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3802fc | 29 |
| expr_59 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x35, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3802fc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3802fc | 31 |
| expr_63 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4060, 8) | — | — |
| stmt_64 | StmtNode | load | 0x380300 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x380300 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x380300 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_70 | StmtNode | store | 0x380304 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x380304 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x380304 | 37 |
| expr_75 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x39, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x380304 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x48700, 8) | — | — |
| stmt_78 | StmtNode | store | 0x380308 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x380308 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x380308 | 41 |
| expr_83 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x3b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x380308 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x380308 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4060, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x38030c | 44 |
| expr_89 | ExprNode | None (ram, 0x380324, 1) | — | — |
| stmt_90 | StmtNode | store | 0x380310 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x380310 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x380310 | 47 |
| expr_95 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x74, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x380310 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4070, 8) | — | — |
| stmt_98 | StmtNode | store | 0x380314 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x380314 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x380314 | 51 |
| expr_103 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x380314 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x380314 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x48700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x380318 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x380318 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x380318 | 56 |
| expr_113 | ExprNode | (register, 0x4060, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_114 | StmtNode | store | 0x38031c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38031c | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38031c | 59 |
| expr_119 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x7a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38031c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x38031c | 61 |
| expr_123 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4060, 8) | — | — |
| stmt_124 | StmtNode | store | 0x380320 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x380320 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x380320 | 64 |
| expr_129 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x7c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x380320 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x48700, 8) | — | — |
| stmt_132 | StmtNode | store | 0x380324 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48400, 8), (unique, 0x10000101, 8) | — | — |
| stmt_134 | StmtNode | store | 0x380324 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000109, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x380324 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x380324 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x380324 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x380324 | 71 |
| expr_143 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x40, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x380324 | 72 |
| expr_145 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x42, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x380324 | 73 |
| expr_147 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x380324 | 74 |
| expr_149 | ExprNode | (unique, 0x74100, 8) (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x380324 | 75 |
| expr_151 | ExprNode | (unique, 0x10000101, 8) (unique, 0x48400, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x380324 | 76 |
| expr_153 | ExprNode | (unique, 0x10000109, 8) (unique, 0x48400, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x380330 | 77 |
| expr_155 | ExprNode | (unique, 0xb700, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x380330 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x380330 | 79 |
| expr_159 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x380334 | 80 |
| expr_161 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (unique, 0x10000061, 8) | — | — |
| stmt_162 | StmtNode | store | 0x380334 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x380334 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x380334 | 83 |
| expr_167 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x53, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x380334 | 84 |
| expr_169 | ExprNode | (unique, 0x10000061, 8) (unique, 0xb700, 8), (const, 0x40, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x380334 | 85 |
| expr_171 | ExprNode | (unique, 0x10000111, 8) (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x380334 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x38033c | 87 |
| expr_175 | ExprNode | (register, 0x4060, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x380344 | 88 |
| expr_177 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (unique, 0x10000069, 8) | — | — |
| stmt_178 | StmtNode | store | 0x380344 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x380344 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x380344 | 91 |
| expr_183 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x61, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x380344 | 92 |
| expr_185 | ExprNode | (unique, 0x10000069, 8) (register, 0x4060, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x380344 | 93 |
| expr_187 | ExprNode | (unique, 0x10000121, 8) (ram, 0x99a358, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x380344 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x38034c | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x380354 | 96 |
| expr_193 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (unique, 0x10000071, 8) | — | — |
| stmt_194 | StmtNode | store | 0x380354 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x380354 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x380354 | 99 |
| expr_199 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x70, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x380354 | 100 |
| expr_201 | ExprNode | (unique, 0x10000071, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x380354 | 101 |
| expr_203 | ExprNode | (unique, 0x10000131, 8) (ram, 0x99a358, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x380354 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8) | — | — |
| stmt_206 | StmtNode | return | 0x380358 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x380358 | 104 |
| expr_209 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x380358 | 105 |
| expr_211 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3802d0 | (register, 0x4068, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4068, 8) | (ram, 0x99a8d0, 4) | inferred |
| 1 | 0x3802d0 | (register, 0x4068, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4068, 8) | (ram, 0x99a8d0, 4) | inferred |
| 2 | 0x3802d8 | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (unique, 0x10000011, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (unique, 0x10000011, 8) | exact |
| 3 | 0x3802d8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x3802d8 | (unique, 0x10000091, 8) = (unique, 0x10000089, 8) + (unique, 0x10000019, 8) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (unique, 0x10000019, 8) | exact |
| 5 | 0x3802d8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x3802d8 | (unique, 0x10000011, 8) = (register, 0x4068, 8) + (const, 0x38, 8) | (unique, 0x10000011, 8) | (register, 0x4068, 8), (const, 0x38, 8) | exact |
| 7 | 0x3802d8 | (unique, 0x10000019, 8) = (register, 0x4068, 8) + (const, 0x40, 8) | (unique, 0x10000019, 8) | (register, 0x4068, 8), (const, 0x40, 8) | exact |
| 8 | 0x3802d8 | (unique, 0x10000079, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000079, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x3802d8 | (unique, 0xef00, 8) = cast((unique, 0x10000081, 8)) | (unique, 0xef00, 8) | (unique, 0x10000081, 8) | inferred |
| 10 | 0x3802d8 | (unique, 0x10000089, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000089, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x3802d8 | (unique, 0x48500, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x48500, 8) | (unique, 0x10000091, 8) | inferred |
| 12 | 0x3802dc | (unique, 0x10000099, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000099, 8) | (const, 0x1b1, 4), (unique, 0x48400, 8) | exact |
| 13 | 0x3802dc | (register, 0x4070, 8) = cast((unique, 0x10000099, 8)) | (register, 0x4070, 8) | (unique, 0x10000099, 8) | inferred |
| 14 | 0x3802e0 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (unique, 0x48400, 8) | inferred |
| 15 | 0x3802e4 | if ((register, 0x108, 1)) goto (ram, 0x380330, 1) |  | (ram, 0x380330, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3802e8 | (unique, 0x100000a1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a1, 8) | (const, 0x1b1, 4), (unique, 0x48700, 8) | exact |
| 17 | 0x3802e8 | (register, 0x4060, 8) = cast((unique, 0x100000a1, 8)) | (register, 0x4060, 8) | (unique, 0x100000a1, 8) | inferred |
| 18 | 0x3802ec | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (unique, 0x48700, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (unique, 0x48700, 8) | inferred |
| 19 | 0x3802f0 | if ((register, 0x108, 1)) goto (ram, 0x380310, 1) |  | (ram, 0x380310, 1), (register, 0x108, 1) | inferred |
| 20 | 0x3802f4 | (unique, 0x100000d1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3802f4 | (unique, 0xc200, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3802f4 | (register, 0x4060, 8) = cast((unique, 0x100000d1, 8)) | (register, 0x4060, 8) | (unique, 0x100000d1, 8) | inferred |
| 23 | 0x3802f8 | *((register, 0x4060, 8)) = (unique, 0x100000d9, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x100000d9, 8) | exact |
| 24 | 0x3802f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 25 | 0x3802f8 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x33, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x33, 4) | inferred |
| 26 | 0x3802f8 | (unique, 0x100000d9, 8) = cast((register, 0x4070, 8)) | (unique, 0x100000d9, 8) | (register, 0x4070, 8) | inferred |
| 27 | 0x3802fc | *((unique, 0xc200, 8)) = (unique, 0x100000e1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e1, 8) | exact |
| 28 | 0x3802fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 29 | 0x3802fc | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x35, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x35, 4) | inferred |
| 30 | 0x3802fc | (unique, 0xc200, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3802fc | (unique, 0x100000e1, 8) = cast((register, 0x4060, 8)) | (unique, 0x100000e1, 8) | (register, 0x4060, 8) | inferred |
| 32 | 0x380300 | (unique, 0x100000e9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x380300 | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 34 | 0x380300 | (register, 0x4060, 8) = cast((unique, 0x100000e9, 8)) | (register, 0x4060, 8) | (unique, 0x100000e9, 8) | inferred |
| 35 | 0x380304 | *((register, 0x4060, 8)) = (unique, 0x100000f1, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x100000f1, 8) | exact |
| 36 | 0x380304 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 37 | 0x380304 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x39, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x39, 4) | inferred |
| 38 | 0x380304 | (unique, 0x100000f1, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000f1, 8) | (unique, 0x48700, 8) | inferred |
| 39 | 0x380308 | *((unique, 0xc200, 8)) = (unique, 0x100000f9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f9, 8) | exact |
| 40 | 0x380308 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 41 | 0x380308 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x3b, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x3b, 4) | inferred |
| 42 | 0x380308 | (unique, 0xc200, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 43 | 0x380308 | (unique, 0x100000f9, 8) = cast((register, 0x4060, 8)) | (unique, 0x100000f9, 8) | (register, 0x4060, 8) | inferred |
| 44 | 0x38030c | branch((ram, 0x380324, 1)) |  | (ram, 0x380324, 1) | inferred |
| 45 | 0x380310 | *((unique, 0x48700, 8)) = (unique, 0x100000a9, 8) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x100000a9, 8) | exact |
| 46 | 0x380310 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 47 | 0x380310 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x74, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x74, 4) | inferred |
| 48 | 0x380310 | (unique, 0x100000a9, 8) = cast((register, 0x4070, 8)) | (unique, 0x100000a9, 8) | (register, 0x4070, 8) | inferred |
| 49 | 0x380314 | *((unique, 0xc200, 8)) = (unique, 0x100000b1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b1, 8) | exact |
| 50 | 0x380314 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 51 | 0x380314 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x76, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x76, 4) | inferred |
| 52 | 0x380314 | (unique, 0xc200, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 53 | 0x380314 | (unique, 0x100000b1, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000b1, 8) | (unique, 0x48700, 8) | inferred |
| 54 | 0x380318 | (unique, 0x100000b9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x380318 | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x380318 | (register, 0x4060, 8) = cast((unique, 0x100000b9, 8)) | (register, 0x4060, 8) | (unique, 0x100000b9, 8) | inferred |
| 57 | 0x38031c | *((unique, 0xc200, 8)) = (unique, 0x100000c1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c1, 8) | exact |
| 58 | 0x38031c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 59 | 0x38031c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x7a, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x7a, 4) | inferred |
| 60 | 0x38031c | (unique, 0xc200, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 61 | 0x38031c | (unique, 0x100000c1, 8) = cast((register, 0x4060, 8)) | (unique, 0x100000c1, 8) | (register, 0x4060, 8) | inferred |
| 62 | 0x380320 | *((register, 0x4060, 8)) = (unique, 0x100000c9, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x100000c9, 8) | exact |
| 63 | 0x380320 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 64 | 0x380320 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x7c, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x7c, 4) | inferred |
| 65 | 0x380320 | (unique, 0x100000c9, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000c9, 8) | (unique, 0x48700, 8) | inferred |
| 66 | 0x380324 | *((unique, 0x48400, 8)) = (unique, 0x10000101, 8) |  | (const, 0x1b1, 4), (unique, 0x48400, 8), (unique, 0x10000101, 8) | exact |
| 67 | 0x380324 | *((unique, 0x74100, 8)) = (unique, 0x10000109, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000109, 8) | exact |
| 68 | 0x380324 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 69 | 0x380324 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 70 | 0x380324 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 71 | 0x380324 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x40, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x40, 4) | inferred |
| 72 | 0x380324 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x42, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x42, 4) | inferred |
| 73 | 0x380324 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 74 | 0x380324 | (unique, 0x74100, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 75 | 0x380324 | (unique, 0x10000101, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000101, 8) | (unique, 0x48400, 8) | inferred |
| 76 | 0x380324 | (unique, 0x10000109, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000109, 8) | (unique, 0x48400, 8) | inferred |
| 77 | 0x380330 | (unique, 0xb700, 8) = int_sext((ram, 0x99a8d0, 4)) | (unique, 0xb700, 8) | (ram, 0x99a8d0, 4) | inferred |
| 78 | 0x380330 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 79 | 0x380330 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 80 | 0x380334 | (unique, 0x10000119, 8) = (unique, 0x10000111, 8) + (unique, 0x10000061, 8) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (unique, 0x10000061, 8) | exact |
| 81 | 0x380334 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 82 | 0x380334 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 83 | 0x380334 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x53, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x53, 4) | inferred |
| 84 | 0x380334 | (unique, 0x10000061, 8) = (unique, 0xb700, 8) + (const, 0x40, 8) | (unique, 0x10000061, 8) | (unique, 0xb700, 8), (const, 0x40, 8) | exact |
| 85 | 0x380334 | (unique, 0x10000111, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000111, 8) | (ram, 0x99a358, 8) | inferred |
| 86 | 0x380334 | (unique, 0xc200, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8) | inferred |
| 87 | 0x38033c | (register, 0x4060, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4060, 8) | (ram, 0x99a8d0, 4) | inferred |
| 88 | 0x380344 | (unique, 0x10000129, 8) = (unique, 0x10000121, 8) + (unique, 0x10000069, 8) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (unique, 0x10000069, 8) | exact |
| 89 | 0x380344 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 90 | 0x380344 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 91 | 0x380344 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x61, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x61, 4) | inferred |
| 92 | 0x380344 | (unique, 0x10000069, 8) = (register, 0x4060, 8) + (const, 0x38, 8) | (unique, 0x10000069, 8) | (register, 0x4060, 8), (const, 0x38, 8) | exact |
| 93 | 0x380344 | (unique, 0x10000121, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000121, 8) | (ram, 0x99a358, 8) | inferred |
| 94 | 0x380344 | (unique, 0xc200, 8) = cast((unique, 0x10000129, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8) | inferred |
| 95 | 0x38034c | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 96 | 0x380354 | (unique, 0x10000139, 8) = (unique, 0x10000131, 8) + (unique, 0x10000071, 8) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (unique, 0x10000071, 8) | exact |
| 97 | 0x380354 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 98 | 0x380354 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70, 4) | inferred |
| 99 | 0x380354 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x70, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x70, 4) | inferred |
| 100 | 0x380354 | (unique, 0x10000071, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000071, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 101 | 0x380354 | (unique, 0x10000131, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000131, 8) | (ram, 0x99a358, 8) | inferred |
| 102 | 0x380354 | (unique, 0xc000, 8) = cast((unique, 0x10000139, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8) | inferred |
| 103 | 0x380358 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x380358 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 105 | 0x380358 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3802bc\n0x3802e4"]
    BB1["Block 1\n0x3802e8\n0x3802f0"]
    BB2["Block 2\n0x380310\n0x380320"]
    BB3["Block 3\n0x3802f4\n0x38030c"]
    BB4["Block 4\n0x380324\n0x38032c"]
    BB5["Block 5\n0x380330\n0x380358"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3802bc | 0x3802e4 | 0 | 2 |
| 1 | 0x3802e8 | 0x3802f0 | 1 | 2 |
| 2 | 0x380310 | 0x380320 | 1 | 1 |
| 3 | 0x3802f4 | 0x38030c | 1 | 1 |
| 4 | 0x380324 | 0x38032c | 2 | 1 |
| 5 | 0x380330 | 0x380358 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3802bc\n0x3802e7"]
    BB1["Block 1\n0x3802e8\n0x3802f3"]
    BB2["Block 2\n0x3802f4\n0x38030f"]
    BB3["Block 3\n0x380310\n0x380323"]
    BB4["Block 4\n0x380324\n0x38032f"]
    BB5["Block 5\n0x380330\n0x38035b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3802bc | 0x3802e7 | 11 |
| 1 | 0x3802e8 | 0x3802f3 | 3 |
| 2 | 0x3802f4 | 0x38030f | 7 |
| 3 | 0x380310 | 0x380323 | 5 |
| 4 | 0x380324 | 0x38032f | 3 |
| 5 | 0x380330 | 0x38035b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0x48400, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwResourcesPurge["_rwResourcesPurge"]
    _rwResourcesPurge_caller["_rwResourcesPurge"]
    _rwResourcesPurge_caller --> _rwResourcesPurge
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwResourcesPurge` | `—` | `0x32e720` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948440` | — | — | DATA | No | Yes |
| `0x32e72c` | _rwResourcesPurge | — | COMPUTED_CALL | Yes | Yes |
| `0x869558` | — | — | INDIRECTION | No | Yes |
| `0x891ea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _rwResourcesPurge | — | DATA | Yes | Yes |
