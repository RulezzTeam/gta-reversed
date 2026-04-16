# Function: `Load`

> **Qualified Name:** `CTaskSequences::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5268` |
| **Signature** | `void Load(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSequences` |
| **Class** | `CTaskSequences` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x6f5268` .. `0x6f531f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3783
DWARF DIE: ede898
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5268
 * Qualified namespace: CTaskSequences
 * Class / struct (namespace): CTaskSequences
 * Signature: void Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: CreateTask @ 0x32c1b0 | CTask
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* TaskBasic.cpp:3783
   DWARF DIE: ede898
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSequences::Load(void)

{
  CTask *pCVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int local_34;
  
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<script_unique_thing_struct>(script_unique_thing_struct
                       * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(CTheScripts::ScriptSequenceTaskArray,0x100);
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(ms_bIsOpened,0x40);
  lVar2 = 0;
  lVar3 = 0xd9cbb0;
  do {
    lVar4 = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: int ti@[???]
                       Begin: lexical_block_2_0_0
                       Unresolved local var: int taskType@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      local_34 = 0;
      CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
                    /* Begin: lexical_block_2_0_0_1
                       Unresolved local var: CTask * task@[???] */
      if ((local_34 != -1) && (pCVar1 = CTask::CreateTask(), pCVar1 != (CTask *)0x0)) {
                    /* Begin: inline void AddTask(CTaskComplexSequence * this, int index, CTask *
                       pTask) */
        if (*(long **)(lVar3 + lVar4) != (long *)0x0) {
          (**(code **)(**(long **)(lVar3 + lVar4) + 8))();
        }
        *(CTask **)(lVar3 + lVar4) = pCVar1;
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != 0x40);
    lVar2 = lVar2 + 1;
    lVar3 = lVar3 + 0x70;
  } while (lVar2 != 0x40);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5288` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000048, 8), (const, 0x100, 4)` | Direct function call |
| 1 | `0x6f5288` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xaffe42, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f5298` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000050, 8), (const, 0x40, 4)` | Direct function call |
| 3 | `0x6f5298` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xd9cb50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f52a4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6f52a8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xd9cbb0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6f52ac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6f52ac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6f52ac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6f52b0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6f52b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f52b8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x6f52bc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 13 | `0x6f52bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6f52c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 15 | `0x6f52c8` | **CBRANCH** | `` | `(ram, 0x6f52f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f52cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c1b0, 8)` | Direct function call |
| 17 | `0x6f52cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6f52d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6f52d4` | **CBRANCH** | `` | `(ram, 0x6f52f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6f52d8` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8)` | Integer addition |
| 21 | `0x6f52d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x6f52d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 23 | `0x6f52dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6f52dc` | **CBRANCH** | `` | `(ram, 0x6f52ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6f52e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 26 | `0x6f52e4` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x6f52e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6f52e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 29 | `0x6f52e8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x6f52e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6f52ec` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8)` | Integer addition |
| 32 | `0x6f52ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x6f52ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 34 | `0x6f52f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 35 | `0x6f52f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6f52f8` | **CBRANCH** | `` | `(ram, 0x6f52b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6f52fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x6f5300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6f5304` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x70, 8)` | Integer addition |
| 40 | `0x6f5308` | **CBRANCH** | `` | `(ram, 0x6f52ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6f531c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 105 | 357 | 252 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 85 | 357 | 272 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 49 | 357 | 308 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 124 | 355 | 231 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 124 | 355 | 231 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 41 | 355 | 314 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 45 | 356 | 311 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 141 | 356 | 215 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 85 | 356 | 271 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 78 | 101 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 60 | 369 | 309 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 71 | 370 | 299 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 370 | 371 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 371 | 371 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x6f52b0 | INT_ADD@0x6f52d8, INT_ADD@0x6f52ec, INT_ADD@0x6f52f0 |
| lVar2 | (register, 0x40a0, 8) | 0x6f52ac | INT_ADD@0x6f52fc |
| lVar3 | (register, 0x40a8, 8) | 0x6f52ac | INT_ADD@0x6f52d8, INT_ADD@0x6f52ec, INT_ADD@0x6f5304 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5268 | — |
| block_1 | BlockNode | B1 | 0x6f52ac | — |
| block_2 | BlockNode | B2 | 0x6f52b0 | — |
| block_3 | BlockNode | B3 | 0x6f52cc | — |
| block_4 | BlockNode | B4 | 0x6f52d8 | — |
| block_5 | BlockNode | B5 | 0x6f52e0 | — |
| block_6 | BlockNode | B6 | 0x6f52ec | — |
| block_7 | BlockNode | B7 | 0x6f52f0 | — |
| block_8 | BlockNode | B8 | 0x6f52fc | — |
| block_9 | BlockNode | B9 | 0x6f530c | — |
| stmt_0 | StmtNode | call | 0x6f5288 | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000048, 8), (const, 0x100, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f5288 | 1 |
| expr_3 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xaffe42, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6f5298 | 2 |
| expr_5 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000050, 8), (const, 0x40, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f5298 | 3 |
| expr_7 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xd9cb50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f52a4 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f52a8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0xd9cbb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f52ac | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f52ac | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f52ac | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f52b0 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f52b0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f52b8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x6f52bc | 12 |
| expr_25 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f52bc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f52c4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6f52c8 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f52f0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6f52cc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c1b0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f52cc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f52d4 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6f52d4 | 19 |
| expr_39 | ExprNode | None (ram, 0x6f52f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f52d8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 8) (register, 0x40a8, 8), (register, 0x40b0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f52d8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f52d8 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000060, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f52dc | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6f52dc | 24 |
| expr_49 | ExprNode | None (ram, 0x6f52ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6f52e0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f52e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6f52e4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f52e4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6f52e8 | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f52e8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f52ec | 31 |
| expr_63 | ExprNode | (unique, 0x10000070, 8) (register, 0x40a8, 8), (register, 0x40b0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6f52ec | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f52ec | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000070, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f52f0 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f52f4 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6f52f8 | 36 |
| expr_73 | ExprNode | None (ram, 0x6f52b0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f52fc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f5300 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f5304 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x70, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6f5308 | 40 |
| expr_81 | ExprNode | None (ram, 0x6f52ac, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | return | 0x6f531c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5288 | (ram, 0x3232b0, 8)((unique, 0x10000048, 8), (const, 0x100, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000048, 8), (const, 0x100, 4) | inferred |
| 1 | 0x6f5288 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xaffe42, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xaffe42, 8) | inferred |
| 2 | 0x6f5298 | (ram, 0x3232b0, 8)((unique, 0x10000050, 8), (const, 0x40, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000050, 8), (const, 0x40, 4) | inferred |
| 3 | 0x6f5298 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb50, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xd9cb50, 8) | inferred |
| 4 | 0x6f52a4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6f52a8 | (unique, 0x23700, 8) = copy((const, 0xd9cbb0, 8)) | (unique, 0x23700, 8) | (const, 0xd9cbb0, 8) | inferred |
| 6 | 0x6f52ac | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6f52ac | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6f52ac | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6f52b0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6f52b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 11 | 0x6f52b8 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x6f52bc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 13 | 0x6f52bc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x6f52c4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 15 | 0x6f52c8 | if ((register, 0x108, 1)) goto (ram, 0x6f52f0, 1) |  | (ram, 0x6f52f0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6f52cc | (register, 0x4000, 8) = (ram, 0x32c1b0, 8)() | (register, 0x4000, 8) | (ram, 0x32c1b0, 8) | inferred |
| 17 | 0x6f52cc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4) | inferred |
| 18 | 0x6f52d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f52d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f52f0, 1) |  | (ram, 0x6f52f0, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x6f52d8 | (unique, 0x10000060, 8) = (register, 0x40a8, 8) + (register, 0x40b0, 8) | (unique, 0x10000060, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8) | exact |
| 21 | 0x6f52d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x6f52d8 | (unique, 0xe300, 8) = cast((unique, 0x10000060, 8)) | (unique, 0xe300, 8) | (unique, 0x10000060, 8) | inferred |
| 23 | 0x6f52dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f52dc | if ((unique, 0x31600, 1)) goto (ram, 0x6f52ec, 1) |  | (ram, 0x6f52ec, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6f52e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 26 | 0x6f52e4 | (unique, 0x10000068, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 27 | 0x6f52e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6f52e4 | (unique, 0xc200, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8) | inferred |
| 29 | 0x6f52e8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 30 | 0x6f52e8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4) | inferred |
| 31 | 0x6f52ec | (unique, 0x10000070, 8) = (register, 0x40a8, 8) + (register, 0x40b0, 8) | (unique, 0x10000070, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8) | exact |
| 32 | 0x6f52ec | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 33 | 0x6f52ec | (unique, 0xe300, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xe300, 8) | (unique, 0x10000070, 8) | inferred |
| 34 | 0x6f52f0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 35 | 0x6f52f4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 36 | 0x6f52f8 | if ((register, 0x108, 1)) goto (ram, 0x6f52b0, 1) |  | (ram, 0x6f52b0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6f52fc | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 38 | 0x6f5300 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 39 | 0x6f5304 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x70, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x70, 8) | exact |
| 40 | 0x6f5308 | if ((register, 0x108, 1)) goto (ram, 0x6f52ac, 1) |  | (ram, 0x6f52ac, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6f531c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5268\n0x6f52a8"]
    BB1["Block 1\n0x6f52ac\n0x6f52ac"]
    BB2["Block 2\n0x6f52b0\n0x6f52c8"]
    BB3["Block 3\n0x6f52cc\n0x6f52d4"]
    BB4["Block 4\n0x6f52d8\n0x6f52dc"]
    BB5["Block 5\n0x6f52e0\n0x6f52e8"]
    BB6["Block 6\n0x6f52ec\n0x6f52ec"]
    BB7["Block 7\n0x6f52f0\n0x6f52f8"]
    BB8["Block 8\n0x6f52fc\n0x6f5308"]
    BB9["Block 9\n0x6f530c\n0x6f531c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5268 | 0x6f52a8 | 0 | 1 |
| 1 | 0x6f52ac | 0x6f52ac | 2 | 1 |
| 2 | 0x6f52b0 | 0x6f52c8 | 2 | 2 |
| 3 | 0x6f52cc | 0x6f52d4 | 1 | 2 |
| 4 | 0x6f52d8 | 0x6f52dc | 1 | 2 |
| 5 | 0x6f52e0 | 0x6f52e8 | 1 | 1 |
| 6 | 0x6f52ec | 0x6f52ec | 2 | 1 |
| 7 | 0x6f52f0 | 0x6f52f8 | 3 | 2 |
| 8 | 0x6f52fc | 0x6f5308 | 1 | 2 |
| 9 | 0x6f530c | 0x6f531c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5268\n0x6f52ab"]
    BB1["Block 1\n0x6f52ac\n0x6f52af"]
    BB2["Block 2\n0x6f52b0\n0x6f52cb"]
    BB3["Block 3\n0x6f52cc\n0x6f52d7"]
    BB4["Block 4\n0x6f52d8\n0x6f52df"]
    BB5["Block 5\n0x6f52e0\n0x6f52eb"]
    BB6["Block 6\n0x6f52ec\n0x6f52ef"]
    BB7["Block 7\n0x6f52f0\n0x6f52fb"]
    BB8["Block 8\n0x6f52fc\n0x6f530b"]
    BB9["Block 9\n0x6f530c\n0x6f531f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5268 | 0x6f52ab | 17 |
| 1 | 0x6f52ac | 0x6f52af | 1 |
| 2 | 0x6f52b0 | 0x6f52cb | 7 |
| 3 | 0x6f52cc | 0x6f52d7 | 3 |
| 4 | 0x6f52d8 | 0x6f52df | 2 |
| 5 | 0x6f52e0 | 0x6f52eb | 3 |
| 6 | 0x6f52ec | 0x6f52ef | 1 |
| 7 | 0x6f52f0 | 0x6f52fb | 3 |
| 8 | 0x6f52fc | 0x6f530b | 4 |
| 9 | 0x6f530c | 0x6f531f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c1b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    CreateTask_callee["CreateTask"]
    Load -->|"call"| CreateTask_callee
    None_callee[""]
    Load --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CTaskSequences` | `0x321950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6f5288` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6f5298` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6f52bc` | No | Yes | _LoadDataFromWorkBuffer |
| `CreateTask` | `CTask` | `0x32c1b0` | `0x6f52cc` | No | Yes | CreateTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f52e8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d58` | — | — | DATA | No | Yes |
| `0x32195c` | CTaskSequences::Load | CTaskSequences | COMPUTED_CALL | Yes | Yes |
| `0x87fb10` | — | — | INDIRECTION | No | Yes |
| `0x8ee740` | — | — | DATA | No | Yes |

## Class Context: `CTaskSequences`

```mermaid
classDiagram
    class CTaskSequences {
        undefined ?
        Init()
        CleanUpForShutdown()
        Save()
        GetAvailableSlot()
        Load()
    }
    note "No inheritance relations found"
```

