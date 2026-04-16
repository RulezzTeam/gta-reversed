# Function: `Draw`

> **Qualified Name:** `CWidgetReplay::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487444` |
| **Signature** | `void Draw(CWidgetReplay * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetReplay` |
| **Class** | `CWidgetReplay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x487444` .. `0x48747b` |

## Function Metadata

**Comment:**

WidgetReplay.cpp:84
DWARF DIE: 41ad6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Draw(CWidgetReplay * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487444
 * Qualified namespace: CWidgetReplay
 * Class / struct (namespace): CWidgetReplay
 * Signature: void Draw(CWidgetReplay * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: CWidgetReplay * | CWidgetReplay
 * TYPE: CSprite2d * | CSprite2d
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetReplay.cpp:84
   DWARF DIE: 41ad6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Draw(CWidgetReplay * this) */

void __thiscall CWidgetReplay::Draw(CWidgetReplay *this)

{
  CSprite2d *this_00;
  
  if ((((this->ResponseWidgetActive == false) && (this->GangWidgetActive == false)) &&
      ((this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha != '\0'))
     && (this_00 = &(this->super_CWidget).m_Sprite, this_00->mpTexture != (RwTexture *)0x0)) {
    CSprite2d::Draw(this_00,&(this->super_CWidget).m_RectScreen,&(this->super_CWidget).m_Color);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x487444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x487448` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x487448` | **CBRANCH** | `` | `(ram, 0x487454, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48744c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x48744c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb1, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x487450` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x487450` | **CBRANCH** | `` | `(ram, 0x487458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x487454` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x487458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x487458` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x487458` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000001c, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x487458` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x487458` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x487458` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x487458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x487458` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x48745c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x48745c` | **CBRANCH** | `` | `(ram, 0x487454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x487464` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 20 | `0x487464` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x487464` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x487464` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000002c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x487468` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x487468` | **CBRANCH** | `` | `(ram, 0x487454, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x48746c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x48746c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000044, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x487470` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x487470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000054, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x487478` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 30 | `0x487478` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 63 | 72 | 9 |
| this_00 | (register, 0x4040, 8) | ? | — | 37 | 76 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetReplay * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487444 | — |
| block_1 | BlockNode | B1 | 0x48744c | — |
| block_2 | BlockNode | B2 | 0x487458 | — |
| block_3 | BlockNode | B3 | 0x487460 | — |
| block_4 | BlockNode | B4 | 0x48746c | — |
| block_5 | BlockNode | B5 | 0x487454 | — |
| stmt_0 | StmtNode | load | 0x487444 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x487444 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x487448 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x487448 | 3 |
| expr_7 | ExprNode | None (ram, 0x487454, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x48744c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48744c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x487450 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x487450 | 7 |
| expr_15 | ExprNode | None (ram, 0x487458, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x487454 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x487458 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x487458 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x487458 | 11 |
| expr_23 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000001c, 8), (const, 0x55, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x487458 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x487458 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x487458 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x487458 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c4, 8), (const, 0x3, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x487458 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000ac, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48745c | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x48745c | 18 |
| expr_37 | ExprNode | None (ram, 0x487454, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x487464 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x487464 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x487464 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x487464 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002c, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x487468 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x487468 | 24 |
| expr_49 | ExprNode | None (ram, 0x487454, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x48746c | 25 |
| expr_51 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48746c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000044, 8), (const, 0x55, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x487470 | 27 |
| expr_55 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x487470 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000054, 8), (const, 0x2c, 8) | — | — |
| stmt_58 | StmtNode | call | 0x487478 | 29 |
| expr_59 | ExprNode | None (ram, 0x32d540, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_60 | StmtNode | return | 0x487478 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x487444 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 2 | 0x487448 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x487448 | if ((unique, 0x31300, 1)) goto (ram, 0x487454, 1) |  | (ram, 0x487454, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x48744c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x48744c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb1, 8) | inferred |
| 6 | 0x487450 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x487450 | if ((unique, 0x31500, 1)) goto (ram, 0x487458, 1) |  | (ram, 0x487458, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x487454 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x487458 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x487458 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x487458 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x55, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000001c, 8), (const, 0x55, 8) | inferred |
| 12 | 0x487458 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 13 | 0x487458 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x487458 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x487458 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c4, 8), (const, 0x3, 8) | inferred |
| 16 | 0x487458 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 4)) | (unique, 0x100000c4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 4) | inferred |
| 17 | 0x48745c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x48745c | if ((unique, 0x31500, 1)) goto (ram, 0x487454, 1) |  | (ram, 0x487454, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x487464 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 20 | 0x487464 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x487464 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x487464 | (register, 0x4040, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000002c, 8), (const, 0x10, 8) | inferred |
| 23 | 0x487468 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x487468 | if ((unique, 0x31600, 1)) goto (ram, 0x487454, 1) |  | (ram, 0x487454, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x48746c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x48746c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (unique, 0x10000044, 8), (const, 0x55, 8) | inferred |
| 27 | 0x487470 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x487470 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000054, 8), (const, 0x2c, 8) | inferred |
| 29 | 0x487478 | (ram, 0x32d540, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (u... | inferred |
| 30 | 0x487478 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x487444\n0x487448"]
    BB1["Block 1\n0x48744c\n0x487450"]
    BB2["Block 2\n0x487458\n0x48745c"]
    BB3["Block 3\n0x487460\n0x487468"]
    BB4["Block 4\n0x48746c\n0x487478"]
    BB5["Block 5\n0x487454\n0x487454"]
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
| 0 | 0x487444 | 0x487448 | 0 | 2 |
| 1 | 0x48744c | 0x487450 | 1 | 2 |
| 2 | 0x487458 | 0x48745c | 1 | 2 |
| 3 | 0x487460 | 0x487468 | 1 | 2 |
| 4 | 0x48746c | 0x487478 | 1 | 0 |
| 5 | 0x487454 | 0x487454 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x487444\n0x48744b"]
    BB1["Block 1\n0x48744c\n0x487453"]
    BB2["Block 2\n0x487454\n0x487457"]
    BB3["Block 3\n0x487458\n0x48745f"]
    BB4["Block 4\n0x487460\n0x48746b"]
    BB5["Block 5\n0x48746c\n0x48747b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487444 | 0x48744b | 2 |
| 1 | 0x48744c | 0x487453 | 2 |
| 2 | 0x487454 | 0x487457 | 1 |
| 3 | 0x487458 | 0x48745f | 2 |
| 4 | 0x487460 | 0x48746b | 3 |
| 5 | 0x48746c | 0x48747b | 4 |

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
| parameter | this | CWidgetReplay * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CSprite2d` | `0x32d540` | `0x487478` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8700f0` | — | — | INDIRECTION | No | Yes |
| `0x8adad8` | — | — | DATA | No | Yes |
| `0x92ae50` | — | — | DATA | No | Yes |

## Class Context: `CWidgetReplay`

```mermaid
classDiagram
    class CWidgetReplay {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetReplay()
        CWidgetReplay()
        virtual Update()
        ForceStopRecording()
        virtual OnReleasedTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ae18`
