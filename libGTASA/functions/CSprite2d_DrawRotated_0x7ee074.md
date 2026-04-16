# Function: `DrawRotated`

> **Qualified Name:** `CSprite2d::DrawRotated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee074` |
| **Signature** | `void DrawRotated(CSprite2d * this, CRect * rect, float fRadians, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x7ee074` .. `0x7ee197` |

## Function Metadata

**Comment:**

sprite2d.cpp:433
DWARF DIE: 12a0972
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawRotated(CSprite2d * this, CRect * rect, float fRadians, CRGBA * rgba)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ee074
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawRotated(CSprite2d * this, CRect * rect, float fRadians, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Draw @ 0x7ee29c | CSprite2d
 * TYPE: float | float
 * TYPE: CRect * | CRect
 * TYPE: CRGBA * | CRGBA
 * TYPE: CSprite2d * | CSprite2d
 */

/* sprite2d.cpp:433
   DWARF DIE: 12a0972
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawRotated(CSprite2d * this, CRect * rect, float fRadians, CRGBA
   * rgba) */

void __thiscall CSprite2d::DrawRotated(CSprite2d *this,CRect *rect,float fRadians,CRGBA *rgba)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
  fVar6 = (rect->left + rect->right) * 0.5;
  fVar7 = (rect->top + rect->bottom) * 0.5;
  fVar1 = ABS(rect->right - rect->left) * 0.5;
  fVar4 = ABS(rect->top - rect->bottom) * 0.5;
                    /* Begin: inline void DrawRotated(CSprite2d * this, CVector2D * vecCenter, float
                       fX1, float fY1, float fX2, float fY2, float fX3, float fY3, float fX4, float
                       fY4, float fRadians, CRGBA * rgba)
                       Unresolved local var: CVector2D vecTopLeft@[???]
                       Unresolved local var: CVector2D vecTopRight@[???]
                       Unresolved local var: CVector2D vecBottomLeft@[???]
                       Unresolved local var: CVector2D vecBottomRight@[???] */
                    /* Begin: inline CVector2D RotatePoint(float fX, float fY, float fRadians) */
  fVar9 = (fVar6 - fVar1) - fVar6;
  fVar10 = (fVar7 - fVar4) - fVar7;
  fVar2 = cosf(fRadians);
  fVar8 = fVar2 * fVar9;
  fVar3 = sinf(fRadians);
  fVar5 = fVar3 * fVar10;
  fVar9 = fVar3 * fVar9;
  fVar10 = fVar2 * fVar10;
  fVar1 = (fVar6 + fVar1) - fVar6;
  fVar4 = (fVar7 + fVar4) - fVar7;
                    /* Begin: inline CVector2D RotatePoint(float fX, float fY, float fRadians) */
  fVar11 = fVar2 * fVar1;
  fVar1 = fVar3 * fVar1;
                    /* Begin: inline CVector2D RotatePoint(float fX, float fY, float fRadians) */
  fVar3 = fVar3 * fVar4;
  fVar2 = fVar2 * fVar4;
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline CVector2D RotatePoint(float fX, float fY, float fRadians) */
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
  Draw(this,fVar6 + (fVar8 - fVar5),fVar7 + fVar9 + fVar10,fVar6 + (fVar11 - fVar5),
       fVar7 + fVar1 + fVar10,fVar6 + (fVar8 - fVar3),fVar7 + fVar9 + fVar2,fVar6 + (fVar11 - fVar3)
       ,fVar7 + fVar1 + fVar2,rgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ee098` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 1 | `0x7ee098` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x7ee098` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7ee098` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ee09c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x7ee09c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x7ee09c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ee09c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ee0ac` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 9 | `0x7ee0b0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 10 | `0x7ee0b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 11 | `0x7ee0b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 12 | `0x7ee0bc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 13 | `0x7ee0c0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 14 | `0x7ee0c4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 15 | `0x7ee0c8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 16 | `0x7ee0cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 17 | `0x7ee0d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 18 | `0x7ee0d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 19 | `0x7ee0d8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 20 | `0x7ee0dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 21 | `0x7ee0e0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 22 | `0x7ee0ec` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 23 | `0x7ee0f0` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 24 | `0x7ee0f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 25 | `0x7ee100` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 26 | `0x7ee104` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 27 | `0x7ee10c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 28 | `0x7ee110` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 29 | `0x7ee114` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 30 | `0x7ee118` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 31 | `0x7ee11c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 32 | `0x7ee120` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 33 | `0x7ee124` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 34 | `0x7ee128` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x7ee12c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 36 | `0x7ee130` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 37 | `0x7ee134` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 38 | `0x7ee138` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 39 | `0x7ee13c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 40 | `0x7ee140` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 41 | `0x7ee144` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point addition |
| 42 | `0x7ee148` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x51a0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 43 | `0x7ee14c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 44 | `0x7ee150` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 45 | `0x7ee154` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 46 | `0x7ee158` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 47 | `0x7ee15c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5080, 4)` | Floating-point addition |
| 48 | `0x7ee160` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 49 | `0x7ee164` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 50 | `0x7ee168` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x5200, 4)` | Floating-point addition |
| 51 | `0x7ee16c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (register, 0x5220, 4)` | Floating-point addition |
| 52 | `0x7ee194` | **CALL** | `` | `(ram, 0x7ee29c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 53 | `0x7ee194` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fRadians | (register, 0x5000, 4) | ? | — | 156 | 169 | 13 |
| fVar7 | (register, 0x5160, 4) | ? | — | 105 | 296 | 191 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 163 | 251 | 88 |
| rect | (register, 0x4008, 8) | ? | — | 794 | 797 | 3 |
| fVar5 | (register, 0x5040, 4) | ? | — | 176 | 241 | 65 |
| fVar6 | (register, 0x5140, 4) | ? | — | 100 | 291 | 191 |
| rgba | (register, 0x4010, 8) | ? | — | 362 | 362 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 169 | 221 | 52 |
| fVar3 | (register, 0x5240, 4) | ? | — | 221 | 261 | 40 |
| fVar4 | (register, 0x5020, 4) | ? | — | 115 | 135 | 20 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 196 | 226 | 30 |
| fVar1 | (register, 0x5000, 4) | ? | — | 110 | 125 | 15 |
| fVar1 | (register, 0x5020, 4) | ? | — | 191 | 216 | 25 |
| fVar1 | (register, 0x5220, 4) | ? | — | 216 | 266 | 50 |
| fVar2 | (register, 0x5000, 4) | ? | — | 156 | 226 | 70 |
| fVar2 | (register, 0x50a0, 4) | ? | — | 226 | 266 | 40 |
| fVar11 | (register, 0x5200, 4) | ? | — | 211 | 261 | 50 |
| fVar9 | (register, 0x5060, 4) | ? | — | 181 | 256 | 75 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 145 | 181 | 36 |
| fVar10 | (register, 0x5080, 4) | ? | — | 186 | 246 | 60 |
| fVar10 | (register, 0x51e0, 4) | ? | — | 150 | 186 | 36 |
| this | (register, 0x4000, 8) | ? | — | 362 | 362 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRadians | float | 1 |
| rect | CRect * | 1 |
| rgba | CRGBA * | 1 |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 78

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ee074 | — |
| stmt_0 | StmtNode | load | 0x7ee098 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7ee098 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ee098 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ee098 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7ee09c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7ee09c | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ee09c | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ee09c | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ee0ac | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ee0b0 | 9 |
| expr_19 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ee0b4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ee0b8 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ee0bc | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ee0c0 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ee0c4 | 14 |
| expr_29 | ExprNode | (register, 0x5140, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ee0c8 | 15 |
| expr_31 | ExprNode | (register, 0x5160, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ee0cc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ee0d0 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ee0d4 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ee0d8 | 19 |
| expr_39 | ExprNode | (register, 0x5180, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ee0dc | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ee0e0 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ee0ec | 22 |
| expr_45 | ExprNode | (register, 0x51c0, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ee0f0 | 23 |
| expr_47 | ExprNode | (register, 0x51e0, 4) (register, 0x5060, 4), (register, 0x5160, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7ee0f4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ee100 | 25 |
| expr_51 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x7ee104 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ee10c | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ee110 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ee114 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ee118 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5140, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ee11c | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ee120 | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 4) (register, 0x51a0, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ee124 | 33 |
| expr_67 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ee128 | 34 |
| expr_69 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ee12c | 35 |
| expr_71 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ee130 | 36 |
| expr_73 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ee134 | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ee138 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x50c0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ee13c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x50e0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ee140 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ee144 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ee148 | 42 |
| expr_85 | ExprNode | (register, 0x50c0, 4) (register, 0x51a0, 4), (register, 0x5240, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ee14c | 43 |
| expr_87 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ee150 | 44 |
| expr_89 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5240, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ee154 | 45 |
| expr_91 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ee158 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ee15c | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4), (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ee160 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x5140, 4), (register, 0x50c0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ee164 | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (register, 0x5160, 4), (register, 0x50e0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ee168 | 50 |
| expr_101 | ExprNode | (register, 0x50c0, 4) (register, 0x5140, 4), (register, 0x5200, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ee16c | 51 |
| expr_103 | ExprNode | (register, 0x50e0, 4) (register, 0x5160, 4), (register, 0x5220, 4) | — | — |
| stmt_104 | StmtNode | call | 0x7ee194 | 52 |
| expr_105 | ExprNode | None (ram, 0x7ee29c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_106 | StmtNode | return | 0x7ee194 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ee098 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 1 | 0x7ee098 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x7ee098 | (unique, 0x10000023, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ee098 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x7ee09c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x7ee09c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x7ee09c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7ee09c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 8 | 0x7ee0ac | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x7ee0b0 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x7ee0b4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x7ee0b8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 12 | 0x7ee0bc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x7ee0c0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x7ee0c4 | (register, 0x5140, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 15 | 0x7ee0c8 | (register, 0x5160, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 16 | 0x7ee0cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 17 | 0x7ee0d0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 18 | 0x7ee0d4 | (register, 0x5040, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x7ee0d8 | (register, 0x5180, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x7ee0dc | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x7ee0e0 | (register, 0x5060, 4) = float_sub((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x7ee0ec | (register, 0x51c0, 4) = float_sub((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x51c0, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 23 | 0x7ee0f0 | (register, 0x51e0, 4) = float_sub((register, 0x5060, 4), (register, 0x5160, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (register, 0x5160, 4) | inferred |
| 24 | 0x7ee0f4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 25 | 0x7ee100 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 26 | 0x7ee104 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 27 | 0x7ee10c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 28 | 0x7ee110 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 29 | 0x7ee114 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 30 | 0x7ee118 | (register, 0x5020, 4) = float_sub((register, 0x5180, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5140, 4) | inferred |
| 31 | 0x7ee11c | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 32 | 0x7ee120 | (register, 0x50c0, 4) = float_sub((register, 0x51a0, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x51a0, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x7ee124 | (register, 0x50e0, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x7ee128 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x7ee12c | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x7ee130 | (register, 0x5240, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 37 | 0x7ee134 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 38 | 0x7ee138 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x50c0, 4) | inferred |
| 39 | 0x7ee13c | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x50e0, 4) | inferred |
| 40 | 0x7ee140 | (register, 0x5040, 4) = float_sub((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x7ee144 | (register, 0x5080, 4) = float_add((register, 0x5220, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 42 | 0x7ee148 | (register, 0x50c0, 4) = float_sub((register, 0x51a0, 4), (register, 0x5240, 4)) | (register, 0x50c0, 4) | (register, 0x51a0, 4), (register, 0x5240, 4) | inferred |
| 43 | 0x7ee14c | (register, 0x50e0, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 44 | 0x7ee150 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5240, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 45 | 0x7ee154 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (register, 0x50a0, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x7ee158 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x7ee15c | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5080, 4) | inferred |
| 48 | 0x7ee160 | (register, 0x5080, 4) = float_add((register, 0x5140, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (register, 0x50c0, 4) | inferred |
| 49 | 0x7ee164 | (register, 0x50a0, 4) = float_add((register, 0x5160, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (register, 0x50e0, 4) | inferred |
| 50 | 0x7ee168 | (register, 0x50c0, 4) = float_add((register, 0x5140, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x5140, 4), (register, 0x5200, 4) | inferred |
| 51 | 0x7ee16c | (register, 0x50e0, 4) = float_add((register, 0x5160, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (register, 0x5160, 4), (register, 0x5220, 4) | inferred |
| 52 | 0x7ee194 | (ram, 0x7ee29c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (register, 0x4010, 8)) |  | (ram, 0x7ee29c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 53 | 0x7ee194 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee074\n0x7ee194"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee074 | 0x7ee194 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee074\n0x7ee197"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ee074 | 0x7ee197 | 73 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRadians | float |
| parameter | rect | CRect * |
| parameter | rgba | CRGBA * |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x7ee29c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRotated["DrawRotated"]
    DrawRotated_caller["DrawRotated"]
    DrawRotated_caller --> DrawRotated
    cosf_callee["cosf"]
    DrawRotated -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawRotated -->|"call"| sinf_callee
    Draw_callee["Draw"]
    DrawRotated -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRotated` | `CSprite2d` | `0x326830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7ee0f4` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7ee104` | No | Yes | sinf |
| `Draw` | `CSprite2d` | `0x7ee29c` | `0x7ee194` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9444c8` | — | — | DATA | No | Yes |
| `0x32683c` | CSprite2d::DrawRotated | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886ee8` | — | — | INDIRECTION | No | Yes |
| `0x90d108` | — | — | DATA | No | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

