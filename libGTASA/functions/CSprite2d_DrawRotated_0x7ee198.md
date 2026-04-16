# Function: `DrawRotated`

> **Qualified Name:** `CSprite2d::DrawRotated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee198` |
| **Signature** | `void DrawRotated(CSprite2d * this, CVector2D * vecCenter, float fX1, float fY1, float fX2, float fY2, float fX3, float fY3, float fX4, float fY4, float fRadians, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x7ee198` .. `0x7ee29b` |

## Function Metadata

**Comment:**

sprite2d.cpp:446
DWARF DIE: 12a0ba0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawRotated(CSprite2d * this, CVector2D * vecCenter, float fX1, float fY1, float fX2, float fY2, float fX3, float fY3, float fX4, float fY4, float fRadians, CRGBA * rgba)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ee198
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawRotated(CSprite2d * this, CVector2D * vecCenter, float fX1, float fY1, float fX2, float fY2, float fX3, float fY3, float fX4, float fY4, float fRadians, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Draw @ 0x7ee29c | CSprite2d
 * TYPE: CVector2D * | CVector2D
 * TYPE: float | float
 * TYPE: CRGBA * | CRGBA
 * TYPE: CSprite2d * | CSprite2d
 */

/* sprite2d.cpp:446
   DWARF DIE: 12a0ba0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawRotated(CSprite2d * this, CVector2D * vecCenter, float fX1,
   float fY1, float fX2, float fY2, float fX3, float fY3, float fX4, float fY4, float fRadians,
   CRGBA * rgba) */

void __thiscall
CSprite2d::DrawRotated
          (CSprite2d *this,CVector2D *vecCenter,float fX1,float fY1,float fX2,float fY2,float fX3,
          float fY3,float fX4,float fY4,float fRadians,CRGBA *rgba)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: CVector2D vecTopLeft@[???]
                       Unresolved local var: CVector2D vecTopRight@[???]
                       Unresolved local var: CVector2D vecBottomLeft@[???]
                       Unresolved local var: CVector2D vecBottomRight@[???] */
  fVar3 = vecCenter->x;
  fVar4 = vecCenter->y;
                    /* Begin: inline CVector2D RotatePoint(float fX, float fY, float fRadians) */
  fVar1 = cosf(fRadians);
  fVar2 = sinf(fRadians);
                    /* Begin: inline CVector2D RotatePoint(float fX, float fY, float fRadians) */
                    /* Begin: inline CVector2D RotatePoint(float fX, float fY, float fRadians) */
                    /* Begin: inline CVector2D RotatePoint(float fX, float fY, float fRadians) */
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
  Draw(this,fVar3 + ((fX1 - fVar3) * fVar1 - (fY1 - fVar4) * fVar2),
       fVar4 + (fX1 - fVar3) * fVar2 + (fY1 - fVar4) * fVar1,
       fVar3 + ((fX2 - fVar3) * fVar1 - (fY2 - fVar4) * fVar2),
       fVar4 + (fX2 - fVar3) * fVar2 + (fY2 - fVar4) * fVar1,
       fVar3 + ((fX3 - fVar3) * fVar1 - (fY3 - fVar4) * fVar2),
       fVar4 + (fX3 - fVar3) * fVar2 + (fY3 - fVar4) * fVar1,
       fVar3 + ((fX4 - fVar3) * fVar1 - (fY4 - fVar4) * fVar2),
       fVar4 + (fX4 - fVar3) * fVar2 + (fY4 - fVar4) * fVar1,rgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ee1c0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 1 | `0x7ee1c0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x7ee1c0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7ee1c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ee1d0` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 5 | `0x7ee1e0` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 6 | `0x7ee1e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (stack, 0x0, 4)` | Direct function call |
| 7 | `0x7ee1f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (stack, 0x0, 4)` | Direct function call |
| 8 | `0x7ee1f8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 9 | `0x7ee200` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 10 | `0x7ee204` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x7ee208` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 12 | `0x7ee20c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 13 | `0x7ee20c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 14 | `0x7ee210` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 15 | `0x7ee214` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 16 | `0x7ee218` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x7ee218` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x7ee21c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 19 | `0x7ee220` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 20 | `0x7ee224` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 21 | `0x7ee228` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x7ee228` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 23 | `0x7ee22c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 24 | `0x7ee230` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x7ee234` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 26 | `0x7ee238` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 27 | `0x7ee238` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x7ee23c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x7ee240` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x7ee244` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 31 | `0x7ee244` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x7ee248` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 33 | `0x7ee248` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x7ee24c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x7ee24c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 36 | `0x7ee250` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x7ee250` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x7ee254` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 39 | `0x7ee258` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point addition |
| 40 | `0x7ee25c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5220, 4)` | Floating-point addition |
| 41 | `0x7ee260` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point addition |
| 42 | `0x7ee264` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point addition |
| 43 | `0x7ee268` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 44 | `0x7ee26c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 45 | `0x7ee270` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5120, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 46 | `0x7ee298` | **CALL** | `` | `(ram, 0x7ee29c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 47 | `0x7ee298` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecCenter | (register, 0x4008, 8) | ? | — | 735 | 736 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 84 | 217 | 133 |
| fVar2 | (register, 0x5000, 4) | ? | — | 92 | 198 | 106 |
| fY1 | (register, 0x5020, 4) | ? | — | 78 | 78 | 0 |
| fVar3 | (register, 0x5100, 4) | ? | — | 45 | 249 | 204 |
| fX1 | (register, 0x5000, 4) | ? | — | 66 | 66 | 0 |
| fVar4 | (register, 0x5120, 4) | ? | — | 51 | 254 | 203 |
| fY2 | (register, 0x5060, 4) | ? | — | 105 | 105 | 0 |
| fX2 | (register, 0x5040, 4) | ? | — | 122 | 122 | 0 |
| fY3 | (register, 0x50a0, 4) | ? | — | 132 | 132 | 0 |
| fX3 | (register, 0x5080, 4) | ? | — | 148 | 148 | 0 |
| fY4 | (register, 0x50e0, 4) | ? | — | 165 | 165 | 0 |
| fX4 | (register, 0x50c0, 4) | ? | — | 160 | 160 | 0 |
| rgba | (register, 0x4010, 8) | ? | — | 320 | 320 | 0 |
| fRadians | (stack, 0x0, 4) | ? | — | 84 | 92 | 8 |
| this | (register, 0x4000, 8) | ? | — | 320 | 320 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecCenter | CVector2D * | 1 |
| fY1 | float | 1 |
| fX1 | float | 1 |
| fY2 | float | 1 |
| fX2 | float | 1 |
| fY3 | float | 1 |
| fX3 | float | 1 |
| fY4 | float | 1 |
| fX4 | float | 1 |
| rgba | CRGBA * | 1 |
| fRadians | float | 1 |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 50

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ee198 | — |
| stmt_0 | StmtNode | load | 0x7ee1c0 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7ee1c0 | 1 |
| expr_3 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ee1c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ee1c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ee1d0 | 4 |
| expr_9 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ee1e0 | 5 |
| expr_11 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7ee1e4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (stack, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x7ee1f0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (stack, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ee1f8 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5120, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ee200 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ee204 | 10 |
| expr_21 | ExprNode | (register, 0x5220, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ee208 | 11 |
| expr_23 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x5120, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ee20c | 12 |
| expr_25 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ee20c | 13 |
| expr_27 | ExprNode | (register, 0x5220, 4) (unique, 0x199c00, 4), (register, 0x5220, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ee210 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ee214 | 15 |
| expr_31 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ee218 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ee218 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ee21c | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ee220 | 19 |
| expr_39 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (register, 0x5100, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ee224 | 20 |
| expr_41 | ExprNode | (register, 0x5200, 4) (register, 0x50e0, 4), (register, 0x5120, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ee228 | 21 |
| expr_43 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ee228 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ee22c | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ee230 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ee234 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ee238 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ee238 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ee23c | 28 |
| expr_57 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ee240 | 29 |
| expr_59 | ExprNode | (register, 0x5240, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ee244 | 30 |
| expr_61 | ExprNode | (unique, 0x199c00, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ee244 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ee248 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ee248 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ee24c | 34 |
| expr_69 | ExprNode | (unique, 0x199c00, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ee24c | 35 |
| expr_71 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ee250 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ee250 | 37 |
| expr_75 | ExprNode | (register, 0x50e0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ee254 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ee258 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ee25c | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5220, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ee260 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ee264 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (register, 0x5100, 4), (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ee268 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4), (register, 0x50a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ee26c | 44 |
| expr_89 | ExprNode | (register, 0x50c0, 4) (register, 0x5100, 4), (register, 0x50c0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ee270 | 45 |
| expr_91 | ExprNode | (register, 0x50e0, 4) (register, 0x5120, 4), (register, 0x50e0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x7ee298 | 46 |
| expr_93 | ExprNode | None (ram, 0x7ee29c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_94 | StmtNode | return | 0x7ee298 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ee1c0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 1 | 0x7ee1c0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x7ee1c0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ee1c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x7ee1d0 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 5 | 0x7ee1e0 | (register, 0x5160, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 6 | 0x7ee1e4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((stack, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (stack, 0x0, 4) | inferred |
| 7 | 0x7ee1f0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((stack, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (stack, 0x0, 4) | inferred |
| 8 | 0x7ee1f8 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5120, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5120, 4) | inferred |
| 9 | 0x7ee200 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 10 | 0x7ee204 | (register, 0x5220, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x7ee208 | (register, 0x50c0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5120, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x5120, 4) | inferred |
| 12 | 0x7ee20c | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x7ee20c | (register, 0x5220, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (unique, 0x199c00, 4), (register, 0x5220, 4) | inferred |
| 14 | 0x7ee210 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x7ee214 | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x5100, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 16 | 0x7ee218 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x7ee218 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x7ee21c | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x7ee220 | (register, 0x50e0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5100, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 20 | 0x7ee224 | (register, 0x5200, 4) = float_sub((register, 0x50e0, 4), (register, 0x5120, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4), (register, 0x5120, 4) | inferred |
| 21 | 0x7ee228 | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x7ee228 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 23 | 0x7ee22c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x7ee230 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x7ee234 | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x7ee238 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x7ee238 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x7ee23c | (register, 0x50c0, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x7ee240 | (register, 0x5240, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5240, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x7ee244 | (unique, 0x199c00, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x7ee244 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x7ee248 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x7ee248 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x7ee24c | (unique, 0x199c00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7ee24c | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 36 | 0x7ee250 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x7ee250 | (register, 0x50e0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x7ee254 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x7ee258 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x7ee25c | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (register, 0x5220, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5220, 4) | inferred |
| 41 | 0x7ee260 | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 42 | 0x7ee264 | (register, 0x5080, 4) = float_add((register, 0x5100, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (register, 0x5080, 4) | inferred |
| 43 | 0x7ee268 | (register, 0x50a0, 4) = float_add((register, 0x5120, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (register, 0x50a0, 4) | inferred |
| 44 | 0x7ee26c | (register, 0x50c0, 4) = float_add((register, 0x5100, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5100, 4), (register, 0x50c0, 4) | inferred |
| 45 | 0x7ee270 | (register, 0x50e0, 4) = float_add((register, 0x5120, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5120, 4), (register, 0x50e0, 4) | inferred |
| 46 | 0x7ee298 | (ram, 0x7ee29c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (register, 0x4010, 8)) |  | (ram, 0x7ee29c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 47 | 0x7ee298 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | fRadians | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee198\n0x7ee298"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee198 | 0x7ee298 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee198\n0x7ee29b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ee198 | 0x7ee29b | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecCenter | CVector2D * |
| parameter | fY1 | float |
| parameter | fX1 | float |
| parameter | fY2 | float |
| parameter | fX2 | float |
| parameter | fY3 | float |
| parameter | fX3 | float |
| parameter | fY4 | float |
| parameter | fX4 | float |
| parameter | rgba | CRGBA * |
| parameter | fRadians | float |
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
    cosf_callee["cosf"]
    DrawRotated -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawRotated -->|"call"| sinf_callee
    Draw_callee["Draw"]
    DrawRotated -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7ee1e4` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7ee1f0` | No | Yes | sinf |
| `Draw` | `CSprite2d` | `0x7ee29c` | `0x7ee298` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886ef0` | — | — | INDIRECTION | No | Yes |
| `0x90d140` | — | — | DATA | No | Yes |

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

