# Function: `Draw`

> **Qualified Name:** `CWidgetRegionMove::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482158` |
| **Signature** | `void Draw(CWidgetRegionMove * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionMove` |
| **Class** | `CWidgetRegionMove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x482158` .. `0x48223b` |

## Function Metadata

**Comment:**

WidgetRegionMove.cpp:84
DWARF DIE: 3e4a76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRegionMove * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482158
 * Qualified namespace: CWidgetRegionMove
 * Class / struct (namespace): CWidgetRegionMove
 * Signature: void Draw(CWidgetRegionMove * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: CWidgetRegionMove * | CWidgetRegionMove
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: CRGBA * | CRGBA
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetRegionMove": ignoring overlapping field "m_fRadians" */
/* WidgetRegionMove.cpp:84
   DWARF DIE: 3e4a76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRegionMove * this) */

void __thiscall CWidgetRegionMove::Draw(CWidgetRegionMove *this)

{
  CRGBA *rgba;
  float fVar1;
  CRect local_40;
  
  if ((this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
      field_0.alpha != '\0') {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fBackgroundScale@[???]
                       Unresolved local var: float fIndicatorScale@[???] */
    local_40.right = (this->m_vecTouchAnchorInternal).x;
    local_40.top = (this->m_vecTouchAnchorInternal).y;
    rgba = &(this->super_CWidgetRegion).super_CWidget.m_Color;
    fVar1 = this->m_fTouchLimit *
            (this->super_CWidgetRegion).super_CWidget.m_fScaleX *
            ((float)RsGlobal.screenWidth / 640.0);
    local_40.left = local_40.right - fVar1;
    local_40.bottom = local_40.top - fVar1;
    local_40.right = local_40.right + fVar1;
    local_40.top = local_40.top + fVar1;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CSprite2d::Draw(&(this->super_CWidgetRegion).super_CWidget.m_Sprite,&local_40,rgba);
    local_40.right = (this->m_vecIndicatorOrigin).x;
    local_40.top = (this->m_vecIndicatorOrigin).y;
    fVar1 = (this->super_CWidgetRegion).super_CWidget.m_fScaleX *
            ((float)RsGlobal.screenWidth / 640.0) * 0.15;
    local_40.left = local_40.right - fVar1;
    local_40.bottom = local_40.top - fVar1;
    local_40.right = local_40.right + fVar1;
    local_40.top = local_40.top + fVar1;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CSprite2d::Draw(&this->m_SpriteIndicator,&local_40,rgba);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482158` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x482158` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x482174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x482174` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x482174` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x482174` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000cb, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x482174` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x482174` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x482174` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x482174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000193, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x482174` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x482178` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x482178` | **CBRANCH** | `` | `(ram, 0x482224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x482180` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x482180` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x482180` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x482180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x482190` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x482190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x482198` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 20 | `0x482198` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x482198` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x482198` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x482198` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x482198` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000063, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48219c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x48219c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48219c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f3, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4821a0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4821a0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4821a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000103, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4821a4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 32 | `0x4821a8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x44200000, 4)` | Floating-point division |
| 33 | `0x4821ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 34 | `0x4821b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x4821b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 36 | `0x4821b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 37 | `0x4821bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 38 | `0x4821c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 39 | `0x4821d4` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 40 | `0x4821d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5020, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4821d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4821d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5060, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4821d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5040, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4821d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4821dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x4821dc` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4821dc` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4821dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000113, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4821e8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 50 | `0x4821ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 51 | `0x4821ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 52 | `0x4821ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4821ec` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4821ec` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4821ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4821f0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 57 | `0x4821f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 58 | `0x4821f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 59 | `0x4821fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x482200` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 61 | `0x482204` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 62 | `0x482208` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 63 | `0x48220c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 64 | `0x482220` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 65 | `0x482220` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5020, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x482220` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x482220` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5060, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x482220` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5040, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x482220` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x482224` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x482238` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x482238` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 430 | 449 | 19 |
| local_40 | (register, 0x5000, 4) | ? | — | 209 | 395 | 186 |
| local_40 | (register, 0x5000, 4) | ? | — | 119 | 394 | 275 |
| local_40 | (register, 0x5080, 4) | ? | — | 65 | 119 | 54 |
| local_40 | (register, 0x5080, 4) | ? | — | 167 | 209 | 42 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 394 | 394 | 0 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 395 | 395 | 0 |
| rgba | (unique, 0x23700, 8) | ? | — | 135 | 465 | 330 |
| fVar1 | (register, 0x5000, 4) | ? | — | 99 | 119 | 20 |
| fVar1 | (register, 0x5000, 4) | ? | — | 182 | 209 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionMove * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 36

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482158 | — |
| block_1 | BlockNode | B1 | 0x48217c | — |
| block_2 | BlockNode | B2 | 0x482224 | — |
| stmt_0 | StmtNode | assignment | 0x482158 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x482158 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x482174 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x482174 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x482174 | 4 |
| expr_9 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x482174 | 5 |
| expr_11 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000cb, 8), (const, 0x55, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x482174 | 6 |
| expr_13 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x482174 | 7 |
| expr_15 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x482174 | 8 |
| expr_17 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x482174 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000193, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x482174 | 10 |
| expr_21 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000017b, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x482178 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x482178 | 12 |
| expr_25 | ExprNode | None (ram, 0x482224, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x482180 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x482180 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x482180 | 15 |
| expr_31 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x482180 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | load | 0x482190 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x482190 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x482198 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_40 | StmtNode | load | 0x482198 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x482198 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x482198 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x482198 | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x482198 | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000063, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48219c | 25 |
| expr_51 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48219c | 26 |
| expr_53 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48219c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f3, 8), (const, 0x55, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4821a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4821a0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4821a0 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000103, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4821a4 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4821a8 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x44200000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4821ac | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4821b0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4821b4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4821b8 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4821bc | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4821c0 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | call | 0x4821d4 | 39 |
| expr_79 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x4821d4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5020, 4), (const, 0x87, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4821d4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0x87, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4821d4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5060, 4), (const, 0x87, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4821d4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5040, 4), (const, 0x87, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4821d4 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x87, 4) | — | — |
| stmt_90 | StmtNode | load | 0x4821dc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4821dc | 46 |
| expr_93 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4821dc | 47 |
| expr_95 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4821dc | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000113, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4821e8 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_100 | StmtNode | load | 0x4821ec | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4821ec | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4821ec | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4821ec | 53 |
| expr_107 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4821ec | 54 |
| expr_109 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4821ec | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b3, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4821f0 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4821f4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4821f8 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4821fc | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x482200 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x482204 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x482208 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48220c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | call | 0x482220 | 64 |
| expr_129 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x482220 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5020, 4), (const, 0xe1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x482220 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0xe1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x482220 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5060, 4), (const, 0xe1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x482220 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5040, 4), (const, 0xe1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x482220 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x482224 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_142 | StmtNode | return | 0x482238 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x482238 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482158 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x482158 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x482174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x482174 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x482174 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x482174 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x55, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000cb, 8), (const, 0x55, 8) | inferred |
| 6 | 0x482174 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x482174 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x482174 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x482174 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000193, 8), (const, 0x3, 8) | inferred |
| 10 | 0x482174 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 4)) | (unique, 0x10000193, 8) | (unique, 0x1000017b, 8), (const, 0x0, 4) | inferred |
| 11 | 0x482178 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x482178 | if ((unique, 0x31500, 1)) goto (ram, 0x482224, 1) |  | (ram, 0x482224, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x482180 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x482180 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x482180 | (unique, 0x100000db, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x482180 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x20, 8) | inferred |
| 17 | 0x482190 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x482190 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 19 | 0x482198 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 20 | 0x482198 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x482198 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 22 | 0x482198 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x482198 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 24 | 0x482198 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000063, 8), (const, 0x4, 8) | inferred |
| 25 | 0x48219c | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x48219c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 27 | 0x48219c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f3, 8), (const, 0x55, 8) | inferred |
| 28 | 0x4821a0 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4821a0 | (unique, 0x10000103, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4821a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000103, 8), (const, 0x10, 8) | inferred |
| 31 | 0x4821a4 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 32 | 0x4821a8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x44200000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x44200000, 4) | inferred |
| 33 | 0x4821ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x4821b0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x4821b4 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x4821b8 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x4821bc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x4821c0 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x4821d4 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 40 | 0x4821d4 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5020, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5020, 4), (const, 0x87, 4) | inferred |
| 41 | 0x4821d4 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x87, 4) | inferred |
| 42 | 0x4821d4 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5060, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5060, 4), (const, 0x87, 4) | inferred |
| 43 | 0x4821d4 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5040, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5040, 4), (const, 0x87, 4) | inferred |
| 44 | 0x4821d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x87, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x87, 4) | inferred |
| 45 | 0x4821dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x4821dc | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4821dc | (unique, 0x10000113, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4821dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000113, 8), (const, 0x20, 8) | inferred |
| 49 | 0x4821e8 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 50 | 0x4821ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 51 | 0x4821ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 52 | 0x4821ec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 53 | 0x4821ec | (unique, 0x100000ab, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4821ec | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 55 | 0x4821ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b3, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4821f0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 57 | 0x4821f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x4821f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 59 | 0x4821fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 60 | 0x482200 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x482204 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x482208 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x48220c | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x482220 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 65 | 0x482220 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5020, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5020, 4), (const, 0xe1, 4) | inferred |
| 66 | 0x482220 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0xe1, 4) | inferred |
| 67 | 0x482220 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5060, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5060, 4), (const, 0xe1, 4) | inferred |
| 68 | 0x482220 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5040, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5040, 4), (const, 0xe1, 4) | inferred |
| 69 | 0x482220 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe1, 4) | inferred |
| 70 | 0x482224 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 71 | 0x482238 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x482238 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x482158\n0x482178"]
    BB1["Block 1\n0x48217c\n0x482220"]
    BB2["Block 2\n0x482224\n0x482238"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482158 | 0x482178 | 0 | 2 |
| 1 | 0x48217c | 0x482220 | 1 | 1 |
| 2 | 0x482224 | 0x482238 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x482158\n0x48217b"]
    BB1["Block 1\n0x48217c\n0x482223"]
    BB2["Block 2\n0x482224\n0x48223b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482158 | 0x48217b | 9 |
| 1 | 0x48217c | 0x482223 | 42 |
| 2 | 0x482224 | 0x48223b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionMove * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4821d4` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x32d540` | `0x482220` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe38` | — | — | INDIRECTION | No | Yes |
| `0x8acfb0` | — | — | DATA | No | Yes |
| `0x92a198` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionMove`

```mermaid
classDiagram
    class CWidgetRegionMove {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionMove()
        CWidgetRegionMove()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a160`
