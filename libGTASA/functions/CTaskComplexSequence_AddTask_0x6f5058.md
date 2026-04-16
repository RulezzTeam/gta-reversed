# Function: `AddTask`

> **Qualified Name:** `CTaskComplexSequence::AddTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5058` |
| **Signature** | `bool AddTask(CTaskComplexSequence * this, CTask * pTask)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6f5058` .. `0x6f50f3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3729
DWARF DIE: ede534
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AddTask(CTaskComplexSequence * this, CTask * pTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5058
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: bool AddTask(CTaskComplexSequence * this, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

/* TaskBasic.cpp:3729
   DWARF DIE: ede534
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AddTask(CTaskComplexSequence * this, CTask * pTask) */

bool __thiscall CTaskComplexSequence::AddTask(CTaskComplexSequence *this,CTask *pTask)

{
  CTask **ppCVar1;
  
  ppCVar1 = this->m_tasks;
                    /* Unresolved local var: int i@[???] */
  if (((((*ppCVar1 != (CTask *)0x0) && (ppCVar1 = this->m_tasks + 1, *ppCVar1 != (CTask *)0x0)) &&
       (ppCVar1 = this->m_tasks + 2, *ppCVar1 != (CTask *)0x0)) &&
      ((ppCVar1 = this->m_tasks + 3, *ppCVar1 != (CTask *)0x0 &&
       (ppCVar1 = this->m_tasks + 4, *ppCVar1 != (CTask *)0x0)))) &&
     ((ppCVar1 = this->m_tasks + 5, *ppCVar1 != (CTask *)0x0 &&
      ((ppCVar1 = this->m_tasks + 6, *ppCVar1 != (CTask *)0x0 &&
       (ppCVar1 = this->m_tasks + 7, *ppCVar1 != (CTask *)0x0)))))) {
    if (pTask == (CTask *)0x0) {
      return false;
    }
    (*pTask->_vptr_CTask[1])(pTask);
    return false;
  }
  *ppCVar1 = pTask;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f505c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1 | `0x6f505c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f5060` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6f5060` | **CBRANCH** | `` | `(ram, 0x6f50e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f5068` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x6f5068` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f5068` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f506c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x6f506c` | **CBRANCH** | `` | `(ram, 0x6f50e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6f5074` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 10 | `0x6f5074` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f5074` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6f5078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6f5078` | **CBRANCH** | `` | `(ram, 0x6f50e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f5080` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 15 | `0x6f5080` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f5080` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000003a, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6f5084` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6f5084` | **CBRANCH** | `` | `(ram, 0x6f50e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6f508c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 20 | `0x6f508c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f508c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6f5090` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6f5090` | **CBRANCH** | `` | `(ram, 0x6f50e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6f5098` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 25 | `0x6f5098` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f5098` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6f509c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6f509c` | **CBRANCH** | `` | `(ram, 0x6f50e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f50a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 30 | `0x6f50a4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f50a4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000006a, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6f50a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6f50a8` | **CBRANCH** | `` | `(ram, 0x6f50e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6f50ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 35 | `0x6f50ac` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f50ac` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000007a, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6f50b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6f50b0` | **CBRANCH** | `` | `(ram, 0x6f50dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6f50b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x6f50b4` | **CBRANCH** | `` | `(ram, 0x6f50ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6f50c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 42 | `0x6f50c0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f50c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6f50c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6f50cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x6f50d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x6f50d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x6f50e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6f50e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 50 | `0x6f50e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x6f50e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x6f50f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x6f50f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTask | (register, 0x4008, 8) | ? | — | 39 | 123 | 84 |
| ppCVar1 | (register, 0x4000, 8) | ? | — | 36 | 131 | 95 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 74 | 92 | 18 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 2 | 108 | 106 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 7 | 125 | 118 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 12 | 126 | 114 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 17 | 127 | 110 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 22 | 128 | 106 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 27 | 129 | 102 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 32 | 130 | 98 |
| this | (register, 0x4000, 8) | ? | — | 108 | 121 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTask | CTask * | 1 |
| this | CTaskComplexSequence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (register, 0x4040, 8) | 0x6f50e0 | STORE@0x6f50e4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 38

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5058 | — |
| block_1 | BlockNode | B1 | 0x6f5064 | — |
| block_2 | BlockNode | B2 | 0x6f5070 | — |
| block_3 | BlockNode | B3 | 0x6f507c | — |
| block_4 | BlockNode | B4 | 0x6f5088 | — |
| block_5 | BlockNode | B5 | 0x6f5094 | — |
| block_6 | BlockNode | B6 | 0x6f50a0 | — |
| block_7 | BlockNode | B7 | 0x6f50ac | — |
| block_8 | BlockNode | B8 | 0x6f50b4 | — |
| block_9 | BlockNode | B9 | 0x6f50b8 | — |
| block_10 | BlockNode | B10 | 0x6f50ec | — |
| block_11 | BlockNode | B11 | 0x6f50e0 | — |
| stmt_0 | StmtNode | load | 0x6f505c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f505c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f5060 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f5060 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6f5068 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f5068 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f5068 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f506c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6f506c | 8 |
| expr_17 | ExprNode | None (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6f5074 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f5074 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f5074 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f5078 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6f5078 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6f5080 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f5080 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f5080 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003a, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f5084 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6f5084 | 18 |
| expr_37 | ExprNode | None (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6f508c | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f508c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f508c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004a, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f5090 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6f5090 | 23 |
| expr_47 | ExprNode | None (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6f5098 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f5098 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f5098 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f509c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6f509c | 28 |
| expr_57 | ExprNode | None (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6f50a4 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f50a4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f50a4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006a, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f50a8 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6f50a8 | 33 |
| expr_67 | ExprNode | None (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6f50ac | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f50ac | 35 |
| expr_71 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f50ac | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007a, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f50b0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6f50b0 | 38 |
| expr_77 | ExprNode | None (ram, 0x6f50dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f50b4 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6f50b4 | 40 |
| expr_81 | ExprNode | None (ram, 0x6f50ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6f50c0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f50c0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6f50c8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f50c8 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6f50cc | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | return | 0x6f50d8 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f50d8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f50e0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_98 | StmtNode | store | 0x6f50e4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | return | 0x6f50e8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f50e8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | return | 0x6f50f0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f50f0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f505c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 1 | 0x6f505c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6f5060 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f5060 | if ((unique, 0x31600, 1)) goto (ram, 0x6f50e0, 1) |  | (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f5068 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x6f5068 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6f5068 | (register, 0x4040, 8) = ptradd((unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f506c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f506c | if ((unique, 0x31600, 1)) goto (ram, 0x6f50e0, 1) |  | (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6f5074 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 10 | 0x6f5074 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6f5074 | (register, 0x4040, 8) = ptradd((unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6f5078 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f5078 | if ((unique, 0x31600, 1)) goto (ram, 0x6f50e0, 1) |  | (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6f5080 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 15 | 0x6f5080 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6f5080 | (register, 0x4040, 8) = ptradd((unique, 0x1000003a, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000003a, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6f5084 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f5084 | if ((unique, 0x31600, 1)) goto (ram, 0x6f50e0, 1) |  | (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6f508c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 20 | 0x6f508c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6f508c | (register, 0x4040, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6f5090 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f5090 | if ((unique, 0x31600, 1)) goto (ram, 0x6f50e0, 1) |  | (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6f5098 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 25 | 0x6f5098 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6f5098 | (register, 0x4040, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000005a, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6f509c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6f509c | if ((unique, 0x31600, 1)) goto (ram, 0x6f50e0, 1) |  | (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6f50a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 30 | 0x6f50a4 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6f50a4 | (register, 0x4040, 8) = ptradd((unique, 0x1000006a, 8), (const, 0x6, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000006a, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6f50a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f50a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f50e0, 1) |  | (ram, 0x6f50e0, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6f50ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 35 | 0x6f50ac | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6f50ac | (register, 0x4000, 8) = ptradd((unique, 0x1000007a, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x1000007a, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6f50b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f50b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f50dc, 1) |  | (ram, 0x6f50dc, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6f50b4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6f50b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f50ec, 1) |  | (ram, 0x6f50ec, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x6f50c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 42 | 0x6f50c0 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6f50c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6f50c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6f50cc | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x6f50d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x6f50d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x6f50e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 49 | 0x6f50e4 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 50 | 0x6f50e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x6f50e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x6f50f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x6f50f0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5058\n0x6f5060"]
    BB1["Block 1\n0x6f5064\n0x6f506c"]
    BB2["Block 2\n0x6f5070\n0x6f5078"]
    BB3["Block 3\n0x6f507c\n0x6f5084"]
    BB4["Block 4\n0x6f5088\n0x6f5090"]
    BB5["Block 5\n0x6f5094\n0x6f509c"]
    BB6["Block 6\n0x6f50a0\n0x6f50a8"]
    BB7["Block 7\n0x6f50ac\n0x6f50b0"]
    BB8["Block 8\n0x6f50b4\n0x6f50b4"]
    BB9["Block 9\n0x6f50b8\n0x6f50d8"]
    BB10["Block 10\n0x6f50ec\n0x6f50f0"]
    BB11["Block 11\n0x6f50e0\n0x6f50e8"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5058 | 0x6f5060 | 0 | 2 |
| 1 | 0x6f5064 | 0x6f506c | 1 | 2 |
| 2 | 0x6f5070 | 0x6f5078 | 1 | 2 |
| 3 | 0x6f507c | 0x6f5084 | 1 | 2 |
| 4 | 0x6f5088 | 0x6f5090 | 1 | 2 |
| 5 | 0x6f5094 | 0x6f509c | 1 | 2 |
| 6 | 0x6f50a0 | 0x6f50a8 | 1 | 2 |
| 7 | 0x6f50ac | 0x6f50b0 | 1 | 2 |
| 8 | 0x6f50b4 | 0x6f50b4 | 1 | 2 |
| 9 | 0x6f50b8 | 0x6f50d8 | 1 | 0 |
| 10 | 0x6f50ec | 0x6f50f0 | 1 | 0 |
| 11 | 0x6f50e0 | 0x6f50e8 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5058\n0x6f5063"]
    BB1["Block 1\n0x6f5064\n0x6f506f"]
    BB2["Block 2\n0x6f5070\n0x6f507b"]
    BB3["Block 3\n0x6f507c\n0x6f5087"]
    BB4["Block 4\n0x6f5088\n0x6f5093"]
    BB5["Block 5\n0x6f5094\n0x6f509f"]
    BB6["Block 6\n0x6f50a0\n0x6f50ab"]
    BB7["Block 7\n0x6f50ac\n0x6f50b3"]
    BB8["Block 8\n0x6f50b4\n0x6f50b7"]
    BB9["Block 9\n0x6f50b8\n0x6f50db"]
    BB10["Block 10\n0x6f50dc\n0x6f50df"]
    BB11["Block 11\n0x6f50e0\n0x6f50eb"]
    BB12["Block 12\n0x6f50ec\n0x6f50f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5058 | 0x6f5063 | 3 |
| 1 | 0x6f5064 | 0x6f506f | 3 |
| 2 | 0x6f5070 | 0x6f507b | 3 |
| 3 | 0x6f507c | 0x6f5087 | 3 |
| 4 | 0x6f5088 | 0x6f5093 | 3 |
| 5 | 0x6f5094 | 0x6f509f | 3 |
| 6 | 0x6f50a0 | 0x6f50ab | 3 |
| 7 | 0x6f50ac | 0x6f50b3 | 2 |
| 8 | 0x6f50b4 | 0x6f50b7 | 1 |
| 9 | 0x6f50b8 | 0x6f50db | 9 |
| 10 | 0x6f50dc | 0x6f50df | 1 |
| 11 | 0x6f50e0 | 0x6f50eb | 3 |
| 12 | 0x6f50ec | 0x6f50f3 | 2 |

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
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTask | CTask * |
| parameter | this | CTaskComplexSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddTask["AddTask"]
    AddTask_caller["AddTask"]
    AddTask_caller --> AddTask
    None_callee[""]
    AddTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f50cc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e060` | — | — | DATA | No | Yes |
| `0x319f6c` | CTaskComplexSequence::AddTask | CTaskComplexSequence | COMPUTED_CALL | Yes | Yes |
| `0x87faf8` | — | — | INDIRECTION | No | Yes |
| `0x8ee6b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSequence`

```mermaid
classDiagram
    class CTaskComplexSequence {
        CTaskComplex super_CTaskComplex
        int m_iProgress
        CTask *[8] m_tasks
        int m_iRepeatMode
        int m_iRepeatProgress
        AddTask()
        ~CTaskComplexSequence()
        CTaskComplexSequence()
        Contains()
        Flush()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935108`
