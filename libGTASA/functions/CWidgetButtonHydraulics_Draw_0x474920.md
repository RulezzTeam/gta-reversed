# Function: `Draw`

> **Qualified Name:** `CWidgetButtonHydraulics::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474920` |
| **Signature** | `void Draw(CWidgetButtonHydraulics * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonHydraulics` |
| **Class** | `CWidgetButtonHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x474920` .. `0x4749cf` |

## Function Metadata

**Comment:**

WidgetButtonHydraulics.cpp:23
DWARF DIE: 325933
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetButtonHydraulics * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474920
 * Qualified namespace: CWidgetButtonHydraulics
 * Class / struct (namespace): CWidgetButtonHydraulics
 * Signature: void Draw(CWidgetButtonHydraulics * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x31ec70 | CWidgetButton
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CRect * | CRect
 * TYPE: CWidgetButtonHydraulics * | CWidgetButtonHydraulics
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonHydraulics": ignoring overlapping field "m_eHydraulicState" */
/* WidgetButtonHydraulics.cpp:23
   DWARF DIE: 325933
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetButtonHydraulics * this) */

void __thiscall CWidgetButtonHydraulics::Draw(CWidgetButtonHydraulics *this)

{
  UInt8 alpha;
  CRect *Rectangle;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  CRGBA aCStack_28 [2];
  
  if ((this->m_bHasHydraulics != false) &&
     (CWidgetButton::Draw(&this->super_CWidgetButton), this->m_bLocked != false)) {
    Rectangle = &(this->super_CWidgetButton).super_CWidget.m_RectScreen;
                    /* Begin: inline float Width(CRect * this) */
    fVar3 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.top;
    fVar2 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.right;
                    /* Begin: inline float Height(CRect * this) */
    fVar4 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.bottom;
    alpha = (this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0
            .field_0.alpha;
    fVar1 = Rectangle->left + ABS(fVar2 - Rectangle->left) * 0.25;
    fVar3 = fVar3 - ABS(fVar3 - fVar4) * 0.25;
    Rectangle->left = fVar1;
    (this->super_CWidgetButton).super_CWidget.m_RectScreen.top = fVar3;
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
    (this->super_CWidgetButton).super_CWidget.m_RectScreen.right = fVar2 - ABS(fVar2 - fVar1) * 0.25
    ;
    (this->super_CWidgetButton).super_CWidget.m_RectScreen.bottom =
         fVar4 + ABS(fVar3 - fVar4) * 0.25;
    CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,alpha);
    CSprite2d::Draw(&this->m_SpriteLock,Rectangle,aCStack_28);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474934` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x474934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x474938` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x474938` | **CBRANCH** | `` | `(ram, 0x4749c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x474940` | **CALL** | `` | `(ram, 0x31ec70, 8), (unique, 0x1000023d, 8)` | Direct function call |
| 5 | `0x474940` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x474944` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x474944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x474948` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x474948` | **CBRANCH** | `` | `(ram, 0x4749c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x47494c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 11 | `0x47494c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47494c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47494c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47494c` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100000dd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x474954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47495c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x47495c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x47495c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47495c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47495c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47495c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47495c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000ed, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x47495c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000fd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47495c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000165, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47495c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x474960` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x474960` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x474960` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x474960` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000010d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x474960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000185, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x474964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x474964` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x474964` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x474964` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000011d, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x474964` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x474964` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x474964` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x474964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000245, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x474964` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x47496c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 41 | `0x474970` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 42 | `0x474974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 43 | `0x474974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x474978` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 45 | `0x47497c` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 46 | `0x474980` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 47 | `0x474980` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 48 | `0x474984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x474984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 50 | `0x474984` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x474984` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x474984` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x474984` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000012d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x474984` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x474988` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 56 | `0x47498c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 57 | `0x474990` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 58 | `0x474990` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 59 | `0x474994` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 60 | `0x474998` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 61 | `0x47499c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 62 | `0x47499c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x4749a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x4749a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 65 | `0x4749a4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4749a4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4749a4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4749a4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4749a4` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000013d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4749a4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000014d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4749a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4749a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001c5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4749a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4749ac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 75 | `0x4749b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4749bc` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x4098, 8), (uni...` | Direct function call |
| 77 | `0x4749cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (unique, 0x4a100, 1) | ? | — | 74 | 146 | 72 |
| Rectangle | (register, 0x4098, 8) | ? | — | 157 | 434 | 277 |
| this | (register, 0x4000, 8) | ? | — | 395 | 462 | 67 |
| fVar3 | (register, 0x5040, 4) | ? | — | 102 | 119 | 17 |
| fVar3 | (register, 0x5040, 4) | ? | — | 56 | 102 | 46 |
| fVar4 | (register, 0x5080, 4) | ? | — | 68 | 130 | 62 |
| fVar1 | (register, 0x5000, 4) | ? | — | 90 | 107 | 17 |
| fVar2 | (register, 0x5020, 4) | ? | — | 62 | 118 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonHydraulics * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 35

## Decompiler AST

Nodes: 161 | Edges: 160

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474920 | — |
| block_1 | BlockNode | B1 | 0x47493c | — |
| block_2 | BlockNode | B2 | 0x47494c | — |
| block_3 | BlockNode | B3 | 0x4749c0 | — |
| stmt_0 | StmtNode | load | 0x474934 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x474934 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc9, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x474938 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x474938 | 3 |
| expr_7 | ExprNode | None (ram, 0x4749c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x474940 | 4 |
| expr_9 | ExprNode | None (ram, 0x31ec70, 8), (unique, 0x1000023d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x474940 | 5 |
| expr_11 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x474944 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x474944 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x474948 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x474948 | 9 |
| expr_19 | ExprNode | None (ram, 0x4749c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x47494c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47494c | 11 |
| expr_23 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47494c | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47494c | 13 |
| expr_27 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47494c | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (unique, 0x100000dd, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x474954 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x47495c | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x47495c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47495c | 18 |
| expr_37 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47495c | 19 |
| expr_39 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47495c | 20 |
| expr_41 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47495c | 21 |
| expr_43 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47495c | 22 |
| expr_45 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000ed, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47495c | 23 |
| expr_47 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000fd, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47495c | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000165, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47495c | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x474960 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x474960 | 27 |
| expr_55 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x474960 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x474960 | 29 |
| expr_59 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000010d, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x474960 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000185, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | load | 0x474964 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x474964 | 32 |
| expr_65 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x474964 | 33 |
| expr_67 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x474964 | 34 |
| expr_69 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000011d, 8), (const, 0x55, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x474964 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x474964 | 36 |
| expr_73 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x474964 | 37 |
| expr_75 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x474964 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000245, 8), (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x474964 | 39 |
| expr_79 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000225, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47496c | 40 |
| expr_81 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x474970 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x474974 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3e800000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x474974 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x474978 | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47497c | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x474980 | 46 |
| expr_93 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (const, 0x3e800000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x474980 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_96 | StmtNode | store | 0x474984 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | store | 0x474984 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x474984 | 50 |
| expr_101 | ExprNode | (unique, 0x10000095, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x474984 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x474984 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x474984 | 53 |
| expr_107 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000012d, 8), (const, 0x2c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x474984 | 54 |
| expr_109 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001a5, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x474988 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47498c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x474990 | 57 |
| expr_115 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x474990 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x474994 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x474998 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47499c | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47499c | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | store | 0x4749a4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x4749a4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4749a4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4749a4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4749a4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4749a4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4749a4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000013d, 8), (const, 0x2c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4749a4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000014d, 8), (const, 0x2c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4749a4 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b5, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4749a4 | 72 |
| expr_145 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001c5, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4749a8 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x4749ac | 74 |
| expr_149 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_150 | StmtNode | assignment | 0x4749b0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x4749bc | 76 |
| expr_153 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x4098, 8), (unique... | — | — |
| stmt_154 | StmtNode | return | 0x4749cc | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474934 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x474934 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc9, 8) | inferred |
| 2 | 0x474938 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x474938 | if ((unique, 0x31500, 1)) goto (ram, 0x4749c0, 1) |  | (ram, 0x4749c0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x474940 | (ram, 0x31ec70, 8)((unique, 0x1000023d, 8)) |  | (ram, 0x31ec70, 8), (unique, 0x1000023d, 8) | inferred |
| 5 | 0x474940 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x474944 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x474944 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 8 | 0x474948 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x474948 | if ((unique, 0x31500, 1)) goto (ram, 0x4749c0, 1) |  | (ram, 0x4749c0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x47494c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 11 | 0x47494c | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47494c | (unique, 0x10000045, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 13 | 0x47494c | (unique, 0x100000dd, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 14 | 0x47494c | (register, 0x4098, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x2c, 8)) | (register, 0x4098, 8) | (unique, 0x100000dd, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x474954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 16 | 0x47495c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x47495c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x47495c | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x47495c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x47495c | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 21 | 0x47495c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 22 | 0x47495c | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x2c, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000ed, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x47495c | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x2c, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000fd, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x47495c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000165, 8), (const, 0x4, 8) | inferred |
| 25 | 0x47495c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 26 | 0x474960 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x474960 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x474960 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 29 | 0x474960 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x2c, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000010d, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x474960 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000185, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000185, 8), (const, 0xc, 8) | inferred |
| 31 | 0x474964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x474964 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x474964 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 34 | 0x474964 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x55, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000011d, 8), (const, 0x55, 8) | inferred |
| 35 | 0x474964 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 36 | 0x474964 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 37 | 0x474964 | (unique, 0x10000225, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 38 | 0x474964 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000245, 8), (const, 0x3, 8) | inferred |
| 39 | 0x474964 | (unique, 0x10000245, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 4)) | (unique, 0x10000245, 8) | (unique, 0x10000225, 8), (const, 0x0, 4) | inferred |
| 40 | 0x47496c | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x474970 | (register, 0x50a0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 42 | 0x474974 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3e800000, 4) | inferred |
| 43 | 0x474974 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x474978 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 45 | 0x47497c | (register, 0x50a0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 46 | 0x474980 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (const, 0x3e800000, 4) | inferred |
| 47 | 0x474980 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 48 | 0x474984 | *((unique, 0x10000095, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (register, 0x5000, 4) | exact |
| 49 | 0x474984 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 50 | 0x474984 | (unique, 0x10000095, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 51 | 0x474984 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x474984 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 53 | 0x474984 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x2c, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000012d, 8), (const, 0x2c, 8) | inferred |
| 54 | 0x474984 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001a5, 8), (const, 0x4, 8) | inferred |
| 55 | 0x474988 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x47498c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x474990 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 58 | 0x474990 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 59 | 0x474994 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 60 | 0x474998 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 61 | 0x47499c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 62 | 0x47499c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x4749a4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 64 | 0x4749a4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 65 | 0x4749a4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4749a4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4749a4 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4749a4 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4749a4 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x2c, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000013d, 8), (const, 0x2c, 8) | inferred |
| 70 | 0x4749a4 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x2c, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000014d, 8), (const, 0x2c, 8) | inferred |
| 71 | 0x4749a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b5, 8), (const, 0x8, 8) | inferred |
| 72 | 0x4749a4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100001c5, 8), (const, 0xc, 8) | inferred |
| 73 | 0x4749a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 74 | 0x4749ac | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 75 | 0x4749b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 76 | 0x4749bc | (ram, 0x32d540, 8)((unique, 0x23700, 8), (register, 0x4098, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (register, 0x4098, 8), (u... | inferred |
| 77 | 0x4749cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x474920\n0x474938"]
    BB1["Block 1\n0x47493c\n0x474948"]
    BB2["Block 2\n0x47494c\n0x4749bc"]
    BB3["Block 3\n0x4749c0\n0x4749cc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474920 | 0x474938 | 0 | 2 |
| 1 | 0x47493c | 0x474948 | 1 | 2 |
| 2 | 0x47494c | 0x4749bc | 1 | 1 |
| 3 | 0x4749c0 | 0x4749cc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x474920\n0x47493b"]
    BB1["Block 1\n0x47493c\n0x47494b"]
    BB2["Block 2\n0x47494c\n0x4749bf"]
    BB3["Block 3\n0x4749c0\n0x4749cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474920 | 0x47493b | 7 |
| 1 | 0x47493c | 0x47494b | 4 |
| 2 | 0x47494c | 0x4749bf | 29 |
| 3 | 0x4749c0 | 0x4749cf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonHydraulics * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec70, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CWidgetButton` | `0x31ec70` | `0x474940` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4749ac` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4749bc` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f608` | — | — | INDIRECTION | No | Yes |
| `0x8aace8` | — | — | DATA | No | Yes |
| `0x927590` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButtonHydraulics`

```mermaid
classDiagram
    class CWidgetButtonHydraulics {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonHydraulics()
        CWidgetButtonHydraulics()
        virtual Draw()
        virtual Update()
        virtual ~CWidgetButtonHydraulics()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927558`
