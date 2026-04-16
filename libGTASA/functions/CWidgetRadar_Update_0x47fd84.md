# Function: `Update`

> **Qualified Name:** `CWidgetRadar::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47fd84` |
| **Signature** | `void Update(CWidgetRadar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRadar` |
| **Class** | `CWidgetRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x47fd84` .. `0x47fdfb` |

## Function Metadata

**Comment:**

WidgetRadar.cpp:24
DWARF DIE: 3b48d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRadar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47fd84
 * Qualified namespace: CWidgetRadar
 * Class / struct (namespace): CWidgetRadar
 * Signature: void Update(CWidgetRadar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * TYPE: CWidgetRadar * | CWidgetRadar
 * TYPE: CHoldEffect * | CHoldEffect
 * TYPE: float | float
 */

/* WidgetRadar.cpp:24
   DWARF DIE: 3b48d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRadar * this) */

void __thiscall CWidgetRadar::Update(CWidgetRadar *this)

{
  CHoldEffect *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  CWidget::Update(&this->super_CWidget);
  CWidget::ManageAlpha(&this->super_CWidget);
  pCVar1 = (this->super_CWidget).m_pHoldEffect;
  if (pCVar1 != (CHoldEffect *)0x0) {
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    fVar2 = (this->super_CWidget).m_RectScreen.left;
    fVar4 = (this->super_CWidget).m_RectScreen.right;
                    /* Begin: inline float Width(CRect * this) */
    fVar5 = (fVar2 + fVar4) * 0.5;
    fVar3 = ((this->super_CWidget).m_RectScreen.top + (this->super_CWidget).m_RectScreen.bottom) *
            0.5;
    fVar2 = ABS(fVar4 - fVar2) * 0.52;
                    /* Begin: inline void SetScreenCoords(CHoldEffect * this, CRect * RectScreen) */
    (pCVar1->m_RectScreen).left = fVar5 - fVar2;
    (pCVar1->m_RectScreen).top = fVar2 + fVar3;
    (pCVar1->m_RectScreen).right = fVar5 + fVar2;
    (pCVar1->m_RectScreen).bottom = fVar3 - fVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47fd94` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x1000011b, 8)` | Direct function call |
| 1 | `0x47fd94` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47fd9c` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x10000123, 8)` | Direct function call |
| 3 | `0x47fd9c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x47fda0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x47fda0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47fda0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000013, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47fda4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x47fda4` | **CBRANCH** | `` | `(ram, 0x47fdf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x47fda8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 10 | `0x47fda8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x47fda8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47fda8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47fda8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47fda8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000023, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47fda8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000003b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47fda8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47fdac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x47fdac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x47fdac` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47fdac` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47fdac` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000004b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47fdac` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1000005b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x47fdac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47fdac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47fdbc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 26 | `0x47fdc0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 27 | `0x47fdc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x47fdc8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 29 | `0x47fdcc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 30 | `0x47fdd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 31 | `0x47fdd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f051eb8, 4)` | Floating-point multiplication |
| 32 | `0x47fdd8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x47fddc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 34 | `0x47fde0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 35 | `0x47fde4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 36 | `0x47fde8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (register, 0x5060, 4)` | Store value to memory address |
| 37 | `0x47fde8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x47fde8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x47fde8` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x47fde8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x47fde8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x47fdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 43 | `0x47fdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 44 | `0x47fdec` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x47fdec` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x47fdec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x47fdec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000009b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x47fdf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 258 | 292 | 34 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 23 | 275 | 252 |
| fVar2 | (register, 0x5000, 4) | ? | — | 27 | 72 | 45 |
| fVar2 | (register, 0x5000, 4) | ? | — | 92 | 112 | 20 |
| fVar3 | (register, 0x5020, 4) | ? | — | 87 | 112 | 25 |
| fVar4 | (register, 0x5040, 4) | ? | — | 39 | 72 | 33 |
| fVar5 | (register, 0x5040, 4) | ? | — | 82 | 107 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRadar * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 30

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47fd84 | — |
| block_1 | BlockNode | B1 | 0x47fda8 | — |
| block_2 | BlockNode | B2 | 0x47fdf0 | — |
| stmt_0 | StmtNode | call | 0x47fd94 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47fd94 | 1 |
| expr_3 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x47fd9c | 2 |
| expr_5 | ExprNode | None (ram, 0x327060, 8), (unique, 0x10000123, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47fd9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x47fda0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47fda0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47fda0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000013, 8), (const, 0x98, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47fda4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x47fda4 | 8 |
| expr_17 | ExprNode | None (ram, 0x47fdf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x47fda8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_20 | StmtNode | load | 0x47fda8 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47fda8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47fda8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47fda8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47fda8 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000023, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47fda8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000003b, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47fda8 | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000bb, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x47fdac | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x47fdac | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47fdac | 19 |
| expr_39 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47fdac | 20 |
| expr_41 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47fdac | 21 |
| expr_43 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000004b, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47fdac | 22 |
| expr_45 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000005b, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47fdac | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47fdac | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000db, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47fdbc | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x47fdc0 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x47fdc4 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x47fdc8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47fdcc | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x47fdd0 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x47fdd4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f051eb8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x47fdd8 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47fddc | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x47fde0 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47fde4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | store | 0x47fde8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | store | 0x47fde8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47fde8 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x47fde8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000073, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47fde8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47fde8 | 41 |
| expr_83 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x47fdec | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | store | 0x47fdec | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47fdec | 44 |
| expr_89 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x47fdec | 45 |
| expr_91 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x47fdec | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x47fdec | 47 |
| expr_95 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000009b, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | return | 0x47fdf8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47fd94 | (ram, 0x31d930, 8)((unique, 0x1000011b, 8)) |  | (ram, 0x31d930, 8), (unique, 0x1000011b, 8) | inferred |
| 1 | 0x47fd94 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47fd9c | (ram, 0x327060, 8)((unique, 0x10000123, 8)) |  | (ram, 0x327060, 8), (unique, 0x10000123, 8) | inferred |
| 3 | 0x47fd9c | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x47fda0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x47fda0 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47fda0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (unique, 0x10000013, 8), (const, 0x98, 8) | inferred |
| 7 | 0x47fda4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x47fda4 | if ((unique, 0x31600, 1)) goto (ram, 0x47fdf0, 1) |  | (ram, 0x47fdf0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x47fda8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 10 | 0x47fda8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x47fda8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47fda8 | (unique, 0x10000033, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x47fda8 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x47fda8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000023, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x47fda8 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x2c, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000003b, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x47fda8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000bb, 8), (const, 0x4, 8) | inferred |
| 17 | 0x47fdac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x47fdac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x47fdac | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x47fdac | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x47fdac | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x2c, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000004b, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x47fdac | (unique, 0x100000db, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x2c, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000005b, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x47fdac | (unique, 0xef00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 24 | 0x47fdac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000db, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000db, 8), (const, 0xc, 8) | inferred |
| 25 | 0x47fdbc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x47fdc0 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x47fdc4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x47fdc8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x47fdcc | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 30 | 0x47fdd0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 31 | 0x47fdd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f051eb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f051eb8, 4) | inferred |
| 32 | 0x47fdd8 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x47fddc | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x47fde0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x47fde4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x47fde8 | *((unique, 0x10000073, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (register, 0x5060, 4) | exact |
| 37 | 0x47fde8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 38 | 0x47fde8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 39 | 0x47fde8 | (unique, 0x10000073, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x47fde8 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 41 | 0x47fde8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 42 | 0x47fdec | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 43 | 0x47fdec | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 44 | 0x47fdec | (unique, 0x1000008b, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000008b, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 45 | 0x47fdec | (unique, 0x1000009b, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000009b, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 46 | 0x47fdec | (unique, 0xef00, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 47 | 0x47fdec | (unique, 0x282500, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x1000009b, 8), (const, 0xc, 8) | inferred |
| 48 | 0x47fdf8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47fd84\n0x47fda4"]
    BB1["Block 1\n0x47fda8\n0x47fdec"]
    BB2["Block 2\n0x47fdf0\n0x47fdf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47fd84 | 0x47fda4 | 0 | 2 |
| 1 | 0x47fda8 | 0x47fdec | 1 | 1 |
| 2 | 0x47fdf0 | 0x47fdf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47fd84\n0x47fda7"]
    BB1["Block 1\n0x47fda8\n0x47fdef"]
    BB2["Block 2\n0x47fdf0\n0x47fdfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47fd84 | 0x47fda7 | 9 |
| 1 | 0x47fda8 | 0x47fdef | 18 |
| 2 | 0x47fdf0 | 0x47fdfb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRadar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d930, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidget` | `0x31d930` | `0x47fd94` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x47fd9c` | No | Yes | ManageAlpha |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fc18` | — | — | INDIRECTION | No | Yes |
| `0x8ac758` | — | — | DATA | No | Yes |
| `0x929810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRadar::Update | CWidgetRadar | WRITE | Yes | Yes |

## Class Context: `CWidgetRadar`

```mermaid
classDiagram
    class CWidgetRadar {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRadar()
        CWidgetRadar()
        virtual Update()
        virtual IsHeldDown()
        virtual ~CWidgetRadar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9296f8`
