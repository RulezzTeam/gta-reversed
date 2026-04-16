# Function: `RwResourcesEmptyArena`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3800e0` |
| **Signature** | `RwBool RwResourcesEmptyArena(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x3800e0` .. `0x38021b` |

## Function Metadata

**Comment:**

baresour.cpp:730
DWARF DIE: 135727
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3800e0
 * Signature: RwBool RwResourcesEmptyArena(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long * | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baresour.cpp:730
   DWARF DIE: 135727
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwResourcesEmptyArena(void)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???] */
  **(undefined8 **)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x20) =
       *(undefined8 *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x28);
  plVar1 = (long *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x28);
  plVar2 = *(long **)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x18);
  while (plVar2 != plVar1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwResEntry * entry@[???]
                       Begin: inline RwBool RwResourcesFreeResEntry(RwResEntry * entry) */
    plVar3 = (long *)*plVar2;
    if ((code *)plVar2[5] != (code *)0x0) {
      (*(code *)plVar2[5])(plVar2);
    }
    if ((undefined8 *)plVar2[4] != (undefined8 *)0x0) {
      *(undefined8 *)plVar2[4] = 0;
    }
    if (*plVar2 != 0) {
      *(long *)plVar2[1] = *plVar2;
      *(long *)(*plVar2 + 8) = plVar2[1];
      *(int *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 4) =
           *(int *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 4) -
           (int)plVar2[2];
    }
    (**(code **)((long)RwEngineInstance + 0x250))(plVar2);
    plVar2 = plVar3;
  }
  *(long *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x18) =
       (long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x18;
  *(long *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x20) =
       (long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x18;
  *(long *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x28) =
       (long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x28;
  *(long *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x30) =
       (long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x28;
  *(undefined4 *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 8) = 0;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380108` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x380108` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x380110` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (unique, 0x1000002a, 8)` | Integer addition |
| 3 | `0x380110` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x380110` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (unique, 0x10000032, 8)` | Integer addition |
| 5 | `0x380110` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x380110` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x380110` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 8 | `0x380110` | **CAST** | `(unique, 0x10000107, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x380110` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 10 | `0x380110` | **CAST** | `(unique, 0x10000117, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x380110` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 12 | `0x380114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 13 | `0x380114` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x380114` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x38011c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x38011c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x380124` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (unique, 0x1000003a, 8)` | Integer addition |
| 18 | `0x380124` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x380124` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 20 | `0x380124` | **CAST** | `(unique, 0x10000127, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x380124` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 22 | `0x380128` | **INT_ADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (unique, 0x10000042, 8)` | Integer addition |
| 23 | `0x380128` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 24 | `0x380128` | **CAST** | `(unique, 0x10000137, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 25 | `0x380128` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 26 | `0x38012c` | **INT_NOTEQUAL** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000da, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 27 | `0x380130` | **CBRANCH** | `` | `(ram, 0x3801ac, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 28 | `0x380130` | **MULTIEQUAL** | `(unique, 0x100000da, 8)` | `(unique, 0x100000f7, 8), (unique, 0x100000ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x380130` | **MULTIEQUAL** | `(unique, 0x100000e3, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x380130` | **MULTIEQUAL** | `(unique, 0x100000eb, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x380130` | **COPY** | `(unique, 0x100000f7, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 32 | `0x380134` | **LOAD** | `(unique, 0x10000147, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x380134` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x380134` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 35 | `0x380138` | **LOAD** | `(unique, 0x1000014f, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 36 | `0x380138` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 37 | `0x38013c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x38013c` | **CBRANCH** | `` | `(ram, 0x380148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x380144` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000da, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x380144` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000e3, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x380144` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(unique, 0x100000eb, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x380148` | **LOAD** | `(unique, 0x10000157, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x380148` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100000e3, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x380148` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(unique, 0x100000eb, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x380148` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x380148` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 47 | `0x38014c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x38014c` | **CBRANCH** | `` | `(ram, 0x380154, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x380150` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x380150` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x380150` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x380154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 53 | `0x380154` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x380154` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x380158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x380158` | **CBRANCH** | `` | `(ram, 0x380188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x38015c` | **LOAD** | `(unique, 0x1000015f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x38015c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x38015c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 60 | `0x380160` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8)` | Store value to memory address |
| 61 | `0x380160` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x380160` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x380164` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 64 | `0x380164` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 65 | `0x380164` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x380168` | **INT_ADD** | `(unique, 0x10000167, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 67 | `0x380168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 68 | `0x380168` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x380168` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x380168` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 71 | `0x380170` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x380170` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x380174` | **LOAD** | `(unique, 0x100000ef, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x380174` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x380174` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100000ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x38017c` | **INT_ADD** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (unique, 0x10000072, 8)` | Integer addition |
| 77 | `0x38017c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x38017c` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 79 | `0x38017c` | **CAST** | `(unique, 0x1000016f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 80 | `0x38017c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 81 | `0x380180` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 82 | `0x380184` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (unique, 0x1000007a, 8)` | Integer addition |
| 83 | `0x380184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 84 | `0x380184` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x380184` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x380184` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 87 | `0x380184` | **CAST** | `(unique, 0x1000017f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 88 | `0x380184` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 89 | `0x380188` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x380188` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x380190` | **INT_ADD** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x250, 8)` | Integer addition |
| 92 | `0x380190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x380190` | **CAST** | `(unique, 0x1000018f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 94 | `0x380190` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 95 | `0x380194` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000da, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x380194` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x380194` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3801a0` | **COPY** | `(unique, 0x100000ff, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 99 | `0x3801ac` | **INT_SEXT** | `(unique, 0x10000092, 8)` | `(unique, 0x100000eb, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x3801ac` | **INT_SEXT** | `(unique, 0x1000009a, 8)` | `(unique, 0x100000eb, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x3801b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019f, 8), (unique, 0x10000082, 8)` | Integer addition |
| 102 | `0x3801b0` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x10000092, 8), (const, 0x18, 8)` | Integer addition |
| 103 | `0x3801b0` | **CAST** | `(unique, 0x1000019f, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 104 | `0x3801b4` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (unique, 0x1000008a, 8)` | Integer addition |
| 105 | `0x3801b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 106 | `0x3801b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000e3, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3801b4` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(unique, 0x100000eb, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3801b4` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000009a, 8), (const, 0x18, 8)` | Integer addition |
| 109 | `0x3801b4` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 110 | `0x3801b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 111 | `0x3801bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x3801bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x3801c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b7, 8), (unique, 0x100000a2, 8)` | Integer addition |
| 114 | `0x3801c8` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 115 | `0x3801c8` | **CAST** | `(unique, 0x100001b7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 116 | `0x3801cc` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (unique, 0x100000aa, 8)` | Integer addition |
| 117 | `0x3801cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 118 | `0x3801cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3801cc` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3801cc` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 121 | `0x3801cc` | **CAST** | `(unique, 0x100001bf, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 122 | `0x3801cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 123 | `0x3801d4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x3801d4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x3801dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001cf, 8), (unique, 0x100000b2, 8)` | Integer addition |
| 126 | `0x3801dc` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 127 | `0x3801dc` | **CAST** | `(unique, 0x100001cf, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 128 | `0x3801e0` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (unique, 0x100000ba, 8)` | Integer addition |
| 129 | `0x3801e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 130 | `0x3801e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3801e0` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3801e0` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 133 | `0x3801e0` | **CAST** | `(unique, 0x100001d7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 134 | `0x3801e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 135 | `0x3801e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x3801e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x3801f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e7, 8), (unique, 0x100000c2, 8)` | Integer addition |
| 138 | `0x3801f0` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 139 | `0x3801f0` | **CAST** | `(unique, 0x100001e7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 140 | `0x3801f4` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (unique, 0x100000ca, 8)` | Integer addition |
| 141 | `0x3801f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 142 | `0x3801f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3801f4` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3801f4` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 145 | `0x3801f4` | **CAST** | `(unique, 0x100001ef, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 146 | `0x3801f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 147 | `0x3801fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x380204` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (unique, 0x100000d2, 8)` | Integer addition |
| 149 | `0x380204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x380204` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x380204` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x380204` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 153 | `0x380204` | **CAST** | `(unique, 0x100001ff, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 154 | `0x380204` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 155 | `0x380218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 156 | `0x380218` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 157 | `0x380218` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 158 | `0x380218` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar3 | (register, 0x40b8, 8) | ? | — | 548 | 558 | 10 |
| plVar2 | (unique, 0x100000da, 8) | ? | — | 79 | 542 | 463 |
| plVar2 | (unique, 0x100000f7, 8) | ? | — | 542 | 547 | 5 |
| plVar2 | (unique, 0x100000ff, 8) | ? | — | 542 | 548 | 6 |
| plVar1 | (unique, 0x23700, 8) | ? | — | 79 | 556 | 477 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar2 | (unique, 0x100000da, 8) | 0x380130 | INT_NOTEQUAL@0x38012c, PTRADD@0x380134, LOAD@0x380138, CALLIND@0x380144, PTRADD@0x38014... |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 329 | Edges: 328

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3800e0 | — |
| block_1 | BlockNode | B1 | 0x380130 | — |
| block_2 | BlockNode | B2 | 0x380134 | — |
| block_3 | BlockNode | B3 | 0x380140 | — |
| block_4 | BlockNode | B4 | 0x380148 | — |
| block_5 | BlockNode | B5 | 0x380150 | — |
| block_6 | BlockNode | B6 | 0x380154 | — |
| block_7 | BlockNode | B7 | 0x38015c | — |
| block_8 | BlockNode | B8 | 0x380188 | — |
| block_9 | BlockNode | B9 | 0x3801ac | — |
| stmt_0 | StmtNode | assignment | 0x380108 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x380108 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x380110 | 2 |
| expr_5 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_6 | StmtNode | load | 0x380110 | 3 |
| expr_7 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x380110 | 4 |
| expr_9 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (unique, 0x10000032, 8) | — | — |
| stmt_10 | StmtNode | load | 0x380110 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x380110 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x380110 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x380110 | 8 |
| expr_17 | ExprNode | (unique, 0x10000107, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x380110 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x380110 | 10 |
| expr_21 | ExprNode | (unique, 0x10000117, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x380110 | 11 |
| expr_23 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_24 | StmtNode | store | 0x380114 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48400, 8), (unique, 0x48700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x380114 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x380114 | 14 |
| expr_29 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38011c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38011c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x380124 | 17 |
| expr_35 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_36 | StmtNode | load | 0x380124 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x380124 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x380124 | 20 |
| expr_41 | ExprNode | (unique, 0x10000127, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x380124 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x380128 | 22 |
| expr_45 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (unique, 0x10000042, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x380128 | 23 |
| expr_47 | ExprNode | (unique, 0x10000042, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x380128 | 24 |
| expr_49 | ExprNode | (unique, 0x10000137, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x380128 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38012c | 26 |
| expr_53 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x100000da, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x380130 | 27 |
| expr_55 | ExprNode | None (ram, 0x3801ac, 1), (unique, 0x100000e2, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x380130 | 28 |
| expr_57 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000f7, 8), (unique, 0x100000ff, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x380130 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e3, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x380130 | 30 |
| expr_61 | ExprNode | (unique, 0x100000eb, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x380130 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | load | 0x380134 | 32 |
| expr_65 | ExprNode | (unique, 0x10000147, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x380134 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x380134 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x10000147, 8) | — | — |
| stmt_70 | StmtNode | load | 0x380138 | 35 |
| expr_71 | ExprNode | (unique, 0x1000014f, 8) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x380138 | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38013c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x38013c | 38 |
| expr_77 | ExprNode | None (ram, 0x380148, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x380144 | 39 |
| expr_79 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000da, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x380144 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000e3, 8), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x380144 | 41 |
| expr_83 | ExprNode | (ram, 0x99a8d0, 4) (unique, 0x100000eb, 4), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | load | 0x380148 | 42 |
| expr_85 | ExprNode | (unique, 0x10000157, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x380148 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000e3, 8), (ram, 0x99a358, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x380148 | 44 |
| expr_89 | ExprNode | (ram, 0x99a8d0, 4) (unique, 0x100000eb, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x380148 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x380148 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x10000157, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38014c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x38014c | 48 |
| expr_97 | ExprNode | None (ram, 0x380154, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | store | 0x380150 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x380150 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x380150 | 51 |
| expr_103 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | load | 0x380154 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x380154 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x380154 | 54 |
| expr_109 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x380158 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x380158 | 56 |
| expr_113 | ExprNode | None (ram, 0x380188, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x38015c | 57 |
| expr_115 | ExprNode | (unique, 0x1000015f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38015c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x38015c | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_120 | StmtNode | store | 0x380160 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x380160 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x380160 | 62 |
| expr_125 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x6d, 4) | — | — |
| stmt_126 | StmtNode | load | 0x380164 | 63 |
| expr_127 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_128 | StmtNode | load | 0x380164 | 64 |
| expr_129 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x380164 | 65 |
| expr_131 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x380168 | 66 |
| expr_133 | ExprNode | (unique, 0x10000167, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x380168 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x380168 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x380168 | 69 |
| expr_139 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x75, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x380168 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x380170 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x380170 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_146 | StmtNode | load | 0x380174 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ef, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x380174 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x380174 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100000ef, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x38017c | 76 |
| expr_153 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (unique, 0x10000072, 8) | — | — |
| stmt_154 | StmtNode | load | 0x38017c | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x38017c | 78 |
| expr_157 | ExprNode | (unique, 0x10000072, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x38017c | 79 |
| expr_159 | ExprNode | (unique, 0x1000016f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x38017c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x380180 | 81 |
| expr_163 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x380184 | 82 |
| expr_165 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_166 | StmtNode | store | 0x380184 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x380184 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x380184 | 85 |
| expr_171 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x8b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x380184 | 86 |
| expr_173 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x380184 | 87 |
| expr_175 | ExprNode | (unique, 0x1000017f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x380184 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000187, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x380188 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x380188 | 90 |
| expr_181 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x380190 | 91 |
| expr_183 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x250, 8) | — | — |
| stmt_184 | StmtNode | load | 0x380190 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x380190 | 93 |
| expr_187 | ExprNode | (unique, 0x1000018f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x380190 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8) | — | — |
| stmt_190 | StmtNode | call | 0x380194 | 95 |
| expr_191 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000da, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x380194 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x380194 | 97 |
| expr_195 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x93, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3801a0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ff, 8) (register, 0x40b8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3801ac | 99 |
| expr_199 | ExprNode | (unique, 0x10000092, 8) (unique, 0x100000eb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3801ac | 100 |
| expr_201 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x100000eb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3801b0 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019f, 8), (unique, 0x10000082, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3801b0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000092, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3801b0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3801b4 | 104 |
| expr_209 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3801b4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3801b4 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000e3, 8), (const, 0xb7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3801b4 | 107 |
| expr_215 | ExprNode | (ram, 0x99a8d0, 4) (unique, 0x100000eb, 4), (const, 0xb7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3801b4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000009a, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3801b4 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3801b4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001af, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3801bc | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3801bc | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3801c8 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b7, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3801c8 | 114 |
| expr_229 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3801c8 | 115 |
| expr_231 | ExprNode | (unique, 0x100001b7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3801cc | 116 |
| expr_233 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3801cc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3801cc | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3801cc | 119 |
| expr_239 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xcd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3801cc | 120 |
| expr_241 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3801cc | 121 |
| expr_243 | ExprNode | (unique, 0x100001bf, 8) (ram, 0x99a358, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3801cc | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3801d4 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3801d4 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3801dc | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cf, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3801dc | 126 |
| expr_253 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3801dc | 127 |
| expr_255 | ExprNode | (unique, 0x100001cf, 8) (ram, 0x99a358, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3801e0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_258 | StmtNode | store | 0x3801e0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3801e0 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3801e0 | 131 |
| expr_263 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xe2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3801e0 | 132 |
| expr_265 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3801e0 | 133 |
| expr_267 | ExprNode | (unique, 0x100001d7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3801e0 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3801e8 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3801e8 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3801f0 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e7, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3801f0 | 138 |
| expr_277 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3801f0 | 139 |
| expr_279 | ExprNode | (unique, 0x100001e7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3801f4 | 140 |
| expr_281 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_282 | StmtNode | store | 0x3801f4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3801f4 | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3801f4 | 143 |
| expr_287 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xf7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3801f4 | 144 |
| expr_289 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3801f4 | 145 |
| expr_291 | ExprNode | (unique, 0x100001ef, 8) (ram, 0x99a358, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3801f4 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3801fc | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x380204 | 148 |
| expr_297 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_298 | StmtNode | store | 0x380204 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x380204 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x106, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x380204 | 151 |
| expr_303 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x106, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x380204 | 152 |
| expr_305 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x380204 | 153 |
| expr_307 | ExprNode | (unique, 0x100001ff, 8) (ram, 0x99a358, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x380204 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8) | — | — |
| stmt_310 | StmtNode | return | 0x380218 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x380218 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x380218 | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x380218 | 158 |
| expr_317 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380108 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 1 | 0x380108 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 2 | 0x380110 | (unique, 0x1000010f, 8) = (unique, 0x10000107, 8) + (unique, 0x1000002a, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (unique, 0x1000002a, 8) | exact |
| 3 | 0x380110 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x380110 | (unique, 0x1000011f, 8) = (unique, 0x10000117, 8) + (unique, 0x10000032, 8) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (unique, 0x10000032, 8) | exact |
| 5 | 0x380110 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x380110 | (unique, 0x1000002a, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x1000002a, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 7 | 0x380110 | (unique, 0x10000032, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000032, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 8 | 0x380110 | (unique, 0x10000107, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000107, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x380110 | (unique, 0xef00, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010f, 8) | inferred |
| 10 | 0x380110 | (unique, 0x10000117, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000117, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x380110 | (unique, 0x48500, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0x48500, 8) | (unique, 0x1000011f, 8) | inferred |
| 12 | 0x380114 | *((unique, 0x48400, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x48400, 8), (unique, 0x48700, 8) | exact |
| 13 | 0x380114 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 14 | 0x380114 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x35, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x35, 4) | inferred |
| 15 | 0x38011c | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 16 | 0x38011c | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 17 | 0x380124 | (unique, 0x1000012f, 8) = (unique, 0x10000127, 8) + (unique, 0x1000003a, 8) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (unique, 0x1000003a, 8) | exact |
| 18 | 0x380124 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x380124 | (unique, 0x1000003a, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x1000003a, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 20 | 0x380124 | (unique, 0x10000127, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000127, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x380124 | (unique, 0xc200, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012f, 8) | inferred |
| 22 | 0x380128 | (unique, 0x1000013f, 8) = (unique, 0x10000137, 8) + (unique, 0x10000042, 8) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (unique, 0x10000042, 8) | exact |
| 23 | 0x380128 | (unique, 0x10000042, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000042, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 24 | 0x380128 | (unique, 0x10000137, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000137, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x380128 | (unique, 0x23700, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013f, 8) | inferred |
| 26 | 0x38012c | (unique, 0x100000e2, 1) = int_notequal((unique, 0x100000da, 8), (unique, 0x23700, 8)) | (unique, 0x100000e2, 1) | (unique, 0x100000da, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x380130 | if ((unique, 0x100000e2, 1)) goto (ram, 0x3801ac, 1) |  | (ram, 0x3801ac, 1), (unique, 0x100000e2, 1) | inferred |
| 28 | 0x380130 | (unique, 0x100000da, 8) = phi((unique, 0x100000f7, 8), (unique, 0x100000ff, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000f7, 8), (unique, 0x100000ff, 8) | inferred |
| 29 | 0x380130 | (unique, 0x100000e3, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100000e3, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 30 | 0x380130 | (unique, 0x100000eb, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (unique, 0x100000eb, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 31 | 0x380130 | (unique, 0x100000f7, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000f7, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x380134 | (unique, 0x10000147, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000147, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x380134 | (unique, 0xc200, 8) = ptradd((unique, 0x100000da, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 34 | 0x380134 | (register, 0x4040, 8) = cast((unique, 0x10000147, 8)) | (register, 0x4040, 8) | (unique, 0x10000147, 8) | inferred |
| 35 | 0x380138 | (unique, 0x1000014f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014f, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 36 | 0x380138 | (register, 0x40b8, 8) = cast((unique, 0x1000014f, 8)) | (register, 0x40b8, 8) | (unique, 0x1000014f, 8) | inferred |
| 37 | 0x38013c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x38013c | if ((unique, 0x31600, 1)) goto (ram, 0x380148, 1) |  | (ram, 0x380148, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x380144 | (register, 0x4040, 8)((unique, 0x100000da, 8)) |  | (register, 0x4040, 8), (unique, 0x100000da, 8) | inferred |
| 40 | 0x380144 | (ram, 0x99a358, 8) = indirect((unique, 0x100000e3, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000e3, 8), (const, 0x5e, 4) | inferred |
| 41 | 0x380144 | (ram, 0x99a8d0, 4) = indirect((unique, 0x100000eb, 4), (const, 0x5e, 4)) | (ram, 0x99a8d0, 4) | (unique, 0x100000eb, 4), (const, 0x5e, 4) | inferred |
| 42 | 0x380148 | (unique, 0x10000157, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000157, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x380148 | (ram, 0x99a358, 8) = phi((unique, 0x100000e3, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100000e3, 8), (ram, 0x99a358, 8) | inferred |
| 44 | 0x380148 | (ram, 0x99a8d0, 4) = phi((unique, 0x100000eb, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (unique, 0x100000eb, 4), (ram, 0x99a8d0, 4) | inferred |
| 45 | 0x380148 | (unique, 0xc200, 8) = ptradd((unique, 0x100000da, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 46 | 0x380148 | (register, 0x4040, 8) = cast((unique, 0x10000157, 8)) | (register, 0x4040, 8) | (unique, 0x10000157, 8) | inferred |
| 47 | 0x38014c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x38014c | if ((unique, 0x31600, 1)) goto (ram, 0x380154, 1) |  | (ram, 0x380154, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x380150 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 50 | 0x380150 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 51 | 0x380150 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x65, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x65, 4) | inferred |
| 52 | 0x380154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 53 | 0x380154 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 54 | 0x380154 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 55 | 0x380158 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x380158 | if ((unique, 0x31600, 1)) goto (ram, 0x380188, 1) |  | (ram, 0x380188, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x38015c | (unique, 0x1000015f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000015f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x38015c | (unique, 0xc200, 8) = ptradd((unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x38015c | (register, 0x4048, 8) = cast((unique, 0x1000015f, 8)) | (register, 0x4048, 8) | (unique, 0x1000015f, 8) | inferred |
| 60 | 0x380160 | *((register, 0x4048, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 61 | 0x380160 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 62 | 0x380160 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x6d, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x6d, 4) | inferred |
| 63 | 0x380164 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 64 | 0x380164 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 65 | 0x380164 | (unique, 0x48500, 8) = ptradd((unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 66 | 0x380168 | (unique, 0x10000167, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000167, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 67 | 0x380168 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 68 | 0x380168 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 69 | 0x380168 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x75, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x75, 4) | inferred |
| 70 | 0x380168 | (unique, 0xc200, 8) = cast((unique, 0x10000167, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8) | inferred |
| 71 | 0x380170 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 72 | 0x380170 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 73 | 0x380174 | (unique, 0x100000ef, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ef, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x380174 | (unique, 0xc000, 8) = ptradd((unique, 0x100000da, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 75 | 0x380174 | (unique, 0x48f00, 4) = subpiece((unique, 0x100000ef, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100000ef, 8), (const, 0x0, 4) | inferred |
| 76 | 0x38017c | (unique, 0x10000177, 8) = (unique, 0x1000016f, 8) + (unique, 0x10000072, 8) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (unique, 0x10000072, 8) | exact |
| 77 | 0x38017c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x38017c | (unique, 0x10000072, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000072, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 79 | 0x38017c | (unique, 0x1000016f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000016f, 8) | (ram, 0x99a358, 8) | inferred |
| 80 | 0x38017c | (unique, 0xc000, 8) = cast((unique, 0x10000177, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8) | inferred |
| 81 | 0x380180 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 82 | 0x380184 | (unique, 0x10000187, 8) = (unique, 0x1000017f, 8) + (unique, 0x1000007a, 8) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (unique, 0x1000007a, 8) | exact |
| 83 | 0x380184 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 84 | 0x380184 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 85 | 0x380184 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x8b, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x8b, 4) | inferred |
| 86 | 0x380184 | (unique, 0x1000007a, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x1000007a, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 87 | 0x380184 | (unique, 0x1000017f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000017f, 8) | (ram, 0x99a358, 8) | inferred |
| 88 | 0x380184 | (unique, 0xc000, 8) = cast((unique, 0x10000187, 8)) | (unique, 0xc000, 8) | (unique, 0x10000187, 8) | inferred |
| 89 | 0x380188 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 90 | 0x380188 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 91 | 0x380190 | (unique, 0x10000197, 8) = (unique, 0x1000018f, 8) + (const, 0x250, 8) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x250, 8) | exact |
| 92 | 0x380190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x380190 | (unique, 0x1000018f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018f, 8) | (ram, 0x99a358, 8) | inferred |
| 94 | 0x380190 | (unique, 0xc200, 8) = cast((unique, 0x10000197, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8) | inferred |
| 95 | 0x380194 | (register, 0x4040, 8)((unique, 0x100000da, 8)) |  | (register, 0x4040, 8), (unique, 0x100000da, 8) | inferred |
| 96 | 0x380194 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 97 | 0x380194 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x93, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x93, 4) | inferred |
| 98 | 0x3801a0 | (unique, 0x100000ff, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100000ff, 8) | (register, 0x40b8, 8) | inferred |
| 99 | 0x3801ac | (unique, 0x10000092, 8) = int_sext((unique, 0x100000eb, 4)) | (unique, 0x10000092, 8) | (unique, 0x100000eb, 4) | inferred |
| 100 | 0x3801ac | (unique, 0x1000009a, 8) = int_sext((unique, 0x100000eb, 4)) | (unique, 0x1000009a, 8) | (unique, 0x100000eb, 4) | inferred |
| 101 | 0x3801b0 | (unique, 0x23700, 8) = (unique, 0x1000019f, 8) + (unique, 0x10000082, 8) | (unique, 0x23700, 8) | (unique, 0x1000019f, 8), (unique, 0x10000082, 8) | exact |
| 102 | 0x3801b0 | (unique, 0x10000082, 8) = (unique, 0x10000092, 8) + (const, 0x18, 8) | (unique, 0x10000082, 8) | (unique, 0x10000092, 8), (const, 0x18, 8) | exact |
| 103 | 0x3801b0 | (unique, 0x1000019f, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0x1000019f, 8) | (unique, 0x100000e3, 8) | inferred |
| 104 | 0x3801b4 | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (unique, 0x1000008a, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (unique, 0x1000008a, 8) | exact |
| 105 | 0x3801b4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 106 | 0x3801b4 | (ram, 0x99a358, 8) = indirect((unique, 0x100000e3, 8), (const, 0xb7, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000e3, 8), (const, 0xb7, 4) | inferred |
| 107 | 0x3801b4 | (ram, 0x99a8d0, 4) = indirect((unique, 0x100000eb, 4), (const, 0xb7, 4)) | (ram, 0x99a8d0, 4) | (unique, 0x100000eb, 4), (const, 0xb7, 4) | inferred |
| 108 | 0x3801b4 | (unique, 0x1000008a, 8) = (unique, 0x1000009a, 8) + (const, 0x18, 8) | (unique, 0x1000008a, 8) | (unique, 0x1000009a, 8), (const, 0x18, 8) | exact |
| 109 | 0x3801b4 | (unique, 0x100001a7, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000e3, 8) | inferred |
| 110 | 0x3801b4 | (unique, 0xc200, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xc200, 8) | (unique, 0x100001af, 8) | inferred |
| 111 | 0x3801bc | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 112 | 0x3801bc | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 113 | 0x3801c8 | (unique, 0x23700, 8) = (unique, 0x100001b7, 8) + (unique, 0x100000a2, 8) | (unique, 0x23700, 8) | (unique, 0x100001b7, 8), (unique, 0x100000a2, 8) | exact |
| 114 | 0x3801c8 | (unique, 0x100000a2, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x100000a2, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 115 | 0x3801c8 | (unique, 0x100001b7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b7, 8) | (ram, 0x99a358, 8) | inferred |
| 116 | 0x3801cc | (unique, 0x100001c7, 8) = (unique, 0x100001bf, 8) + (unique, 0x100000aa, 8) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (unique, 0x100000aa, 8) | exact |
| 117 | 0x3801cc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 118 | 0x3801cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcd, 4) | inferred |
| 119 | 0x3801cc | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xcd, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xcd, 4) | inferred |
| 120 | 0x3801cc | (unique, 0x100000aa, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x100000aa, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 121 | 0x3801cc | (unique, 0x100001bf, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001bf, 8) | (ram, 0x99a358, 8) | inferred |
| 122 | 0x3801cc | (unique, 0xc200, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c7, 8) | inferred |
| 123 | 0x3801d4 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 124 | 0x3801d4 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 125 | 0x3801dc | (unique, 0x23700, 8) = (unique, 0x100001cf, 8) + (unique, 0x100000b2, 8) | (unique, 0x23700, 8) | (unique, 0x100001cf, 8), (unique, 0x100000b2, 8) | exact |
| 126 | 0x3801dc | (unique, 0x100000b2, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x100000b2, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 127 | 0x3801dc | (unique, 0x100001cf, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001cf, 8) | (ram, 0x99a358, 8) | inferred |
| 128 | 0x3801e0 | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (unique, 0x100000ba, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (unique, 0x100000ba, 8) | exact |
| 129 | 0x3801e0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 130 | 0x3801e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe2, 4) | inferred |
| 131 | 0x3801e0 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xe2, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xe2, 4) | inferred |
| 132 | 0x3801e0 | (unique, 0x100000ba, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x100000ba, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 133 | 0x3801e0 | (unique, 0x100001d7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001d7, 8) | (ram, 0x99a358, 8) | inferred |
| 134 | 0x3801e0 | (unique, 0xc200, 8) = cast((unique, 0x100001df, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8) | inferred |
| 135 | 0x3801e8 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 136 | 0x3801e8 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 137 | 0x3801f0 | (unique, 0x23700, 8) = (unique, 0x100001e7, 8) + (unique, 0x100000c2, 8) | (unique, 0x23700, 8) | (unique, 0x100001e7, 8), (unique, 0x100000c2, 8) | exact |
| 138 | 0x3801f0 | (unique, 0x100000c2, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x100000c2, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 139 | 0x3801f0 | (unique, 0x100001e7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001e7, 8) | (ram, 0x99a358, 8) | inferred |
| 140 | 0x3801f4 | (unique, 0x100001f7, 8) = (unique, 0x100001ef, 8) + (unique, 0x100000ca, 8) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (unique, 0x100000ca, 8) | exact |
| 141 | 0x3801f4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 142 | 0x3801f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 143 | 0x3801f4 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xf7, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xf7, 4) | inferred |
| 144 | 0x3801f4 | (unique, 0x100000ca, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x100000ca, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 145 | 0x3801f4 | (unique, 0x100001ef, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ef, 8) | (ram, 0x99a358, 8) | inferred |
| 146 | 0x3801f4 | (unique, 0xc200, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8) | inferred |
| 147 | 0x3801fc | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 148 | 0x380204 | (unique, 0x10000207, 8) = (unique, 0x100001ff, 8) + (unique, 0x100000d2, 8) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (unique, 0x100000d2, 8) | exact |
| 149 | 0x380204 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 150 | 0x380204 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x106, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x106, 4) | inferred |
| 151 | 0x380204 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x106, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x106, 4) | inferred |
| 152 | 0x380204 | (unique, 0x100000d2, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100000d2, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 153 | 0x380204 | (unique, 0x100001ff, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ff, 8) | (ram, 0x99a358, 8) | inferred |
| 154 | 0x380204 | (unique, 0xc000, 8) = cast((unique, 0x10000207, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8) | inferred |
| 155 | 0x380218 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 156 | 0x380218 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 157 | 0x380218 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 158 | 0x380218 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3800e0\n0x380130"]
    BB1["Block 1\n0x380130\n0x380130"]
    BB2["Block 2\n0x380134\n0x38013c"]
    BB3["Block 3\n0x380140\n0x380144"]
    BB4["Block 4\n0x380148\n0x38014c"]
    BB5["Block 5\n0x380150\n0x380150"]
    BB6["Block 6\n0x380154\n0x380158"]
    BB7["Block 7\n0x38015c\n0x380184"]
    BB8["Block 8\n0x380188\n0x3801a0"]
    BB9["Block 9\n0x3801ac\n0x380218"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3800e0 | 0x380130 | 0 | 1 |
| 1 | 0x380130 | 0x380130 | 2 | 2 |
| 2 | 0x380134 | 0x38013c | 1 | 2 |
| 3 | 0x380140 | 0x380144 | 1 | 1 |
| 4 | 0x380148 | 0x38014c | 2 | 2 |
| 5 | 0x380150 | 0x380150 | 1 | 1 |
| 6 | 0x380154 | 0x380158 | 2 | 2 |
| 7 | 0x38015c | 0x380184 | 1 | 1 |
| 8 | 0x380188 | 0x3801a0 | 2 | 1 |
| 9 | 0x3801ac | 0x380218 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3800e0\n0x380133"]
    BB1["Block 1\n0x380134\n0x38013f"]
    BB2["Block 2\n0x380140\n0x380147"]
    BB3["Block 3\n0x380148\n0x38014f"]
    BB4["Block 4\n0x380150\n0x380153"]
    BB5["Block 5\n0x380154\n0x38015b"]
    BB6["Block 6\n0x38015c\n0x380187"]
    BB7["Block 7\n0x380188\n0x3801a3"]
    BB8["Block 8\n0x3801a4\n0x3801ab"]
    BB9["Block 9\n0x3801ac\n0x38021b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3800e0 | 0x380133 | 21 |
| 1 | 0x380134 | 0x38013f | 3 |
| 2 | 0x380140 | 0x380147 | 2 |
| 3 | 0x380148 | 0x38014f | 2 |
| 4 | 0x380150 | 0x380153 | 1 |
| 5 | 0x380154 | 0x38015b | 2 |
| 6 | 0x38015c | 0x380187 | 11 |
| 7 | 0x380188 | 0x3801a3 | 7 |
| 8 | 0x3801a4 | 0x3801ab | 2 |
| 9 | 0x3801ac | 0x38021b | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 1 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x48400, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwResourcesEmptyArena["RwResourcesEmptyArena"]
    _rwResourcesClose_caller["_rwResourcesClose"]
    _rwResourcesClose_caller --> RwResourcesEmptyArena
    None_callee[""]
    RwResourcesEmptyArena --->|"indirect"| None_callee
    None_callee[""]
    RwResourcesEmptyArena --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwResourcesClose` | `—` | `0x3800a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380144` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380194` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869548` | — | — | INDIRECTION | No | Yes |
| `0x891e60` | — | — | DATA | No | Yes |
| `0x3800b8` | _rwResourcesClose | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RwResourcesEmptyArena | — | WRITE | Yes | Yes |
