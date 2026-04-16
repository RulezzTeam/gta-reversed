# Function: `IsSwiped`

> **Qualified Name:** `CWidget::IsSwiped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473538` |
| **Signature** | `bool IsSwiped(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x473538` .. `0x4735a7` |

## Function Metadata

**Comment:**

Widget.h:255
DWARF DIE: 308393
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsSwiped(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473538
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsSwiped(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:255
   DWARF DIE: 308393
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsSwiped(CWidget * this) */

bool __thiscall CWidget::IsSwiped(CWidget *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (*this->_vptr_CWidget[0x11])();
  if ((((uVar1 & 1) == 0) && (uVar1 = (*this->_vptr_CWidget[0x12])(this), (uVar1 & 1) == 0)) &&
     (uVar1 = (*this->_vptr_CWidget[0x13])(this), (uVar1 & 1) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x004735a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*this->_vptr_CWidget[0x10])(this);
    return SUB41(iVar2,0);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 1 | `0x473548` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47354c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x47354c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x473550` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x473554` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x473554` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x473554` | **CBRANCH** | `` | `(ram, 0x473580, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x473558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 9 | `0x473558` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x473560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x473560` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x473564` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x473568` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 14 | `0x473568` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x473568` | **CBRANCH** | `` | `(ram, 0x473580, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x47356c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 17 | `0x47356c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x473574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x473574` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x473578` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x47357c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x47357c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x47357c` | **CBRANCH** | `` | `(ram, 0x473590, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x47358c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x47358c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x473590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 27 | `0x473590` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47359c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x47359c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4735a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x4735a4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x4735a4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 82 | 128 | 46 |
| uVar1 | (register, 0x4000, 4) | ? | — | 23 | 25 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 36 | 38 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 49 | 51 | 2 |
| this | (register, 0x4000, 8) | ? | — | 36 | 186 | 150 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473538 | — |
| block_1 | BlockNode | B1 | 0x473558 | — |
| block_2 | BlockNode | B2 | 0x47356c | — |
| block_3 | BlockNode | B3 | 0x473590 | — |
| block_4 | BlockNode | B4 | 0x473580 | — |
| stmt_0 | StmtNode | load | 0x473548 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x473548 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47354c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47354c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x473550 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x473554 | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x473554 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x473554 | 7 |
| expr_15 | ExprNode | None (ram, 0x473580, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | load | 0x473558 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x473558 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x473560 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x473560 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x473564 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x473568 | 13 |
| expr_27 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x473568 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x473568 | 15 |
| expr_31 | ExprNode | None (ram, 0x473580, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x47356c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47356c | 17 |
| expr_35 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x473574 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x473574 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x473578 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47357c | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47357c | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x47357c | 23 |
| expr_47 | ExprNode | None (ram, 0x473590, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | return | 0x47358c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x47358c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | load | 0x473590 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x473590 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x47359c | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47359c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4735a4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x4735a4 | 31 |
| expr_63 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4735a4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 1 | 0x473548 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x47354c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x47354c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 4 | 0x473550 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 5 | 0x473554 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 6 | 0x473554 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x473554 | if ((unique, 0x30c00, 1)) goto (ram, 0x473580, 1) |  | (ram, 0x473580, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x473558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 9 | 0x473558 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x473560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x473560 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 12 | 0x473564 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x473568 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 14 | 0x473568 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x473568 | if ((unique, 0x30c00, 1)) goto (ram, 0x473580, 1) |  | (ram, 0x473580, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x47356c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 17 | 0x47356c | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x473574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x473574 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 20 | 0x473578 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x47357c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 22 | 0x47357c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x47357c | if ((unique, 0x30c00, 1)) goto (ram, 0x473590, 1) |  | (ram, 0x473590, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x47358c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x47358c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x473590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 27 | 0x473590 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x47359c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x47359c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4735a4 | (register, 0x4000, 4) = (register, 0x4008, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x4735a4 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 32 | 0x4735a4 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x473538\n0x473554"]
    BB1["Block 1\n0x473558\n0x473568"]
    BB2["Block 2\n0x47356c\n0x47357c"]
    BB3["Block 3\n0x473590\n0x4735a4"]
    BB4["Block 4\n0x473580\n0x47358c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473538 | 0x473554 | 0 | 2 |
| 1 | 0x473558 | 0x473568 | 1 | 2 |
| 2 | 0x47356c | 0x47357c | 1 | 2 |
| 3 | 0x473590 | 0x4735a4 | 1 | 0 |
| 4 | 0x473580 | 0x47358c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x473538\n0x473557"]
    BB1["Block 1\n0x473558\n0x47356b"]
    BB2["Block 2\n0x47356c\n0x47357f"]
    BB3["Block 3\n0x473580\n0x47358f"]
    BB4["Block 4\n0x473590\n0x4735a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473538 | 0x473557 | 8 |
| 1 | 0x473558 | 0x47356b | 5 |
| 2 | 0x47356c | 0x47357f | 5 |
| 3 | 0x473580 | 0x47358f | 4 |
| 4 | 0x473590 | 0x4735a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwiped["IsSwiped"]
    None_callee[""]
    IsSwiped --->|"indirect"| None_callee
    None_callee[""]
    IsSwiped --->|"indirect"| None_callee
    None_callee[""]
    IsSwiped --->|"indirect"| None_callee
    None_callee[""]
    IsSwiped --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x473550` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x473564` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x473578` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4735a4` | Yes | No |  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f478` | — | — | INDIRECTION | No | Yes |
| `0x8aa6f0` | — | — | DATA | No | Yes |
| `0x926c40` | — | — | DATA | No | Yes |
| `0x926d68` | — | — | DATA | No | Yes |
| `0x926e90` | — | — | DATA | No | Yes |
| `0x926fb8` | — | — | DATA | No | Yes |
| `0x9270e8` | — | — | DATA | No | Yes |
| `0x927390` | — | — | DATA | No | Yes |
| `0x9274b8` | — | — | DATA | No | Yes |
| `0x9275e0` | — | — | DATA | No | Yes |
| `0x927708` | — | — | DATA | No | Yes |
| `0x927830` | — | — | DATA | No | Yes |
| `0x927958` | — | — | DATA | No | Yes |
| `0x927a80` | — | — | DATA | No | Yes |
| `0x927ba8` | — | — | DATA | No | Yes |
| `0x927cd0` | — | — | DATA | No | Yes |
| `0x927df8` | — | — | DATA | No | Yes |
| `0x927f20` | — | — | DATA | No | Yes |
| `0x928048` | — | — | DATA | No | Yes |
| `0x928170` | — | — | DATA | No | Yes |
| `0x928298` | — | — | DATA | No | Yes |
| `0x9283c0` | — | — | DATA | No | Yes |
| `0x9284e8` | — | — | DATA | No | Yes |
| `0x928610` | — | — | DATA | No | Yes |
| `0x928738` | — | — | DATA | No | Yes |
| `0x928860` | — | — | DATA | No | Yes |
| `0x928988` | — | — | DATA | No | Yes |
| `0x928ab0` | — | — | DATA | No | Yes |
| `0x928bd8` | — | — | DATA | No | Yes |
| `0x929090` | — | — | DATA | No | Yes |
| `0x9291b8` | — | — | DATA | No | Yes |
| `0x9292e0` | — | — | DATA | No | Yes |
| `0x929408` | — | — | DATA | No | Yes |
| `0x929530` | — | — | DATA | No | Yes |
| `0x929658` | — | — | DATA | No | Yes |
| `0x929780` | — | — | DATA | No | Yes |
| `0x9298a8` | — | — | DATA | No | Yes |
| `0x9299d0` | — | — | DATA | No | Yes |
| `0x929af8` | — | — | DATA | No | Yes |
| `0x929c20` | — | — | DATA | No | Yes |
| `0x929d48` | — | — | DATA | No | Yes |
| `0x929e70` | — | — | DATA | No | Yes |
| `0x929f98` | — | — | DATA | No | Yes |
| `0x92a0c0` | — | — | DATA | No | Yes |
| `0x92a1e8` | — | — | DATA | No | Yes |
| `0x92a310` | — | — | DATA | No | Yes |
| `0x92a438` | — | — | DATA | No | Yes |
| `0x92a560` | — | — | DATA | No | Yes |
| `0x92a688` | — | — | DATA | No | Yes |
| `0x92a7b0` | — | — | DATA | No | Yes |
| `0x92a8d8` | — | — | DATA | No | Yes |
| `0x92aa00` | — | — | DATA | No | Yes |
| `0x92ab28` | — | — | DATA | No | Yes |
| `0x92ac50` | — | — | DATA | No | Yes |
| `0x92ad78` | — | — | DATA | No | Yes |
| `0x92aea0` | — | — | DATA | No | Yes |
| `0x92afc8` | — | — | DATA | No | Yes |
| `0x92b0f0` | — | — | DATA | No | Yes |
| `0x92b218` | — | — | DATA | No | Yes |
| `0x92b340` | — | — | DATA | No | Yes |
| `0x92b468` | — | — | DATA | No | Yes |
| `0x92b590` | — | — | DATA | No | Yes |
| `0x92b6b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidget::IsSwiped | CWidget | WRITE | Yes | Yes |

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
