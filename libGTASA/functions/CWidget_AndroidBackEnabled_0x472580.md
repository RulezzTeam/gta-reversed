# Function: `AndroidBackEnabled`

> **Qualified Name:** `CWidget::AndroidBackEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472580` |
| **Signature** | `bool AndroidBackEnabled(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x472580` .. `0x4725c7` |

## Function Metadata

**Comment:**

Widget.cpp:221
DWARF DIE: 307320
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AndroidBackEnabled(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472580
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool AndroidBackEnabled(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:221
   DWARF DIE: 307320
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AndroidBackEnabled(CWidget * this) */

bool __thiscall CWidget::AndroidBackEnabled(CWidget *this)

{
                    /* Unresolved local var: CWidget * pWidgetRadar@[???] */
  if (this->m_bEnabled == false) {
    return false;
  }
  if ((*(byte *)((long)&this->m_nFlags + 1) >> 5 & 1) == 0) {
    return false;
  }
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: inline bool GetEnabled(CWidget * this) */
    return CTouchInterface::m_pWidgets[0xa1]->m_bEnabled == false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x472580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x472584` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x472584` | **CBRANCH** | `` | `(ram, 0x472598, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x472588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x472588` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x472588` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x472588` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 8 | `0x472588` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 9 | `0x47258c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000005, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x47258c` | **CBRANCH** | `` | `(ram, 0x4725a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x47258c` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x47258c` | **INT_AND** | `(unique, 0x10000005, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x472594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x472594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x472594` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 16 | `0x47259c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x47259c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x47259c` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 19 | `0x4725ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x4725ac` | **CBRANCH** | `` | `(ram, 0x4725c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4725b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x4725b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2518, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4725b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x4725bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x4725bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 26 | `0x4725bc` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 27 | `0x4725c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x4725c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x4725c4` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472580 | — |
| block_1 | BlockNode | B1 | 0x472598 | — |
| block_2 | BlockNode | B2 | 0x472588 | — |
| block_3 | BlockNode | B3 | 0x4725a0 | — |
| block_4 | BlockNode | B4 | 0x4725c0 | — |
| block_5 | BlockNode | B5 | 0x4725b0 | — |
| block_6 | BlockNode | B6 | 0x472590 | — |
| stmt_0 | StmtNode | load | 0x472580 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x472580 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x472584 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x472584 | 3 |
| expr_7 | ExprNode | None (ram, 0x472598, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x472588 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x472588 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x472588 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x472588 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x472588 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000030, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47258c | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000005, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x47258c | 10 |
| expr_21 | ExprNode | None (ram, 0x4725a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x47258c | 11 |
| expr_23 | ExprNode | (unique, 0x10000004, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47258c | 12 |
| expr_25 | ExprNode | (unique, 0x10000005, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | return | 0x472594 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x472594 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x472594 | 15 |
| expr_31 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_32 | StmtNode | return | 0x47259c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x47259c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x47259c | 18 |
| expr_37 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4725ac | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4725ac | 20 |
| expr_41 | ExprNode | None (ram, 0x4725c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4725b0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4725b0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d2518, 8), (const, 0x59, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4725b4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | return | 0x4725bc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4725bc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4725bc | 26 |
| expr_53 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_54 | StmtNode | return | 0x4725c4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4725c4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4725c4 | 29 |
| expr_59 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472580 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x472580 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 2 | 0x472584 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x472584 | if ((unique, 0x31500, 1)) goto (ram, 0x472598, 1) |  | (ram, 0x472598, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x472588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x472588 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 6 | 0x472588 | (unique, 0x10000030, 8) = (unique, 0x10000028, 8) + (const, 0x1, 8) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x1, 8) | exact |
| 7 | 0x472588 | (unique, 0x10000028, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000010, 8) | inferred |
| 8 | 0x472588 | (unique, 0xbc00, 8) = cast((unique, 0x10000030, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000030, 8) | inferred |
| 9 | 0x47258c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000005, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000005, 1), (const, 0x0, 1) | inferred |
| 10 | 0x47258c | if ((unique, 0x30c00, 1)) goto (ram, 0x4725a0, 1) |  | (ram, 0x4725a0, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x47258c | (unique, 0x10000004, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000004, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 12 | 0x47258c | (unique, 0x10000005, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x10000005, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 13 | 0x472594 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x472594 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x472594 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 16 | 0x47259c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x47259c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x47259c | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 19 | 0x4725ac | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4725ac | if ((unique, 0x31600, 1)) goto (ram, 0x4725c0, 1) |  | (ram, 0x4725c0, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x4725b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x4725b0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2518, 8), (const, 0x59, 8) | inferred |
| 23 | 0x4725b4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x4725bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x4725bc | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 26 | 0x4725bc | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 27 | 0x4725c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x4725c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x4725c4 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x472580\n0x472584"]
    BB1["Block 1\n0x472598\n0x47259c"]
    BB2["Block 2\n0x472588\n0x47258c"]
    BB3["Block 3\n0x4725a0\n0x4725ac"]
    BB4["Block 4\n0x4725c0\n0x4725c4"]
    BB5["Block 5\n0x4725b0\n0x4725bc"]
    BB6["Block 6\n0x472590\n0x472594"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472580 | 0x472584 | 0 | 2 |
| 1 | 0x472598 | 0x47259c | 1 | 0 |
| 2 | 0x472588 | 0x47258c | 1 | 2 |
| 3 | 0x4725a0 | 0x4725ac | 1 | 2 |
| 4 | 0x4725c0 | 0x4725c4 | 1 | 0 |
| 5 | 0x4725b0 | 0x4725bc | 1 | 0 |
| 6 | 0x472590 | 0x472594 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x472580\n0x472587"]
    BB1["Block 1\n0x472588\n0x47258f"]
    BB2["Block 2\n0x472590\n0x472597"]
    BB3["Block 3\n0x472598\n0x47259f"]
    BB4["Block 4\n0x4725a0\n0x4725af"]
    BB5["Block 5\n0x4725b0\n0x4725bf"]
    BB6["Block 6\n0x4725c0\n0x4725c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472580 | 0x472587 | 2 |
| 1 | 0x472588 | 0x47258f | 2 |
| 2 | 0x472590 | 0x472597 | 2 |
| 3 | 0x472598 | 0x47259f | 2 |
| 4 | 0x4725a0 | 0x4725af | 4 |
| 5 | 0x4725b0 | 0x4725bf | 4 |
| 6 | 0x4725c0 | 0x4725c7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f348` | — | — | INDIRECTION | No | Yes |
| `0x8aa2e0` | — | — | DATA | No | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
