# Function: `_rwImageClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3707e4` |
| **Signature** | `void * _rwImageClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x3707e4` .. `0x370917` |

## Function Metadata

**Comment:**

baimage.cpp:266
DWARF DIE: e2a9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3707e4
 * Signature: void * _rwImageClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: int | int
 */

/* baimage.cpp:266
   DWARF DIE: e2a9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwImageClose(void *instance,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = (long)_ZL11imageModule_0;
  lVar2 = *(long *)((long)RwEngineInstance + lVar4 + 0x218);
  if (lVar2 != 0) {
    (**(code **)((long)RwEngineInstance + 0x250))(lVar2,offset,size);
    lVar4 = (long)_ZL11imageModule_0;
    *(undefined8 *)((long)RwEngineInstance + lVar4 + 0x218) = 0;
    *(undefined4 *)((long)RwEngineInstance + lVar4 + 0x220) = 0;
  }
  if (*(long *)((long)RwEngineInstance + (long)(int)lVar4 + 8) != 0) {
    (**(code **)((long)RwEngineInstance + 0x250))();
    lVar4 = (long)_ZL11imageModule_0;
    *(undefined8 *)((long)RwEngineInstance + lVar4 + 8) = 0;
    *(undefined4 *)((long)RwEngineInstance + lVar4 + 0x10) = 0;
  }
  lVar2 = (long)RwEngineInstance + (long)(int)lVar4;
  lVar1 = *(long *)(lVar2 + 0x230);
  iVar3 = (int)lVar4;
  while (lVar1 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: rwImageFormat * formatToDestroy@[???] */
    *(undefined8 *)(lVar2 + 0x230) = *(undefined8 *)(lVar1 + 0x38);
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)(int)lVar4 + 0x228));
    lVar4 = (long)_ZL11imageModule_0;
    lVar2 = (long)RwEngineInstance + lVar4;
    iVar3 = _ZL11imageModule_0;
    lVar1 = *(long *)(lVar2 + 0x230);
  }
  if (*(RwFreeList **)(lVar2 + 0x228) != (RwFreeList *)0x0) {
    RwFreeListDestroy(*(RwFreeList **)(lVar2 + 0x228));
    iVar3 = _ZL11imageModule_0;
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x228) = 0;
  }
  if (*(RwFreeList **)((long)RwEngineInstance + (long)iVar3) != (RwFreeList *)0x0) {
    RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)iVar3));
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0) = 0;
  }
  _ZL11imageModule_1 = _ZL11imageModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x370800` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x370810` | **INT_ADD** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (unique, 0x1000003e, 8)` | Integer addition |
| 2 | `0x370810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x370810` | **INT_ADD** | `(unique, 0x1000003e, 8)` | `(register, 0x4048, 8), (const, 0x218, 8)` | Integer addition |
| 4 | `0x370810` | **CAST** | `(unique, 0x100000b7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x370810` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 6 | `0x370814` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x370814` | **CBRANCH** | `` | `(ram, 0x370844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x370818` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x250, 8)` | Integer addition |
| 9 | `0x370818` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x370818` | **CAST** | `(unique, 0x100000c7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x370818` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 12 | `0x370820` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 13 | `0x370820` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x370820` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x370820` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x370828` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x370830` | **INT_ADD** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (unique, 0x10000046, 8)` | Integer addition |
| 18 | `0x370830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x370830` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x370830` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x370830` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x370830` | **INT_ADD** | `(unique, 0x10000046, 8)` | `(register, 0x4048, 8), (const, 0x218, 8)` | Integer addition |
| 23 | `0x370830` | **CAST** | `(unique, 0x100000d7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x370830` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 25 | `0x37083c` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (unique, 0x1000004e, 8)` | Integer addition |
| 26 | `0x37083c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x37083c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x37083c` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x37083c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x37083c` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4048, 8), (const, 0x220, 8)` | Integer addition |
| 31 | `0x37083c` | **CAST** | `(unique, 0x100000e7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 32 | `0x37083c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 33 | `0x370844` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x370844` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x370844` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x370844` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x370844` | **MULTIEQUAL** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x370844` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x370848` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (unique, 0x10000056, 8)` | Integer addition |
| 40 | `0x370848` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x370848` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer addition |
| 42 | `0x370848` | **CAST** | `(unique, 0x100000f7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 43 | `0x370848` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 44 | `0x37084c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x37084c` | **CBRANCH** | `` | `(ram, 0x370878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x370850` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x250, 8)` | Integer addition |
| 47 | `0x370850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x370850` | **CAST** | `(unique, 0x10000107, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x370850` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 50 | `0x370854` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x370854` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x370854` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x370854` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x37085c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x370864` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (unique, 0x1000005e, 8)` | Integer addition |
| 56 | `0x370864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x370864` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x370864` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x370864` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x370864` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 61 | `0x370864` | **CAST** | `(unique, 0x10000117, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 62 | `0x370864` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 63 | `0x370870` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (unique, 0x10000066, 8)` | Integer addition |
| 64 | `0x370870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x370870` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x370870` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x370870` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x370870` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 69 | `0x370870` | **CAST** | `(unique, 0x10000127, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 70 | `0x370870` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 71 | `0x370878` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x370878` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000137, 8), (unique, 0xb700, 8)` | Integer addition |
| 73 | `0x370878` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x370878` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x370878` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x370878` | **MULTIEQUAL** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x370878` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x370878` | **CAST** | `(unique, 0x10000137, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 79 | `0x37087c` | **INT_ADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x22800, 8), (const, 0x230, 8)` | Integer addition |
| 80 | `0x37087c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x37087c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 82 | `0x370880` | **INT_NOTEQUAL** | `(unique, 0x10000092, 1)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x370880` | **CBRANCH** | `` | `(ram, 0x3708bc, 1), (unique, 0x10000092, 1)` | Conditional branch based on boolean condition |
| 84 | `0x370880` | **MULTIEQUAL** | `(unique, 0x1000007e, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x370880` | **MULTIEQUAL** | `(unique, 0x10000082, 8)` | `(unique, 0x22800, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x370880` | **MULTIEQUAL** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x370880` | **MULTIEQUAL** | `(unique, 0x10000093, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x370880` | **MULTIEQUAL** | `(unique, 0x1000009b, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x370880` | **MULTIEQUAL** | `(unique, 0x1000009f, 4)` | `(ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x370880` | **MULTIEQUAL** | `(unique, 0x100000a3, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x370880` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 92 | `0x370884` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x10000082, 8), (const, 0x230, 8)` | Integer addition |
| 93 | `0x370884` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 94 | `0x370888` | **INT_ADD** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000008a, 8), (const, 0x38, 8)` | Integer addition |
| 95 | `0x370888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x370888` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 97 | `0x37088c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4040, 8)` | Store value to memory address |
| 98 | `0x37088c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(unique, 0x1000009b, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x37088c` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(unique, 0x1000009f, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x37088c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000a3, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x370894` | **INT_ADD** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x270, 8)` | Integer addition |
| 102 | `0x370894` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x370894` | **CAST** | `(unique, 0x10000157, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 104 | `0x370894` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 105 | `0x370898` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x370898` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000093, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x37089c` | **INT_ADD** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (unique, 0x1000006e, 8)` | Integer addition |
| 108 | `0x37089c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x37089c` | **INT_ADD** | `(unique, 0x1000006e, 8)` | `(unique, 0xb700, 8), (const, 0x228, 8)` | Integer addition |
| 110 | `0x37089c` | **CAST** | `(unique, 0x10000167, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 111 | `0x37089c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 112 | `0x3708a0` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x3708a0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3708a0` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3708a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3708a8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x3708ac` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000177, 8), (register, 0x4048, 8)` | Integer addition |
| 118 | `0x3708ac` | **CAST** | `(unique, 0x10000177, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 119 | `0x3708b0` | **INT_ADD** | `(unique, 0x1000017f, 8)` | `(unique, 0x24100, 8), (const, 0x230, 8)` | Integer addition |
| 120 | `0x3708b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x3708b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 122 | `0x3708b8` | **COPY** | `(unique, 0x100000b3, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 123 | `0x3708bc` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x10000082, 8), (const, 0x228, 8)` | Integer addition |
| 124 | `0x3708bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x3708bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 126 | `0x3708c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x3708c0` | **CBRANCH** | `` | `(ram, 0x3708dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3708c4` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x3708c4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(unique, 0x1000009b, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3708c4` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(unique, 0x1000009f, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3708c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000a3, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3708c4` | **COPY** | `(unique, 0x100000ab, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 133 | `0x3708cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x3708d4` | **INT_ADD** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (unique, 0x10000076, 8)` | Integer addition |
| 135 | `0x3708d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 136 | `0x3708d4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3708d4` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3708d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3708d4` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(register, 0x4048, 8), (const, 0x228, 8)` | Integer addition |
| 140 | `0x3708d4` | **CAST** | `(unique, 0x1000018f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 141 | `0x3708d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 142 | `0x3708dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x3708dc` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (unique, 0xb700, 8)` | Integer addition |
| 144 | `0x3708dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x3708dc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000007e, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3708dc` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(unique, 0x1000009b, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3708dc` | **MULTIEQUAL** | `(ram, 0x99a6a4, 4)` | `(unique, 0x1000009f, 4), (ram, 0x99a6a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3708dc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100000a3, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3708dc` | **CAST** | `(unique, 0x1000019f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 150 | `0x3708dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 151 | `0x3708e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x3708e0` | **CBRANCH** | `` | `(ram, 0x3708f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3708e4` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 154 | `0x3708e4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3708e4` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3708e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3708ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 158 | `0x3708f0` | **INT_ADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (register, 0x4048, 8)` | Integer addition |
| 159 | `0x3708f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 160 | `0x3708f0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3708f0` | **INDIRECT** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3708f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3708f0` | **CAST** | `(unique, 0x100001af, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 164 | `0x3708f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 165 | `0x3708f4` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3708f4` | **MULTIEQUAL** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3708f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3708fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 169 | `0x370908` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99a6a4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 170 | `0x37090c` | **COPY** | `(ram, 0x99a6a4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 171 | `0x370914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 172 | `0x370914` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 173 | `0x370914` | **COPY** | `(ram, 0x99a6a4, 4)` | `(ram, 0x99a6a4, 4)` | Direct copy/assignment of a value |
| 174 | `0x370914` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 241 | 241 | 0 |
| offset | (register, 0x4008, 4) | ? | — | 48 | 48 | 0 |
| lVar2 | (unique, 0x22800, 8) | ? | — | 132 | 623 | 491 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 178 | 623 | 445 |
| lVar2 | (unique, 0x10000082, 8) | ? | — | 143 | 623 | 480 |
| lVar2 | (register, 0x4040, 8) | ? | — | 40 | 48 | 8 |
| size | (register, 0x4010, 4) | ? | — | 48 | 48 | 0 |
| iVar3 | (unique, 0x1000007e, 4) | ? | — | 488 | 622 | 134 |
| iVar3 | (unique, 0x100000ab, 4) | ? | — | 488 | 630 | 142 |
| iVar3 | (unique, 0x100000af, 4) | ? | — | 622 | 631 | 9 |
| iVar3 | (unique, 0x100000b3, 4) | ? | — | 622 | 632 | 10 |
| iVar3 | (register, 0x4048, 4) | ? | — | 216 | 488 | 272 |
| lVar1 | (unique, 0x1000008a, 8) | ? | — | 138 | 624 | 486 |
| lVar1 | (register, 0x4008, 8) | ? | — | 137 | 624 | 487 |
| lVar1 | (register, 0x4008, 8) | ? | — | 183 | 624 | 441 |
| lVar4 | (unique, 0x10000093, 8) | ? | — | 443 | 626 | 183 |
| lVar4 | (register, 0x4048, 8) | ? | — | 442 | 626 | 184 |
| lVar4 | (register, 0x4048, 8) | ? | — | 441 | 457 | 16 |
| lVar4 | (register, 0x4048, 8) | ? | — | 101 | 619 | 518 |
| lVar4 | (register, 0x4048, 8) | ? | — | 28 | 614 | 586 |
| lVar4 | (register, 0x4048, 8) | ? | — | 53 | 616 | 563 |
| lVar4 | (register, 0x4048, 8) | ? | — | 174 | 626 | 452 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x10000082, 8) | 0x370880 | INT_ADD@0x370884, INT_ADD@0x3708bc |
| iVar3 | (unique, 0x1000007e, 4) | 0x370880 | MULTIEQUAL@0x3708dc |
| iVar3 | (register, 0x4048, 4) | 0x3708dc | INT_SEXT@0x3708dc |
| lVar1 | (unique, 0x1000008a, 8) | 0x370880 | INT_NOTEQUAL@0x370880, INT_ADD@0x370888 |
| lVar4 | (unique, 0x10000093, 8) | 0x370880 | SUBPIECE@0x370898 |
| lVar4 | (register, 0x4048, 8) | 0x370878 | SUBPIECE@0x370878, MULTIEQUAL@0x370880 |
| lVar4 | (register, 0x4048, 8) | 0x370844 | SUBPIECE@0x370844, MULTIEQUAL@0x370878 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 54

## Decompiler AST

Nodes: 363 | Edges: 362

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3707e4 | — |
| block_1 | BlockNode | B1 | 0x370818 | — |
| block_2 | BlockNode | B2 | 0x370844 | — |
| block_3 | BlockNode | B3 | 0x370850 | — |
| block_4 | BlockNode | B4 | 0x370878 | — |
| block_5 | BlockNode | B5 | 0x370880 | — |
| block_6 | BlockNode | B6 | 0x370888 | — |
| block_7 | BlockNode | B7 | 0x3708bc | — |
| block_8 | BlockNode | B8 | 0x3708c4 | — |
| block_9 | BlockNode | B9 | 0x3708dc | — |
| block_10 | BlockNode | B10 | 0x3708e4 | — |
| block_11 | BlockNode | B11 | 0x3708f4 | — |
| stmt_0 | StmtNode | assignment | 0x370800 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x370810 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_4 | StmtNode | load | 0x370810 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x370810 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4048, 8), (const, 0x218, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x370810 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x370810 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x370814 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x370814 | 7 |
| expr_15 | ExprNode | None (ram, 0x370844, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x370818 | 8 |
| expr_17 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x250, 8) | — | — |
| stmt_18 | StmtNode | load | 0x370818 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x370818 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x370818 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_24 | StmtNode | call | 0x370820 | 12 |
| expr_25 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 4), (re... | — | — |
| stmt_26 | StmtNode | assignment | 0x370820 | 13 |
| expr_27 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x370820 | 14 |
| expr_29 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x370820 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x370828 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x370830 | 17 |
| expr_35 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (unique, 0x10000046, 8) | — | — |
| stmt_36 | StmtNode | store | 0x370830 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x370830 | 19 |
| expr_39 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x370830 | 20 |
| expr_41 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x370830 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x370830 | 22 |
| expr_45 | ExprNode | (unique, 0x10000046, 8) (register, 0x4048, 8), (const, 0x218, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x370830 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x370830 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37083c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_52 | StmtNode | store | 0x37083c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37083c | 27 |
| expr_55 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37083c | 28 |
| expr_57 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37083c | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37083c | 30 |
| expr_61 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4048, 8), (const, 0x220, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37083c | 31 |
| expr_63 | ExprNode | (unique, 0x100000e7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37083c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x370844 | 33 |
| expr_67 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x370844 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x370844 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x370844 | 36 |
| expr_73 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x370844 | 37 |
| expr_75 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x370844 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x370848 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (unique, 0x10000056, 8) | — | — |
| stmt_80 | StmtNode | load | 0x370848 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x370848 | 41 |
| expr_83 | ExprNode | (unique, 0x10000056, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x370848 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x370848 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37084c | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x37084c | 45 |
| expr_91 | ExprNode | None (ram, 0x370878, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x370850 | 46 |
| expr_93 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x250, 8) | — | — |
| stmt_94 | StmtNode | load | 0x370850 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x370850 | 48 |
| expr_97 | ExprNode | (unique, 0x10000107, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x370850 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_100 | StmtNode | call | 0x370854 | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x370854 | 51 |
| expr_103 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x370854 | 52 |
| expr_105 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x60, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x370854 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37085c | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x370864 | 55 |
| expr_111 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_112 | StmtNode | store | 0x370864 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x370864 | 57 |
| expr_115 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x6f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x370864 | 58 |
| expr_117 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x6f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x370864 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x370864 | 60 |
| expr_121 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x370864 | 61 |
| expr_123 | ExprNode | (unique, 0x10000117, 8) (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x370864 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x370870 | 63 |
| expr_127 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (unique, 0x10000066, 8) | — | — |
| stmt_128 | StmtNode | store | 0x370870 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x370870 | 65 |
| expr_131 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x7b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x370870 | 66 |
| expr_133 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0x7b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x370870 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x370870 | 68 |
| expr_137 | ExprNode | (unique, 0x10000066, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x370870 | 69 |
| expr_139 | ExprNode | (unique, 0x10000127, 8) (ram, 0x99a358, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x370870 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x370878 | 71 |
| expr_143 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x370878 | 72 |
| expr_145 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000137, 8), (unique, 0xb700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x370878 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x370878 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x370878 | 75 |
| expr_151 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x370878 | 76 |
| expr_153 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x370878 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x370878 | 78 |
| expr_157 | ExprNode | (unique, 0x10000137, 8) (ram, 0x99a358, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37087c | 79 |
| expr_159 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x22800, 8), (const, 0x230, 8) | — | — |
| stmt_160 | StmtNode | load | 0x37087c | 80 |
| expr_161 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37087c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x370880 | 82 |
| expr_165 | ExprNode | (unique, 0x10000092, 1) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x370880 | 83 |
| expr_167 | ExprNode | None (ram, 0x3708bc, 1), (unique, 0x10000092, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x370880 | 84 |
| expr_169 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x100000af, 4), (unique, 0x100000b3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x370880 | 85 |
| expr_171 | ExprNode | (unique, 0x10000082, 8) (unique, 0x22800, 8), (unique, 0x24100, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x370880 | 86 |
| expr_173 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x370880 | 87 |
| expr_175 | ExprNode | (unique, 0x10000093, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x370880 | 88 |
| expr_177 | ExprNode | (unique, 0x1000009b, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x370880 | 89 |
| expr_179 | ExprNode | (unique, 0x1000009f, 4) (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x370880 | 90 |
| expr_181 | ExprNode | (unique, 0x100000a3, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x370880 | 91 |
| expr_183 | ExprNode | (unique, 0x100000af, 4) (register, 0x4048, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x370884 | 92 |
| expr_185 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000082, 8), (const, 0x230, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x370884 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 8) (unique, 0x10000147, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x370888 | 94 |
| expr_189 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000008a, 8), (const, 0x38, 8) | — | — |
| stmt_190 | StmtNode | load | 0x370888 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x370888 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_194 | StmtNode | store | 0x37088c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37088c | 98 |
| expr_197 | ExprNode | (ram, 0x99a6a0, 4) (unique, 0x1000009b, 4), (const, 0x96, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37088c | 99 |
| expr_199 | ExprNode | (ram, 0x99a6a4, 4) (unique, 0x1000009f, 4), (const, 0x96, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37088c | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000a3, 8), (const, 0x96, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x370894 | 101 |
| expr_203 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x270, 8) | — | — |
| stmt_204 | StmtNode | load | 0x370894 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x370894 | 103 |
| expr_207 | ExprNode | (unique, 0x10000157, 8) (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x370894 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x370898 | 105 |
| expr_211 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x370898 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 4) (unique, 0x10000093, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37089c | 107 |
| expr_215 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_216 | StmtNode | load | 0x37089c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37089c | 109 |
| expr_219 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xb700, 8), (const, 0x228, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37089c | 110 |
| expr_221 | ExprNode | (unique, 0x10000167, 8) (ram, 0x99a358, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37089c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_224 | StmtNode | call | 0x3708a0 | 112 |
| expr_225 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3708a0 | 113 |
| expr_227 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xa9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3708a0 | 114 |
| expr_229 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0xa9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3708a0 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3708a8 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3708ac | 117 |
| expr_235 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000177, 8), (register, 0x4048, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3708ac | 118 |
| expr_237 | ExprNode | (unique, 0x10000177, 8) (ram, 0x99a358, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3708b0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x24100, 8), (const, 0x230, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3708b0 | 120 |
| expr_241 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3708b0 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3708b8 | 122 |
| expr_245 | ExprNode | (unique, 0x100000b3, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3708bc | 123 |
| expr_247 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000082, 8), (const, 0x228, 8) | — | — |
| stmt_248 | StmtNode | load | 0x3708bc | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3708bc | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3708c0 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x3708c0 | 127 |
| expr_255 | ExprNode | None (ram, 0x3708dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | call | 0x3708c4 | 128 |
| expr_257 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3708c4 | 129 |
| expr_259 | ExprNode | (ram, 0x99a6a0, 4) (unique, 0x1000009b, 4), (const, 0xc6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3708c4 | 130 |
| expr_261 | ExprNode | (ram, 0x99a6a4, 4) (unique, 0x1000009f, 4), (const, 0xc6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3708c4 | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000a3, 8), (const, 0xc6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3708c4 | 132 |
| expr_265 | ExprNode | (unique, 0x100000ab, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3708cc | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3708d4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (unique, 0x10000076, 8) | — | — |
| stmt_270 | StmtNode | store | 0x3708d4 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3708d4 | 136 |
| expr_273 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xd5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3708d4 | 137 |
| expr_275 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0xd5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3708d4 | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3708d4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000076, 8) (register, 0x4048, 8), (const, 0x228, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3708d4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000018f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3708d4 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3708dc | 142 |
| expr_285 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3708dc | 143 |
| expr_287 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (unique, 0xb700, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3708dc | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3708dc | 145 |
| expr_291 | ExprNode | (register, 0x4048, 4) (unique, 0x1000007e, 4), (unique, 0x100000ab, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3708dc | 146 |
| expr_293 | ExprNode | (ram, 0x99a6a0, 4) (unique, 0x1000009b, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3708dc | 147 |
| expr_295 | ExprNode | (ram, 0x99a6a4, 4) (unique, 0x1000009f, 4), (ram, 0x99a6a4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3708dc | 148 |
| expr_297 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000a3, 8), (ram, 0x99a358, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3708dc | 149 |
| expr_299 | ExprNode | (unique, 0x1000019f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3708dc | 150 |
| expr_301 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3708e0 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x3708e0 | 152 |
| expr_305 | ExprNode | None (ram, 0x3708f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | call | 0x3708e4 | 153 |
| expr_307 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3708e4 | 154 |
| expr_309 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xe0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3708e4 | 155 |
| expr_311 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0xe0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3708e4 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3708ec | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3708f0 | 158 |
| expr_317 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (register, 0x4048, 8) | — | — |
| stmt_318 | StmtNode | store | 0x3708f0 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3708f0 | 160 |
| expr_321 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xec, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3708f0 | 161 |
| expr_323 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (const, 0xec, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3708f0 | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xec, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3708f0 | 163 |
| expr_327 | ExprNode | (unique, 0x100001af, 8) (ram, 0x99a358, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3708f0 | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3708f4 | 165 |
| expr_331 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3708f4 | 166 |
| expr_333 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3708f4 | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3708fc | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x370908 | 169 |
| expr_339 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a6a4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x37090c | 170 |
| expr_341 | ExprNode | (ram, 0x99a6a4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_342 | StmtNode | return | 0x370914 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x370914 | 172 |
| expr_345 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x370914 | 173 |
| expr_347 | ExprNode | (ram, 0x99a6a4, 4) (ram, 0x99a6a4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x370914 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x370800 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 1 | 0x370810 | (unique, 0x100000bf, 8) = (unique, 0x100000b7, 8) + (unique, 0x1000003e, 8) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (unique, 0x1000003e, 8) | exact |
| 2 | 0x370810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x370810 | (unique, 0x1000003e, 8) = (register, 0x4048, 8) + (const, 0x218, 8) | (unique, 0x1000003e, 8) | (register, 0x4048, 8), (const, 0x218, 8) | exact |
| 4 | 0x370810 | (unique, 0x100000b7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000b7, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x370810 | (unique, 0xc200, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8) | inferred |
| 6 | 0x370814 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x370814 | if ((unique, 0x31600, 1)) goto (ram, 0x370844, 1) |  | (ram, 0x370844, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x370818 | (unique, 0x100000cf, 8) = (unique, 0x100000c7, 8) + (const, 0x250, 8) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x250, 8) | exact |
| 9 | 0x370818 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x370818 | (unique, 0x100000c7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c7, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x370818 | (unique, 0xc200, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8) | inferred |
| 12 | 0x370820 | (register, 0x4048, 8)((register, 0x4040, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 4)... | inferred |
| 13 | 0x370820 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x30, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x30, 4) | inferred |
| 14 | 0x370820 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x30, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x30, 4) | inferred |
| 15 | 0x370820 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 16 | 0x370828 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 17 | 0x370830 | (unique, 0x100000df, 8) = (unique, 0x100000d7, 8) + (unique, 0x10000046, 8) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (unique, 0x10000046, 8) | exact |
| 18 | 0x370830 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x370830 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x3f, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x3f, 4) | inferred |
| 20 | 0x370830 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x3f, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x3f, 4) | inferred |
| 21 | 0x370830 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 22 | 0x370830 | (unique, 0x10000046, 8) = (register, 0x4048, 8) + (const, 0x218, 8) | (unique, 0x10000046, 8) | (register, 0x4048, 8), (const, 0x218, 8) | exact |
| 23 | 0x370830 | (unique, 0x100000d7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000d7, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x370830 | (unique, 0xc200, 8) = cast((unique, 0x100000df, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8) | inferred |
| 25 | 0x37083c | (unique, 0x100000ef, 8) = (unique, 0x100000e7, 8) + (unique, 0x1000004e, 8) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (unique, 0x1000004e, 8) | exact |
| 26 | 0x37083c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 27 | 0x37083c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x4b, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x4b, 4) | inferred |
| 28 | 0x37083c | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x4b, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x37083c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 30 | 0x37083c | (unique, 0x1000004e, 8) = (register, 0x4048, 8) + (const, 0x220, 8) | (unique, 0x1000004e, 8) | (register, 0x4048, 8), (const, 0x220, 8) | exact |
| 31 | 0x37083c | (unique, 0x100000e7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000e7, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x37083c | (unique, 0xc000, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8) | inferred |
| 33 | 0x370844 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 34 | 0x370844 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 35 | 0x370844 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 36 | 0x370844 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 37 | 0x370844 | (ram, 0x99a6a4, 4) = phi((ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | inferred |
| 38 | 0x370844 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 39 | 0x370848 | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (unique, 0x10000056, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (unique, 0x10000056, 8) | exact |
| 40 | 0x370848 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x370848 | (unique, 0x10000056, 8) = (unique, 0xb700, 8) + (const, 0x8, 8) | (unique, 0x10000056, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | exact |
| 42 | 0x370848 | (unique, 0x100000f7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000f7, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x370848 | (unique, 0xc200, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8) | inferred |
| 44 | 0x37084c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x37084c | if ((unique, 0x31600, 1)) goto (ram, 0x370878, 1) |  | (ram, 0x370878, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x370850 | (unique, 0x1000010f, 8) = (unique, 0x10000107, 8) + (const, 0x250, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x250, 8) | exact |
| 47 | 0x370850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x370850 | (unique, 0x10000107, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000107, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x370850 | (unique, 0xc200, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8) | inferred |
| 50 | 0x370854 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 51 | 0x370854 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x60, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x60, 4) | inferred |
| 52 | 0x370854 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x60, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x60, 4) | inferred |
| 53 | 0x370854 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 54 | 0x37085c | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 55 | 0x370864 | (unique, 0x1000011f, 8) = (unique, 0x10000117, 8) + (unique, 0x1000005e, 8) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (unique, 0x1000005e, 8) | exact |
| 56 | 0x370864 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 57 | 0x370864 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x6f, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x6f, 4) | inferred |
| 58 | 0x370864 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x6f, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x6f, 4) | inferred |
| 59 | 0x370864 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 60 | 0x370864 | (unique, 0x1000005e, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000005e, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 61 | 0x370864 | (unique, 0x10000117, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000117, 8) | (ram, 0x99a358, 8) | inferred |
| 62 | 0x370864 | (unique, 0xc200, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8) | inferred |
| 63 | 0x370870 | (unique, 0x1000012f, 8) = (unique, 0x10000127, 8) + (unique, 0x10000066, 8) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (unique, 0x10000066, 8) | exact |
| 64 | 0x370870 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 65 | 0x370870 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x7b, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x7b, 4) | inferred |
| 66 | 0x370870 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0x7b, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0x7b, 4) | inferred |
| 67 | 0x370870 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 68 | 0x370870 | (unique, 0x10000066, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000066, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 69 | 0x370870 | (unique, 0x10000127, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000127, 8) | (ram, 0x99a358, 8) | inferred |
| 70 | 0x370870 | (unique, 0xc000, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8) | inferred |
| 71 | 0x370878 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 72 | 0x370878 | (unique, 0x22800, 8) = (unique, 0x10000137, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (unique, 0x10000137, 8), (unique, 0xb700, 8) | exact |
| 73 | 0x370878 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 74 | 0x370878 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 75 | 0x370878 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 76 | 0x370878 | (ram, 0x99a6a4, 4) = phi((ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | inferred |
| 77 | 0x370878 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 78 | 0x370878 | (unique, 0x10000137, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000137, 8) | (ram, 0x99a358, 8) | inferred |
| 79 | 0x37087c | (unique, 0x1000013f, 8) = (unique, 0x22800, 8) + (const, 0x230, 8) | (unique, 0x1000013f, 8) | (unique, 0x22800, 8), (const, 0x230, 8) | exact |
| 80 | 0x37087c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x37087c | (unique, 0xc200, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8) | inferred |
| 82 | 0x370880 | (unique, 0x10000092, 1) = int_notequal((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 1) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 83 | 0x370880 | if ((unique, 0x10000092, 1)) goto (ram, 0x3708bc, 1) |  | (ram, 0x3708bc, 1), (unique, 0x10000092, 1) | inferred |
| 84 | 0x370880 | (unique, 0x1000007e, 4) = phi((unique, 0x100000af, 4), (unique, 0x100000b3, 4)) | (unique, 0x1000007e, 4) | (unique, 0x100000af, 4), (unique, 0x100000b3, 4) | inferred |
| 85 | 0x370880 | (unique, 0x10000082, 8) = phi((unique, 0x22800, 8), (unique, 0x24100, 8)) | (unique, 0x10000082, 8) | (unique, 0x22800, 8), (unique, 0x24100, 8) | inferred |
| 86 | 0x370880 | (unique, 0x1000008a, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x370880 | (unique, 0x10000093, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000093, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 88 | 0x370880 | (unique, 0x1000009b, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (unique, 0x1000009b, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 89 | 0x370880 | (unique, 0x1000009f, 4) = phi((ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)) | (unique, 0x1000009f, 4) | (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | inferred |
| 90 | 0x370880 | (unique, 0x100000a3, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100000a3, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 91 | 0x370880 | (unique, 0x100000af, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000af, 4) | (register, 0x4048, 4) | inferred |
| 92 | 0x370884 | (unique, 0x10000147, 8) = (unique, 0x10000082, 8) + (const, 0x230, 8) | (unique, 0x10000147, 8) | (unique, 0x10000082, 8), (const, 0x230, 8) | exact |
| 93 | 0x370884 | (register, 0x4058, 8) = cast((unique, 0x10000147, 8)) | (register, 0x4058, 8) | (unique, 0x10000147, 8) | inferred |
| 94 | 0x370888 | (unique, 0x1000014f, 8) = (unique, 0x1000008a, 8) + (const, 0x38, 8) | (unique, 0x1000014f, 8) | (unique, 0x1000008a, 8), (const, 0x38, 8) | exact |
| 95 | 0x370888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x370888 | (unique, 0xc200, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014f, 8) | inferred |
| 97 | 0x37088c | *((register, 0x4058, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 98 | 0x37088c | (ram, 0x99a6a0, 4) = indirect((unique, 0x1000009b, 4), (const, 0x96, 4)) | (ram, 0x99a6a0, 4) | (unique, 0x1000009b, 4), (const, 0x96, 4) | inferred |
| 99 | 0x37088c | (ram, 0x99a6a4, 4) = indirect((unique, 0x1000009f, 4), (const, 0x96, 4)) | (ram, 0x99a6a4, 4) | (unique, 0x1000009f, 4), (const, 0x96, 4) | inferred |
| 100 | 0x37088c | (ram, 0x99a358, 8) = indirect((unique, 0x100000a3, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000a3, 8), (const, 0x96, 4) | inferred |
| 101 | 0x370894 | (unique, 0x1000015f, 8) = (unique, 0x10000157, 8) + (const, 0x270, 8) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x270, 8) | exact |
| 102 | 0x370894 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x370894 | (unique, 0x10000157, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000157, 8) | (ram, 0x99a358, 8) | inferred |
| 104 | 0x370894 | (unique, 0xc200, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015f, 8) | inferred |
| 105 | 0x370898 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 106 | 0x370898 | (register, 0x4048, 4) = subpiece((unique, 0x10000093, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000093, 8), (const, 0x0, 4) | inferred |
| 107 | 0x37089c | (unique, 0x1000016f, 8) = (unique, 0x10000167, 8) + (unique, 0x1000006e, 8) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (unique, 0x1000006e, 8) | exact |
| 108 | 0x37089c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x37089c | (unique, 0x1000006e, 8) = (unique, 0xb700, 8) + (const, 0x228, 8) | (unique, 0x1000006e, 8) | (unique, 0xb700, 8), (const, 0x228, 8) | exact |
| 110 | 0x37089c | (unique, 0x10000167, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000167, 8) | (ram, 0x99a358, 8) | inferred |
| 111 | 0x37089c | (unique, 0xc200, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016f, 8) | inferred |
| 112 | 0x3708a0 | (register, 0x4050, 8)((register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x3708a0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xa9, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xa9, 4) | inferred |
| 114 | 0x3708a0 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0xa9, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0xa9, 4) | inferred |
| 115 | 0x3708a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa9, 4) | inferred |
| 116 | 0x3708a8 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 117 | 0x3708ac | (unique, 0x24100, 8) = (unique, 0x10000177, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x10000177, 8), (register, 0x4048, 8) | exact |
| 118 | 0x3708ac | (unique, 0x10000177, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000177, 8) | (ram, 0x99a358, 8) | inferred |
| 119 | 0x3708b0 | (unique, 0x1000017f, 8) = (unique, 0x24100, 8) + (const, 0x230, 8) | (unique, 0x1000017f, 8) | (unique, 0x24100, 8), (const, 0x230, 8) | exact |
| 120 | 0x3708b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x3708b0 | (unique, 0xc200, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8) | inferred |
| 122 | 0x3708b8 | (unique, 0x100000b3, 4) = copy((ram, 0x99a6a0, 4)) | (unique, 0x100000b3, 4) | (ram, 0x99a6a0, 4) | inferred |
| 123 | 0x3708bc | (unique, 0x10000187, 8) = (unique, 0x10000082, 8) + (const, 0x228, 8) | (unique, 0x10000187, 8) | (unique, 0x10000082, 8), (const, 0x228, 8) | exact |
| 124 | 0x3708bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x3708bc | (unique, 0xc200, 8) = cast((unique, 0x10000187, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8) | inferred |
| 126 | 0x3708c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3708c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3708dc, 1) |  | (ram, 0x3708dc, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x3708c4 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x3708c4 | (ram, 0x99a6a0, 4) = indirect((unique, 0x1000009b, 4), (const, 0xc6, 4)) | (ram, 0x99a6a0, 4) | (unique, 0x1000009b, 4), (const, 0xc6, 4) | inferred |
| 130 | 0x3708c4 | (ram, 0x99a6a4, 4) = indirect((unique, 0x1000009f, 4), (const, 0xc6, 4)) | (ram, 0x99a6a4, 4) | (unique, 0x1000009f, 4), (const, 0xc6, 4) | inferred |
| 131 | 0x3708c4 | (ram, 0x99a358, 8) = indirect((unique, 0x100000a3, 8), (const, 0xc6, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000a3, 8), (const, 0xc6, 4) | inferred |
| 132 | 0x3708c4 | (unique, 0x100000ab, 4) = copy((ram, 0x99a6a0, 4)) | (unique, 0x100000ab, 4) | (ram, 0x99a6a0, 4) | inferred |
| 133 | 0x3708cc | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 134 | 0x3708d4 | (unique, 0x10000197, 8) = (unique, 0x1000018f, 8) + (unique, 0x10000076, 8) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (unique, 0x10000076, 8) | exact |
| 135 | 0x3708d4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 136 | 0x3708d4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xd5, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xd5, 4) | inferred |
| 137 | 0x3708d4 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0xd5, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0xd5, 4) | inferred |
| 138 | 0x3708d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd5, 4) | inferred |
| 139 | 0x3708d4 | (unique, 0x10000076, 8) = (register, 0x4048, 8) + (const, 0x228, 8) | (unique, 0x10000076, 8) | (register, 0x4048, 8), (const, 0x228, 8) | exact |
| 140 | 0x3708d4 | (unique, 0x1000018f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018f, 8) | (ram, 0x99a358, 8) | inferred |
| 141 | 0x3708d4 | (unique, 0xc200, 8) = cast((unique, 0x10000197, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8) | inferred |
| 142 | 0x3708dc | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 143 | 0x3708dc | (unique, 0x100001a7, 8) = (unique, 0x1000019f, 8) + (unique, 0xb700, 8) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (unique, 0xb700, 8) | exact |
| 144 | 0x3708dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x3708dc | (register, 0x4048, 4) = phi((unique, 0x1000007e, 4), (unique, 0x100000ab, 4)) | (register, 0x4048, 4) | (unique, 0x1000007e, 4), (unique, 0x100000ab, 4) | inferred |
| 146 | 0x3708dc | (ram, 0x99a6a0, 4) = phi((unique, 0x1000009b, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (unique, 0x1000009b, 4), (ram, 0x99a6a0, 4) | inferred |
| 147 | 0x3708dc | (ram, 0x99a6a4, 4) = phi((unique, 0x1000009f, 4), (ram, 0x99a6a4, 4)) | (ram, 0x99a6a4, 4) | (unique, 0x1000009f, 4), (ram, 0x99a6a4, 4) | inferred |
| 148 | 0x3708dc | (ram, 0x99a358, 8) = phi((unique, 0x100000a3, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100000a3, 8), (ram, 0x99a358, 8) | inferred |
| 149 | 0x3708dc | (unique, 0x1000019f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000019f, 8) | (ram, 0x99a358, 8) | inferred |
| 150 | 0x3708dc | (unique, 0xe300, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a7, 8) | inferred |
| 151 | 0x3708e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x3708e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3708f4, 1) |  | (ram, 0x3708f4, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x3708e4 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x3708e4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xe0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xe0, 4) | inferred |
| 155 | 0x3708e4 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0xe0, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0xe0, 4) | inferred |
| 156 | 0x3708e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 157 | 0x3708ec | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 158 | 0x3708f0 | (unique, 0x100001b7, 8) = (unique, 0x100001af, 8) + (register, 0x4048, 8) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (register, 0x4048, 8) | exact |
| 159 | 0x3708f0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 160 | 0x3708f0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xec, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xec, 4) | inferred |
| 161 | 0x3708f0 | (ram, 0x99a6a4, 4) = indirect((ram, 0x99a6a4, 4), (const, 0xec, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (const, 0xec, 4) | inferred |
| 162 | 0x3708f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xec, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xec, 4) | inferred |
| 163 | 0x3708f0 | (unique, 0x100001af, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001af, 8) | (ram, 0x99a358, 8) | inferred |
| 164 | 0x3708f0 | (unique, 0xe300, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b7, 8) | inferred |
| 165 | 0x3708f4 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 166 | 0x3708f4 | (ram, 0x99a6a4, 4) = phi((ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4), (ram, 0x99a6a4, 4) | inferred |
| 167 | 0x3708f4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 168 | 0x3708fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x370908 | (unique, 0x78c00, 4) = (ram, 0x99a6a4, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99a6a4, 4), (const, 0xffffffff, 4) | exact |
| 170 | 0x37090c | (ram, 0x99a6a4, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99a6a4, 4) | (unique, 0x78c00, 4) | inferred |
| 171 | 0x370914 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x370914 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 173 | 0x370914 | (ram, 0x99a6a4, 4) = copy((ram, 0x99a6a4, 4)) | (ram, 0x99a6a4, 4) | (ram, 0x99a6a4, 4) | inferred |
| 174 | 0x370914 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3707e4\n0x370814"]
    BB1["Block 1\n0x370818\n0x370840"]
    BB2["Block 2\n0x370844\n0x37084c"]
    BB3["Block 3\n0x370850\n0x370874"]
    BB4["Block 4\n0x370878\n0x370880"]
    BB5["Block 5\n0x370880\n0x370880"]
    BB6["Block 6\n0x370888\n0x3708b8"]
    BB7["Block 7\n0x3708bc\n0x3708c0"]
    BB8["Block 8\n0x3708c4\n0x3708d8"]
    BB9["Block 9\n0x3708dc\n0x3708e0"]
    BB10["Block 10\n0x3708e4\n0x3708f0"]
    BB11["Block 11\n0x3708f4\n0x370914"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3707e4 | 0x370814 | 0 | 2 |
| 1 | 0x370818 | 0x370840 | 1 | 1 |
| 2 | 0x370844 | 0x37084c | 2 | 2 |
| 3 | 0x370850 | 0x370874 | 1 | 1 |
| 4 | 0x370878 | 0x370880 | 2 | 1 |
| 5 | 0x370880 | 0x370880 | 2 | 2 |
| 6 | 0x370888 | 0x3708b8 | 1 | 1 |
| 7 | 0x3708bc | 0x3708c0 | 1 | 2 |
| 8 | 0x3708c4 | 0x3708d8 | 1 | 1 |
| 9 | 0x3708dc | 0x3708e0 | 2 | 2 |
| 10 | 0x3708e4 | 0x3708f0 | 1 | 1 |
| 11 | 0x3708f4 | 0x370914 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3707e4\n0x370817"]
    BB1["Block 1\n0x370818\n0x370843"]
    BB2["Block 2\n0x370844\n0x37084f"]
    BB3["Block 3\n0x370850\n0x370877"]
    BB4["Block 4\n0x370878\n0x370883"]
    BB5["Block 5\n0x370884\n0x370887"]
    BB6["Block 6\n0x370888\n0x3708bb"]
    BB7["Block 7\n0x3708bc\n0x3708c3"]
    BB8["Block 8\n0x3708c4\n0x3708db"]
    BB9["Block 9\n0x3708dc\n0x3708e3"]
    BB10["Block 10\n0x3708e4\n0x3708f3"]
    BB11["Block 11\n0x3708f4\n0x370917"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3707e4 | 0x370817 | 13 |
| 1 | 0x370818 | 0x370843 | 11 |
| 2 | 0x370844 | 0x37084f | 3 |
| 3 | 0x370850 | 0x370877 | 10 |
| 4 | 0x370878 | 0x370883 | 3 |
| 5 | 0x370884 | 0x370887 | 1 |
| 6 | 0x370888 | 0x3708bb | 13 |
| 7 | 0x3708bc | 0x3708c3 | 2 |
| 8 | 0x3708c4 | 0x3708db | 6 |
| 9 | 0x3708dc | 0x3708e3 | 2 |
| 10 | 0x3708e4 | 0x3708f3 | 4 |
| 11 | 0x3708f4 | 0x370917 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4058, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwImageClose["_rwImageClose"]
    None_callee[""]
    _rwImageClose --->|"indirect"| None_callee
    None_callee[""]
    _rwImageClose --->|"indirect"| None_callee
    None_callee[""]
    _rwImageClose --->|"indirect"| None_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwImageClose -->|"call"| RwFreeListDestroy_callee
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rwImageClose -->|"call"| RwFreeListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x370820` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x370854` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3708a0` | Yes | No |  |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3708c4` | No | Yes | RwFreeListDestroy |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3708e4` | No | Yes | RwFreeListDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b9e8` | — | — | DATA | No | Yes |
| `0x868af0` | — | — | INDIRECTION | No | Yes |
| `0x88f5e0` | — | — | DATA | No | Yes |
| `0x36f368` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwImageClose | — | WRITE | Yes | Yes |
