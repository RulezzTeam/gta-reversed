# Function: `ReportFinishedTask`

> **Qualified Name:** `CPedGroupIntelligence::ReportFinishedTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6adba4` |
| **Signature** | `bool ReportFinishedTask(CPedGroupIntelligence * this, CPed * pPed, CTask * finishedTask, CPedTaskPair * pPedTaskPairs)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6adba4` .. `0x6adc53` |

## Function Metadata

**Comment:**

PedGroup.cpp:1253
DWARF DIE: db131e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ReportFinishedTask(CPedGroupIntelligence * this, CPed * pPed, CTask * finishedTask, CPedTaskPair * pPedTaskPairs)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6adba4
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: bool ReportFinishedTask(CPedGroupIntelligence * this, CPed * pPed, CTask * finishedTask, CPedTaskPair * pPedTaskPairs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: long | long
 * TYPE: CTask * * | CTask
 * TYPE: int | int
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CPed * | CPed
 * TYPE: CPedTaskPair * | CPedTaskPair
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1253
   DWARF DIE: db131e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ReportFinishedTask(CPedGroupIntelligence * this, CPed * pPed,
   CTask * finishedTask, CPedTaskPair * pPedTaskPairs) */

bool __thiscall
CPedGroupIntelligence::ReportFinishedTask
          (CPedGroupIntelligence *this,CPed *pPed,CTask *finishedTask,CPedTaskPair *pPedTaskPairs)

{
  int iVar1;
  int iVar2;
  CTask **ppCVar3;
  long lVar4;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: bool bFoundTask@[???] */
  ppCVar3 = &pPedTaskPairs->m_pTask;
  lVar4 = -1;
  do {
    if ((((CPedTaskPair *)(ppCVar3 + -1))->m_pPed == pPed) && (*ppCVar3 != (CTask *)0x0)) {
      iVar1 = (*finishedTask->_vptr_CTask[5])(finishedTask);
      iVar2 = (*(*ppCVar3)->_vptr_CTask[5])(*ppCVar3);
      if (iVar1 == iVar2) {
        if (*ppCVar3 != (CTask *)0x0) {
          (*(*ppCVar3)->_vptr_CTask[1])();
        }
        *ppCVar3 = (CTask *)0x0;
        return true;
      }
    }
    lVar4 = lVar4 + 1;
    ppCVar3 = ppCVar3 + 4;
  } while (lVar4 < 7);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6adbc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6adbc4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x6adbc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 3 | `0x6adbc8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6adbc8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6adbc8` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6adbc8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6adbc8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 8 | `0x6adbcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 9 | `0x6adbd0` | **CBRANCH** | `` | `(ram, 0x6adc0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6adbd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 11 | `0x6adbd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6adbd8` | **CBRANCH** | `` | `(ram, 0x6adc0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6adbdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 14 | `0x6adbdc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6adbe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6adbe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6adbe8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x6adbec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 19 | `0x6adbf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 20 | `0x6adbf4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6adbfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6adbfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6adc00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x6adc04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 25 | `0x6adc08` | **CBRANCH** | `` | `(ram, 0x6adc34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6adc0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x6adc14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6adc18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 29 | `0x6adc18` | **CBRANCH** | `` | `(ram, 0x6adbc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6adc30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x6adc30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x6adc30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x6adc30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x6adc34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 35 | `0x6adc38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6adc38` | **CBRANCH** | `` | `(ram, 0x6adc48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6adc3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 38 | `0x6adc3c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6adc40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6adc40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6adc44` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x6adc48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 87 | 316 | 229 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 87 | 316 | 229 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 37 | 316 | 279 |
| ppCVar3 | (unique, 0x23700, 8) | ? | — | 314 | 390 | 76 |
| ppCVar3 | (unique, 0x23700, 8) | ? | — | 314 | 395 | 81 |
| ppCVar3 | (register, 0x40b0, 8) | ? | — | 52 | 395 | 343 |
| iVar2 | (register, 0x4000, 4) | ? | — | 73 | 78 | 5 |
| iVar1 | (register, 0x4000, 4) | ? | — | 62 | 78 | 16 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| finishedTask | (register, 0x4010, 8) | ? | — | 62 | 393 | 331 |
| pPed | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |
| pPedTaskPairs | (register, 0x4018, 8) | ? | — | 390 | 390 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |
| finishedTask | CTask * | 1 |
| pPed | CPed * | 1 |
| pPedTaskPairs | CPedTaskPair * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b8, 8) | 0x6adbc8 | INT_ADD@0x6adc0c |
| ppCVar3 | (register, 0x40b0, 8) | 0x6adbc8 | PTRADD@0x6adbc8, LOAD@0x6adbd4, LOAD@0x6adbec, LOAD@0x6adc34, STORE@0x6adc48, PTRADD@0x... |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6adba4 | — |
| block_1 | BlockNode | B1 | 0x6adbc8 | — |
| block_2 | BlockNode | B2 | 0x6adbd4 | — |
| block_3 | BlockNode | B3 | 0x6adbdc | — |
| block_4 | BlockNode | B4 | 0x6adc34 | — |
| block_5 | BlockNode | B5 | 0x6adc3c | — |
| block_6 | BlockNode | B6 | 0x6adc20 | — |
| block_7 | BlockNode | B7 | 0x6adc0c | — |
| block_8 | BlockNode | B8 | 0x6adc1c | — |
| stmt_0 | StmtNode | assignment | 0x6adbc0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6adbc4 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6adbc8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6adbc8 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6adbc8 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6adbc8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000082, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x6adbc8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6adbc8 | 7 |
| expr_15 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000082, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6adbcc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6adbd0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6adc0c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6adbd4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6adbd8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6adbd8 | 12 |
| expr_25 | ExprNode | None (ram, 0x6adc0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6adbdc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6adbdc | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6adbe4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6adbe4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6adbe8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6adbec | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6adbf4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6adbf4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6adbfc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6adbfc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6adc00 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6adc04 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6adc08 | 25 |
| expr_51 | ExprNode | None (ram, 0x6adc34, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6adc0c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6adc14 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6adc18 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x7, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6adc18 | 29 |
| expr_59 | ExprNode | None (ram, 0x6adbc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | return | 0x6adc30 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6adc30 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6adc30 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | return | 0x6adc30 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6adc34 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6adc38 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6adc38 | 36 |
| expr_73 | ExprNode | None (ram, 0x6adc48, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6adc3c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6adc3c | 38 |
| expr_77 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6adc40 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6adc40 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6adc44 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6adc48 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6adbc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6adbc4 | (register, 0x40b8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40b8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x6adbc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 3 | 0x6adbc8 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6adbc8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6adbc8 | (unique, 0x10000082, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6adbc8 | (unique, 0x10000042, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6adbc8 | (unique, 0xcb00, 8) = cast((unique, 0x10000082, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000082, 8) | inferred |
| 8 | 0x6adbcc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x6adbd0 | if ((register, 0x108, 1)) goto (ram, 0x6adc0c, 1) |  | (ram, 0x6adc0c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6adbd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 11 | 0x6adbd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6adbd8 | if ((unique, 0x31600, 1)) goto (ram, 0x6adc0c, 1) |  | (ram, 0x6adc0c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6adbdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 14 | 0x6adbdc | (unique, 0x1000004a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6adbe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6adbe4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6adbe8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 18 | 0x6adbec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 19 | 0x6adbf4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 20 | 0x6adbf4 | (unique, 0x10000052, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6adbfc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6adbfc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6adc00 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x6adc04 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x6adc08 | if ((register, 0x108, 1)) goto (ram, 0x6adc34, 1) |  | (ram, 0x6adc34, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6adc0c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 27 | 0x6adc14 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6adc18 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x7, 8) | inferred |
| 29 | 0x6adc18 | if ((unique, 0x2400, 1)) goto (ram, 0x6adbc8, 1) |  | (ram, 0x6adbc8, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x6adc30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x6adc30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x6adc30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x6adc30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x6adc34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 35 | 0x6adc38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6adc38 | if ((unique, 0x31600, 1)) goto (ram, 0x6adc48, 1) |  | (ram, 0x6adc48, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x6adc3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 38 | 0x6adc3c | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6adc40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6adc40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6adc44 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 42 | 0x6adc48 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6adba4\n0x6adbc4"]
    BB1["Block 1\n0x6adbc8\n0x6adbd0"]
    BB2["Block 2\n0x6adbd4\n0x6adbd8"]
    BB3["Block 3\n0x6adbdc\n0x6adc08"]
    BB4["Block 4\n0x6adc34\n0x6adc38"]
    BB5["Block 5\n0x6adc3c\n0x6adc44"]
    BB6["Block 6\n0x6adc20\n0x6adc50"]
    BB7["Block 7\n0x6adc0c\n0x6adc18"]
    BB8["Block 8\n0x6adc1c\n0x6adc30"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6adba4 | 0x6adbc4 | 0 | 1 |
| 1 | 0x6adbc8 | 0x6adbd0 | 2 | 2 |
| 2 | 0x6adbd4 | 0x6adbd8 | 1 | 2 |
| 3 | 0x6adbdc | 0x6adc08 | 1 | 2 |
| 4 | 0x6adc34 | 0x6adc38 | 1 | 2 |
| 5 | 0x6adc3c | 0x6adc44 | 1 | 1 |
| 6 | 0x6adc20 | 0x6adc50 | 2 | 0 |
| 7 | 0x6adc0c | 0x6adc18 | 3 | 2 |
| 8 | 0x6adc1c | 0x6adc30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6adba4\n0x6adbc7"]
    BB1["Block 1\n0x6adbc8\n0x6adbd3"]
    BB2["Block 2\n0x6adbd4\n0x6adbdb"]
    BB3["Block 3\n0x6adbdc\n0x6adc0b"]
    BB4["Block 4\n0x6adc0c\n0x6adc1b"]
    BB5["Block 5\n0x6adc1c\n0x6adc1f"]
    BB6["Block 6\n0x6adc20\n0x6adc33"]
    BB7["Block 7\n0x6adc34\n0x6adc3b"]
    BB8["Block 8\n0x6adc3c\n0x6adc47"]
    BB9["Block 9\n0x6adc48\n0x6adc53"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6adba4 | 0x6adbc7 | 9 |
| 1 | 0x6adbc8 | 0x6adbd3 | 3 |
| 2 | 0x6adbd4 | 0x6adbdb | 2 |
| 3 | 0x6adbdc | 0x6adc0b | 12 |
| 4 | 0x6adc0c | 0x6adc1b | 4 |
| 5 | 0x6adc1c | 0x6adc1f | 1 |
| 6 | 0x6adc20 | 0x6adc33 | 5 |
| 7 | 0x6adc34 | 0x6adc3b | 2 |
| 8 | 0x6adc3c | 0x6adc47 | 3 |
| 9 | 0x6adc48 | 0x6adc53 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |
| parameter | finishedTask | CTask * |
| parameter | pPed | CPed * |
| parameter | pPedTaskPairs | CPedTaskPair * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40b0, 8) |

## Call Graph

```mermaid
flowchart LR
    ReportFinishedTask["ReportFinishedTask"]
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adbe8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6adc00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adc44` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d560` | — | — | INDIRECTION | No | Yes |
| `0x8e4b10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedGroupIntelligence::ReportFinishedTask | CPedGroupIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

