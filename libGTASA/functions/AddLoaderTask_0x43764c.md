# Function: `AddLoaderTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43764c` |
| **Signature** | `void AddLoaderTask(LoadTask * toAdd)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x43764c` .. `0x437727` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:239
DWARF DIE: 2599a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43764c
 * Signature: void AddLoaderTask(LoadTask * toAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: OS_SemaphorePost @ 0x32e800 | (global)
 * TYPE: LoadTask * | LoadTask
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* AEMP3BankLoader.cpp:239
   DWARF DIE: 2599a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AddLoaderTask(LoadTask *toAdd)

{
  uint uVar1;
  LoadTask **__ptr;
  LoadTask **__dest;
  ulong uVar2;
  
  OS_MutexObtain(loaderMutex);
                    /* Begin: inline uint Add(OSArray<LoadTask_*> * this, LoadTask * * Item) */
  uVar2 = (ulong)loaderTasks.numEntries;
                    /* Begin: inline void CheckSize(OSArray<LoadTask_*> * this, uint neededSize) */
  uVar1 = loaderTasks.numAlloced;
  __dest = loaderTasks.dataPtr;
  if (loaderTasks.numAlloced < loaderTasks.numEntries + 1) {
    uVar1 = ((loaderTasks.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<LoadTask_*> * this, uint newSize)
                       Unresolved local var: LoadTask * * newPtr@[???] */
    __dest = malloc((ulong)uVar1 << 3);
    __ptr = loaderTasks.dataPtr;
    if (loaderTasks.dataPtr != (LoadTask **)0x0) {
      memcpy(__dest,loaderTasks.dataPtr,uVar2 << 3);
      free(__ptr);
      uVar2 = (ulong)loaderTasks.numEntries;
    }
  }
  loaderTasks.dataPtr = __dest;
  loaderTasks.numAlloced = uVar1;
  loaderTasks.dataPtr[uVar2] = toAdd;
  loaderTasks.numEntries = loaderTasks.numEntries + 1;
  OS_MutexRelease(loaderMutex);
  OS_SemaphorePost(loaderSemaphore);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437678` | **CALL** | `` | `(ram, 0x31d690, 8), (ram, 0x9be368, 8)` | Direct function call |
| 1 | `0x437678` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x437678` | **INDIRECT** | `(ram, 0x9be348, 4)` | `(ram, 0x9be348, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x437678` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x437678` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x437678` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x437684` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x9be34c, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x437688` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be34c, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x43768c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be348, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 9 | `0x437690` | **CBRANCH** | `` | `(ram, 0x4376e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x437690` | **COPY** | `(unique, 0x1000004c, 4)` | `(ram, 0x9be348, 4)` | Direct copy/assignment of a value |
| 11 | `0x437690` | **COPY** | `(unique, 0x1000005c, 8)` | `(ram, 0x9be350, 8)` | Direct copy/assignment of a value |
| 12 | `0x437698` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x4376a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 14 | `0x4376a8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4376a8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 16 | `0x4376ac` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 17 | `0x4376b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x4376b0` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4376b0` | **INDIRECT** | `(ram, 0x9be348, 4)` | `(ram, 0x9be348, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4376b0` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4376b0` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4376b0` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4376b0` | **COPY** | `(unique, 0x10000044, 8)` | `(ram, 0x9be350, 8)` | Direct copy/assignment of a value |
| 24 | `0x4376bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be350, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4376bc` | **CBRANCH** | `` | `(ram, 0x4376dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4376bc` | **COPY** | `(unique, 0x10000050, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 27 | `0x4376bc` | **COPY** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x4376c0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 29 | `0x4376cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be350, 8), (regis...` | Direct function call |
| 30 | `0x4376cc` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4376cc` | **INDIRECT** | `(ram, 0x9be348, 4)` | `(ram, 0x9be348, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4376cc` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4376cc` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4376cc` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4376d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000044, 8)` | Direct function call |
| 36 | `0x4376d4` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4376d4` | **INDIRECT** | `(ram, 0x9be348, 4)` | `(ram, 0x9be348, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4376d4` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4376d4` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4376d4` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4376d8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(ram, 0x9be34c, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4376d8` | **COPY** | `(unique, 0x10000054, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 43 | `0x4376d8` | **COPY** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x4376ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 45 | `0x4376ec` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4376ec` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4376ec` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4376ec` | **INDIRECT** | `(ram, 0x9be348, 4)` | `(ram, 0x9be348, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4376ec` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000050, 4), (unique, 0x10000054...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4376ec` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4376ec` | **MULTIEQUAL** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4376ec` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4376ec` | **MULTIEQUAL** | `(unique, 0x10000074, 8)` | `(unique, 0x1000005c, 8), (unique, 0x10000064, 8), (unique, 0x1000006c...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4376ec` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4376ec` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4376ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be350, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4376ec` | **COPY** | `(ram, 0x9be348, 4)` | `(unique, 0x10000058, 4)` | Direct copy/assignment of a value |
| 58 | `0x4376ec` | **COPY** | `(ram, 0x9be350, 8)` | `(unique, 0x10000074, 8)` | Direct copy/assignment of a value |
| 59 | `0x4376f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be34c, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x437700` | **CALL** | `` | `(ram, 0x31c310, 8), (ram, 0x9be368, 8)` | Direct function call |
| 61 | `0x437700` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x437700` | **INDIRECT** | `(ram, 0x9be348, 4)` | `(ram, 0x9be348, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x437700` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(unique, 0x22f00, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x437700` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x437700` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x437724` | **CALL** | `` | `(ram, 0x32e800, 8), (ram, 0x9be328, 8)` | Direct function call |
| 67 | `0x437724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x437724` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x437724` | **COPY** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8)` | Direct copy/assignment of a value |
| 70 | `0x437724` | **INDIRECT** | `(ram, 0x9be348, 4)` | `(ram, 0x9be348, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x437724` | **COPY** | `(ram, 0x9be348, 4)` | `(ram, 0x9be348, 4)` | Direct copy/assignment of a value |
| 72 | `0x437724` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x437724` | **COPY** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4)` | Direct copy/assignment of a value |
| 74 | `0x437724` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x437724` | **COPY** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8)` | Direct copy/assignment of a value |
| 76 | `0x437724` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x437724` | **COPY** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toAdd | (register, 0x4000, 8) | ? | — | 117 | 117 | 0 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 84 | 462 | 378 |
| uVar1 | (unique, 0x1000004c, 4) | ? | — | 426 | 460 | 34 |
| uVar1 | (unique, 0x10000050, 4) | ? | — | 426 | 461 | 35 |
| uVar1 | (unique, 0x10000054, 4) | ? | — | 426 | 462 | 36 |
| uVar1 | (unique, 0x10000058, 4) | ? | — | 426 | 463 | 37 |
| __ptr | (unique, 0x10000044, 8) | ? | — | 103 | 459 | 356 |
| __dest | (unique, 0x1000005c, 8) | ? | — | 446 | 464 | 18 |
| __dest | (unique, 0x10000064, 8) | ? | — | 446 | 465 | 19 |
| __dest | (unique, 0x1000006c, 8) | ? | — | 446 | 466 | 20 |
| __dest | (unique, 0x10000074, 8) | ? | — | 446 | 467 | 21 |
| __dest | (register, 0x4000, 8) | ? | — | 90 | 466 | 376 |
| uVar2 | (unique, 0x48200, 8) | ? | — | 51 | 321 | 270 |
| uVar2 | (register, 0x40c0, 8) | ? | — | 321 | 457 | 136 |
| uVar2 | (register, 0x40c0, 8) | ? | — | 106 | 321 | 215 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toAdd | LoadTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000058, 4) | 0x4376ec | COPY@0x4376ec |
| __dest | (unique, 0x10000074, 8) | 0x4376ec | COPY@0x4376ec |
| uVar2 | (register, 0x40c0, 8) | 0x4376ec | PTRADD@0x4376ec |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 161 | Edges: 160

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43764c | — |
| block_1 | BlockNode | B1 | 0x437694 | — |
| block_2 | BlockNode | B2 | 0x4376c0 | — |
| block_3 | BlockNode | B3 | 0x4376ec | — |
| stmt_0 | StmtNode | call | 0x437678 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d690, 8), (ram, 0x9be368, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x437678 | 1 |
| expr_3 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x2a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x437678 | 2 |
| expr_5 | ExprNode | (ram, 0x9be348, 4) (ram, 0x9be348, 4), (const, 0x2a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x437678 | 3 |
| expr_7 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x437678 | 4 |
| expr_9 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x437678 | 5 |
| expr_11 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x437684 | 6 |
| expr_13 | ExprNode | (unique, 0x48200, 8) (ram, 0x9be34c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x437688 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be34c, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43768c | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (ram, 0x9be348, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x437690 | 9 |
| expr_19 | ExprNode | None (ram, 0x4376e8, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x437690 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 4) (ram, 0x9be348, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x437690 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005c, 8) (ram, 0x9be350, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x437698 | 12 |
| expr_25 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4376a8 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4376a8 | 14 |
| expr_29 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4376a8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4376ac | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_34 | StmtNode | call | 0x4376b0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4376b0 | 18 |
| expr_37 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x5a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4376b0 | 19 |
| expr_39 | ExprNode | (ram, 0x9be348, 4) (ram, 0x9be348, 4), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4376b0 | 20 |
| expr_41 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4376b0 | 21 |
| expr_43 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4376b0 | 22 |
| expr_45 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4376b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000044, 8) (ram, 0x9be350, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4376bc | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be350, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4376bc | 25 |
| expr_51 | ExprNode | None (ram, 0x4376dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4376bc | 26 |
| expr_53 | ExprNode | (unique, 0x10000050, 4) (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4376bc | 27 |
| expr_55 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4376c0 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | call | 0x4376cc | 29 |
| expr_59 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be350, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x4376cc | 30 |
| expr_61 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4376cc | 31 |
| expr_63 | ExprNode | (ram, 0x9be348, 4) (ram, 0x9be348, 4), (const, 0x64, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4376cc | 32 |
| expr_65 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x64, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4376cc | 33 |
| expr_67 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x64, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4376cc | 34 |
| expr_69 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x64, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4376d4 | 35 |
| expr_71 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000044, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4376d4 | 36 |
| expr_73 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x67, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4376d4 | 37 |
| expr_75 | ExprNode | (ram, 0x9be348, 4) (ram, 0x9be348, 4), (const, 0x67, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4376d4 | 38 |
| expr_77 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x67, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4376d4 | 39 |
| expr_79 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4376d4 | 40 |
| expr_81 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4376d8 | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 8) (ram, 0x9be34c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4376d8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000054, 4) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4376d8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | store | 0x4376ec | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4376ec | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_92 | StmtNode | assignment | 0x4376ec | 46 |
| expr_93 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x75, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4376ec | 47 |
| expr_95 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4376ec | 48 |
| expr_97 | ExprNode | (ram, 0x9be348, 4) (ram, 0x9be348, 4), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4376ec | 49 |
| expr_99 | ExprNode | (unique, 0x10000058, 4) (unique, 0x1000004c, 4), (unique, 0x10000050, 4), (un... | — | — |
| stmt_100 | StmtNode | assignment | 0x4376ec | 50 |
| expr_101 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x75, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4376ec | 51 |
| expr_103 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4376ec | 52 |
| expr_105 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x75, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4376ec | 53 |
| expr_107 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000005c, 8), (unique, 0x10000064, 8), (un... | — | — |
| stmt_108 | StmtNode | assignment | 0x4376ec | 54 |
| expr_109 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x75, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4376ec | 55 |
| expr_111 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4376ec | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be350, 8), (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4376ec | 57 |
| expr_115 | ExprNode | (ram, 0x9be348, 4) (unique, 0x10000058, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4376ec | 58 |
| expr_117 | ExprNode | (ram, 0x9be350, 8) (unique, 0x10000074, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4376f8 | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be34c, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | call | 0x437700 | 60 |
| expr_121 | ExprNode | None (ram, 0x31c310, 8), (ram, 0x9be368, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x437700 | 61 |
| expr_123 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x85, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x437700 | 62 |
| expr_125 | ExprNode | (ram, 0x9be348, 4) (ram, 0x9be348, 4), (const, 0x85, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x437700 | 63 |
| expr_127 | ExprNode | (ram, 0x9be34c, 4) (unique, 0x22f00, 4), (const, 0x85, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x437700 | 64 |
| expr_129 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x85, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x437700 | 65 |
| expr_131 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x85, 4) | — | — |
| stmt_132 | StmtNode | call | 0x437724 | 66 |
| expr_133 | ExprNode | None (ram, 0x32e800, 8), (ram, 0x9be328, 8) | — | — |
| stmt_134 | StmtNode | return | 0x437724 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x437724 | 68 |
| expr_137 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xa6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x437724 | 69 |
| expr_139 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x437724 | 70 |
| expr_141 | ExprNode | (ram, 0x9be348, 4) (ram, 0x9be348, 4), (const, 0xa6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x437724 | 71 |
| expr_143 | ExprNode | (ram, 0x9be348, 4) (ram, 0x9be348, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x437724 | 72 |
| expr_145 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0xa6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x437724 | 73 |
| expr_147 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x437724 | 74 |
| expr_149 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0xa6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x437724 | 75 |
| expr_151 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x437724 | 76 |
| expr_153 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xa6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x437724 | 77 |
| expr_155 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x437678 | (ram, 0x31d690, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31d690, 8), (ram, 0x9be368, 8) | inferred |
| 1 | 0x437678 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x2a, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x2a, 4) | inferred |
| 2 | 0x437678 | (ram, 0x9be348, 4) = indirect((ram, 0x9be348, 4), (const, 0x2a, 4)) | (ram, 0x9be348, 4) | (ram, 0x9be348, 4), (const, 0x2a, 4) | inferred |
| 3 | 0x437678 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x2a, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x2a, 4) | inferred |
| 4 | 0x437678 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x2a, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x2a, 4) | inferred |
| 5 | 0x437678 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x2a, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x2a, 4) | inferred |
| 6 | 0x437684 | (unique, 0x48200, 8) = int_zext((ram, 0x9be34c, 4)) | (unique, 0x48200, 8) | (ram, 0x9be34c, 4) | inferred |
| 7 | 0x437688 | (unique, 0x22f00, 4) = (ram, 0x9be34c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be34c, 4), (const, 0x1, 4) | exact |
| 8 | 0x43768c | (register, 0x105, 1) = int_less((ram, 0x9be348, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be348, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x437690 | if ((register, 0x105, 1)) goto (ram, 0x4376e8, 1) |  | (ram, 0x4376e8, 1), (register, 0x105, 1) | inferred |
| 10 | 0x437690 | (unique, 0x1000004c, 4) = copy((ram, 0x9be348, 4)) | (unique, 0x1000004c, 4) | (ram, 0x9be348, 4) | inferred |
| 11 | 0x437690 | (unique, 0x1000005c, 8) = copy((ram, 0x9be350, 8)) | (unique, 0x1000005c, 8) | (ram, 0x9be350, 8) | inferred |
| 12 | 0x437698 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 13 | 0x4376a8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 14 | 0x4376a8 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 15 | 0x4376a8 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x4376ac | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 17 | 0x4376b0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x4376b0 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x5a, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x5a, 4) | inferred |
| 19 | 0x4376b0 | (ram, 0x9be348, 4) = indirect((ram, 0x9be348, 4), (const, 0x5a, 4)) | (ram, 0x9be348, 4) | (ram, 0x9be348, 4), (const, 0x5a, 4) | inferred |
| 20 | 0x4376b0 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x5a, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x5a, 4) | inferred |
| 21 | 0x4376b0 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x5a, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x5a, 4) | inferred |
| 22 | 0x4376b0 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x5a, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x5a, 4) | inferred |
| 23 | 0x4376b0 | (unique, 0x10000044, 8) = copy((ram, 0x9be350, 8)) | (unique, 0x10000044, 8) | (ram, 0x9be350, 8) | inferred |
| 24 | 0x4376bc | (unique, 0x31600, 1) = int_notequal((ram, 0x9be350, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be350, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4376bc | if ((unique, 0x31600, 1)) goto (ram, 0x4376dc, 1) |  | (ram, 0x4376dc, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x4376bc | (unique, 0x10000050, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000050, 4) | (unique, 0x22f00, 4) | inferred |
| 27 | 0x4376bc | (unique, 0x10000064, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x4376c0 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 29 | 0x4376cc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be350, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be350, 8), (reg... | inferred |
| 30 | 0x4376cc | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x64, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x64, 4) | inferred |
| 31 | 0x4376cc | (ram, 0x9be348, 4) = indirect((ram, 0x9be348, 4), (const, 0x64, 4)) | (ram, 0x9be348, 4) | (ram, 0x9be348, 4), (const, 0x64, 4) | inferred |
| 32 | 0x4376cc | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x64, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x64, 4) | inferred |
| 33 | 0x4376cc | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x64, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x64, 4) | inferred |
| 34 | 0x4376cc | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x64, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x64, 4) | inferred |
| 35 | 0x4376d4 | (ram, 0x32dd10, 8)((unique, 0x10000044, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000044, 8) | inferred |
| 36 | 0x4376d4 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x67, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x67, 4) | inferred |
| 37 | 0x4376d4 | (ram, 0x9be348, 4) = indirect((ram, 0x9be348, 4), (const, 0x67, 4)) | (ram, 0x9be348, 4) | (ram, 0x9be348, 4), (const, 0x67, 4) | inferred |
| 38 | 0x4376d4 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x67, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x67, 4) | inferred |
| 39 | 0x4376d4 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x67, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x67, 4) | inferred |
| 40 | 0x4376d4 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x67, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x67, 4) | inferred |
| 41 | 0x4376d8 | (register, 0x40c0, 8) = int_zext((ram, 0x9be34c, 4)) | (register, 0x40c0, 8) | (ram, 0x9be34c, 4) | inferred |
| 42 | 0x4376d8 | (unique, 0x10000054, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000054, 4) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x4376d8 | (unique, 0x1000006c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x4376ec | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 45 | 0x4376ec | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 46 | 0x4376ec | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x75, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x75, 4) | inferred |
| 47 | 0x4376ec | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 48 | 0x4376ec | (ram, 0x9be348, 4) = indirect((ram, 0x9be348, 4), (const, 0x75, 4)) | (ram, 0x9be348, 4) | (ram, 0x9be348, 4), (const, 0x75, 4) | inferred |
| 49 | 0x4376ec | (unique, 0x10000058, 4) = phi((unique, 0x1000004c, 4), (unique, 0x10000050, 4), (unique, 0x10000054, 4)) | (unique, 0x10000058, 4) | (unique, 0x1000004c, 4), (unique, 0x10000050, 4), (unique, 0x100000... | inferred |
| 50 | 0x4376ec | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x75, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x75, 4) | inferred |
| 51 | 0x4376ec | (ram, 0x9be34c, 4) = phi((ram, 0x9be34c, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4) | inferred |
| 52 | 0x4376ec | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x75, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x75, 4) | inferred |
| 53 | 0x4376ec | (unique, 0x10000074, 8) = phi((unique, 0x1000005c, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000005c, 8), (unique, 0x10000064, 8), (unique, 0x100000... | inferred |
| 54 | 0x4376ec | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x75, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x75, 4) | inferred |
| 55 | 0x4376ec | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 56 | 0x4376ec | (unique, 0xe300, 8) = ptradd((ram, 0x9be350, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be350, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4376ec | (ram, 0x9be348, 4) = copy((unique, 0x10000058, 4)) | (ram, 0x9be348, 4) | (unique, 0x10000058, 4) | inferred |
| 58 | 0x4376ec | (ram, 0x9be350, 8) = copy((unique, 0x10000074, 8)) | (ram, 0x9be350, 8) | (unique, 0x10000074, 8) | inferred |
| 59 | 0x4376f8 | (unique, 0x22f00, 4) = (ram, 0x9be34c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be34c, 4), (const, 0x1, 4) | exact |
| 60 | 0x437700 | (ram, 0x31c310, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31c310, 8), (ram, 0x9be368, 8) | inferred |
| 61 | 0x437700 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x85, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x85, 4) | inferred |
| 62 | 0x437700 | (ram, 0x9be348, 4) = indirect((ram, 0x9be348, 4), (const, 0x85, 4)) | (ram, 0x9be348, 4) | (ram, 0x9be348, 4), (const, 0x85, 4) | inferred |
| 63 | 0x437700 | (ram, 0x9be34c, 4) = indirect((unique, 0x22f00, 4), (const, 0x85, 4)) | (ram, 0x9be34c, 4) | (unique, 0x22f00, 4), (const, 0x85, 4) | inferred |
| 64 | 0x437700 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x85, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x85, 4) | inferred |
| 65 | 0x437700 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x85, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x85, 4) | inferred |
| 66 | 0x437724 | (ram, 0x32e800, 8)((ram, 0x9be328, 8)) |  | (ram, 0x32e800, 8), (ram, 0x9be328, 8) | inferred |
| 67 | 0x437724 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x437724 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xa6, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xa6, 4) | inferred |
| 69 | 0x437724 | (ram, 0x9be328, 8) = copy((ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8) | inferred |
| 70 | 0x437724 | (ram, 0x9be348, 4) = indirect((ram, 0x9be348, 4), (const, 0xa6, 4)) | (ram, 0x9be348, 4) | (ram, 0x9be348, 4), (const, 0xa6, 4) | inferred |
| 71 | 0x437724 | (ram, 0x9be348, 4) = copy((ram, 0x9be348, 4)) | (ram, 0x9be348, 4) | (ram, 0x9be348, 4) | inferred |
| 72 | 0x437724 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0xa6, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0xa6, 4) | inferred |
| 73 | 0x437724 | (ram, 0x9be34c, 4) = copy((ram, 0x9be34c, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4) | inferred |
| 74 | 0x437724 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0xa6, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0xa6, 4) | inferred |
| 75 | 0x437724 | (ram, 0x9be350, 8) = copy((ram, 0x9be350, 8)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8) | inferred |
| 76 | 0x437724 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xa6, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xa6, 4) | inferred |
| 77 | 0x437724 | (ram, 0x9be368, 8) = copy((ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x43764c\n0x437690"]
    BB1["Block 1\n0x437694\n0x4376bc"]
    BB2["Block 2\n0x4376c0\n0x4376d8"]
    BB3["Block 3\n0x4376ec\n0x437724"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43764c | 0x437690 | 0 | 2 |
| 1 | 0x437694 | 0x4376bc | 1 | 2 |
| 2 | 0x4376c0 | 0x4376d8 | 1 | 1 |
| 3 | 0x4376ec | 0x437724 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x43764c\n0x437693"]
    BB1["Block 1\n0x437694\n0x4376bf"]
    BB2["Block 2\n0x4376c0\n0x4376db"]
    BB3["Block 3\n0x4376dc\n0x4376e7"]
    BB4["Block 4\n0x4376e8\n0x4376eb"]
    BB5["Block 5\n0x4376ec\n0x437727"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43764c | 0x437693 | 18 |
| 1 | 0x437694 | 0x4376bf | 11 |
| 2 | 0x4376c0 | 0x4376db | 7 |
| 3 | 0x4376dc | 0x4376e7 | 3 |
| 4 | 0x4376e8 | 0x4376eb | 1 |
| 5 | 0x4376ec | 0x437727 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toAdd | LoadTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32e800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddLoaderTask["AddLoaderTask"]
    LoadRequest_caller["LoadRequest"]
    LoadRequest_caller --> AddLoaderTask
    OS_MutexObtain_callee["OS_MutexObtain"]
    AddLoaderTask -->|"call"| OS_MutexObtain_callee
    malloc_callee["malloc"]
    AddLoaderTask -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddLoaderTask -->|"call"| memcpy_callee
    free_callee["free"]
    AddLoaderTask -->|"call"| free_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    AddLoaderTask -->|"call"| OS_MutexRelease_callee
    OS_SemaphorePost_callee["OS_SemaphorePost"]
    AddLoaderTask -->|"call"| OS_SemaphorePost_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadRequest` | `CAEMP3BankLoader` | `0x4382cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x437678` | No | Yes | OS_MutexObtain |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4376b0` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4376cc` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4376d4` | No | Yes | free |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x437700` | No | Yes | OS_MutexRelease |
| `OS_SemaphorePost` | `—` | `0x32e800` | `0x437724` | No | Yes | OS_SemaphorePost |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86de60` | — | — | INDIRECTION | No | Yes |
| `0x8a4b28` | — | — | DATA | No | Yes |
| `0x43838c` | CAEMP3BankLoader::LoadRequest | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | AddLoaderTask | — | WRITE | Yes | Yes |
