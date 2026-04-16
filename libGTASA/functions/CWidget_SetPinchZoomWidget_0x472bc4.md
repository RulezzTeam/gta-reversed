# Function: `SetPinchZoomWidget`

> **Qualified Name:** `CWidget::SetPinchZoomWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472bc4` |
| **Signature** | `void SetPinchZoomWidget(CWidget * pPinchZoomWidget)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x472bc4` .. `0x472c23` |

## Function Metadata

**Comment:**

Widget.cpp:396
DWARF DIE: 3077e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472bc4
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetPinchZoomWidget(CWidget * pPinchZoomWidget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: char | char
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:396
   DWARF DIE: 3077e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWidget::SetPinchZoomWidget(CWidget *pPinchZoomWidget)

{
  char cVar1;
  char cVar2;
  
                    /* Unresolved local var: int nTotal@[???]
                       Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
  cVar2 = '\x02';
  if (m_pInitialTouchWidget[1] != pPinchZoomWidget) {
    cVar2 = '\x01';
  }
  cVar1 = m_pInitialTouchWidget[1] == pPinchZoomWidget;
  if (m_pInitialTouchWidget[0] == pPinchZoomWidget) {
    cVar1 = cVar2;
  }
  if (m_pInitialTouchWidget[2] == pPinchZoomWidget) {
    cVar1 = cVar1 + '\x01';
  }
  if (m_pInitialTouchWidget[3] == pPinchZoomWidget) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 != '\x02') {
    pPinchZoomWidget = (CWidget *)0x0;
  }
  m_pPinchZoomWidget = pPinchZoomWidget;
  if (pPinchZoomWidget != (CWidget *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00472c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pPinchZoomWidget->_vptr_CWidget[0x16])();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472bd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e08, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1 | `0x472be0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 2 | `0x472be0` | **BOOL_NEGATE** | `(unique, 0x1000002d, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 3 | `0x472be0` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4058, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x472be0` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x472be0` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 6 | `0x472be4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e00, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x472be8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x472be8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000043, 1), (unique, 0x10000044, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x472be8` | **COPY** | `(unique, 0x10000043, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 10 | `0x472be8` | **COPY** | `(unique, 0x10000044, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 11 | `0x472bec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e10, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 12 | `0x472bf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x472bf0` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x3b200, 1), (const, 0x1, 1)` | Integer addition |
| 14 | `0x472bf0` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x3b200, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x472bf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e18, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 16 | `0x472bf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x472bf8` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (const, 0x1, 1)` | Integer addition |
| 18 | `0x472bf8` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x472bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 20 | `0x472c08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x472c08` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x472c08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x472c0c` | **COPY** | `(ram, 0x9d8e60, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 24 | `0x472c10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x472c10` | **CBRANCH** | `` | `(ram, 0x472c20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x472c14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 27 | `0x472c14` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x472c18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x472c18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x472c1c` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x472c1c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 32 | `0x472c1c` | **INDIRECT** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x472c1c` | **COPY** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8)` | Direct copy/assignment of a value |
| 34 | `0x472c1c` | **INDIRECT** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x472c1c` | **COPY** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8)` | Direct copy/assignment of a value |
| 36 | `0x472c1c` | **INDIRECT** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x472c1c` | **COPY** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8)` | Direct copy/assignment of a value |
| 38 | `0x472c1c` | **INDIRECT** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x472c1c` | **COPY** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8)` | Direct copy/assignment of a value |
| 40 | `0x472c1c` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(unique, 0x10000045, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x472c1c` | **COPY** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8)` | Direct copy/assignment of a value |
| 42 | `0x472c1c` | **COPY** | `(unique, 0x10000045, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 43 | `0x472c20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x472c20` | **COPY** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8)` | Direct copy/assignment of a value |
| 45 | `0x472c20` | **COPY** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8)` | Direct copy/assignment of a value |
| 46 | `0x472c20` | **COPY** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8)` | Direct copy/assignment of a value |
| 47 | `0x472c20` | **COPY** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8)` | Direct copy/assignment of a value |
| 48 | `0x472c20` | **COPY** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x34700, 1) | ? | — | 78 | 156 | 78 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 154 | 156 | 2 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 153 | 154 | 1 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 155 | 156 | 1 |
| cVar1 | (unique, 0x3b200, 1) | ? | — | 152 | 154 | 2 |
| cVar1 | (unique, 0x10000043, 1) | ? | — | 152 | 181 | 29 |
| cVar1 | (unique, 0x10000044, 1) | ? | — | 152 | 182 | 30 |
| cVar2 | (unique, 0x3c500, 1) | ? | — | 157 | 182 | 25 |
| cVar2 | (unique, 0x3c500, 1) | ? | — | 157 | 158 | 1 |
| cVar2 | (register, 0x4058, 1) | ? | — | 157 | 159 | 2 |
| pPinchZoomWidget | (unique, 0x3b500, 8) | ? | — | 91 | 183 | 92 |
| pPinchZoomWidget | (unique, 0x3b500, 8) | ? | — | 88 | 109 | 21 |
| pPinchZoomWidget | (register, 0x4000, 8) | ? | — | 20 | 109 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPinchZoomWidget | CWidget * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x34700, 1) | 0x472bf8 | INT_NOTEQUAL@0x472bfc |
| cVar1 | (unique, 0x34700, 1) | 0x472bf0 | INT_ADD@0x472bf8, MULTIEQUAL@0x472bf8 |
| cVar1 | (unique, 0x3b200, 1) | 0x472be8 | INT_ADD@0x472bf0, MULTIEQUAL@0x472bf0 |
| cVar2 | (unique, 0x3c500, 1) | 0x472be0 | COPY@0x472be8 |
| pPinchZoomWidget | (unique, 0x3b500, 8) | 0x472c08 | COPY@0x472c0c, INT_NOTEQUAL@0x472c10, PTRSUB@0x472c14, COPY@0x472c1c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472bc4 | — |
| block_1 | BlockNode | B1 | 0x472be0 | — |
| block_2 | BlockNode | B2 | 0x472be0 | — |
| block_3 | BlockNode | B3 | 0x472be8 | — |
| block_4 | BlockNode | B4 | 0x472be8 | — |
| block_5 | BlockNode | B5 | 0x472bf0 | — |
| block_6 | BlockNode | B6 | 0x472bf0 | — |
| block_7 | BlockNode | B7 | 0x472bf8 | — |
| block_8 | BlockNode | B8 | 0x472bf8 | — |
| block_9 | BlockNode | B9 | 0x472c08 | — |
| block_10 | BlockNode | B10 | 0x472c08 | — |
| block_11 | BlockNode | B11 | 0x472c20 | — |
| block_12 | BlockNode | B12 | 0x472c14 | — |
| stmt_0 | StmtNode | assignment | 0x472bd8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e08, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x472be0 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x472be0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x472be0 | 3 |
| expr_7 | ExprNode | (unique, 0x3c500, 1) (register, 0x4058, 1), (unique, 0x3c500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x472be0 | 4 |
| expr_9 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x472be0 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 1) (const, 0x2, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x472be4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e00, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x472be8 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x472be8 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000043, 1), (unique, 0x10000044, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x472be8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000043, 1) (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x472be8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 1) (unique, 0x3c500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x472bec | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e10, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x472bf0 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x472bf0 | 13 |
| expr_27 | ExprNode | (unique, 0x34700, 1) (unique, 0x3b200, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x472bf0 | 14 |
| expr_29 | ExprNode | (unique, 0x34700, 1) (unique, 0x3b200, 1), (unique, 0x34700, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x472bf4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e18, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x472bf8 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x472bf8 | 17 |
| expr_35 | ExprNode | (unique, 0x34700, 1) (unique, 0x34700, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x472bf8 | 18 |
| expr_37 | ExprNode | (unique, 0x34700, 1) (unique, 0x34700, 1), (unique, 0x34700, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x472bfc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x34700, 1), (const, 0x2, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x472c08 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x472c08 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x472c08 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (register, 0x4000, 8), (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x472c0c | 23 |
| expr_47 | ExprNode | (ram, 0x9d8e60, 8) (unique, 0x3b500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x472c10 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x472c10 | 25 |
| expr_51 | ExprNode | None (ram, 0x472c20, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x472c14 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x472c14 | 27 |
| expr_55 | ExprNode | (unique, 0x10000033, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x472c18 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x472c18 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x472c1c | 30 |
| expr_61 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | return | 0x472c1c | 31 |
| expr_63 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x472c1c | 32 |
| expr_65 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8), (const, 0x63, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x472c1c | 33 |
| expr_67 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x472c1c | 34 |
| expr_69 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8), (const, 0x63, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x472c1c | 35 |
| expr_71 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x472c1c | 36 |
| expr_73 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8), (const, 0x63, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x472c1c | 37 |
| expr_75 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x472c1c | 38 |
| expr_77 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x472c1c | 39 |
| expr_79 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x472c1c | 40 |
| expr_81 | ExprNode | (ram, 0x9d8e60, 8) (unique, 0x10000045, 8), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x472c1c | 41 |
| expr_83 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x472c1c | 42 |
| expr_85 | ExprNode | (unique, 0x10000045, 8) (unique, 0x3b500, 8) | — | — |
| stmt_86 | StmtNode | return | 0x472c20 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x472c20 | 44 |
| expr_89 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x472c20 | 45 |
| expr_91 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x472c20 | 46 |
| expr_93 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x472c20 | 47 |
| expr_95 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x472c20 | 48 |
| expr_97 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472bd8 | (register, 0x108, 1) = int_equal((ram, 0x9d8e08, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e08, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x472be0 | if ((unique, 0x1000002d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000002d, 1) | inferred |
| 2 | 0x472be0 | (unique, 0x1000002d, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000002d, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x472be0 | (unique, 0x3c500, 1) = phi((register, 0x4058, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4058, 1), (unique, 0x3c500, 1) | inferred |
| 4 | 0x472be0 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x472be0 | (register, 0x4058, 1) = copy((const, 0x2, 1)) | (register, 0x4058, 1) | (const, 0x2, 1) | inferred |
| 6 | 0x472be4 | (register, 0x108, 1) = int_equal((ram, 0x9d8e00, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e00, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x472be8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x472be8 | (unique, 0x3b200, 1) = phi((unique, 0x10000043, 1), (unique, 0x10000044, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000043, 1), (unique, 0x10000044, 1) | inferred |
| 9 | 0x472be8 | (unique, 0x10000043, 1) = copy((register, 0x108, 1)) | (unique, 0x10000043, 1) | (register, 0x108, 1) | inferred |
| 10 | 0x472be8 | (unique, 0x10000044, 1) = copy((unique, 0x3c500, 1)) | (unique, 0x10000044, 1) | (unique, 0x3c500, 1) | inferred |
| 11 | 0x472bec | (register, 0x108, 1) = int_equal((ram, 0x9d8e10, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e10, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x472bf0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x472bf0 | (unique, 0x34700, 1) = (unique, 0x3b200, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (unique, 0x3b200, 1), (const, 0x1, 1) | exact |
| 14 | 0x472bf0 | (unique, 0x34700, 1) = phi((unique, 0x3b200, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (unique, 0x3b200, 1), (unique, 0x34700, 1) | inferred |
| 15 | 0x472bf4 | (register, 0x108, 1) = int_equal((ram, 0x9d8e18, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e18, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x472bf8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x472bf8 | (unique, 0x34700, 1) = (unique, 0x34700, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (unique, 0x34700, 1), (const, 0x1, 1) | exact |
| 18 | 0x472bf8 | (unique, 0x34700, 1) = phi((unique, 0x34700, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (unique, 0x34700, 1), (unique, 0x34700, 1) | inferred |
| 19 | 0x472bfc | (register, 0x108, 1) = int_notequal((unique, 0x34700, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x34700, 1), (const, 0x2, 1) | inferred |
| 20 | 0x472c08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x472c08 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x472c08 | (unique, 0x3b500, 8) = phi((register, 0x4000, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 23 | 0x472c0c | (ram, 0x9d8e60, 8) = copy((unique, 0x3b500, 8)) | (ram, 0x9d8e60, 8) | (unique, 0x3b500, 8) | inferred |
| 24 | 0x472c10 | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x472c10 | if ((unique, 0x31600, 1)) goto (ram, 0x472c20, 1) |  | (ram, 0x472c20, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x472c14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 27 | 0x472c14 | (unique, 0x10000033, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x472c18 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x472c18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 30 | 0x472c1c | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 31 | 0x472c1c | return  |  | (const, 0x1, 4) | inferred |
| 32 | 0x472c1c | (ram, 0x9d8e00, 8) = indirect((ram, 0x9d8e00, 8), (const, 0x63, 4)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8), (const, 0x63, 4) | inferred |
| 33 | 0x472c1c | (ram, 0x9d8e00, 8) = copy((ram, 0x9d8e00, 8)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8) | inferred |
| 34 | 0x472c1c | (ram, 0x9d8e08, 8) = indirect((ram, 0x9d8e08, 8), (const, 0x63, 4)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8), (const, 0x63, 4) | inferred |
| 35 | 0x472c1c | (ram, 0x9d8e08, 8) = copy((ram, 0x9d8e08, 8)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8) | inferred |
| 36 | 0x472c1c | (ram, 0x9d8e10, 8) = indirect((ram, 0x9d8e10, 8), (const, 0x63, 4)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8), (const, 0x63, 4) | inferred |
| 37 | 0x472c1c | (ram, 0x9d8e10, 8) = copy((ram, 0x9d8e10, 8)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8) | inferred |
| 38 | 0x472c1c | (ram, 0x9d8e18, 8) = indirect((ram, 0x9d8e18, 8), (const, 0x63, 4)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8), (const, 0x63, 4) | inferred |
| 39 | 0x472c1c | (ram, 0x9d8e18, 8) = copy((ram, 0x9d8e18, 8)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8) | inferred |
| 40 | 0x472c1c | (ram, 0x9d8e60, 8) = indirect((unique, 0x10000045, 8), (const, 0x63, 4)) | (ram, 0x9d8e60, 8) | (unique, 0x10000045, 8), (const, 0x63, 4) | inferred |
| 41 | 0x472c1c | (ram, 0x9d8e60, 8) = copy((ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8) | inferred |
| 42 | 0x472c1c | (unique, 0x10000045, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000045, 8) | (unique, 0x3b500, 8) | inferred |
| 43 | 0x472c20 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x472c20 | (ram, 0x9d8e00, 8) = copy((ram, 0x9d8e00, 8)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8) | inferred |
| 45 | 0x472c20 | (ram, 0x9d8e08, 8) = copy((ram, 0x9d8e08, 8)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8) | inferred |
| 46 | 0x472c20 | (ram, 0x9d8e10, 8) = copy((ram, 0x9d8e10, 8)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8) | inferred |
| 47 | 0x472c20 | (ram, 0x9d8e18, 8) = copy((ram, 0x9d8e18, 8)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8) | inferred |
| 48 | 0x472c20 | (ram, 0x9d8e60, 8) = copy((ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x472bc4\n0x472be0"]
    BB1["Block 1\n0x472be0\n0x472be0"]
    BB2["Block 2\n0x472be0\n0x472be8"]
    BB3["Block 3\n0x472be8\n0x472be8"]
    BB4["Block 4\n0x472be8\n0x472bf0"]
    BB5["Block 5\n0x472bf0\n0x472bf0"]
    BB6["Block 6\n0x472bf0\n0x472bf8"]
    BB7["Block 7\n0x472bf8\n0x472bf8"]
    BB8["Block 8\n0x472bf8\n0x472c08"]
    BB9["Block 9\n0x472c08\n0x472c08"]
    BB10["Block 10\n0x472c08\n0x472c10"]
    BB11["Block 11\n0x472c20\n0x472c20"]
    BB12["Block 12\n0x472c14\n0x472c1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472bc4 | 0x472be0 | 0 | 2 |
| 1 | 0x472be0 | 0x472be0 | 1 | 1 |
| 2 | 0x472be0 | 0x472be8 | 2 | 2 |
| 3 | 0x472be8 | 0x472be8 | 1 | 1 |
| 4 | 0x472be8 | 0x472bf0 | 2 | 2 |
| 5 | 0x472bf0 | 0x472bf0 | 1 | 1 |
| 6 | 0x472bf0 | 0x472bf8 | 2 | 2 |
| 7 | 0x472bf8 | 0x472bf8 | 1 | 1 |
| 8 | 0x472bf8 | 0x472c08 | 2 | 2 |
| 9 | 0x472c08 | 0x472c08 | 1 | 1 |
| 10 | 0x472c08 | 0x472c10 | 2 | 2 |
| 11 | 0x472c20 | 0x472c20 | 1 | 0 |
| 12 | 0x472c14 | 0x472c1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x472bc4\n0x472c13"]
    BB1["Block 1\n0x472c14\n0x472c1f"]
    BB2["Block 2\n0x472c20\n0x472c23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472bc4 | 0x472c13 | 20 |
| 1 | 0x472c14 | 0x472c1f | 3 |
| 2 | 0x472c20 | 0x472c23 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPinchZoomWidget | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPinchZoomWidget["SetPinchZoomWidget"]
    SetPinchZoomWidget_caller["SetPinchZoomWidget"]
    SetPinchZoomWidget_caller --> SetPinchZoomWidget
    None_callee[""]
    SetPinchZoomWidget --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPinchZoomWidget` | `CWidget` | `0x329a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x472c1c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945db8` | — | — | DATA | No | Yes |
| `0x329a1c` | CWidget::SetPinchZoomWidget | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f3a8` | — | — | INDIRECTION | No | Yes |
| `0x8aa430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CWidget::SetPinchZoomWidget | CWidget | DATA | Yes | Yes |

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
