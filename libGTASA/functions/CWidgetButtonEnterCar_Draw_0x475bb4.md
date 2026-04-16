# Function: `Draw`

> **Qualified Name:** `CWidgetButtonEnterCar::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475bb4` |
| **Signature** | `void Draw(CWidgetButtonEnterCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonEnterCar` |
| **Class** | `CWidgetButtonEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x475bb4` .. `0x475c2b` |

## Function Metadata

**Comment:**

WidgetButtonEnterCar.cpp:29
DWARF DIE: 3493f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetButtonEnterCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475bb4
 * Qualified namespace: CWidgetButtonEnterCar
 * Class / struct (namespace): CWidgetButtonEnterCar
 * Signature: void Draw(CWidgetButtonEnterCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x31ec70 | CWidgetButton
 * CALLEE: DrawRotated @ 0x326830 | CSprite2d
 * TYPE: CWidgetButtonEnterCar * | CWidgetButtonEnterCar
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonEnterCar": ignoring overlapping field "m_fRadians" */
/* WidgetButtonEnterCar.cpp:29
   DWARF DIE: 3493f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetButtonEnterCar * this) */

void __thiscall CWidgetButtonEnterCar::Draw(CWidgetButtonEnterCar *this)

{
  CWidgetButton::Draw(&this->super_CWidgetButton);
                    /* Begin: inline bool operator!=(CRect * r1, CRect * r2)
                       Begin: inline bool operator==(CRect * r1, CRect * r2) */
  if (((((this->m_RectDot).left == 0.0) && ((this->m_RectDot).bottom == 0.0)) &&
      ((this->m_RectDot).right == 0.0)) && ((this->m_RectDot).top == 0.0)) {
    return;
  }
  CSprite2d::DrawRotated
            (&this->m_SpriteIndicator,&this->m_RectDot,
             *(float *)&(this->super_CWidgetButton).field_0xc4 + -1.5707964,
             &(this->super_CWidgetButton).super_CWidget.m_Color);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475bc4` | **CALL** | `` | `(ram, 0x31ec70, 8), (unique, 0x100000c5, 8)` | Direct function call |
| 1 | `0x475bc4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x475bcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 3 | `0x475bcc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x475bcc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x475bd0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 6 | `0x475bd4` | **CBRANCH** | `` | `(ram, 0x475bfc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 7 | `0x475bd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x475bd8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x475bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x475bdc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 11 | `0x475be0` | **CBRANCH** | `` | `(ram, 0x475bfc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 12 | `0x475be4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x475be4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x475be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x475be8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 16 | `0x475bec` | **CBRANCH** | `` | `(ram, 0x475bfc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 17 | `0x475bf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x475bf0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x475bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x475bf4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 21 | `0x475bf8` | **CBRANCH** | `` | `(ram, 0x475c20, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 22 | `0x475c00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 23 | `0x475c00` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x475c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000065, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x475c00` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 26 | `0x475c0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x475c10` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x475c10` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x475c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ad, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x475c14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 31 | `0x475c1c` | **CALL** | `` | `(ram, 0x326830, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 32 | `0x475c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x475c28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 267 | 287 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonEnterCar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475bb4 | — |
| block_1 | BlockNode | B1 | 0x475bd8 | — |
| block_2 | BlockNode | B2 | 0x475be4 | — |
| block_3 | BlockNode | B3 | 0x475bf0 | — |
| block_4 | BlockNode | B4 | 0x475c20 | — |
| block_5 | BlockNode | B5 | 0x475bfc | — |
| stmt_0 | StmtNode | call | 0x475bc4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ec70, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x475bc4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x475bcc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x475bcc | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x475bcc | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x475bd0 | 5 |
| expr_11 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x475bd4 | 6 |
| expr_13 | ExprNode | None (ram, 0x475bfc, 1), (register, 0x101, 1) | — | — |
| stmt_14 | StmtNode | load | 0x475bd8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x475bd8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x475bd8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x475bdc | 10 |
| expr_21 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x475be0 | 11 |
| expr_23 | ExprNode | None (ram, 0x475bfc, 1), (register, 0x101, 1) | — | — |
| stmt_24 | StmtNode | load | 0x475be4 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x475be4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x475be4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x475be8 | 15 |
| expr_31 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x475bec | 16 |
| expr_33 | ExprNode | None (ram, 0x475bfc, 1), (register, 0x101, 1) | — | — |
| stmt_34 | StmtNode | load | 0x475bf0 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x475bf0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x475bf0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x475bf4 | 20 |
| expr_41 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x475bf8 | 21 |
| expr_43 | ExprNode | None (ram, 0x475c20, 1), (register, 0x101, 1) | — | — |
| stmt_44 | StmtNode | load | 0x475c00 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x475c00 | 23 |
| expr_47 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x475c00 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000065, 8), (const, 0xc4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x475c00 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x475c0c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x475c10 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x475c10 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x475c10 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ad, 8), (const, 0x55, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x475c14 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_62 | StmtNode | call | 0x475c1c | 31 |
| expr_63 | ExprNode | None (ram, 0x326830, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_64 | StmtNode | return | 0x475c1c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x475c28 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475bc4 | (ram, 0x31ec70, 8)((unique, 0x100000c5, 8)) |  | (ram, 0x31ec70, 8), (unique, 0x100000c5, 8) | inferred |
| 1 | 0x475bc4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x475bcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 3 | 0x475bcc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 4 | 0x475bcc | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x475bd0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x475bd4 | if ((register, 0x101, 1)) goto (ram, 0x475bfc, 1) |  | (ram, 0x475bfc, 1), (register, 0x101, 1) | inferred |
| 7 | 0x475bd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x475bd8 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 9 | 0x475bd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000035, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (const, 0xc, 8) | inferred |
| 10 | 0x475bdc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x475be0 | if ((register, 0x101, 1)) goto (ram, 0x475bfc, 1) |  | (ram, 0x475bfc, 1), (register, 0x101, 1) | inferred |
| 12 | 0x475be4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x475be4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 14 | 0x475be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 15 | 0x475be8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x475bec | if ((register, 0x101, 1)) goto (ram, 0x475bfc, 1) |  | (ram, 0x475bfc, 1), (register, 0x101, 1) | inferred |
| 17 | 0x475bf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x475bf0 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 19 | 0x475bf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8), (const, 0x4, 8) | inferred |
| 20 | 0x475bf4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x475bf8 | if ((register, 0x101, 1)) goto (ram, 0x475c20, 1) |  | (ram, 0x475c20, 1), (register, 0x101, 1) | inferred |
| 22 | 0x475c00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 23 | 0x475c00 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x475c00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000065, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000065, 8), (const, 0xc4, 8) | inferred |
| 25 | 0x475c00 | (unique, 0x100000cd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000cd, 8) | (unique, 0xc000, 8) | inferred |
| 26 | 0x475c0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 27 | 0x475c10 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x475c10 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x475c10 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ad, 8), (const, 0x55, 8) | inferred |
| 30 | 0x475c14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 31 | 0x475c1c | (ram, 0x326830, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x5000, 4), (unique, 0x23700, 8)) |  | (ram, 0x326830, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 32 | 0x475c1c | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x475c28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x475bb4\n0x475bd4"]
    BB1["Block 1\n0x475bd8\n0x475be0"]
    BB2["Block 2\n0x475be4\n0x475bec"]
    BB3["Block 3\n0x475bf0\n0x475bf8"]
    BB4["Block 4\n0x475c20\n0x475c28"]
    BB5["Block 5\n0x475bfc\n0x475c1c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475bb4 | 0x475bd4 | 0 | 2 |
| 1 | 0x475bd8 | 0x475be0 | 1 | 2 |
| 2 | 0x475be4 | 0x475bec | 1 | 2 |
| 3 | 0x475bf0 | 0x475bf8 | 1 | 2 |
| 4 | 0x475c20 | 0x475c28 | 1 | 0 |
| 5 | 0x475bfc | 0x475c1c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x475bb4\n0x475bd7"]
    BB1["Block 1\n0x475bd8\n0x475be3"]
    BB2["Block 2\n0x475be4\n0x475bef"]
    BB3["Block 3\n0x475bf0\n0x475bfb"]
    BB4["Block 4\n0x475bfc\n0x475c1f"]
    BB5["Block 5\n0x475c20\n0x475c2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475bb4 | 0x475bd7 | 9 |
| 1 | 0x475bd8 | 0x475be3 | 3 |
| 2 | 0x475be4 | 0x475bef | 3 |
| 3 | 0x475bf0 | 0x475bfb | 3 |
| 4 | 0x475bfc | 0x475c1f | 9 |
| 5 | 0x475c20 | 0x475c2b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec70, 8) |
| call_arg | callee: (ram, 0x326830, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    DrawRotated_callee["DrawRotated"]
    Draw -->|"call"| DrawRotated_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CWidgetButton` | `0x31ec70` | `0x475bc4` | No | Yes | Draw |
| `DrawRotated` | `CSprite2d` | `0x326830` | `0x475c1c` | No | Yes | DrawRotated |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f758` | — | — | INDIRECTION | No | Yes |
| `0x8ab1f8` | — | — | DATA | No | Yes |
| `0x927ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonEnterCar::Draw | CWidgetButtonEnterCar | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonEnterCar`

```mermaid
classDiagram
    class CWidgetButtonEnterCar {
        CWidgetButton super_CWidgetButton
        float m_fRadians
        CRect m_RectDot
        CSprite2d m_SpriteIndicator
        SetEnterCarVehicleType()
        CWidgetButtonEnterCar()
        CWidgetButtonEnterCar()
        SetEnterCarVehicleType()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927fc0`
