# Function: `_rxPipelineOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377450` |
| **Signature** | `RwBool _rxPipelineOpen(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x377450` .. `0x37755b` |

## Function Metadata

**Comment:**

p2core.cpp:228
DWARF DIE: 103f9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377450
 * Signature: RwBool _rxPipelineOpen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapCreate @ 0x31c110 | (global)
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * CALLEE: RxRenderStateVectorSetDefaultRenderStateVector @ 0x3223f0 | (global)
 * CALLEE: RxHeapDestroy @ 0x319220 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwFreeList * | RwFreeList
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* p2core.cpp:228
   DWARF DIE: 103f9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rxPipelineOpen(void)

{
  RwBool RVar1;
  RwFreeList *pRVar2;
  
  if (RxPipelineInstanced == 0) {
    _rxHeapGlobal = RxHeapCreate(_rxHeapInitialSize);
    RVar1 = 0;
    if (_rxHeapGlobal != (RxHeap *)0x0) {
      pRVar2 = RwFreeListCreateAndPreallocateSpace
                         (0x48,_rxPipesFreeListBlockSize,4,_rxPipesFreeListPreallocBlocks,
                          &_rxPipesFreeList);
      *(RwFreeList **)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset) = pRVar2;
      if (*(long *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset) == 0) {
        RxHeapDestroy(_rxHeapGlobal);
        RVar1 = 0;
        _rxHeapGlobal = (RxHeap *)0x0;
      }
      else {
        *(RwInt32 *)((long *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset) + 9) =
             _rxPipelineMaxNodes;
        RxRenderStateVectorSetDefaultRenderStateVector
                  ((RxRenderStateVector *)
                   ((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 8));
        RVar1 = 1;
        *(undefined8 *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x40) = 0;
        *(undefined8 *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x38) = 0;
        RxPipelineInstanced = 1;
      }
    }
  }
  else {
    RVar1 = 0;
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37746c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a7d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x37746c` | **CBRANCH** | `` | `(ram, 0x377484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x377470` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x377474` | **MULTIEQUAL** | `(ram, 0x95a820, 4)` | `(ram, 0x95a820, 4), (ram, 0x95a820, 4), (ram, 0x95a820, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x377474` | **MULTIEQUAL** | `(ram, 0x95a824, 4)` | `(ram, 0x95a824, 4), (ram, 0x95a824, 4), (ram, 0x95a824, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x377474` | **MULTIEQUAL** | `(ram, 0x95a818, 4)` | `(ram, 0x95a818, 4), (ram, 0x95a818, 4), (ram, 0x95a818, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x377474` | **MULTIEQUAL** | `(ram, 0x95a81c, 4)` | `(ram, 0x95a81c, 4), (ram, 0x95a81c, 4), (ram, 0x95a81c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x377474` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x377474` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x377474` | **MULTIEQUAL** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x377474` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (register, 0x4000, 8), (ram, 0x99a7d8, 8), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x377474` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x10000025, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x377480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x377480` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 14 | `0x377480` | **COPY** | `(ram, 0x95a820, 4)` | `(ram, 0x95a820, 4)` | Direct copy/assignment of a value |
| 15 | `0x377480` | **COPY** | `(ram, 0x95a824, 4)` | `(ram, 0x95a824, 4)` | Direct copy/assignment of a value |
| 16 | `0x377480` | **COPY** | `(ram, 0x95a818, 4)` | `(ram, 0x95a818, 4)` | Direct copy/assignment of a value |
| 17 | `0x377480` | **COPY** | `(ram, 0x95a81c, 4)` | `(ram, 0x95a81c, 4)` | Direct copy/assignment of a value |
| 18 | `0x377480` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 19 | `0x377480` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 20 | `0x377480` | **COPY** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4)` | Direct copy/assignment of a value |
| 21 | `0x377480` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |
| 22 | `0x377490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c110, 8), (ram, 0x95a818, 4)` | Direct function call |
| 23 | `0x377490` | **INDIRECT** | `(ram, 0x95a820, 4)` | `(ram, 0x95a820, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x377490` | **INDIRECT** | `(ram, 0x95a824, 4)` | `(ram, 0x95a824, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x377490` | **INDIRECT** | `(ram, 0x95a818, 4)` | `(ram, 0x95a818, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x377490` | **INDIRECT** | `(ram, 0x95a81c, 4)` | `(ram, 0x95a81c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x377490` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x377490` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x377490` | **INDIRECT** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x377490` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3774a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x3774a0` | **CBRANCH** | `` | `(ram, 0x377474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3774a0` | **COPY** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x3774c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x48, 4), (ram, 0x95a820, 4), (const, 0x4...` | Direct function call |
| 35 | `0x3774c4` | **INDIRECT** | `(ram, 0x95a820, 4)` | `(ram, 0x95a820, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3774c4` | **INDIRECT** | `(ram, 0x95a824, 4)` | `(ram, 0x95a824, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3774c4` | **INDIRECT** | `(ram, 0x95a818, 4)` | `(ram, 0x95a818, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3774c4` | **INDIRECT** | `(ram, 0x95a81c, 4)` | `(ram, 0x95a81c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3774c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3774c4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3774c4` | **INDIRECT** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3774c4` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(register, 0x4000, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3774c4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x99a7e0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3774dc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3774e0` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (register, 0x4048, 8)` | Integer addition |
| 46 | `0x3774e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 47 | `0x3774e0` | **INDIRECT** | `(ram, 0x95a820, 4)` | `(ram, 0x95a820, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3774e0` | **INDIRECT** | `(ram, 0x95a824, 4)` | `(ram, 0x95a824, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3774e0` | **INDIRECT** | `(ram, 0x95a818, 4)` | `(ram, 0x95a818, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3774e0` | **INDIRECT** | `(ram, 0x95a81c, 4)` | `(ram, 0x95a81c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3774e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3774e0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3774e0` | **INDIRECT** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3774e0` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3774e0` | **CAST** | `(unique, 0x10000055, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 56 | `0x3774e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 57 | `0x3774e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x3774ec` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (register, 0x4048, 8)` | Integer addition |
| 59 | `0x3774ec` | **CAST** | `(unique, 0x10000065, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 60 | `0x3774ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 61 | `0x3774f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 62 | `0x3774f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x3774f4` | **CBRANCH** | `` | `(ram, 0x377548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x377504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (ram, 0x95a81c, 4)` | Store value to memory address |
| 65 | `0x377504` | **INDIRECT** | `(ram, 0x95a820, 4)` | `(ram, 0x95a820, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x377504` | **INDIRECT** | `(ram, 0x95a824, 4)` | `(ram, 0x95a824, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x377504` | **INDIRECT** | `(ram, 0x95a818, 4)` | `(ram, 0x95a818, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x377504` | **INDIRECT** | `(ram, 0x95a81c, 4)` | `(ram, 0x95a81c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x377504` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x377504` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x377504` | **INDIRECT** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x377504` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x377504` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x377504` | **CAST** | `(unique, 0x10000075, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 75 | `0x37750c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x377514` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (unique, 0x1000003d, 8)` | Integer addition |
| 77 | `0x377514` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 78 | `0x377514` | **CAST** | `(unique, 0x1000007d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 79 | `0x377514` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 80 | `0x377518` | **CALL** | `` | `(ram, 0x3223f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x377518` | **INDIRECT** | `(ram, 0x95a820, 4)` | `(ram, 0x95a820, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x377518` | **INDIRECT** | `(ram, 0x95a824, 4)` | `(ram, 0x95a824, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x377518` | **INDIRECT** | `(ram, 0x95a818, 4)` | `(ram, 0x95a818, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x377518` | **INDIRECT** | `(ram, 0x95a81c, 4)` | `(ram, 0x95a81c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x377518` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x377518` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x377518` | **INDIRECT** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x377518` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x377520` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x377524` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 91 | `0x37752c` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (unique, 0x10000045, 8)` | Integer addition |
| 92 | `0x37752c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x37752c` | **INDIRECT** | `(ram, 0x95a820, 4)` | `(ram, 0x95a820, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x37752c` | **INDIRECT** | `(ram, 0x95a824, 4)` | `(ram, 0x95a824, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x37752c` | **INDIRECT** | `(ram, 0x95a818, 4)` | `(ram, 0x95a818, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x37752c` | **INDIRECT** | `(ram, 0x95a81c, 4)` | `(ram, 0x95a81c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x37752c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x37752c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x37752c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x37752c` | **INT_ADD** | `(unique, 0x10000045, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 101 | `0x37752c` | **CAST** | `(unique, 0x1000008d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 102 | `0x37752c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 103 | `0x377534` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x37753c` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (unique, 0x1000004d, 8)` | Integer addition |
| 105 | `0x37753c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 106 | `0x37753c` | **INDIRECT** | `(ram, 0x95a820, 4)` | `(ram, 0x95a820, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x37753c` | **INDIRECT** | `(ram, 0x95a824, 4)` | `(ram, 0x95a824, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x37753c` | **INDIRECT** | `(ram, 0x95a818, 4)` | `(ram, 0x95a818, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x37753c` | **INDIRECT** | `(ram, 0x95a81c, 4)` | `(ram, 0x95a81c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x37753c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x37753c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x37753c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x37753c` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 114 | `0x37753c` | **CAST** | `(unique, 0x1000009d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 115 | `0x37753c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 116 | `0x377540` | **COPY** | `(ram, 0x99a7d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 117 | `0x377544` | **BRANCH** | `` | `(ram, 0x377474, 1)` | Unconditional jump to target address |
| 118 | `0x37754c` | **CALL** | `` | `(ram, 0x319220, 8), (ram, 0x99a7d8, 8)` | Direct function call |
| 119 | `0x37754c` | **INDIRECT** | `(ram, 0x95a820, 4)` | `(ram, 0x95a820, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x37754c` | **INDIRECT** | `(ram, 0x95a824, 4)` | `(ram, 0x95a824, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x37754c` | **INDIRECT** | `(ram, 0x95a818, 4)` | `(ram, 0x95a818, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x37754c` | **INDIRECT** | `(ram, 0x95a81c, 4)` | `(ram, 0x95a81c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x37754c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x37754c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x37754c` | **INDIRECT** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x37754c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x377550` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x377554` | **COPY** | `(ram, 0x99a7d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x377558` | **BRANCH** | `` | `(ram, 0x377474, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000025, 4) | ? | — | 416 | 419 | 3 |
| RVar1 | (register, 0x4000, 4) | ? | — | 248 | 419 | 171 |
| RVar1 | (register, 0x4000, 4) | ? | — | 415 | 419 | 4 |
| RVar1 | (register, 0x4000, 4) | ? | — | 417 | 419 | 2 |
| RVar1 | (register, 0x4000, 4) | ? | — | 418 | 419 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 90 | 107 | 17 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | 0x377474 | COPY@0x377480 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 268 | Edges: 267

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377450 | — |
| block_1 | BlockNode | B1 | 0x377484 | — |
| block_2 | BlockNode | B2 | 0x3774a4 | — |
| block_3 | BlockNode | B3 | 0x377548 | — |
| block_4 | BlockNode | B4 | 0x3774f8 | — |
| block_5 | BlockNode | B5 | 0x377470 | — |
| block_6 | BlockNode | B6 | 0x377474 | — |
| stmt_0 | StmtNode | assignment | 0x37746c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a7d0, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x37746c | 1 |
| expr_3 | ExprNode | None (ram, 0x377484, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x377470 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x377474 | 3 |
| expr_7 | ExprNode | (ram, 0x95a820, 4) (ram, 0x95a820, 4), (ram, 0x95a820, 4), (ram, 0x95a820, 4)... | — | — |
| stmt_8 | StmtNode | assignment | 0x377474 | 4 |
| expr_9 | ExprNode | (ram, 0x95a824, 4) (ram, 0x95a824, 4), (ram, 0x95a824, 4), (ram, 0x95a824, 4)... | — | — |
| stmt_10 | StmtNode | assignment | 0x377474 | 5 |
| expr_11 | ExprNode | (ram, 0x95a818, 4) (ram, 0x95a818, 4), (ram, 0x95a818, 4), (ram, 0x95a818, 4)... | — | — |
| stmt_12 | StmtNode | assignment | 0x377474 | 6 |
| expr_13 | ExprNode | (ram, 0x95a81c, 4) (ram, 0x95a81c, 4), (ram, 0x95a81c, 4), (ram, 0x95a81c, 4)... | — | — |
| stmt_14 | StmtNode | assignment | 0x377474 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_16 | StmtNode | assignment | 0x377474 | 8 |
| expr_17 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)... | — | — |
| stmt_18 | StmtNode | assignment | 0x377474 | 9 |
| expr_19 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4)... | — | — |
| stmt_20 | StmtNode | assignment | 0x377474 | 10 |
| expr_21 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (register, 0x4000, 8), (ram, 0x99a7d8,... | — | — |
| stmt_22 | StmtNode | assignment | 0x377474 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x10000025, 4), (regist... | — | — |
| stmt_24 | StmtNode | return | 0x377480 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x377480 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x377480 | 14 |
| expr_29 | ExprNode | (ram, 0x95a820, 4) (ram, 0x95a820, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x377480 | 15 |
| expr_31 | ExprNode | (ram, 0x95a824, 4) (ram, 0x95a824, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x377480 | 16 |
| expr_33 | ExprNode | (ram, 0x95a818, 4) (ram, 0x95a818, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x377480 | 17 |
| expr_35 | ExprNode | (ram, 0x95a81c, 4) (ram, 0x95a81c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x377480 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x377480 | 19 |
| expr_39 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x377480 | 20 |
| expr_41 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x377480 | 21 |
| expr_43 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x377490 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31c110, 8), (ram, 0x95a818, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x377490 | 23 |
| expr_47 | ExprNode | (ram, 0x95a820, 4) (ram, 0x95a820, 4), (const, 0x3f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x377490 | 24 |
| expr_49 | ExprNode | (ram, 0x95a824, 4) (ram, 0x95a824, 4), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x377490 | 25 |
| expr_51 | ExprNode | (ram, 0x95a818, 4) (ram, 0x95a818, 4), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x377490 | 26 |
| expr_53 | ExprNode | (ram, 0x95a81c, 4) (ram, 0x95a81c, 4), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x377490 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x377490 | 28 |
| expr_57 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x377490 | 29 |
| expr_59 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x377490 | 30 |
| expr_61 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3774a0 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3774a0 | 32 |
| expr_65 | ExprNode | None (ram, 0x377474, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3774a0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000025, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x3774c4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x48, 4), (ram, 0x95a820, 4... | — | — |
| stmt_70 | StmtNode | assignment | 0x3774c4 | 35 |
| expr_71 | ExprNode | (ram, 0x95a820, 4) (ram, 0x95a820, 4), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3774c4 | 36 |
| expr_73 | ExprNode | (ram, 0x95a824, 4) (ram, 0x95a824, 4), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3774c4 | 37 |
| expr_75 | ExprNode | (ram, 0x95a818, 4) (ram, 0x95a818, 4), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3774c4 | 38 |
| expr_77 | ExprNode | (ram, 0x95a81c, 4) (ram, 0x95a81c, 4), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3774c4 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3774c4 | 40 |
| expr_81 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x5a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3774c4 | 41 |
| expr_83 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3774c4 | 42 |
| expr_85 | ExprNode | (ram, 0x99a7d8, 8) (register, 0x4000, 8), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3774c4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x99a7e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3774dc | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3774e0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (register, 0x4048, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3774e0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3774e0 | 47 |
| expr_95 | ExprNode | (ram, 0x95a820, 4) (ram, 0x95a820, 4), (const, 0x6b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3774e0 | 48 |
| expr_97 | ExprNode | (ram, 0x95a824, 4) (ram, 0x95a824, 4), (const, 0x6b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3774e0 | 49 |
| expr_99 | ExprNode | (ram, 0x95a818, 4) (ram, 0x95a818, 4), (const, 0x6b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3774e0 | 50 |
| expr_101 | ExprNode | (ram, 0x95a81c, 4) (ram, 0x95a81c, 4), (const, 0x6b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3774e0 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3774e0 | 52 |
| expr_105 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x6b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3774e0 | 53 |
| expr_107 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4), (const, 0x6b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3774e0 | 54 |
| expr_109 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3774e0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000055, 8) (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3774e0 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3774e8 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3774ec | 58 |
| expr_117 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3774ec | 59 |
| expr_119 | ExprNode | (unique, 0x10000065, 8) (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3774ec | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3774f0 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3774f4 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3774f4 | 63 |
| expr_127 | ExprNode | None (ram, 0x377548, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | store | 0x377504 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (ram, 0x95a81c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x377504 | 65 |
| expr_131 | ExprNode | (ram, 0x95a820, 4) (ram, 0x95a820, 4), (const, 0x83, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x377504 | 66 |
| expr_133 | ExprNode | (ram, 0x95a824, 4) (ram, 0x95a824, 4), (const, 0x83, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x377504 | 67 |
| expr_135 | ExprNode | (ram, 0x95a818, 4) (ram, 0x95a818, 4), (const, 0x83, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x377504 | 68 |
| expr_137 | ExprNode | (ram, 0x95a81c, 4) (ram, 0x95a81c, 4), (const, 0x83, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x377504 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x377504 | 70 |
| expr_141 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x83, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x377504 | 71 |
| expr_143 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4), (const, 0x83, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x377504 | 72 |
| expr_145 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x83, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x377504 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x377504 | 74 |
| expr_149 | ExprNode | (unique, 0x10000075, 8) (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37750c | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x377514 | 76 |
| expr_153 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x377514 | 77 |
| expr_155 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x377514 | 78 |
| expr_157 | ExprNode | (unique, 0x1000007d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x377514 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000085, 8) | — | — |
| stmt_160 | StmtNode | call | 0x377518 | 80 |
| expr_161 | ExprNode | None (ram, 0x3223f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x377518 | 81 |
| expr_163 | ExprNode | (ram, 0x95a820, 4) (ram, 0x95a820, 4), (const, 0x98, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x377518 | 82 |
| expr_165 | ExprNode | (ram, 0x95a824, 4) (ram, 0x95a824, 4), (const, 0x98, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x377518 | 83 |
| expr_167 | ExprNode | (ram, 0x95a818, 4) (ram, 0x95a818, 4), (const, 0x98, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x377518 | 84 |
| expr_169 | ExprNode | (ram, 0x95a81c, 4) (ram, 0x95a81c, 4), (const, 0x98, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x377518 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x377518 | 86 |
| expr_173 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x98, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x377518 | 87 |
| expr_175 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4), (const, 0x98, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x377518 | 88 |
| expr_177 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x98, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x377520 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x377524 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37752c | 91 |
| expr_183 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (unique, 0x10000045, 8) | — | — |
| stmt_184 | StmtNode | store | 0x37752c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37752c | 93 |
| expr_187 | ExprNode | (ram, 0x95a820, 4) (ram, 0x95a820, 4), (const, 0xa8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37752c | 94 |
| expr_189 | ExprNode | (ram, 0x95a824, 4) (ram, 0x95a824, 4), (const, 0xa8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x37752c | 95 |
| expr_191 | ExprNode | (ram, 0x95a818, 4) (ram, 0x95a818, 4), (const, 0xa8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37752c | 96 |
| expr_193 | ExprNode | (ram, 0x95a81c, 4) (ram, 0x95a81c, 4), (const, 0xa8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x37752c | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x37752c | 98 |
| expr_197 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xa8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37752c | 99 |
| expr_199 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xa8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37752c | 100 |
| expr_201 | ExprNode | (unique, 0x10000045, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37752c | 101 |
| expr_203 | ExprNode | (unique, 0x1000008d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37752c | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x377534 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x37753c | 104 |
| expr_209 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_210 | StmtNode | store | 0x37753c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37753c | 106 |
| expr_213 | ExprNode | (ram, 0x95a820, 4) (ram, 0x95a820, 4), (const, 0xb7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37753c | 107 |
| expr_215 | ExprNode | (ram, 0x95a824, 4) (ram, 0x95a824, 4), (const, 0xb7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x37753c | 108 |
| expr_217 | ExprNode | (ram, 0x95a818, 4) (ram, 0x95a818, 4), (const, 0xb7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x37753c | 109 |
| expr_219 | ExprNode | (ram, 0x95a81c, 4) (ram, 0x95a81c, 4), (const, 0xb7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x37753c | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x37753c | 111 |
| expr_223 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xb7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37753c | 112 |
| expr_225 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xb7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37753c | 113 |
| expr_227 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37753c | 114 |
| expr_229 | ExprNode | (unique, 0x1000009d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37753c | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x377540 | 116 |
| expr_233 | ExprNode | (ram, 0x99a7d0, 4) (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x377544 | 117 |
| expr_235 | ExprNode | None (ram, 0x377474, 1) | — | — |
| stmt_236 | StmtNode | call | 0x37754c | 118 |
| expr_237 | ExprNode | None (ram, 0x319220, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37754c | 119 |
| expr_239 | ExprNode | (ram, 0x95a820, 4) (ram, 0x95a820, 4), (const, 0xbe, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37754c | 120 |
| expr_241 | ExprNode | (ram, 0x95a824, 4) (ram, 0x95a824, 4), (const, 0xbe, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37754c | 121 |
| expr_243 | ExprNode | (ram, 0x95a818, 4) (ram, 0x95a818, 4), (const, 0xbe, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x37754c | 122 |
| expr_245 | ExprNode | (ram, 0x95a81c, 4) (ram, 0x95a81c, 4), (const, 0xbe, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37754c | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbe, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x37754c | 124 |
| expr_249 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xbe, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x37754c | 125 |
| expr_251 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4), (const, 0xbe, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37754c | 126 |
| expr_253 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xbe, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x377550 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x377554 | 128 |
| expr_257 | ExprNode | (ram, 0x99a7d8, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x377558 | 129 |
| expr_259 | ExprNode | None (ram, 0x377474, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37746c | (unique, 0x31500, 1) = int_equal((ram, 0x99a7d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a7d0, 4), (const, 0x0, 4) | inferred |
| 1 | 0x37746c | if ((unique, 0x31500, 1)) goto (ram, 0x377484, 1) |  | (ram, 0x377484, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x377470 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x377474 | (ram, 0x95a820, 4) = phi((ram, 0x95a820, 4), (ram, 0x95a820, 4), (ram, 0x95a820, 4), (ram, 0x95a820, 4)) | (ram, 0x95a820, 4) | (ram, 0x95a820, 4), (ram, 0x95a820, 4), (ram, 0x95a820, 4), (ram, 0... | inferred |
| 4 | 0x377474 | (ram, 0x95a824, 4) = phi((ram, 0x95a824, 4), (ram, 0x95a824, 4), (ram, 0x95a824, 4), (ram, 0x95a824, 4)) | (ram, 0x95a824, 4) | (ram, 0x95a824, 4), (ram, 0x95a824, 4), (ram, 0x95a824, 4), (ram, 0... | inferred |
| 5 | 0x377474 | (ram, 0x95a818, 4) = phi((ram, 0x95a818, 4), (ram, 0x95a818, 4), (ram, 0x95a818, 4), (ram, 0x95a818, 4)) | (ram, 0x95a818, 4) | (ram, 0x95a818, 4), (ram, 0x95a818, 4), (ram, 0x95a818, 4), (ram, 0... | inferred |
| 6 | 0x377474 | (ram, 0x95a81c, 4) = phi((ram, 0x95a81c, 4), (ram, 0x95a81c, 4), (ram, 0x95a81c, 4), (ram, 0x95a81c, 4)) | (ram, 0x95a81c, 4) | (ram, 0x95a81c, 4), (ram, 0x95a81c, 4), (ram, 0x95a81c, 4), (ram, 0... | inferred |
| 7 | 0x377474 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 8 | 0x377474 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0... | inferred |
| 9 | 0x377474 | (ram, 0x99a7d0, 4) = phi((ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4), (ram, 0... | inferred |
| 10 | 0x377474 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (register, 0x4000, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (register, 0x4000, 8), (ram, 0x99a7d8, 8), (ram... | inferred |
| 11 | 0x377474 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x10000025, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x10000025, 4), (register, 0x4000, ... | inferred |
| 12 | 0x377480 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x377480 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x377480 | (ram, 0x95a820, 4) = copy((ram, 0x95a820, 4)) | (ram, 0x95a820, 4) | (ram, 0x95a820, 4) | inferred |
| 15 | 0x377480 | (ram, 0x95a824, 4) = copy((ram, 0x95a824, 4)) | (ram, 0x95a824, 4) | (ram, 0x95a824, 4) | inferred |
| 16 | 0x377480 | (ram, 0x95a818, 4) = copy((ram, 0x95a818, 4)) | (ram, 0x95a818, 4) | (ram, 0x95a818, 4) | inferred |
| 17 | 0x377480 | (ram, 0x95a81c, 4) = copy((ram, 0x95a81c, 4)) | (ram, 0x95a81c, 4) | (ram, 0x95a81c, 4) | inferred |
| 18 | 0x377480 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x377480 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 20 | 0x377480 | (ram, 0x99a7d0, 4) = copy((ram, 0x99a7d0, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4) | inferred |
| 21 | 0x377480 | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |
| 22 | 0x377490 | (register, 0x4000, 8) = (ram, 0x31c110, 8)((ram, 0x95a818, 4)) | (register, 0x4000, 8) | (ram, 0x31c110, 8), (ram, 0x95a818, 4) | inferred |
| 23 | 0x377490 | (ram, 0x95a820, 4) = indirect((ram, 0x95a820, 4), (const, 0x3f, 4)) | (ram, 0x95a820, 4) | (ram, 0x95a820, 4), (const, 0x3f, 4) | inferred |
| 24 | 0x377490 | (ram, 0x95a824, 4) = indirect((ram, 0x95a824, 4), (const, 0x3f, 4)) | (ram, 0x95a824, 4) | (ram, 0x95a824, 4), (const, 0x3f, 4) | inferred |
| 25 | 0x377490 | (ram, 0x95a818, 4) = indirect((ram, 0x95a818, 4), (const, 0x3f, 4)) | (ram, 0x95a818, 4) | (ram, 0x95a818, 4), (const, 0x3f, 4) | inferred |
| 26 | 0x377490 | (ram, 0x95a81c, 4) = indirect((ram, 0x95a81c, 4), (const, 0x3f, 4)) | (ram, 0x95a81c, 4) | (ram, 0x95a81c, 4), (const, 0x3f, 4) | inferred |
| 27 | 0x377490 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 28 | 0x377490 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x3f, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x3f, 4) | inferred |
| 29 | 0x377490 | (ram, 0x99a7d0, 4) = indirect((ram, 0x99a7d0, 4), (const, 0x3f, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4), (const, 0x3f, 4) | inferred |
| 30 | 0x377490 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x3f, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x3f, 4) | inferred |
| 31 | 0x3774a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3774a0 | if ((unique, 0x31600, 1)) goto (ram, 0x377474, 1) |  | (ram, 0x377474, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x3774a0 | (unique, 0x10000025, 4) = copy((const, 0x0, 4)) | (unique, 0x10000025, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x3774c4 | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x48, 4), (ram, 0x95a820, 4), (const, 0x4, 4), (ram, 0x95a824, 4), (unique, 0x1000002d, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x48, 4), (ram, 0x95a820, 4), (const, 0... | inferred |
| 35 | 0x3774c4 | (ram, 0x95a820, 4) = indirect((ram, 0x95a820, 4), (const, 0x5a, 4)) | (ram, 0x95a820, 4) | (ram, 0x95a820, 4), (const, 0x5a, 4) | inferred |
| 36 | 0x3774c4 | (ram, 0x95a824, 4) = indirect((ram, 0x95a824, 4), (const, 0x5a, 4)) | (ram, 0x95a824, 4) | (ram, 0x95a824, 4), (const, 0x5a, 4) | inferred |
| 37 | 0x3774c4 | (ram, 0x95a818, 4) = indirect((ram, 0x95a818, 4), (const, 0x5a, 4)) | (ram, 0x95a818, 4) | (ram, 0x95a818, 4), (const, 0x5a, 4) | inferred |
| 38 | 0x3774c4 | (ram, 0x95a81c, 4) = indirect((ram, 0x95a81c, 4), (const, 0x5a, 4)) | (ram, 0x95a81c, 4) | (ram, 0x95a81c, 4), (const, 0x5a, 4) | inferred |
| 39 | 0x3774c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 40 | 0x3774c4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x5a, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x5a, 4) | inferred |
| 41 | 0x3774c4 | (ram, 0x99a7d0, 4) = indirect((ram, 0x99a7d0, 4), (const, 0x5a, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4), (const, 0x5a, 4) | inferred |
| 42 | 0x3774c4 | (ram, 0x99a7d8, 8) = indirect((register, 0x4000, 8), (const, 0x5a, 4)) | (ram, 0x99a7d8, 8) | (register, 0x4000, 8), (const, 0x5a, 4) | inferred |
| 43 | 0x3774c4 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x99a7e0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x99a7e0, 8) | inferred |
| 44 | 0x3774dc | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 45 | 0x3774e0 | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (register, 0x4048, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (register, 0x4048, 8) | exact |
| 46 | 0x3774e0 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 47 | 0x3774e0 | (ram, 0x95a820, 4) = indirect((ram, 0x95a820, 4), (const, 0x6b, 4)) | (ram, 0x95a820, 4) | (ram, 0x95a820, 4), (const, 0x6b, 4) | inferred |
| 48 | 0x3774e0 | (ram, 0x95a824, 4) = indirect((ram, 0x95a824, 4), (const, 0x6b, 4)) | (ram, 0x95a824, 4) | (ram, 0x95a824, 4), (const, 0x6b, 4) | inferred |
| 49 | 0x3774e0 | (ram, 0x95a818, 4) = indirect((ram, 0x95a818, 4), (const, 0x6b, 4)) | (ram, 0x95a818, 4) | (ram, 0x95a818, 4), (const, 0x6b, 4) | inferred |
| 50 | 0x3774e0 | (ram, 0x95a81c, 4) = indirect((ram, 0x95a81c, 4), (const, 0x6b, 4)) | (ram, 0x95a81c, 4) | (ram, 0x95a81c, 4), (const, 0x6b, 4) | inferred |
| 51 | 0x3774e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 52 | 0x3774e0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x6b, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x6b, 4) | inferred |
| 53 | 0x3774e0 | (ram, 0x99a7d0, 4) = indirect((ram, 0x99a7d0, 4), (const, 0x6b, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4), (const, 0x6b, 4) | inferred |
| 54 | 0x3774e0 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x6b, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x6b, 4) | inferred |
| 55 | 0x3774e0 | (unique, 0x10000055, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000055, 8) | (ram, 0x99a358, 8) | inferred |
| 56 | 0x3774e0 | (unique, 0xe300, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005d, 8) | inferred |
| 57 | 0x3774e8 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 58 | 0x3774ec | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (register, 0x4048, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (register, 0x4048, 8) | exact |
| 59 | 0x3774ec | (unique, 0x10000065, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000065, 8) | (ram, 0x99a358, 8) | inferred |
| 60 | 0x3774ec | (unique, 0x24100, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006d, 8) | inferred |
| 61 | 0x3774f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 62 | 0x3774f4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3774f4 | if ((unique, 0x31600, 1)) goto (ram, 0x377548, 1) |  | (ram, 0x377548, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x377504 | *((unique, 0x10000075, 8)) = (ram, 0x95a81c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (ram, 0x95a81c, 4) | exact |
| 65 | 0x377504 | (ram, 0x95a820, 4) = indirect((ram, 0x95a820, 4), (const, 0x83, 4)) | (ram, 0x95a820, 4) | (ram, 0x95a820, 4), (const, 0x83, 4) | inferred |
| 66 | 0x377504 | (ram, 0x95a824, 4) = indirect((ram, 0x95a824, 4), (const, 0x83, 4)) | (ram, 0x95a824, 4) | (ram, 0x95a824, 4), (const, 0x83, 4) | inferred |
| 67 | 0x377504 | (ram, 0x95a818, 4) = indirect((ram, 0x95a818, 4), (const, 0x83, 4)) | (ram, 0x95a818, 4) | (ram, 0x95a818, 4), (const, 0x83, 4) | inferred |
| 68 | 0x377504 | (ram, 0x95a81c, 4) = indirect((ram, 0x95a81c, 4), (const, 0x83, 4)) | (ram, 0x95a81c, 4) | (ram, 0x95a81c, 4), (const, 0x83, 4) | inferred |
| 69 | 0x377504 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 70 | 0x377504 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x83, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x83, 4) | inferred |
| 71 | 0x377504 | (ram, 0x99a7d0, 4) = indirect((ram, 0x99a7d0, 4), (const, 0x83, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4), (const, 0x83, 4) | inferred |
| 72 | 0x377504 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x83, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x83, 4) | inferred |
| 73 | 0x377504 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 74 | 0x377504 | (unique, 0x10000075, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000075, 8) | (unique, 0xc000, 8) | inferred |
| 75 | 0x37750c | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 76 | 0x377514 | (unique, 0x10000085, 8) = (unique, 0x1000007d, 8) + (unique, 0x1000003d, 8) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (unique, 0x1000003d, 8) | exact |
| 77 | 0x377514 | (unique, 0x1000003d, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000003d, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 78 | 0x377514 | (unique, 0x1000007d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000007d, 8) | (ram, 0x99a358, 8) | inferred |
| 79 | 0x377514 | (unique, 0x23700, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x23700, 8) | (unique, 0x10000085, 8) | inferred |
| 80 | 0x377518 | (ram, 0x3223f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3223f0, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x377518 | (ram, 0x95a820, 4) = indirect((ram, 0x95a820, 4), (const, 0x98, 4)) | (ram, 0x95a820, 4) | (ram, 0x95a820, 4), (const, 0x98, 4) | inferred |
| 82 | 0x377518 | (ram, 0x95a824, 4) = indirect((ram, 0x95a824, 4), (const, 0x98, 4)) | (ram, 0x95a824, 4) | (ram, 0x95a824, 4), (const, 0x98, 4) | inferred |
| 83 | 0x377518 | (ram, 0x95a818, 4) = indirect((ram, 0x95a818, 4), (const, 0x98, 4)) | (ram, 0x95a818, 4) | (ram, 0x95a818, 4), (const, 0x98, 4) | inferred |
| 84 | 0x377518 | (ram, 0x95a81c, 4) = indirect((ram, 0x95a81c, 4), (const, 0x98, 4)) | (ram, 0x95a81c, 4) | (ram, 0x95a81c, 4), (const, 0x98, 4) | inferred |
| 85 | 0x377518 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 86 | 0x377518 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x98, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x98, 4) | inferred |
| 87 | 0x377518 | (ram, 0x99a7d0, 4) = indirect((ram, 0x99a7d0, 4), (const, 0x98, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4), (const, 0x98, 4) | inferred |
| 88 | 0x377518 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x98, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x98, 4) | inferred |
| 89 | 0x377520 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 90 | 0x377524 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 91 | 0x37752c | (unique, 0x10000095, 8) = (unique, 0x1000008d, 8) + (unique, 0x10000045, 8) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (unique, 0x10000045, 8) | exact |
| 92 | 0x37752c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 93 | 0x37752c | (ram, 0x95a820, 4) = indirect((ram, 0x95a820, 4), (const, 0xa8, 4)) | (ram, 0x95a820, 4) | (ram, 0x95a820, 4), (const, 0xa8, 4) | inferred |
| 94 | 0x37752c | (ram, 0x95a824, 4) = indirect((ram, 0x95a824, 4), (const, 0xa8, 4)) | (ram, 0x95a824, 4) | (ram, 0x95a824, 4), (const, 0xa8, 4) | inferred |
| 95 | 0x37752c | (ram, 0x95a818, 4) = indirect((ram, 0x95a818, 4), (const, 0xa8, 4)) | (ram, 0x95a818, 4) | (ram, 0x95a818, 4), (const, 0xa8, 4) | inferred |
| 96 | 0x37752c | (ram, 0x95a81c, 4) = indirect((ram, 0x95a81c, 4), (const, 0xa8, 4)) | (ram, 0x95a81c, 4) | (ram, 0x95a81c, 4), (const, 0xa8, 4) | inferred |
| 97 | 0x37752c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 98 | 0x37752c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xa8, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xa8, 4) | inferred |
| 99 | 0x37752c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xa8, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xa8, 4) | inferred |
| 100 | 0x37752c | (unique, 0x10000045, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x10000045, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 101 | 0x37752c | (unique, 0x1000008d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000008d, 8) | (ram, 0x99a358, 8) | inferred |
| 102 | 0x37752c | (unique, 0xc200, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8) | inferred |
| 103 | 0x377534 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 104 | 0x37753c | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (unique, 0x1000004d, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (unique, 0x1000004d, 8) | exact |
| 105 | 0x37753c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 106 | 0x37753c | (ram, 0x95a820, 4) = indirect((ram, 0x95a820, 4), (const, 0xb7, 4)) | (ram, 0x95a820, 4) | (ram, 0x95a820, 4), (const, 0xb7, 4) | inferred |
| 107 | 0x37753c | (ram, 0x95a824, 4) = indirect((ram, 0x95a824, 4), (const, 0xb7, 4)) | (ram, 0x95a824, 4) | (ram, 0x95a824, 4), (const, 0xb7, 4) | inferred |
| 108 | 0x37753c | (ram, 0x95a818, 4) = indirect((ram, 0x95a818, 4), (const, 0xb7, 4)) | (ram, 0x95a818, 4) | (ram, 0x95a818, 4), (const, 0xb7, 4) | inferred |
| 109 | 0x37753c | (ram, 0x95a81c, 4) = indirect((ram, 0x95a81c, 4), (const, 0xb7, 4)) | (ram, 0x95a81c, 4) | (ram, 0x95a81c, 4), (const, 0xb7, 4) | inferred |
| 110 | 0x37753c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb7, 4) | inferred |
| 111 | 0x37753c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xb7, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xb7, 4) | inferred |
| 112 | 0x37753c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xb7, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xb7, 4) | inferred |
| 113 | 0x37753c | (unique, 0x1000004d, 8) = (register, 0x4048, 8) + (const, 0x38, 8) | (unique, 0x1000004d, 8) | (register, 0x4048, 8), (const, 0x38, 8) | exact |
| 114 | 0x37753c | (unique, 0x1000009d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000009d, 8) | (ram, 0x99a358, 8) | inferred |
| 115 | 0x37753c | (unique, 0xc200, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8) | inferred |
| 116 | 0x377540 | (ram, 0x99a7d0, 4) = copy((const, 0x1, 4)) | (ram, 0x99a7d0, 4) | (const, 0x1, 4) | inferred |
| 117 | 0x377544 | branch((ram, 0x377474, 1)) |  | (ram, 0x377474, 1) | inferred |
| 118 | 0x37754c | (ram, 0x319220, 8)((ram, 0x99a7d8, 8)) |  | (ram, 0x319220, 8), (ram, 0x99a7d8, 8) | inferred |
| 119 | 0x37754c | (ram, 0x95a820, 4) = indirect((ram, 0x95a820, 4), (const, 0xbe, 4)) | (ram, 0x95a820, 4) | (ram, 0x95a820, 4), (const, 0xbe, 4) | inferred |
| 120 | 0x37754c | (ram, 0x95a824, 4) = indirect((ram, 0x95a824, 4), (const, 0xbe, 4)) | (ram, 0x95a824, 4) | (ram, 0x95a824, 4), (const, 0xbe, 4) | inferred |
| 121 | 0x37754c | (ram, 0x95a818, 4) = indirect((ram, 0x95a818, 4), (const, 0xbe, 4)) | (ram, 0x95a818, 4) | (ram, 0x95a818, 4), (const, 0xbe, 4) | inferred |
| 122 | 0x37754c | (ram, 0x95a81c, 4) = indirect((ram, 0x95a81c, 4), (const, 0xbe, 4)) | (ram, 0x95a81c, 4) | (ram, 0x95a81c, 4), (const, 0xbe, 4) | inferred |
| 123 | 0x37754c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 124 | 0x37754c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xbe, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xbe, 4) | inferred |
| 125 | 0x37754c | (ram, 0x99a7d0, 4) = indirect((ram, 0x99a7d0, 4), (const, 0xbe, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4), (const, 0xbe, 4) | inferred |
| 126 | 0x37754c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xbe, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xbe, 4) | inferred |
| 127 | 0x377550 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x377554 | (ram, 0x99a7d8, 8) = copy((const, 0x0, 8)) | (ram, 0x99a7d8, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x377558 | branch((ram, 0x377474, 1)) |  | (ram, 0x377474, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x377450\n0x37746c"]
    BB1["Block 1\n0x377484\n0x3774a0"]
    BB2["Block 2\n0x3774a4\n0x3774f4"]
    BB3["Block 3\n0x377548\n0x377558"]
    BB4["Block 4\n0x3774f8\n0x377544"]
    BB5["Block 5\n0x377470\n0x377470"]
    BB6["Block 6\n0x377474\n0x377480"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377450 | 0x37746c | 0 | 2 |
| 1 | 0x377484 | 0x3774a0 | 1 | 2 |
| 2 | 0x3774a4 | 0x3774f4 | 1 | 2 |
| 3 | 0x377548 | 0x377558 | 1 | 1 |
| 4 | 0x3774f8 | 0x377544 | 1 | 1 |
| 5 | 0x377470 | 0x377470 | 1 | 1 |
| 6 | 0x377474 | 0x377480 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x377450\n0x37746f"]
    BB1["Block 1\n0x377470\n0x377473"]
    BB2["Block 2\n0x377474\n0x377483"]
    BB3["Block 3\n0x377484\n0x3774a3"]
    BB4["Block 4\n0x3774a4\n0x3774f7"]
    BB5["Block 5\n0x3774f8\n0x377547"]
    BB6["Block 6\n0x377548\n0x37755b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB2
    BB6 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377450 | 0x37746f | 8 |
| 1 | 0x377470 | 0x377473 | 1 |
| 2 | 0x377474 | 0x377483 | 4 |
| 3 | 0x377484 | 0x3774a3 | 8 |
| 4 | 0x3774a4 | 0x3774f7 | 21 |
| 5 | 0x3774f8 | 0x377547 | 20 |
| 6 | 0x377548 | 0x37755b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31c110, 8) |
| call_arg | callee: (ram, 0x322520, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| call_arg | callee: (ram, 0x3223f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x319220, 8) |

## Call Graph

```mermaid
flowchart LR
    _rxPipelineOpen["_rxPipelineOpen"]
    _rxPipelineOpen_caller["_rxPipelineOpen"]
    _rxPipelineOpen_caller --> _rxPipelineOpen
    RxHeapCreate_callee["RxHeapCreate"]
    _rxPipelineOpen -->|"call"| RxHeapCreate_callee
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rxPipelineOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    RxRenderStateVectorSetDefaultRenderStateVector_callee["RxRenderStateVectorSetDefaultRenderStateVector"]
    _rxPipelineOpen -->|"call"| RxRenderStateVectorSetDefaultRenderStateVector_callee
    RxHeapDestroy_callee["RxHeapDestroy"]
    _rxPipelineOpen -->|"call"| RxHeapDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxPipelineOpen` | `—` | `0x322cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapCreate` | `—` | `0x31c110` | `0x377490` | No | Yes | RxHeapCreate |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x3774c4` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `RxRenderStateVectorSetDefaultRenderStateVector` | `—` | `0x3223f0` | `0x377518` | No | Yes | RxRenderStateVectorSetDefaultRenderStateVector |
| `RxHeapDestroy` | `—` | `0x319220` | `0x37754c` | No | Yes | RxHeapDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942718` | — | — | DATA | No | Yes |
| `0x322cdc` | _rxPipelineOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x868fc8` | — | — | INDIRECTION | No | Yes |
| `0x890918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rxPipelineOpen | — | WRITE | Yes | Yes |
