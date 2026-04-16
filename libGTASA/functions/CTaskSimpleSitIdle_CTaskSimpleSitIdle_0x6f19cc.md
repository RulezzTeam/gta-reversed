# Function: `CTaskSimpleSitIdle`

> **Qualified Name:** `CTaskSimpleSitIdle::CTaskSimpleSitIdle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f19cc` |
| **Signature** | `void CTaskSimpleSitIdle(CTaskSimpleSitIdle * this, int iDuration, bool8 sitOnStep)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSitIdle` |
| **Class** | `CTaskSimpleSitIdle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6f19cc` .. `0x6f1a1b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1418
DWARF DIE: ed6d93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleSitIdle(CTaskSimpleSitIdle * this, int iDuration, bool8 sitOnStep)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f19cc
 * Qualified namespace: CTaskSimpleSitIdle
 * Class / struct (namespace): CTaskSimpleSitIdle
 * Signature: void CTaskSimpleSitIdle(CTaskSimpleSitIdle * this, int iDuration, bool8 sitOnStep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: CTaskSimpleSitIdle * | CTaskSimpleSitIdle
 */

/* TaskBasic.cpp:1418
   DWARF DIE: ed6d93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleSitIdle(CTaskSimpleSitIdle * this, int iDuration, bool8
   sitOnStep) */

void __thiscall
CTaskSimpleSitIdle::CTaskSimpleSitIdle(CTaskSimpleSitIdle *this,int iDuration,bool8 sitOnStep)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_sitOnStep = sitOnStep;
  this->m_iDuration = iDuration;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleSitIdle_00934970;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f19e8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000a1, 8)` | Direct function call |
| 1 | `0x6f19e8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f19f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 3 | `0x6f19f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f19f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 5 | `0x6f19f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f19fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x6f19fc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f19fc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f19fc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f19fc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f19fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x6f1a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x100000a9, 8)` | Store value to memory address |
| 13 | `0x6f1a04` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x934970, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f1a04` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f1a04` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f1a04` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f1a04` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 18 | `0x6f1a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6f1a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x6f1a08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f1a08` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f1a08` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f1a08` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f1a08` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f1a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x6f1a18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sitOnStep | (register, 0x4010, 1) | ? | — | 32 | 32 | 0 |
| iDuration | (register, 0x4008, 4) | ? | — | 34 | 34 | 0 |
| this | (register, 0x4000, 8) | ? | — | 106 | 126 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sitOnStep | typedef bool8 uchar | 1 |
| iDuration | int | 1 |
| this | CTaskSimpleSitIdle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f19cc | — |
| stmt_0 | StmtNode | call | 0x6f19e8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f19e8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f19f4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f19f4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f19f8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f19f8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f19fc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f19fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f19fc | 8 |
| expr_17 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f19fc | 9 |
| expr_19 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f19fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x9, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6f19fc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | store | 0x6f1a04 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f1a04 | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x934970, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f1a04 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f1a04 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f1a04 | 16 |
| expr_33 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f1a04 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000009, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6f1a08 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6f1a08 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f1a08 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f1a08 | 21 |
| expr_43 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f1a08 | 22 |
| expr_45 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f1a08 | 23 |
| expr_47 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f1a08 | 24 |
| expr_49 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6f1a08 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | return | 0x6f1a18 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f19e8 | (ram, 0x32b7f0, 8)((unique, 0x100000a1, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000a1, 8) | inferred |
| 1 | 0x6f19e8 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f19f4 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 3 | 0x6f19f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6f19f8 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 5 | 0x6f19f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 6 | 0x6f19fc | *((unique, 0x10000069, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1) | exact |
| 7 | 0x6f19fc | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6f19fc | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6f19fc | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6f19fc | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x9, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x9, 8) | inferred |
| 11 | 0x6f19fc | *((unique, 0x10000079, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1) | exact |
| 12 | 0x6f1a04 | *((unique, 0x10000059, 8)) = (unique, 0x100000a9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (unique, 0x100000a9, 8) | exact |
| 13 | 0x6f1a04 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x934970, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x934970, 8) | inferred |
| 14 | 0x6f1a04 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f1a04 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f1a04 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f1a04 | (unique, 0x100000a9, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000009, 8) | inferred |
| 18 | 0x6f1a08 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 19 | 0x6f1a08 | *((unique, 0x10000089, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | exact |
| 20 | 0x6f1a08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6f1a08 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x6f1a08 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f1a08 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6f1a08 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x4, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x4, 8) | inferred |
| 25 | 0x6f1a08 | *((unique, 0x10000099, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4) | exact |
| 26 | 0x6f1a18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f19cc\n0x6f1a18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f19cc | 0x6f1a18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f19cc\n0x6f1a1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f19cc | 0x6f1a1b | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sitOnStep | typedef bool8 uchar |
| parameter | iDuration | int |
| parameter | this | CTaskSimpleSitIdle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSitIdle["CTaskSimpleSitIdle"]
    CTaskSimpleSitIdle_caller["CTaskSimpleSitIdle"]
    CTaskSimpleSitIdle_caller --> CTaskSimpleSitIdle
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleSitIdle -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleSitIdle` | `CTaskSimpleSitIdle` | `0x31ce10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f19e8` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f7b8` | — | — | DATA | No | Yes |
| `0x31ce1c` | CTaskSimpleSitIdle::CTaskSimpleSitIdle | CTaskSimpleSitIdle | COMPUTED_CALL | Yes | Yes |
| `0x87f738` | — | — | INDIRECTION | No | Yes |
| `0x8ed898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleSitIdle::CTaskSimpleSitIdle | CTaskSimpleSitIdle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSitIdle`

```mermaid
classDiagram
    class CTaskSimpleSitIdle {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        int m_iDuration
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitIdle()
        CreateTask()
        CreateTask()
        CTaskSimpleSitIdle()
        virtual ~CTaskSimpleSitIdle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934960`
