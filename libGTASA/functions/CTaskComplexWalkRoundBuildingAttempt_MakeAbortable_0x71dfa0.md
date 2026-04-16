# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71dfa0` |
| **Signature** | `bool MakeAbortable(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x71dfa0` .. `0x71dfe3` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1704
DWARF DIE: f57ebf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71dfa0
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: bool MakeAbortable(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1704
   DWARF DIE: f57ebf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexWalkRoundBuildingAttempt * this, CPed *
   pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexWalkRoundBuildingAttempt::MakeAbortable
          (CTaskComplexWalkRoundBuildingAttempt *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  undefined1 *puVar1;
  uint uVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: bool ret@[???] */
  pCVar3 = (this->super_CTaskComplex).m_pSubTask;
  uVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,(ulong)(uint)iPriority);
  if ((uVar2 & 1) != 0) {
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffbfffffffff;
  }
  return (bool)((byte)uVar2 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71dfa0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000004c, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x71dfa0` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x71dfac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x71dfac` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71dfac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71dfb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 6 | `0x71dfb4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71dfb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x71dfb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x71dfbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 10 | `0x71dfc0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x71dfc0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x71dfc0` | **CBRANCH** | `` | `(ram, 0x71dfd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x71dfc4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71dfc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000024, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71dfc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 16 | `0x71dfc8` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x71dfcc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 18 | `0x71dfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x4048, 8)` | Store value to memory address |
| 19 | `0x71dfd0` | **CAST** | `(unique, 0x10000058, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x71dfd8` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x71dfd8` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000060, 1)` | Type cast without changing bit representation |
| 22 | `0x71dfe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x71dfe0` | **SUBPIECE** | `(unique, 0x10000009, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 103 | 106 | 3 |
| uVar2 | (register, 0x4000, 4) | ? | — | 25 | 90 | 65 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 17 | 98 | 81 |
| pPed | (register, 0x4008, 8) | ? | — | 25 | 99 | 74 |
| this | (register, 0x4000, 8) | ? | — | 96 | 96 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 104 | 104 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71dfa0 | — |
| block_1 | BlockNode | B1 | 0x71dfc4 | — |
| block_2 | BlockNode | B2 | 0x71dfd4 | — |
| stmt_0 | StmtNode | assignment | 0x71dfa0 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x1000004c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x71dfa0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x71dfac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71dfac | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71dfac | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000c, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71dfb4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71dfb4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x71dfb8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71dfb8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x71dfbc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x71dfc0 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x71dfc0 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x71dfc0 | 12 |
| expr_25 | ExprNode | None (ram, 0x71dfd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x71dfc4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71dfc4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000024, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x71dfc8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71dfc8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71dfcc | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_36 | StmtNode | store | 0x71dfd0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71dfd0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71dfd8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x71dfd8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (unique, 0x10000060, 1) | — | — |
| stmt_44 | StmtNode | return | 0x71dfe0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x71dfe0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000009, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71dfa0 | (register, 0x4010, 8) = int_zext((unique, 0x1000004c, 4)) | (register, 0x4010, 8) | (unique, 0x1000004c, 4) | inferred |
| 1 | 0x71dfa0 | (unique, 0x1000004c, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000004c, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x71dfac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x71dfac | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71dfac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000c, 8), (const, 0x10, 8) | inferred |
| 5 | 0x71dfb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 6 | 0x71dfb4 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71dfb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x71dfb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x71dfbc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 10 | 0x71dfc0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x71dfc0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x71dfc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x71dfd4, 1) |  | (ram, 0x71dfd4, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x71dfc4 | (unique, 0x10000024, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 14 | 0x71dfc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000024, 8), (const, 0x8, 8) | inferred |
| 15 | 0x71dfc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 16 | 0x71dfc8 | (unique, 0x10000050, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000050, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x71dfcc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 18 | 0x71dfd0 | *((unique, 0x10000058, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x4048, 8) | exact |
| 19 | 0x71dfd0 | (unique, 0x10000058, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000058, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x71dfd8 | (unique, 0x10000060, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x10000060, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 21 | 0x71dfd8 | (register, 0x4000, 1) = cast((unique, 0x10000060, 1)) | (register, 0x4000, 1) | (unique, 0x10000060, 1) | inferred |
| 22 | 0x71dfe0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x71dfe0 | (unique, 0x10000009, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000009, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71dfa0\n0x71dfc0"]
    BB1["Block 1\n0x71dfc4\n0x71dfd0"]
    BB2["Block 2\n0x71dfd4\n0x71dfe0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71dfa0 | 0x71dfc0 | 0 | 2 |
| 1 | 0x71dfc4 | 0x71dfd0 | 1 | 1 |
| 2 | 0x71dfd4 | 0x71dfe0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71dfa0\n0x71dfc3"]
    BB1["Block 1\n0x71dfc4\n0x71dfd3"]
    BB2["Block 2\n0x71dfd4\n0x71dfe3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71dfa0 | 0x71dfc3 | 9 |
| 1 | 0x71dfc4 | 0x71dfd3 | 4 |
| 2 | 0x71dfd4 | 0x71dfe3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71dfbc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b08` | — | — | INDIRECTION | No | Yes |
| `0x8f6788` | — | — | DATA | No | Yes |
| `0x937d28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWalkRoundBuildingAttempt::MakeAbortable | CTaskComplexWalkRoundBuildingAttempt | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
