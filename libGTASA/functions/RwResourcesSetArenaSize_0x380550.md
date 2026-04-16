# Function: `RwResourcesSetArenaSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380550` |
| **Signature** | `RwBool RwResourcesSetArenaSize(RwUInt32 size)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x380550` .. `0x38064f` |

## Function Metadata

**Comment:**

baresour.cpp:554
DWARF DIE: 135918
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380550
 * Signature: RwBool RwResourcesSetArenaSize(RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: long * | long
 */

/* baresour.cpp:554
   DWARF DIE: 135918
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwResourcesSetArenaSize(RwUInt32 size)

{
  RwUInt32 *pRVar1;
  long *plVar2;
  
                    /* Unresolved local var: rwResources * res@[???] */
  if (resourcesModule.numInstances == 0) {
    *(RwUInt32 *)((long)RwEngineInstance + 0x284) = size;
  }
  else {
    pRVar1 = (RwUInt32 *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset);
    *pRVar1 = size;
    if ((int)size < (int)pRVar1[1]) {
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???] */
        plVar2 = (long *)(*(long **)(pRVar1 + 0xe))[1];
        if ((plVar2 == *(long **)(pRVar1 + 0xe)) &&
           (plVar2 = (long *)(*(long **)(pRVar1 + 0x10))[1], plVar2 == *(long **)(pRVar1 + 0x10))) {
          return 0;
        }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwResEntry * entry@[???]
                       Begin: inline RwBool RwResourcesFreeResEntry(RwResEntry * entry) */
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
      } while ((int)*pRVar1 < (int)pRVar1[1]);
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38056c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a8d4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x38056c` | **CBRANCH** | `` | `(ram, 0x380624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x380578` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x380580` | **INT_ADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (register, 0x4048, 8)` | Integer addition |
| 4 | `0x380580` | **CAST** | `(unique, 0x100000b3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x380580` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 6 | `0x380584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x380584` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x380588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 4)` | Store value to memory address |
| 9 | `0x380588` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x380588` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x380588` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x380590` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100000c3, 4), (unique, 0x100000c7, 4)` | Signed integer less-than (<) |
| 13 | `0x380590` | **CBRANCH** | `` | `(ram, 0x380634, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x380590` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 15 | `0x380590` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 16 | `0x380594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 17 | `0x380594` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x380594` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x380594` | **MULTIEQUAL** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x380594` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x380594` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 22 | `0x380598` | **LOAD** | `(unique, 0x100000d3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x380598` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x380598` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 25 | `0x38059c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 26 | `0x3805a0` | **CBRANCH** | `` | `(ram, 0x3805b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3805a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 28 | `0x3805a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3805a4` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 30 | `0x3805a8` | **LOAD** | `(unique, 0x100000e3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x3805a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3805a8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 33 | `0x3805ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 34 | `0x3805b0` | **CBRANCH** | `` | `(ram, 0x380648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3805b4` | **LOAD** | `(unique, 0x100000eb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3805b4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3805b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3805b4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 39 | `0x3805b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x3805b8` | **CBRANCH** | `` | `(ram, 0x3805c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3805c0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x3805c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3805c0` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3805c0` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3805c4` | **LOAD** | `(unique, 0x100000f3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x3805c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3805c4` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3805c4` | **MULTIEQUAL** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3805c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3805c4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 51 | `0x3805c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x3805c8` | **CBRANCH** | `` | `(ram, 0x3805d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3805cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x3805cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3805cc` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3805cc` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3805d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 58 | `0x3805d0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3805d0` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3805d0` | **MULTIEQUAL** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3805d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x3805d4` | **CBRANCH** | `` | `(ram, 0x380604, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3805d8` | **LOAD** | `(unique, 0x100000fb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x3805d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3805d8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 66 | `0x3805dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8)` | Store value to memory address |
| 67 | `0x3805dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3805dc` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3805dc` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3805e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 71 | `0x3805e0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 72 | `0x3805e0` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3805e4` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x3805e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 75 | `0x3805e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3805e4` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3805e4` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3805e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 79 | `0x3805ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x3805ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x3805f0` | **LOAD** | `(unique, 0x1000009b, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x3805f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3805f0` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x1000009b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x3805f8` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (unique, 0x10000083, 8)` | Integer addition |
| 85 | `0x3805f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x3805f8` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 87 | `0x3805f8` | **CAST** | `(unique, 0x1000010b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 88 | `0x3805f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 89 | `0x3805fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 90 | `0x380600` | **INT_ADD** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (unique, 0x1000008b, 8)` | Integer addition |
| 91 | `0x380600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 92 | `0x380600` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x380600` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x380600` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x380600` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 96 | `0x380600` | **CAST** | `(unique, 0x1000011b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 97 | `0x380600` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 98 | `0x380604` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x380604` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x380604` | **MULTIEQUAL** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x38060c` | **INT_ADD** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x250, 8)` | Integer addition |
| 102 | `0x38060c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x38060c` | **CAST** | `(unique, 0x1000012b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 104 | `0x38060c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 105 | `0x380610` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 106 | `0x380610` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x380610` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x380610` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x380614` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 110 | `0x380614` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 111 | `0x380614` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x38061c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000013b, 4), (unique, 0x1000013f, 4)` | Signed integer less-than (<) |
| 113 | `0x38061c` | **CBRANCH** | `` | `(ram, 0x380594, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 114 | `0x38061c` | **CAST** | `(unique, 0x1000013b, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 115 | `0x38061c` | **CAST** | `(unique, 0x1000013f, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 116 | `0x380630` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x284, 8)` | Integer addition |
| 117 | `0x380630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 118 | `0x380630` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x380630` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x380630` | **INDIRECT** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x380630` | **CAST** | `(unique, 0x100000a3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 122 | `0x380630` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 123 | `0x380634` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x380634` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x380634` | **MULTIEQUAL** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x380638` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 127 | `0x380638` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 128 | `0x380638` | **COPY** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4)` | Direct copy/assignment of a value |
| 129 | `0x380644` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 130 | `0x380644` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 131 | `0x380644` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 132 | `0x380644` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 133 | `0x380644` | **COPY** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4)` | Direct copy/assignment of a value |
| 134 | `0x380644` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x380644` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 136 | `0x380644` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 137 | `0x380644` | **COPY** | `(ram, 0x99a8d4, 4)` | `(ram, 0x99a8d4, 4)` | Direct copy/assignment of a value |
| 138 | `0x380644` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 4) | ? | — | 52 | 576 | 524 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 52 | 575 | 523 |
| plVar2 | (register, 0x4098, 8) | ? | — | 101 | 556 | 455 |
| plVar2 | (register, 0x4098, 8) | ? | — | 73 | 579 | 506 |
| plVar2 | (register, 0x4098, 8) | ? | — | 88 | 581 | 493 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| size | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar2 | (register, 0x4098, 8) | 0x3805b4 | PTRADD@0x3805b4, CALLIND@0x3805c0, PTRADD@0x3805c4, LOAD@0x3805d0, PTRADD@0x3805d8, LOA... |

### SSA Def-Use Graph

Nodes: 5 | Edges: 26

## Decompiler AST

Nodes: 293 | Edges: 292

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380550 | — |
| block_1 | BlockNode | B1 | 0x380624 | — |
| block_2 | BlockNode | B2 | 0x380570 | — |
| block_3 | BlockNode | B3 | 0x380594 | — |
| block_4 | BlockNode | B4 | 0x3805a4 | — |
| block_5 | BlockNode | B5 | 0x380638 | — |
| block_6 | BlockNode | B6 | 0x3805b4 | — |
| block_7 | BlockNode | B7 | 0x3805bc | — |
| block_8 | BlockNode | B8 | 0x3805c4 | — |
| block_9 | BlockNode | B9 | 0x3805cc | — |
| block_10 | BlockNode | B10 | 0x3805d0 | — |
| block_11 | BlockNode | B11 | 0x3805d8 | — |
| block_12 | BlockNode | B12 | 0x380604 | — |
| block_13 | BlockNode | B13 | 0x380634 | — |
| stmt_0 | StmtNode | assignment | 0x38056c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a8d4, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x38056c | 1 |
| expr_3 | ExprNode | None (ram, 0x380624, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x380578 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x380580 | 3 |
| expr_7 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x380580 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x380580 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_12 | StmtNode | load | 0x380584 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x380584 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x380588 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x380588 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x380588 | 10 |
| expr_21 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x380588 | 11 |
| expr_23 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x380590 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000c3, 4), (unique, 0x100000c7, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x380590 | 13 |
| expr_27 | ExprNode | None (ram, 0x380634, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x380590 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c3, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x380590 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x380594 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x380594 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x380594 | 18 |
| expr_37 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x380594 | 19 |
| expr_39 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x380594 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x380594 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | load | 0x380598 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x380598 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x380598 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38059c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3805a0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3805b4, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3805a4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3805a4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3805a4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000db, 8) (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3805a8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3805a8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3805a8 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3805ac | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3805b0 | 34 |
| expr_69 | ExprNode | None (ram, 0x380648, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3805b4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000eb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3805b4 | 36 |
| expr_73 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3805b4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3805b4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3805b8 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3805b8 | 40 |
| expr_81 | ExprNode | None (ram, 0x3805c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x3805c0 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3805c0 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3805c0 | 43 |
| expr_87 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3805c0 | 44 |
| expr_89 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x65, 4) | — | — |
| stmt_90 | StmtNode | load | 0x3805c4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3805c4 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3805c4 | 47 |
| expr_95 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3805c4 | 48 |
| expr_97 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3805c4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3805c4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3805c8 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3805c8 | 52 |
| expr_105 | ExprNode | None (ram, 0x3805d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | store | 0x3805cc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3805cc | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3805cc | 55 |
| expr_111 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x6c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3805cc | 56 |
| expr_113 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x6c, 4) | — | — |
| stmt_114 | StmtNode | load | 0x3805d0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3805d0 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3805d0 | 59 |
| expr_119 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3805d0 | 60 |
| expr_121 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3805d4 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3805d4 | 62 |
| expr_125 | ExprNode | None (ram, 0x380604, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3805d8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3805d8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3805d8 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3805dc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3805dc | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3805dc | 68 |
| expr_137 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x74, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3805dc | 69 |
| expr_139 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x74, 4) | — | — |
| stmt_140 | StmtNode | load | 0x3805e0 | 70 |
| expr_141 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3805e0 | 71 |
| expr_143 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3805e0 | 72 |
| expr_145 | ExprNode | (unique, 0x48500, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3805e4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000103, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3805e4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3805e4 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3805e4 | 76 |
| expr_153 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x7c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3805e4 | 77 |
| expr_155 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x7c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3805e4 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3805ec | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3805ec | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x3805f0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000009b, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3805f0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3805f0 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (unique, 0x1000009b, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3805f8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (unique, 0x10000083, 8) | — | — |
| stmt_170 | StmtNode | load | 0x3805f8 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3805f8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000083, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3805f8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000010b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3805f8 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000113, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3805fc | 89 |
| expr_179 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x380600 | 90 |
| expr_181 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_182 | StmtNode | store | 0x380600 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x380600 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x92, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x380600 | 93 |
| expr_187 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x92, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x380600 | 94 |
| expr_189 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x92, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x380600 | 95 |
| expr_191 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x380600 | 96 |
| expr_193 | ExprNode | (unique, 0x1000011b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x380600 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000123, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x380604 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x380604 | 99 |
| expr_199 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x380604 | 100 |
| expr_201 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x38060c | 101 |
| expr_203 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x250, 8) | — | — |
| stmt_204 | StmtNode | load | 0x38060c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x38060c | 103 |
| expr_207 | ExprNode | (unique, 0x1000012b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x38060c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8) | — | — |
| stmt_210 | StmtNode | call | 0x380610 | 105 |
| expr_211 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x380610 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x380610 | 107 |
| expr_215 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x9a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x380610 | 108 |
| expr_217 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0x9a, 4) | — | — |
| stmt_218 | StmtNode | load | 0x380614 | 109 |
| expr_219 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | load | 0x380614 | 110 |
| expr_221 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x380614 | 111 |
| expr_223 | ExprNode | (unique, 0x47f00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x38061c | 112 |
| expr_225 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000013b, 4), (unique, 0x1000013f, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x38061c | 113 |
| expr_227 | ExprNode | None (ram, 0x380594, 1), (unique, 0x2800, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x38061c | 114 |
| expr_229 | ExprNode | (unique, 0x1000013b, 4) (unique, 0x47c00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x38061c | 115 |
| expr_231 | ExprNode | (unique, 0x1000013f, 4) (unique, 0x48000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x380630 | 116 |
| expr_233 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x284, 8) | — | — |
| stmt_234 | StmtNode | store | 0x380630 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x380630 | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x380630 | 119 |
| expr_239 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xd0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x380630 | 120 |
| expr_241 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (const, 0xd0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x380630 | 121 |
| expr_243 | ExprNode | (unique, 0x100000a3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x380630 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x380634 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x380634 | 124 |
| expr_249 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x380634 | 125 |
| expr_251 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x380638 | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x380638 | 127 |
| expr_255 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x380638 | 128 |
| expr_257 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4) | — | — |
| stmt_258 | StmtNode | return | 0x380644 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x380644 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x380644 | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x380644 | 132 |
| expr_265 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x380644 | 133 |
| expr_267 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x380644 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x380644 | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x380644 | 136 |
| expr_273 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x380644 | 137 |
| expr_275 | ExprNode | (ram, 0x99a8d4, 4) (ram, 0x99a8d4, 4) | — | — |
| stmt_276 | StmtNode | return | 0x380644 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38056c | (unique, 0x31500, 1) = int_equal((ram, 0x99a8d4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a8d4, 4), (const, 0x0, 4) | inferred |
| 1 | 0x38056c | if ((unique, 0x31500, 1)) goto (ram, 0x380624, 1) |  | (ram, 0x380624, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x380578 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 3 | 0x380580 | (unique, 0x100000bb, 8) = (unique, 0x100000b3, 8) + (register, 0x4048, 8) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (register, 0x4048, 8) | exact |
| 4 | 0x380580 | (unique, 0x100000b3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000b3, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x380580 | (unique, 0x24100, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0x24100, 8) | (unique, 0x100000bb, 8) | inferred |
| 6 | 0x380584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x380584 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 8 | 0x380588 | *((unique, 0x24100, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 4) | exact |
| 9 | 0x380588 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 10 | 0x380588 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x34, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x34, 4) | inferred |
| 11 | 0x380588 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x34, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x34, 4) | inferred |
| 12 | 0x380590 | (unique, 0x2b00, 1) = int_sless((unique, 0x100000c3, 4), (unique, 0x100000c7, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000c3, 4), (unique, 0x100000c7, 4) | inferred |
| 13 | 0x380590 | if ((unique, 0x2b00, 1)) goto (ram, 0x380634, 1) |  | (ram, 0x380634, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x380590 | (unique, 0x100000c3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000c3, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x380590 | (unique, 0x100000c7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000c7, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x380594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 17 | 0x380594 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 18 | 0x380594 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 19 | 0x380594 | (ram, 0x99a8d4, 4) = phi((ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4) | inferred |
| 20 | 0x380594 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 21 | 0x380594 | (unique, 0x100000cb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000cb, 8) | (unique, 0xc200, 8) | inferred |
| 22 | 0x380598 | (unique, 0x100000d3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x380598 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x380598 | (register, 0x4098, 8) = cast((unique, 0x100000d3, 8)) | (register, 0x4098, 8) | (unique, 0x100000d3, 8) | inferred |
| 25 | 0x38059c | (register, 0x108, 1) = int_equal((register, 0x4098, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x3805a0 | if ((register, 0x108, 1)) goto (ram, 0x3805b4, 1) |  | (ram, 0x3805b4, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3805a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 28 | 0x3805a4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3805a4 | (unique, 0x100000db, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000db, 8) | (unique, 0xc200, 8) | inferred |
| 30 | 0x3805a8 | (unique, 0x100000e3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x3805a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3805a8 | (register, 0x4098, 8) = cast((unique, 0x100000e3, 8)) | (register, 0x4098, 8) | (unique, 0x100000e3, 8) | inferred |
| 33 | 0x3805ac | (register, 0x108, 1) = int_equal((register, 0x4098, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x3805b0 | if ((register, 0x108, 1)) goto (ram, 0x380648, 1) |  | (ram, 0x380648, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3805b4 | (unique, 0x100000eb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000eb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3805b4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 37 | 0x3805b4 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3805b4 | (register, 0x4040, 8) = cast((unique, 0x100000eb, 8)) | (register, 0x4040, 8) | (unique, 0x100000eb, 8) | inferred |
| 39 | 0x3805b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3805b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3805c4, 1) |  | (ram, 0x3805c4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x3805c0 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 42 | 0x3805c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 43 | 0x3805c0 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x65, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x65, 4) | inferred |
| 44 | 0x3805c0 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x65, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x65, 4) | inferred |
| 45 | 0x3805c4 | (unique, 0x100000f3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000f3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x3805c4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 47 | 0x3805c4 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 48 | 0x3805c4 | (ram, 0x99a8d4, 4) = phi((ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4) | inferred |
| 49 | 0x3805c4 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x3805c4 | (register, 0x4040, 8) = cast((unique, 0x100000f3, 8)) | (register, 0x4040, 8) | (unique, 0x100000f3, 8) | inferred |
| 51 | 0x3805c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3805c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3805d0, 1) |  | (ram, 0x3805d0, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x3805cc | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 54 | 0x3805cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 55 | 0x3805cc | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x6c, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x6c, 4) | inferred |
| 56 | 0x3805cc | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x6c, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x6c, 4) | inferred |
| 57 | 0x3805d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 58 | 0x3805d0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 59 | 0x3805d0 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 60 | 0x3805d0 | (ram, 0x99a8d4, 4) = phi((ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4) | inferred |
| 61 | 0x3805d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3805d4 | if ((unique, 0x31600, 1)) goto (ram, 0x380604, 1) |  | (ram, 0x380604, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x3805d8 | (unique, 0x100000fb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000fb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x3805d8 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3805d8 | (register, 0x4048, 8) = cast((unique, 0x100000fb, 8)) | (register, 0x4048, 8) | (unique, 0x100000fb, 8) | inferred |
| 66 | 0x3805dc | *((register, 0x4048, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 67 | 0x3805dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 68 | 0x3805dc | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x74, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x74, 4) | inferred |
| 69 | 0x3805dc | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x74, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x74, 4) | inferred |
| 70 | 0x3805e0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 71 | 0x3805e0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 72 | 0x3805e0 | (unique, 0x48500, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 73 | 0x3805e4 | (unique, 0x10000103, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000103, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 74 | 0x3805e4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 75 | 0x3805e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 76 | 0x3805e4 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x7c, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x7c, 4) | inferred |
| 77 | 0x3805e4 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x7c, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x7c, 4) | inferred |
| 78 | 0x3805e4 | (unique, 0xc200, 8) = cast((unique, 0x10000103, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8) | inferred |
| 79 | 0x3805ec | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 80 | 0x3805ec | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 81 | 0x3805f0 | (unique, 0x1000009b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009b, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x3805f0 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3805f0 | (unique, 0x48f00, 4) = subpiece((unique, 0x1000009b, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x1000009b, 8), (const, 0x0, 4) | inferred |
| 84 | 0x3805f8 | (unique, 0x10000113, 8) = (unique, 0x1000010b, 8) + (unique, 0x10000083, 8) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (unique, 0x10000083, 8) | exact |
| 85 | 0x3805f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x3805f8 | (unique, 0x10000083, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000083, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 87 | 0x3805f8 | (unique, 0x1000010b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000010b, 8) | (ram, 0x99a358, 8) | inferred |
| 88 | 0x3805f8 | (unique, 0xc000, 8) = cast((unique, 0x10000113, 8)) | (unique, 0xc000, 8) | (unique, 0x10000113, 8) | inferred |
| 89 | 0x3805fc | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 90 | 0x380600 | (unique, 0x10000123, 8) = (unique, 0x1000011b, 8) + (unique, 0x1000008b, 8) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (unique, 0x1000008b, 8) | exact |
| 91 | 0x380600 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 92 | 0x380600 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x92, 4) | inferred |
| 93 | 0x380600 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x92, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x92, 4) | inferred |
| 94 | 0x380600 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x92, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x92, 4) | inferred |
| 95 | 0x380600 | (unique, 0x1000008b, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x1000008b, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 96 | 0x380600 | (unique, 0x1000011b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000011b, 8) | (ram, 0x99a358, 8) | inferred |
| 97 | 0x380600 | (unique, 0xc000, 8) = cast((unique, 0x10000123, 8)) | (unique, 0xc000, 8) | (unique, 0x10000123, 8) | inferred |
| 98 | 0x380604 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 99 | 0x380604 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 100 | 0x380604 | (ram, 0x99a8d4, 4) = phi((ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4) | inferred |
| 101 | 0x38060c | (unique, 0x10000133, 8) = (unique, 0x1000012b, 8) + (const, 0x250, 8) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x250, 8) | exact |
| 102 | 0x38060c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x38060c | (unique, 0x1000012b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000012b, 8) | (ram, 0x99a358, 8) | inferred |
| 104 | 0x38060c | (unique, 0xc200, 8) = cast((unique, 0x10000133, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8) | inferred |
| 105 | 0x380610 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 106 | 0x380610 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9a, 4) | inferred |
| 107 | 0x380610 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x9a, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x9a, 4) | inferred |
| 108 | 0x380610 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0x9a, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0x9a, 4) | inferred |
| 109 | 0x380614 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 110 | 0x380614 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 111 | 0x380614 | (unique, 0x47f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 112 | 0x38061c | (unique, 0x2800, 1) = int_sless((unique, 0x1000013b, 4), (unique, 0x1000013f, 4)) | (unique, 0x2800, 1) | (unique, 0x1000013b, 4), (unique, 0x1000013f, 4) | inferred |
| 113 | 0x38061c | if ((unique, 0x2800, 1)) goto (ram, 0x380594, 1) |  | (ram, 0x380594, 1), (unique, 0x2800, 1) | inferred |
| 114 | 0x38061c | (unique, 0x1000013b, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x1000013b, 4) | (unique, 0x47c00, 4) | inferred |
| 115 | 0x38061c | (unique, 0x1000013f, 4) = cast((unique, 0x48000, 4)) | (unique, 0x1000013f, 4) | (unique, 0x48000, 4) | inferred |
| 116 | 0x380630 | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (const, 0x284, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x284, 8) | exact |
| 117 | 0x380630 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 118 | 0x380630 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd0, 4) | inferred |
| 119 | 0x380630 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xd0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xd0, 4) | inferred |
| 120 | 0x380630 | (ram, 0x99a8d4, 4) = indirect((ram, 0x99a8d4, 4), (const, 0xd0, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (const, 0xd0, 4) | inferred |
| 121 | 0x380630 | (unique, 0x100000a3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a3, 8) | (ram, 0x99a358, 8) | inferred |
| 122 | 0x380630 | (unique, 0xc000, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8) | inferred |
| 123 | 0x380634 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 124 | 0x380634 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 125 | 0x380634 | (ram, 0x99a8d4, 4) = phi((ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4), (ram, 0x99a8d4, 4) | inferred |
| 126 | 0x380638 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 127 | 0x380638 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 128 | 0x380638 | (ram, 0x99a8d4, 4) = copy((ram, 0x99a8d4, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4) | inferred |
| 129 | 0x380644 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 130 | 0x380644 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 131 | 0x380644 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 132 | 0x380644 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 133 | 0x380644 | (ram, 0x99a8d4, 4) = copy((ram, 0x99a8d4, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4) | inferred |
| 134 | 0x380644 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x380644 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 136 | 0x380644 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 137 | 0x380644 | (ram, 0x99a8d4, 4) = copy((ram, 0x99a8d4, 4)) | (ram, 0x99a8d4, 4) | (ram, 0x99a8d4, 4) | inferred |
| 138 | 0x380644 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x380550\n0x38056c"]
    BB1["Block 1\n0x380624\n0x380630"]
    BB2["Block 2\n0x380570\n0x380590"]
    BB3["Block 3\n0x380594\n0x3805a0"]
    BB4["Block 4\n0x3805a4\n0x3805b0"]
    BB5["Block 5\n0x380638\n0x38064c"]
    BB6["Block 6\n0x3805b4\n0x3805b8"]
    BB7["Block 7\n0x3805bc\n0x3805c0"]
    BB8["Block 8\n0x3805c4\n0x3805c8"]
    BB9["Block 9\n0x3805cc\n0x3805cc"]
    BB10["Block 10\n0x3805d0\n0x3805d4"]
    BB11["Block 11\n0x3805d8\n0x380600"]
    BB12["Block 12\n0x380604\n0x38061c"]
    BB13["Block 13\n0x380634\n0x380644"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x380550 | 0x38056c | 0 | 2 |
| 1 | 0x380624 | 0x380630 | 1 | 1 |
| 2 | 0x380570 | 0x380590 | 1 | 2 |
| 3 | 0x380594 | 0x3805a0 | 2 | 2 |
| 4 | 0x3805a4 | 0x3805b0 | 1 | 2 |
| 5 | 0x380638 | 0x38064c | 1 | 0 |
| 6 | 0x3805b4 | 0x3805b8 | 2 | 2 |
| 7 | 0x3805bc | 0x3805c0 | 1 | 1 |
| 8 | 0x3805c4 | 0x3805c8 | 2 | 2 |
| 9 | 0x3805cc | 0x3805cc | 1 | 1 |
| 10 | 0x3805d0 | 0x3805d4 | 2 | 2 |
| 11 | 0x3805d8 | 0x380600 | 1 | 1 |
| 12 | 0x380604 | 0x38061c | 2 | 2 |
| 13 | 0x380634 | 0x380644 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x380550\n0x38056f"]
    BB1["Block 1\n0x380570\n0x380593"]
    BB2["Block 2\n0x380594\n0x3805a3"]
    BB3["Block 3\n0x3805a4\n0x3805b3"]
    BB4["Block 4\n0x3805b4\n0x3805bb"]
    BB5["Block 5\n0x3805bc\n0x3805c3"]
    BB6["Block 6\n0x3805c4\n0x3805cb"]
    BB7["Block 7\n0x3805cc\n0x3805cf"]
    BB8["Block 8\n0x3805d0\n0x3805d7"]
    BB9["Block 9\n0x3805d8\n0x380603"]
    BB10["Block 10\n0x380604\n0x38061f"]
    BB11["Block 11\n0x380620\n0x380623"]
    BB12["Block 12\n0x380624\n0x380633"]
    BB13["Block 13\n0x380634\n0x380637"]
    BB14["Block 14\n0x380638\n0x380647"]
    BB15["Block 15\n0x380648\n0x38064f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380550 | 0x38056f | 8 |
| 1 | 0x380570 | 0x380593 | 9 |
| 2 | 0x380594 | 0x3805a3 | 4 |
| 3 | 0x3805a4 | 0x3805b3 | 4 |
| 4 | 0x3805b4 | 0x3805bb | 2 |
| 5 | 0x3805bc | 0x3805c3 | 2 |
| 6 | 0x3805c4 | 0x3805cb | 2 |
| 7 | 0x3805cc | 0x3805cf | 1 |
| 8 | 0x3805d0 | 0x3805d7 | 2 |
| 9 | 0x3805d8 | 0x380603 | 11 |
| 10 | 0x380604 | 0x38061f | 7 |
| 11 | 0x380620 | 0x380623 | 1 |
| 12 | 0x380624 | 0x380633 | 4 |
| 13 | 0x380634 | 0x380637 | 1 |
| 14 | 0x380638 | 0x380647 | 4 |
| 15 | 0x380648 | 0x38064f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwResourcesSetArenaSize["RwResourcesSetArenaSize"]
    None_callee[""]
    RwResourcesSetArenaSize --->|"indirect"| None_callee
    None_callee[""]
    RwResourcesSetArenaSize --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3805c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380610` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869568` | — | — | INDIRECTION | No | Yes |
| `0x891ee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwResourcesSetArenaSize | — | WRITE | Yes | Yes |
