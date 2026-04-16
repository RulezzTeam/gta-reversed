# Function: `AddIKChainTask`

> **Qualified Name:** `CTaskSimpleIKManager::AddIKChainTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6cb4` |
| **Signature** | `int32 AddIKChainTask(CTaskSimpleIKManager * this, CTaskSimpleIKChain * pIKChainTask, int32 slotID)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTaskSimpleIKManager` |
| **Class** | `CTaskSimpleIKManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6f6cb4` .. `0x6f6d33` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5001
DWARF DIE: ee1d60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 AddIKChainTask(CTaskSimpleIKManager * this, CTaskSimpleIKChain * pIKChainTask, int32 slotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6cb4
 * Qualified namespace: CTaskSimpleIKManager
 * Class / struct (namespace): CTaskSimpleIKManager
 * Signature: int32 AddIKChainTask(CTaskSimpleIKManager * this, CTaskSimpleIKChain * pIKChainTask, int32 slotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5001
   DWARF DIE: ee1d60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 AddIKChainTask(CTaskSimpleIKManager * this, CTaskSimpleIKChain *
   pIKChainTask, int32 slotID) */

int32 __thiscall
CTaskSimpleIKManager::AddIKChainTask
          (CTaskSimpleIKManager *this,CTaskSimpleIKChain *pIKChainTask,int32 slotID)

{
  if (-1 < slotID) {
    this->m_pIKChainTasks[slotID] = pIKChainTask;
    return slotID;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_pIKChainTasks[0] == (CTaskSimpleIKChain *)0x0) {
    this->m_pIKChainTasks[0] = pIKChainTask;
    return 0;
  }
  if (this->m_pIKChainTasks[1] == (CTaskSimpleIKChain *)0x0) {
    this->m_pIKChainTasks[1] = pIKChainTask;
    return 1;
  }
  if (this->m_pIKChainTasks[2] != (CTaskSimpleIKChain *)0x0) {
    if (this->m_pIKChainTasks[3] != (CTaskSimpleIKChain *)0x0) {
      return 0;
    }
    this->m_pIKChainTasks[3] = pIKChainTask;
    return 3;
  }
  this->m_pIKChainTasks[2] = pIKChainTask;
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6cb8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 1 | `0x6f6cb8` | **CBRANCH** | `` | `(ram, 0x6f6ccc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f6cbc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6f6cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 4 | `0x6f6cc4` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f6cc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6f6cc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x6f6cc8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 8 | `0x6f6cd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 9 | `0x6f6cd0` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f6cd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x6f6cd4` | **CBRANCH** | `` | `(ram, 0x6f6d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f6cdc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 13 | `0x6f6cdc` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f6cdc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000002f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6f6ce0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x6f6ce0` | **CBRANCH** | `` | `(ram, 0x6f6d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6f6ce8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 18 | `0x6f6ce8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f6ce8` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000003f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f6cec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6f6cec` | **CBRANCH** | `` | `(ram, 0x6f6d18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6f6cf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 23 | `0x6f6cf0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f6cf0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000004f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6f6cf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6f6cf4` | **CBRANCH** | `` | `(ram, 0x6f6d24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6f6cfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x6f6cfc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x6f6d04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8)` | Store value to memory address |
| 30 | `0x6f6d08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x6f6d08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x6f6d10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8)` | Store value to memory address |
| 33 | `0x6f6d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x6f6d14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 35 | `0x6f6d1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8)` | Store value to memory address |
| 36 | `0x6f6d20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x6f6d20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 38 | `0x6f6d2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 39 | `0x6f6d30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x6f6d30` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIKChainTask | (register, 0x4008, 8) | ? | — | 18 | 65 | 47 |
| this | (register, 0x4000, 8) | ? | — | 89 | 96 | 7 |
| slotID | (register, 0x4010, 4) | ? | — | 3 | 69 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pIKChainTask | CTaskSimpleIKChain * | 1 |
| this | CTaskSimpleIKManager * | 1 |
| slotID | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6cb4 | — |
| block_1 | BlockNode | B1 | 0x6f6ccc | — |
| block_2 | BlockNode | B2 | 0x6f6d00 | — |
| block_3 | BlockNode | B3 | 0x6f6cd8 | — |
| block_4 | BlockNode | B4 | 0x6f6d0c | — |
| block_5 | BlockNode | B5 | 0x6f6ce4 | — |
| block_6 | BlockNode | B6 | 0x6f6d18 | — |
| block_7 | BlockNode | B7 | 0x6f6cf0 | — |
| block_8 | BlockNode | B8 | 0x6f6d24 | — |
| block_9 | BlockNode | B9 | 0x6f6cf8 | — |
| block_10 | BlockNode | B10 | 0x6f6cbc | — |
| stmt_0 | StmtNode | assignment | 0x6f6cb8 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f6cb8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f6ccc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f6cbc | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | store | 0x6f6cc4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f6cc4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f6cc4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | return | 0x6f6cc8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f6cc8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6f6cd0 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f6cd0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f6cd4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f6cd4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f6d00, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6f6cdc | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f6cdc | 13 |
| expr_27 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f6cdc | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x1000002f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f6ce0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6f6ce0 | 16 |
| expr_33 | ExprNode | None (ram, 0x6f6d0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6f6ce8 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6ce8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f6ce8 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x1000003f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f6cec | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6f6cec | 21 |
| expr_43 | ExprNode | None (ram, 0x6f6d18, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6f6cf0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f6cf0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f6cf0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004f, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f6cf4 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6f6cf4 | 26 |
| expr_53 | ExprNode | None (ram, 0x6f6d24, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | return | 0x6f6cfc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f6cfc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x6f6d04 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | return | 0x6f6d08 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f6d08 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | store | 0x6f6d10 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6f6d14 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f6d14 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | store | 0x6f6d1c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | return | 0x6f6d20 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f6d20 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | store | 0x6f6d2c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | return | 0x6f6d30 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f6d30 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6cb8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4010, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4010, 4) | inferred |
| 1 | 0x6f6cb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f6ccc, 1) |  | (ram, 0x6f6ccc, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x6f6cbc | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x6f6cc4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 4 | 0x6f6cc4 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6f6cc4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6f6cc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x6f6cc8 | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 8 | 0x6f6cd0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 9 | 0x6f6cd0 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6f6cd4 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f6cd4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6d00, 1) |  | (ram, 0x6f6d00, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6f6cdc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 13 | 0x6f6cdc | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6f6cdc | (register, 0x4048, 8) = ptradd((unique, 0x1000002f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x1000002f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6f6ce0 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f6ce0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6d0c, 1) |  | (ram, 0x6f6d0c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6f6ce8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 18 | 0x6f6ce8 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6f6ce8 | (register, 0x4048, 8) = ptradd((unique, 0x1000003f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x1000003f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6f6cec | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f6cec | if ((unique, 0x31600, 1)) goto (ram, 0x6f6d18, 1) |  | (ram, 0x6f6d18, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6f6cf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 23 | 0x6f6cf0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6f6cf0 | (register, 0x4040, 8) = ptradd((unique, 0x1000004f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000004f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6f6cf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f6cf4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6d24, 1) |  | (ram, 0x6f6d24, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6f6cfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x6f6cfc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x6f6d04 | *((register, 0x4048, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8) | exact |
| 30 | 0x6f6d08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x6f6d08 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x6f6d10 | *((register, 0x4048, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8) | exact |
| 33 | 0x6f6d14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x6f6d14 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 35 | 0x6f6d1c | *((register, 0x4048, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8) | exact |
| 36 | 0x6f6d20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x6f6d20 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 38 | 0x6f6d2c | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 39 | 0x6f6d30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x6f6d30 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6cb4\n0x6f6cb8"]
    BB1["Block 1\n0x6f6ccc\n0x6f6cd4"]
    BB2["Block 2\n0x6f6d00\n0x6f6d08"]
    BB3["Block 3\n0x6f6cd8\n0x6f6ce0"]
    BB4["Block 4\n0x6f6d0c\n0x6f6d14"]
    BB5["Block 5\n0x6f6ce4\n0x6f6cec"]
    BB6["Block 6\n0x6f6d18\n0x6f6d20"]
    BB7["Block 7\n0x6f6cf0\n0x6f6cf4"]
    BB8["Block 8\n0x6f6d24\n0x6f6d30"]
    BB9["Block 9\n0x6f6cf8\n0x6f6cfc"]
    BB10["Block 10\n0x6f6cbc\n0x6f6cc8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6cb4 | 0x6f6cb8 | 0 | 2 |
| 1 | 0x6f6ccc | 0x6f6cd4 | 1 | 2 |
| 2 | 0x6f6d00 | 0x6f6d08 | 1 | 0 |
| 3 | 0x6f6cd8 | 0x6f6ce0 | 1 | 2 |
| 4 | 0x6f6d0c | 0x6f6d14 | 1 | 0 |
| 5 | 0x6f6ce4 | 0x6f6cec | 1 | 2 |
| 6 | 0x6f6d18 | 0x6f6d20 | 1 | 0 |
| 7 | 0x6f6cf0 | 0x6f6cf4 | 1 | 2 |
| 8 | 0x6f6d24 | 0x6f6d30 | 1 | 0 |
| 9 | 0x6f6cf8 | 0x6f6cfc | 1 | 0 |
| 10 | 0x6f6cbc | 0x6f6cc8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6cb4\n0x6f6cbb"]
    BB1["Block 1\n0x6f6cbc\n0x6f6ccb"]
    BB2["Block 2\n0x6f6ccc\n0x6f6cd7"]
    BB3["Block 3\n0x6f6cd8\n0x6f6ce3"]
    BB4["Block 4\n0x6f6ce4\n0x6f6cef"]
    BB5["Block 5\n0x6f6cf0\n0x6f6cf7"]
    BB6["Block 6\n0x6f6cf8\n0x6f6cff"]
    BB7["Block 7\n0x6f6d00\n0x6f6d0b"]
    BB8["Block 8\n0x6f6d0c\n0x6f6d17"]
    BB9["Block 9\n0x6f6d18\n0x6f6d23"]
    BB10["Block 10\n0x6f6d24\n0x6f6d33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6cb4 | 0x6f6cbb | 2 |
| 1 | 0x6f6cbc | 0x6f6ccb | 4 |
| 2 | 0x6f6ccc | 0x6f6cd7 | 3 |
| 3 | 0x6f6cd8 | 0x6f6ce3 | 3 |
| 4 | 0x6f6ce4 | 0x6f6cef | 3 |
| 5 | 0x6f6cf0 | 0x6f6cf7 | 2 |
| 6 | 0x6f6cf8 | 0x6f6cff | 2 |
| 7 | 0x6f6d00 | 0x6f6d0b | 3 |
| 8 | 0x6f6d0c | 0x6f6d17 | 3 |
| 9 | 0x6f6d18 | 0x6f6d23 | 3 |
| 10 | 0x6f6d24 | 0x6f6d33 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pIKChainTask | CTaskSimpleIKChain * |
| parameter | this | CTaskSimpleIKManager * |
| parameter | slotID | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddIKChainTask["AddIKChainTask"]
    AddIKChainTask_caller["AddIKChainTask"]
    AddIKChainTask_caller --> AddIKChainTask
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddIKChainTask` | `CTaskSimpleIKManager` | `0x3190c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d910` | — | — | DATA | No | Yes |
| `0x3190cc` | CTaskSimpleIKManager::AddIKChainTask | CTaskSimpleIKManager | COMPUTED_CALL | Yes | Yes |
| `0x87fce8` | — | — | INDIRECTION | No | Yes |
| `0x8eee60` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKManager`

```mermaid
classDiagram
    class CTaskSimpleIKManager {
        CTaskSimple super_CTaskSimple
        CTaskSimpleIKChain *[4] m_pIKChainTasks
        bool8 m_aborting
        CTaskSimpleIKManager()
        AddIKChainTask()
        GetTaskAtSlot()
        CTaskSimpleIKManager()
        virtual ~CTaskSimpleIKManager()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9354b8`
