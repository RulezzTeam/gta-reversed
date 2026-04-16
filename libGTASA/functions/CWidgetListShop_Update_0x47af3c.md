# Function: `Update`

> **Qualified Name:** `CWidgetListShop::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47af3c` |
| **Signature** | `void Update(CWidgetListShop * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListShop` |
| **Class** | `CWidgetListShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x47af3c` .. `0x47afcb` |

## Function Metadata

**Comment:**

WidgetListShop.cpp:52
DWARF DIE: 384b04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetListShop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47af3c
 * Qualified namespace: CWidgetListShop
 * Class / struct (namespace): CWidgetListShop
 * Signature: void Update(CWidgetListShop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: Update @ 0x32fcd0 | CWidgetList
 * TYPE: float | float
 * TYPE: CWidgetListShop * | CWidgetListShop
 */

/* WidgetListShop.cpp:52
   DWARF DIE: 384b04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetListShop * this) */

void __thiscall CWidgetListShop::Update(CWidgetListShop *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  CWidget::SetEnabled((CWidget *)this,true);
  CWidgetList::Update(&this->super_CWidgetList);
  fVar3 = (this->super_CWidgetList).super_CWidget.m_RectScreen.top;
  fVar4 = (this->super_CWidgetList).m_fRowHeight;
  fVar1 = (this->super_CWidgetList).super_CWidget.m_RectScreen.right;
  fVar2 = (this->super_CWidgetList).super_CWidget.m_RectScreen.bottom;
  (this->super_CWidgetList).m_RectScissor.left =
       (this->super_CWidgetList).super_CWidget.m_RectScreen.left + 2.0;
  (this->super_CWidgetList).m_RectScissor.top = fVar4 + fVar3 + -2.0;
  (this->super_CWidgetList).m_RectScissor.right = fVar1 + -2.0;
  (this->super_CWidgetList).m_RectScissor.bottom = (fVar2 + 2.0) - fVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47af50` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x1000019a, 8), (const, 0x1, 1)` | Direct function call |
| 1 | `0x47af50` | **CAST** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x47af58` | **CALL** | `` | `(ram, 0x32fcd0, 8), (unique, 0x100001a2, 8)` | Direct function call |
| 3 | `0x47af58` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x47af5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 5 | `0x47af5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x47af5c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47af5c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47af5c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47af5c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47af5c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47af5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b2, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47af5c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000c2, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47af5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47af6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 15 | `0x47af6c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47af6c` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000003a, 8), (const, 0x120cc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47af78` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 18 | `0x47af7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x47af7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x47af7c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47af7c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47af7c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x47af7c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47af7c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000da, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47af7c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000ea, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x47af7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47af7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000015a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47af80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (register, 0x5060, 4)` | Store value to memory address |
| 29 | `0x47af80` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47af80` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x47af80` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x1000006a, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47af8c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 33 | `0x47af94` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 34 | `0x47af98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4)` | Store value to memory address |
| 35 | `0x47af98` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x47af98` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x10000082, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x47af98` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000102, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x47afa4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 39 | `0x47afa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 40 | `0x47afa8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x47afa8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x10000092, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x47afa8` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x47afb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 44 | `0x47afb8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 45 | `0x47afbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 46 | `0x47afbc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x47afbc` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000a2, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x47afbc` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000122, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x47afc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x50a0, 4) | ? | — | 46 | 118 | 72 |
| fVar3 | (register, 0x5080, 4) | ? | — | 30 | 81 | 51 |
| fVar2 | (register, 0x5040, 4) | ? | — | 67 | 110 | 43 |
| fVar1 | (register, 0x5020, 4) | ? | — | 61 | 101 | 40 |
| this | (register, 0x4000, 8) | ? | — | 229 | 279 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetListShop * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47af3c | — |
| stmt_0 | StmtNode | call | 0x47af50 | 0 |
| expr_1 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x1000019a, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x47af50 | 1 |
| expr_3 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x47af58 | 2 |
| expr_5 | ExprNode | None (ram, 0x32fcd0, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47af58 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x47af5c | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_10 | StmtNode | load | 0x47af5c | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47af5c | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47af5c | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47af5c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47af5c | 9 |
| expr_19 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47af5c | 10 |
| expr_21 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47af5c | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b2, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47af5c | 12 |
| expr_25 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000c2, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47af5c | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013a, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x47af6c | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47af6c | 15 |
| expr_31 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47af6c | 16 |
| expr_33 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000003a, 8), (const, 0x120cc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47af78 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40000000, 4) | — | — |
| stmt_36 | StmtNode | load | 0x47af7c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x47af7c | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47af7c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47af7c | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47af7c | 22 |
| expr_45 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47af7c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47af7c | 24 |
| expr_49 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000da, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47af7c | 25 |
| expr_51 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000ea, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47af7c | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47af7c | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000015a, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | store | 0x47af80 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47af80 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47af80 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47af80 | 31 |
| expr_63 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000006a, 8), (const, 0x120b8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47af8c | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xc0000000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47af94 | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | store | 0x47af98 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47af98 | 35 |
| expr_71 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x47af98 | 36 |
| expr_73 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000082, 8), (const, 0x120b8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47af98 | 37 |
| expr_75 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000102, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x47afa4 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0000000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x47afa8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47afa8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47afa8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000092, 8), (const, 0x120b8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47afa8 | 42 |
| expr_85 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x47afb0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47afb8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_90 | StmtNode | store | 0x47afbc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47afbc | 46 |
| expr_93 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x47afbc | 47 |
| expr_95 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000a2, 8), (const, 0x120b8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x47afbc | 48 |
| expr_97 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000122, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | return | 0x47afc8 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47af50 | (ram, 0x326f40, 8)((unique, 0x1000019a, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (unique, 0x1000019a, 8), (const, 0x1, 1) | inferred |
| 1 | 0x47af50 | (unique, 0x1000019a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x47af58 | (ram, 0x32fcd0, 8)((unique, 0x100001a2, 8)) |  | (ram, 0x32fcd0, 8), (unique, 0x100001a2, 8) | inferred |
| 3 | 0x47af58 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x47af5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 5 | 0x47af5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x47af5c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x47af5c | (unique, 0x10000022, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x47af5c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47af5c | (unique, 0x100000b2, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47af5c | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x47af5c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b2, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x47af5c | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x2c, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000c2, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x47af5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013a, 8), (const, 0x4, 8) | inferred |
| 14 | 0x47af6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 15 | 0x47af6c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x47af6c | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x120cc, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000003a, 8), (const, 0x120cc, 8) | inferred |
| 17 | 0x47af78 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x40000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40000000, 4) | inferred |
| 18 | 0x47af7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x47af7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x47af7c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x47af7c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x47af7c | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x47af7c | (unique, 0x100000ea, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x47af7c | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x2c, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000da, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x47af7c | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x2c, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000ea, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x47af7c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 27 | 0x47af7c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000015a, 8), (const, 0xc, 8) | inferred |
| 28 | 0x47af80 | *((unique, 0x1000007a, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (register, 0x5060, 4) | exact |
| 29 | 0x47af80 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x47af80 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 31 | 0x47af80 | (unique, 0x284300, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x120b8, 8)) | (unique, 0x284300, 8) | (unique, 0x1000006a, 8), (const, 0x120b8, 8) | inferred |
| 32 | 0x47af8c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0xc0000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xc0000000, 4) | inferred |
| 33 | 0x47af94 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x47af98 | *((unique, 0x284300, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | exact |
| 35 | 0x47af98 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x47af98 | (unique, 0x10000102, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x120b8, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000082, 8), (const, 0x120b8, 8) | inferred |
| 37 | 0x47af98 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000102, 8), (const, 0x4, 8) | inferred |
| 38 | 0x47afa4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0000000, 4) | inferred |
| 39 | 0x47afa8 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 40 | 0x47afa8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x47afa8 | (unique, 0x10000112, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x120b8, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000092, 8), (const, 0x120b8, 8) | inferred |
| 42 | 0x47afa8 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 43 | 0x47afb0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 44 | 0x47afb8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 45 | 0x47afbc | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 46 | 0x47afbc | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x47afbc | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x120b8, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000a2, 8), (const, 0x120b8, 8) | inferred |
| 48 | 0x47afbc | (unique, 0x284300, 8) = ptrsub((unique, 0x10000122, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000122, 8), (const, 0xc, 8) | inferred |
| 49 | 0x47afc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47af3c\n0x47afc8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47af3c | 0x47afc8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47af3c\n0x47afcb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47af3c | 0x47afcb | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetListShop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (ram, 0x32fcd0, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    SetEnabled_callee["SetEnabled"]
    Update -->|"call"| SetEnabled_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x47af50` | No | Yes | SetEnabled |
| `Update` | `CWidgetList` | `0x32fcd0` | `0x47af58` | No | Yes | Update |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa30` | — | — | INDIRECTION | No | Yes |
| `0x8abe40` | — | — | DATA | No | Yes |
| `0x928ec0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetListShop::Update | CWidgetListShop | WRITE | Yes | Yes |

## Class Context: `CWidgetListShop`

```mermaid
classDiagram
    class CWidgetListShop {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        LoadFromFile()
        CWidgetListShop()
        CWidgetListShop()
        AssignImages()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928da8`
