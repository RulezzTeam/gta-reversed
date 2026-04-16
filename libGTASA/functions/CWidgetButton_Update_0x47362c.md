# Function: `Update`

> **Qualified Name:** `CWidgetButton::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47362c` |
| **Signature** | `void Update(CWidgetButton * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x47362c` .. `0x473697` |

## Function Metadata

**Comment:**

WidgetButton.cpp:29
DWARF DIE: 30c95e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButton * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47362c
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void Update(CWidgetButton * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * TYPE: uint | uint
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: bool | bool
 * TYPE: CWidgetButton * | CWidgetButton
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButton.cpp:29
   DWARF DIE: 30c95e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButton * this) */

void __thiscall CWidgetButton::Update(CWidgetButton *this)

{
  bool bVar1;
  uint uVar2;
  RwUInt8 RVar3;
  RwUInt8 RVar4;
  
  CWidget::Update(&this->super_CWidget);
  uVar2 = (*(this->super_CWidget)._vptr_CWidget[0x14])(this,0);
  if ((uVar2 & 1) == 0) {
    RVar3 = 0xff;
    RVar4 = 0xff;
  }
  else {
    bVar1 = ((this->super_CWidget).field_0xa4 & 1) == 0;
    RVar3 = 0x99;
    if (bVar1) {
      RVar3 = 0xff;
    }
    RVar4 = 0xcc;
    if (bVar1) {
      RVar4 = 0xff;
    }
  }
  (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = RVar3;
  (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = RVar4;
  (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = RVar3;
  CWidget::ManageAlpha(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47363c` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x1000013e, 8)` | Direct function call |
| 1 | `0x47363c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x473640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 3 | `0x473640` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x473640` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x10000026, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47364c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x47364c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x473650` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x473654` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x473654` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x473654` | **CBRANCH** | `` | `(ram, 0x473674, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x473658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x473658` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x473658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x473664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x473664` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x473668` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x473668` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x99, 1)` | Direct copy/assignment of a value |
| 18 | `0x473668` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 19 | `0x473668` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(register, 0x4048, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x47366c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x47366c` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 22 | `0x47366c` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| 23 | `0x473674` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 24 | `0x473678` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 25 | `0x47367c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000136, 8), (register, 0x4040, 1)` | Store value to memory address |
| 26 | `0x47367c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x3cc00, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x47367c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4050, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x47367c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47367c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47367c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000046, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x47367c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47367c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x47367c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x47367c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x473680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 36 | `0x473680` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x473680` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x10000066, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x473680` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x473680` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x473680` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x473680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x473680` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x473684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 44 | `0x473684` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x473684` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000b6, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x473684` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x473684` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x473684` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x473684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000156, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x473684` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x473694` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x1000015e, 8)` | Direct function call |
| 52 | `0x473694` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x473694` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 27 | 29 | 2 |
| RVar3 | (unique, 0x3cc00, 1) | ? | — | 189 | 195 | 6 |
| RVar3 | (unique, 0x3cc00, 1) | ? | — | 194 | 195 | 1 |
| RVar3 | (register, 0x4040, 1) | ? | — | 60 | 189 | 129 |
| RVar3 | (register, 0x4040, 1) | ? | — | 188 | 189 | 1 |
| RVar3 | (register, 0x4048, 1) | ? | — | 193 | 195 | 2 |
| RVar4 | (unique, 0x3cc00, 1) | ? | — | 192 | 199 | 7 |
| RVar4 | (register, 0x4048, 1) | ? | — | 63 | 192 | 129 |
| RVar4 | (register, 0x4048, 1) | ? | — | 191 | 192 | 1 |
| RVar4 | (register, 0x4050, 1) | ? | — | 192 | 200 | 8 |
| bVar1 | (register, 0x108, 1) | ? | — | 40 | 54 | 14 |
| this | (register, 0x4000, 8) | ? | — | 27 | 240 | 213 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButton * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (unique, 0x3cc00, 1) | 0x473668 | MULTIEQUAL@0x47367c, MULTIEQUAL@0x47367c |
| RVar3 | (register, 0x4040, 1) | 0x47367c | STORE@0x47367c, STORE@0x473684 |
| RVar4 | (register, 0x4048, 1) | 0x47367c | STORE@0x473680 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 33

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47362c | — |
| block_1 | BlockNode | B1 | 0x473674 | — |
| block_2 | BlockNode | B2 | 0x473658 | — |
| block_3 | BlockNode | B3 | 0x473668 | — |
| block_4 | BlockNode | B4 | 0x473668 | — |
| block_5 | BlockNode | B5 | 0x47366c | — |
| block_6 | BlockNode | B6 | 0x47367c | — |
| stmt_0 | StmtNode | call | 0x47363c | 0 |
| expr_1 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47363c | 1 |
| expr_3 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x473640 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x473640 | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x473640 | 4 |
| expr_9 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000026, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x47364c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47364c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x473650 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x473654 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x473654 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x473654 | 10 |
| expr_21 | ExprNode | None (ram, 0x473674, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x473658 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x473658 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x473658 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002e, 8), (const, 0xa4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x473664 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x473664 | 15 |
| expr_31 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x473668 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x473668 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 1) (const, 0x99, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x473668 | 18 |
| expr_37 | ExprNode | (unique, 0x3cc00, 1) (const, 0xff, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x473668 | 19 |
| expr_39 | ExprNode | (unique, 0x3cc00, 1) (register, 0x4048, 1), (unique, 0x3cc00, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x47366c | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x47366c | 21 |
| expr_43 | ExprNode | (unique, 0x3cc00, 1) (const, 0xff, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x47366c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 1) (const, 0xcc, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x473674 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 1) (const, 0xff, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x473678 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 1) (const, 0xff, 1) | — | — |
| stmt_50 | StmtNode | store | 0x47367c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000136, 8), (register, 0x4040, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x47367c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x3cc00, 1), (unique, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x47367c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4050, 1), (unique, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x47367c | 28 |
| expr_57 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47367c | 29 |
| expr_59 | ExprNode | (unique, 0x10000056, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47367c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000046, 8), (const, 0x55, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47367c | 31 |
| expr_63 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47367c | 32 |
| expr_65 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47367c | 33 |
| expr_67 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47367c | 34 |
| expr_69 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000012e, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x473680 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x473680 | 36 |
| expr_73 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x473680 | 37 |
| expr_75 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000066, 8), (const, 0x55, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x473680 | 38 |
| expr_77 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x473680 | 39 |
| expr_79 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x473680 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x473680 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014e, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x473680 | 42 |
| expr_85 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000a6, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x473684 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x473684 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x473684 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000b6, 8), (const, 0x55, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x473684 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x473684 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x473684 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x473684 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000156, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x473684 | 50 |
| expr_101 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100000f6, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x473694 | 51 |
| expr_103 | ExprNode | None (ram, 0x327060, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_104 | StmtNode | return | 0x473694 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x473694 | 53 |
| expr_107 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47363c | (ram, 0x31d930, 8)((unique, 0x1000013e, 8)) |  | (ram, 0x31d930, 8), (unique, 0x1000013e, 8) | inferred |
| 1 | 0x47363c | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x473640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 3 | 0x473640 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x473640 | (unique, 0x10000106, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000026, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47364c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x47364c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 7 | 0x473650 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x473654 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 9 | 0x473654 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x473654 | if ((unique, 0x30c00, 1)) goto (ram, 0x473674, 1) |  | (ram, 0x473674, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x473658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x473658 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x473658 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002e, 8), (const, 0xa4, 8) | inferred |
| 14 | 0x473664 | (register, 0x108, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 15 | 0x473664 | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 16 | 0x473668 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x473668 | (register, 0x4048, 1) = copy((const, 0x99, 1)) | (register, 0x4048, 1) | (const, 0x99, 1) | inferred |
| 18 | 0x473668 | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 19 | 0x473668 | (unique, 0x3cc00, 1) = phi((register, 0x4048, 1), (unique, 0x3cc00, 1)) | (unique, 0x3cc00, 1) | (register, 0x4048, 1), (unique, 0x3cc00, 1) | inferred |
| 20 | 0x47366c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x47366c | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 22 | 0x47366c | (register, 0x4050, 1) = copy((const, 0xcc, 1)) | (register, 0x4050, 1) | (const, 0xcc, 1) | inferred |
| 23 | 0x473674 | (register, 0x4040, 1) = copy((const, 0xff, 1)) | (register, 0x4040, 1) | (const, 0xff, 1) | inferred |
| 24 | 0x473678 | (register, 0x4048, 1) = copy((const, 0xff, 1)) | (register, 0x4048, 1) | (const, 0xff, 1) | inferred |
| 25 | 0x47367c | *((unique, 0x10000136, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0x10000136, 8), (register, 0x4040, 1) | exact |
| 26 | 0x47367c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x3cc00, 1), (unique, 0x3cc00, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x3cc00, 1), (unique, 0x3cc00, 1) | inferred |
| 27 | 0x47367c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4050, 1), (unique, 0x3cc00, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4050, 1), (unique, 0x3cc00, 1) | inferred |
| 28 | 0x47367c | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x47367c | (unique, 0x10000056, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x47367c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000046, 8), (const, 0x55, 8) | inferred |
| 31 | 0x47367c | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 32 | 0x47367c | (unique, 0x1000012e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 33 | 0x47367c | (unique, 0x10000136, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 34 | 0x47367c | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 4)) | (unique, 0x10000146, 8) | (unique, 0x1000012e, 8), (const, 0x0, 4) | inferred |
| 35 | 0x473680 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 36 | 0x473680 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x473680 | (unique, 0x10000076, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x55, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000066, 8), (const, 0x55, 8) | inferred |
| 38 | 0x473680 | (unique, 0x10000086, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 39 | 0x473680 | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 40 | 0x473680 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 41 | 0x473680 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014e, 8), (const, 0x1, 8) | inferred |
| 42 | 0x473680 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 4)) | (unique, 0x1000014e, 8) | (unique, 0x100000a6, 8), (const, 0x0, 4) | inferred |
| 43 | 0x473684 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 44 | 0x473684 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x473684 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x55, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000b6, 8), (const, 0x55, 8) | inferred |
| 46 | 0x473684 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 47 | 0x473684 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 48 | 0x473684 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 49 | 0x473684 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000156, 8), (const, 0x2, 8) | inferred |
| 50 | 0x473684 | (unique, 0x10000156, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 4)) | (unique, 0x10000156, 8) | (unique, 0x100000f6, 8), (const, 0x0, 4) | inferred |
| 51 | 0x473694 | (ram, 0x327060, 8)((unique, 0x1000015e, 8)) |  | (ram, 0x327060, 8), (unique, 0x1000015e, 8) | inferred |
| 52 | 0x473694 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x473694 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x47362c\n0x473654"]
    BB1["Block 1\n0x473674\n0x473678"]
    BB2["Block 2\n0x473658\n0x473668"]
    BB3["Block 3\n0x473668\n0x473668"]
    BB4["Block 4\n0x473668\n0x47366c"]
    BB5["Block 5\n0x47366c\n0x47366c"]
    BB6["Block 6\n0x47367c\n0x473694"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47362c | 0x473654 | 0 | 2 |
| 1 | 0x473674 | 0x473678 | 1 | 1 |
| 2 | 0x473658 | 0x473668 | 1 | 2 |
| 3 | 0x473668 | 0x473668 | 1 | 1 |
| 4 | 0x473668 | 0x47366c | 2 | 2 |
| 5 | 0x47366c | 0x47366c | 1 | 1 |
| 6 | 0x47367c | 0x473694 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47362c\n0x473657"]
    BB1["Block 1\n0x473658\n0x473673"]
    BB2["Block 2\n0x473674\n0x47367b"]
    BB3["Block 3\n0x47367c\n0x473697"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47362c | 0x473657 | 11 |
| 1 | 0x473658 | 0x473673 | 7 |
| 2 | 0x473674 | 0x47367b | 2 |
| 3 | 0x47367c | 0x473697 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButton * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d930, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000136, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidget` | `0x31d930` | `0x47363c` | No | Yes | Update |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x473650` | Yes | No |  |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x473694` | No | Yes | ManageAlpha |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942408` | — | — | DATA | No | Yes |
| `0x3226bc` | CWidgetButton::Update | CWidgetButton | COMPUTED_CALL | Yes | Yes |
| `0x86f4e0` | — | — | INDIRECTION | No | Yes |
| `0x8aa850` | — | — | DATA | No | Yes |
| `0x926df8` | — | — | DATA | No | Yes |
| `0x927548` | — | — | DATA | No | Yes |
| `0x9279e8` | — | — | DATA | No | Yes |
| `0x927fb0` | — | — | DATA | No | Yes |
| `0x9280d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButton::Update | CWidgetButton | WRITE | Yes | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
