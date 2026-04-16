# Function: `_rwPluginRegistryClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3813c0` |
| **Signature** | `RwBool _rwPluginRegistryClose(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x3813c0` .. `0x3814c3` |

## Function Metadata

**Comment:**

batkreg.cpp:156
DWARF DIE: 13dd9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3813c0
 * Signature: RwBool _rwPluginRegistryClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListForAllUsed @ 0x32a900 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 * TYPE: uint | uint
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* batkreg.cpp:156
   DWARF DIE: 13dd9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwPluginRegistryClose(void)

{
  RwPluginRegEntry *pRVar1;
  uint uVar2;
  RwPluginRegistry *pRVar3;
  
  if (toolkitRegEntries != (RwFreeList *)0x0) {
    RwFreeListForAllUsed(toolkitRegEntries,rwDestroyEntry,toolkitRegEntries);
    if (*(code **)((long)RwEngineInstance + 0x268) != _rwFreeListAllocReal) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 i@[???] */
      if (numRegToolkits != 0) {
        uVar2 = 0;
        do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwPluginRegEntry * entry@[???]
                       Unresolved local var: RwPluginRegistry * parentReg@[???] */
          pRVar1 = toolkitNonFLRegList[uVar2]->firstRegEntry;
          if (pRVar1 != (RwPluginRegEntry *)0x0) {
            pRVar3 = pRVar1->parentRegistry;
            do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwPluginRegEntry * nextEntry@[???] */
              pRVar1 = pRVar1->nextRegEntry;
              (**(code **)((long)RwEngineInstance + 0x270))(0);
            } while (pRVar1 != (RwPluginRegEntry *)0x0);
            if ((pRVar3 != (RwPluginRegistry *)0x0) &&
               (pRVar3->firstRegEntry != (RwPluginRegEntry *)0x0)) {
              pRVar3->sizeOfStruct = pRVar3->origSizeOfStruct;
              pRVar3->firstRegEntry = (RwPluginRegEntry *)0x0;
              pRVar3->lastRegEntry = (RwPluginRegEntry *)0x0;
            }
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < numRegToolkits);
      }
      if (toolkitNonFLRegList != (RwPluginRegistry **)0x0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        toolkitNonFLRegList = (RwPluginRegistry **)0x0;
      }
    }
    RwFreeListDestroy(toolkitRegEntries);
    toolkitRegEntries = (RwFreeList *)0x0;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3813e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a958, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3813e0` | **CBRANCH** | `` | `(ram, 0x3814a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3813f0` | **CALL** | `` | `(ram, 0x32a900, 8), (ram, 0x99a958, 8), (unique, 0x1000003b, 8), (ram...` | Direct function call |
| 3 | `0x3813f0` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3813f0` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3813f0` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3813f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3813f0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x3814c4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x381404` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x268, 8)` | Integer addition |
| 9 | `0x381404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x381404` | **CAST** | `(unique, 0x10000083, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x381404` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 12 | `0x38140c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000033, 8)` | Integer inequality comparison (!=) |
| 13 | `0x38140c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x37f584, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x381410` | **CBRANCH** | `` | `(ram, 0x38149c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x381424` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a960, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x381424` | **CBRANCH** | `` | `(ram, 0x381488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x381428` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x38142c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x38142c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x38142c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x38142c` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x38142c` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x38142c` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (ram, 0x99a968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x38142c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x38142c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99a968, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x381430` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x381430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x381434` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x381434` | **CBRANCH** | `` | `(ram, 0x381474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x381438` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x381438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x38143c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x38143c` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x38143c` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x38143c` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (ram, 0x99a968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x38143c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x381440` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x381440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x381448` | **INT_ADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x270, 8)` | Integer addition |
| 40 | `0x381448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x381448` | **CAST** | `(unique, 0x10000093, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 42 | `0x381448` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 43 | `0x38144c` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x38144c` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x38144c` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x38144c` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x38144c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x381454` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x381454` | **CBRANCH** | `` | `(ram, 0x38143c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x381458` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x381458` | **CBRANCH** | `` | `(ram, 0x381474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x381460` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 53 | `0x381460` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x381464` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x381464` | **CBRANCH** | `` | `(ram, 0x381474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x381468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x381468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x38146c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 59 | `0x38146c` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x38146c` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x38146c` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x38146c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x38146c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x381470` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x381470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x381470` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x381470` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x381470` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x381470` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x381470` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x381470` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x381470` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x381470` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x381470` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x381474` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x381474` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x381474` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x381474` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x38147c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x381480` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x99a960, 4)` | Unsigned integer less-than (<) |
| 81 | `0x381484` | **CBRANCH** | `` | `(ram, 0x38142c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x381488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a968, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x381488` | **CBRANCH** | `` | `(ram, 0x38149c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x381488` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x381488` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x381488` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (ram, 0x99a968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x381488` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x381490` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x250, 8)` | Integer addition |
| 89 | `0x381490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x381490` | **CAST** | `(unique, 0x100000a3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 91 | `0x381490` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 92 | `0x381494` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x381494` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x381494` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x381494` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x381494` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x381498` | **COPY** | `(ram, 0x99a968, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x38149c` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x38149c` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x38149c` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x38149c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3814a0` | **CALL** | `` | `(ram, 0x321f10, 8), (ram, 0x99a958, 8)` | Direct function call |
| 103 | `0x3814a0` | **INDIRECT** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3814a0` | **INDIRECT** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3814a0` | **INDIRECT** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3814a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3814a4` | **COPY** | `(ram, 0x99a958, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 108 | `0x3814a8` | **MULTIEQUAL** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8), (ram, 0x99a958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3814a8` | **MULTIEQUAL** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4), (ram, 0x99a960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3814a8` | **MULTIEQUAL** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8), (ram, 0x99a968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3814a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3814c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 113 | `0x3814c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 114 | `0x3814c0` | **COPY** | `(ram, 0x99a958, 8)` | `(ram, 0x99a958, 8)` | Direct copy/assignment of a value |
| 115 | `0x3814c0` | **COPY** | `(ram, 0x99a960, 4)` | `(ram, 0x99a960, 4)` | Direct copy/assignment of a value |
| 116 | `0x3814c0` | **COPY** | `(ram, 0x99a968, 8)` | `(ram, 0x99a968, 8)` | Direct copy/assignment of a value |
| 117 | `0x3814c0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4008, 8) | ? | — | 417 | 656 | 239 |
| pRVar1 | (register, 0x4008, 8) | ? | — | 87 | 655 | 568 |
| pRVar1 | (register, 0x40c8, 8) | ? | — | 95 | 417 | 322 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 133 | 494 | 361 |
| uVar2 | (register, 0x40b8, 4) | ? | — | 81 | 494 | 413 |
| uVar2 | (register, 0x40b8, 4) | ? | — | 493 | 494 | 1 |
| pRVar3 | (register, 0x40c0, 8) | ? | — | 91 | 660 | 569 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4008, 8) | 0x38143c | PTRSUB@0x381440 |
| uVar2 | (register, 0x40b8, 4) | 0x38142c | INT_ZEXT@0x38142c, INT_ADD@0x38147c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3813c0 | — |
| block_1 | BlockNode | B1 | 0x3813e4 | — |
| block_2 | BlockNode | B2 | 0x381414 | — |
| block_3 | BlockNode | B3 | 0x381428 | — |
| block_4 | BlockNode | B4 | 0x38142c | — |
| block_5 | BlockNode | B5 | 0x381438 | — |
| block_6 | BlockNode | B6 | 0x38143c | — |
| block_7 | BlockNode | B7 | 0x381458 | — |
| block_8 | BlockNode | B8 | 0x38145c | — |
| block_9 | BlockNode | B9 | 0x381468 | — |
| block_10 | BlockNode | B10 | 0x381474 | — |
| block_11 | BlockNode | B11 | 0x381488 | — |
| block_12 | BlockNode | B12 | 0x38148c | — |
| block_13 | BlockNode | B13 | 0x38149c | — |
| block_14 | BlockNode | B14 | 0x3814a8 | — |
| stmt_0 | StmtNode | assignment | 0x3813e0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a958, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3813e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3814a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3813f0 | 2 |
| expr_5 | ExprNode | None (ram, 0x32a900, 8), (ram, 0x99a958, 8), (unique, 0x1000003b, 8), (ram, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x3813f0 | 3 |
| expr_7 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x31, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3813f0 | 4 |
| expr_9 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x31, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3813f0 | 5 |
| expr_11 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3813f0 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3813f0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x3814c4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x381404 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x268, 8) | — | — |
| stmt_18 | StmtNode | load | 0x381404 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x381404 | 10 |
| expr_21 | ExprNode | (unique, 0x10000083, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x381404 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38140c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000033, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38140c | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x37f584, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x381410 | 14 |
| expr_29 | ExprNode | None (ram, 0x38149c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x381424 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a960, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x381424 | 16 |
| expr_33 | ExprNode | None (ram, 0x381488, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x381428 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38142c | 18 |
| expr_37 | ExprNode | (unique, 0xab00, 8) (register, 0x40b8, 4) | — | — |
| stmt_38 | StmtNode | load | 0x38142c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38142c | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38142c | 21 |
| expr_43 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38142c | 22 |
| expr_45 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38142c | 23 |
| expr_47 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (ram, 0x99a968, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38142c | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38142c | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (ram, 0x99a968, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x381430 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x381430 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x381434 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x381434 | 29 |
| expr_59 | ExprNode | None (ram, 0x381474, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x381438 | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x381438 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38143c | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x40c8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38143c | 33 |
| expr_67 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38143c | 34 |
| expr_69 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38143c | 35 |
| expr_71 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (ram, 0x99a968, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x38143c | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | load | 0x381440 | 37 |
| expr_75 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x381440 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x381448 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x270, 8) | — | — |
| stmt_80 | StmtNode | load | 0x381448 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x381448 | 41 |
| expr_83 | ExprNode | (unique, 0x10000093, 8) (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x381448 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_86 | StmtNode | call | 0x38144c | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38144c | 44 |
| expr_89 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x65, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38144c | 45 |
| expr_91 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38144c | 46 |
| expr_93 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x65, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38144c | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x381454 | 48 |
| expr_97 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x381454 | 49 |
| expr_99 | ExprNode | None (ram, 0x38143c, 1), (unique, 0x31400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x381458 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x381458 | 51 |
| expr_103 | ExprNode | None (ram, 0x381474, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x381460 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x381460 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x381464 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x381464 | 55 |
| expr_111 | ExprNode | None (ram, 0x381474, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x381468 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x381468 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x38146c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38146c | 59 |
| expr_119 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x74, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38146c | 60 |
| expr_121 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x74, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38146c | 61 |
| expr_123 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x74, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38146c | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38146c | 63 |
| expr_127 | ExprNode | (unique, 0x10000073, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x381470 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | store | 0x381470 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x381470 | 66 |
| expr_133 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x381470 | 67 |
| expr_135 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x7c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x381470 | 68 |
| expr_137 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x7a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x381470 | 69 |
| expr_139 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x7c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x381470 | 70 |
| expr_141 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x7a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x381470 | 71 |
| expr_143 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x7c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x381470 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x381470 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x381470 | 74 |
| expr_149 | ExprNode | (unique, 0x74100, 8) (register, 0x40c0, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x381474 | 75 |
| expr_151 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8)... | — | — |
| stmt_152 | StmtNode | assignment | 0x381474 | 76 |
| expr_153 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4)... | — | — |
| stmt_154 | StmtNode | assignment | 0x381474 | 77 |
| expr_155 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8)... | — | — |
| stmt_156 | StmtNode | assignment | 0x381474 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_158 | StmtNode | assignment | 0x38147c | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x381480 | 80 |
| expr_161 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x99a960, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x381484 | 81 |
| expr_163 | ExprNode | None (ram, 0x38142c, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x381488 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a968, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x381488 | 83 |
| expr_167 | ExprNode | None (ram, 0x38149c, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x381488 | 84 |
| expr_169 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x381488 | 85 |
| expr_171 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x381488 | 86 |
| expr_173 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (ram, 0x99a968, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x381488 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x381490 | 88 |
| expr_177 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x250, 8) | — | — |
| stmt_178 | StmtNode | load | 0x381490 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x381490 | 90 |
| expr_181 | ExprNode | (unique, 0x100000a3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x381490 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_184 | StmtNode | call | 0x381494 | 92 |
| expr_185 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x381494 | 93 |
| expr_187 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0x9c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x381494 | 94 |
| expr_189 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0x9c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x381494 | 95 |
| expr_191 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0x9c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x381494 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x381498 | 97 |
| expr_195 | ExprNode | (ram, 0x99a968, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x38149c | 98 |
| expr_197 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x38149c | 99 |
| expr_199 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x38149c | 100 |
| expr_201 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x38149c | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_204 | StmtNode | call | 0x3814a0 | 102 |
| expr_205 | ExprNode | None (ram, 0x321f10, 8), (ram, 0x99a958, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3814a0 | 103 |
| expr_207 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (const, 0xa3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3814a0 | 104 |
| expr_209 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (const, 0xa3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3814a0 | 105 |
| expr_211 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (const, 0xa3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3814a0 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3814a4 | 107 |
| expr_215 | ExprNode | (ram, 0x99a958, 8) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3814a8 | 108 |
| expr_217 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8), (ram, 0x99a958, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3814a8 | 109 |
| expr_219 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4), (ram, 0x99a960, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3814a8 | 110 |
| expr_221 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8), (ram, 0x99a968, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3814a8 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_224 | StmtNode | return | 0x3814c0 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3814c0 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3814c0 | 114 |
| expr_229 | ExprNode | (ram, 0x99a958, 8) (ram, 0x99a958, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3814c0 | 115 |
| expr_231 | ExprNode | (ram, 0x99a960, 4) (ram, 0x99a960, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3814c0 | 116 |
| expr_233 | ExprNode | (ram, 0x99a968, 8) (ram, 0x99a968, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3814c0 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3813e0 | (unique, 0x31600, 1) = int_notequal((ram, 0x99a958, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a958, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3813e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3814a8, 1) |  | (ram, 0x3814a8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3813f0 | (ram, 0x32a900, 8)((ram, 0x99a958, 8), (unique, 0x1000003b, 8), (ram, 0x99a958, 8)) |  | (ram, 0x32a900, 8), (ram, 0x99a958, 8), (unique, 0x1000003b, 8), (r... | inferred |
| 3 | 0x3813f0 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x31, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x31, 4) | inferred |
| 4 | 0x3813f0 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x31, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x31, 4) | inferred |
| 5 | 0x3813f0 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x31, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x31, 4) | inferred |
| 6 | 0x3813f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 7 | 0x3813f0 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x3814c4, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x3814c4, 8) | inferred |
| 8 | 0x381404 | (unique, 0x1000008b, 8) = (unique, 0x10000083, 8) + (const, 0x268, 8) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x268, 8) | exact |
| 9 | 0x381404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x381404 | (unique, 0x10000083, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000083, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x381404 | (unique, 0xc200, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008b, 8) | inferred |
| 12 | 0x38140c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000033, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000033, 8) | inferred |
| 13 | 0x38140c | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x37f584, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x37f584, 8) | inferred |
| 14 | 0x381410 | if ((register, 0x108, 1)) goto (ram, 0x38149c, 1) |  | (ram, 0x38149c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x381424 | (unique, 0x31500, 1) = int_notequal((ram, 0x99a960, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a960, 4), (const, 0x0, 4) | inferred |
| 16 | 0x381424 | if ((unique, 0x31500, 1)) goto (ram, 0x381488, 1) |  | (ram, 0x381488, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x381428 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x38142c | (unique, 0xab00, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0xab00, 8) | (register, 0x40b8, 4) | inferred |
| 19 | 0x38142c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x38142c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 21 | 0x38142c | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8) | inferred |
| 22 | 0x38142c | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4) | inferred |
| 23 | 0x38142c | (ram, 0x99a968, 8) = phi((ram, 0x99a968, 8), (ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (ram, 0x99a968, 8) | inferred |
| 24 | 0x38142c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 25 | 0x38142c | (unique, 0xe300, 8) = ptradd((ram, 0x99a968, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99a968, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 26 | 0x381430 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x381430 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 28 | 0x381434 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x381434 | if ((unique, 0x31600, 1)) goto (ram, 0x381474, 1) |  | (ram, 0x381474, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x381438 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x381438 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 32 | 0x38143c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x40c8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x40c8, 8) | inferred |
| 33 | 0x38143c | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8) | inferred |
| 34 | 0x38143c | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4) | inferred |
| 35 | 0x38143c | (ram, 0x99a968, 8) = phi((ram, 0x99a968, 8), (ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (ram, 0x99a968, 8) | inferred |
| 36 | 0x38143c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 37 | 0x381440 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x381440 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 39 | 0x381448 | (unique, 0x1000009b, 8) = (unique, 0x10000093, 8) + (const, 0x270, 8) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x270, 8) | exact |
| 40 | 0x381448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x381448 | (unique, 0x10000093, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000093, 8) | (ram, 0x99a358, 8) | inferred |
| 42 | 0x381448 | (unique, 0xc200, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8) | inferred |
| 43 | 0x38144c | (register, 0x4040, 8)((const, 0x0, 8)) |  | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x38144c | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x65, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x65, 4) | inferred |
| 45 | 0x38144c | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x65, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x65, 4) | inferred |
| 46 | 0x38144c | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x65, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x65, 4) | inferred |
| 47 | 0x38144c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 48 | 0x381454 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x381454 | if ((unique, 0x31400, 1)) goto (ram, 0x38143c, 1) |  | (ram, 0x38143c, 1), (unique, 0x31400, 1) | inferred |
| 50 | 0x381458 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x381458 | if ((unique, 0x31600, 1)) goto (ram, 0x381474, 1) |  | (ram, 0x381474, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x381460 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 53 | 0x381460 | (register, 0x4040, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 54 | 0x381464 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 55 | 0x381464 | if ((unique, 0x31600, 1)) goto (ram, 0x381474, 1) |  | (ram, 0x381474, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x381468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x381468 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 58 | 0x38146c | *((unique, 0x10000073, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x48f00, 4) | exact |
| 59 | 0x38146c | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x74, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x74, 4) | inferred |
| 60 | 0x38146c | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x74, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x74, 4) | inferred |
| 61 | 0x38146c | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x74, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x74, 4) | inferred |
| 62 | 0x38146c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 63 | 0x38146c | (unique, 0x10000073, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 64 | 0x381470 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 65 | 0x381470 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 66 | 0x381470 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x7a, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x7a, 4) | inferred |
| 67 | 0x381470 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x7c, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x7c, 4) | inferred |
| 68 | 0x381470 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x7a, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x7a, 4) | inferred |
| 69 | 0x381470 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x7c, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x7c, 4) | inferred |
| 70 | 0x381470 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x7a, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x7a, 4) | inferred |
| 71 | 0x381470 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x7c, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x7c, 4) | inferred |
| 72 | 0x381470 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 73 | 0x381470 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 74 | 0x381470 | (unique, 0x74100, 8) = ptrsub((register, 0x40c0, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x40c0, 8), (const, 0x18, 8) | inferred |
| 75 | 0x381474 | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0... | inferred |
| 76 | 0x381474 | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0... | inferred |
| 77 | 0x381474 | (ram, 0x99a968, 8) = phi((ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0... | inferred |
| 78 | 0x381474 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 79 | 0x38147c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 80 | 0x381480 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x99a960, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x99a960, 4) | inferred |
| 81 | 0x381484 | if ((register, 0x105, 1)) goto (ram, 0x38142c, 1) |  | (ram, 0x38142c, 1), (register, 0x105, 1) | inferred |
| 82 | 0x381488 | (unique, 0x31600, 1) = int_notequal((ram, 0x99a968, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a968, 8), (const, 0x0, 8) | inferred |
| 83 | 0x381488 | if ((unique, 0x31600, 1)) goto (ram, 0x38149c, 1) |  | (ram, 0x38149c, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x381488 | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8) | inferred |
| 85 | 0x381488 | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4) | inferred |
| 86 | 0x381488 | (ram, 0x99a968, 8) = phi((ram, 0x99a968, 8), (ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (ram, 0x99a968, 8) | inferred |
| 87 | 0x381488 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 88 | 0x381490 | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (const, 0x250, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x250, 8) | exact |
| 89 | 0x381490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x381490 | (unique, 0x100000a3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a3, 8) | (ram, 0x99a358, 8) | inferred |
| 91 | 0x381490 | (unique, 0xc200, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8) | inferred |
| 92 | 0x381494 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 93 | 0x381494 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0x9c, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0x9c, 4) | inferred |
| 94 | 0x381494 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0x9c, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0x9c, 4) | inferred |
| 95 | 0x381494 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0x9c, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0x9c, 4) | inferred |
| 96 | 0x381494 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9c, 4) | inferred |
| 97 | 0x381498 | (ram, 0x99a968, 8) = copy((const, 0x0, 8)) | (ram, 0x99a968, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x38149c | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8), (ram, 0x99a958, 8) | inferred |
| 99 | 0x38149c | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4), (ram, 0x99a960, 4) | inferred |
| 100 | 0x38149c | (ram, 0x99a968, 8) = phi((ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (ram, 0x99a968, 8), (ram, 0x99a968, 8) | inferred |
| 101 | 0x38149c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 102 | 0x3814a0 | (ram, 0x321f10, 8)((ram, 0x99a958, 8)) |  | (ram, 0x321f10, 8), (ram, 0x99a958, 8) | inferred |
| 103 | 0x3814a0 | (ram, 0x99a958, 8) = indirect((ram, 0x99a958, 8), (const, 0xa3, 4)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (const, 0xa3, 4) | inferred |
| 104 | 0x3814a0 | (ram, 0x99a960, 4) = indirect((ram, 0x99a960, 4), (const, 0xa3, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (const, 0xa3, 4) | inferred |
| 105 | 0x3814a0 | (ram, 0x99a968, 8) = indirect((ram, 0x99a968, 8), (const, 0xa3, 4)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (const, 0xa3, 4) | inferred |
| 106 | 0x3814a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa3, 4) | inferred |
| 107 | 0x3814a4 | (ram, 0x99a958, 8) = copy((const, 0x0, 8)) | (ram, 0x99a958, 8) | (const, 0x0, 8) | inferred |
| 108 | 0x3814a8 | (ram, 0x99a958, 8) = phi((ram, 0x99a958, 8), (ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8), (ram, 0x99a958, 8) | inferred |
| 109 | 0x3814a8 | (ram, 0x99a960, 4) = phi((ram, 0x99a960, 4), (ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4), (ram, 0x99a960, 4) | inferred |
| 110 | 0x3814a8 | (ram, 0x99a968, 8) = phi((ram, 0x99a968, 8), (ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8), (ram, 0x99a968, 8) | inferred |
| 111 | 0x3814a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 112 | 0x3814c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 113 | 0x3814c0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 114 | 0x3814c0 | (ram, 0x99a958, 8) = copy((ram, 0x99a958, 8)) | (ram, 0x99a958, 8) | (ram, 0x99a958, 8) | inferred |
| 115 | 0x3814c0 | (ram, 0x99a960, 4) = copy((ram, 0x99a960, 4)) | (ram, 0x99a960, 4) | (ram, 0x99a960, 4) | inferred |
| 116 | 0x3814c0 | (ram, 0x99a968, 8) = copy((ram, 0x99a968, 8)) | (ram, 0x99a968, 8) | (ram, 0x99a968, 8) | inferred |
| 117 | 0x3814c0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3813c0\n0x3813e0"]
    BB1["Block 1\n0x3813e4\n0x381410"]
    BB2["Block 2\n0x381414\n0x381424"]
    BB3["Block 3\n0x381428\n0x381428"]
    BB4["Block 4\n0x38142c\n0x381434"]
    BB5["Block 5\n0x381438\n0x381438"]
    BB6["Block 6\n0x38143c\n0x381454"]
    BB7["Block 7\n0x381458\n0x381458"]
    BB8["Block 8\n0x38145c\n0x381464"]
    BB9["Block 9\n0x381468\n0x381470"]
    BB10["Block 10\n0x381474\n0x381484"]
    BB11["Block 11\n0x381488\n0x381488"]
    BB12["Block 12\n0x38148c\n0x381498"]
    BB13["Block 13\n0x38149c\n0x3814a4"]
    BB14["Block 14\n0x3814a8\n0x3814c0"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3813c0 | 0x3813e0 | 0 | 2 |
| 1 | 0x3813e4 | 0x381410 | 1 | 2 |
| 2 | 0x381414 | 0x381424 | 1 | 2 |
| 3 | 0x381428 | 0x381428 | 1 | 1 |
| 4 | 0x38142c | 0x381434 | 2 | 2 |
| 5 | 0x381438 | 0x381438 | 1 | 1 |
| 6 | 0x38143c | 0x381454 | 2 | 2 |
| 7 | 0x381458 | 0x381458 | 1 | 2 |
| 8 | 0x38145c | 0x381464 | 1 | 2 |
| 9 | 0x381468 | 0x381470 | 1 | 1 |
| 10 | 0x381474 | 0x381484 | 4 | 2 |
| 11 | 0x381488 | 0x381488 | 2 | 2 |
| 12 | 0x38148c | 0x381498 | 1 | 1 |
| 13 | 0x38149c | 0x3814a4 | 3 | 1 |
| 14 | 0x3814a8 | 0x3814c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3813c0\n0x3813e3"]
    BB1["Block 1\n0x3813e4\n0x381413"]
    BB2["Block 2\n0x381414\n0x381427"]
    BB3["Block 3\n0x381428\n0x38142b"]
    BB4["Block 4\n0x38142c\n0x381437"]
    BB5["Block 5\n0x381438\n0x38143b"]
    BB6["Block 6\n0x38143c\n0x381457"]
    BB7["Block 7\n0x381458\n0x38145b"]
    BB8["Block 8\n0x38145c\n0x381467"]
    BB9["Block 9\n0x381468\n0x381473"]
    BB10["Block 10\n0x381474\n0x381487"]
    BB11["Block 11\n0x381488\n0x38148b"]
    BB12["Block 12\n0x38148c\n0x38149b"]
    BB13["Block 13\n0x38149c\n0x3814a7"]
    BB14["Block 14\n0x3814a8\n0x3814c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3813c0 | 0x3813e3 | 9 |
| 1 | 0x3813e4 | 0x381413 | 12 |
| 2 | 0x381414 | 0x381427 | 5 |
| 3 | 0x381428 | 0x38142b | 1 |
| 4 | 0x38142c | 0x381437 | 3 |
| 5 | 0x381438 | 0x38143b | 1 |
| 6 | 0x38143c | 0x381457 | 7 |
| 7 | 0x381458 | 0x38145b | 1 |
| 8 | 0x38145c | 0x381467 | 3 |
| 9 | 0x381468 | 0x381473 | 3 |
| 10 | 0x381474 | 0x381487 | 5 |
| 11 | 0x381488 | 0x38148b | 1 |
| 12 | 0x38148c | 0x38149b | 4 |
| 13 | 0x38149c | 0x3814a7 | 3 |
| 14 | 0x3814a8 | 0x3814c3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 2 | 11 |
| 11 | 12 |
| 1 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a900, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryClose["_rwPluginRegistryClose"]
    _rwPluginRegistryClose_caller["_rwPluginRegistryClose"]
    _rwPluginRegistryClose_caller --> _rwPluginRegistryClose
    RwFreeListForAllUsed_callee["RwFreeListForAllUsed"]
    _rwPluginRegistryClose -->|"call"| RwFreeListForAllUsed_callee
    None_callee[""]
    _rwPluginRegistryClose --->|"indirect"| None_callee
    None_callee[""]
    _rwPluginRegistryClose --->|"indirect"| None_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwPluginRegistryClose -->|"call"| RwFreeListDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryClose` | `—` | `0x32a060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListForAllUsed` | `—` | `0x32a900` | `0x3813f0` | No | Yes | RwFreeListForAllUsed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38144c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x381494` | Yes | No |  |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3814a0` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9460e0` | — | — | DATA | No | Yes |
| `0x32a06c` | _rwPluginRegistryClose | — | COMPUTED_CALL | Yes | Yes |
| `0x869618` | — | — | INDIRECTION | No | Yes |
| `0x8921a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | _rwPluginRegistryClose | — | WRITE | Yes | Yes |
