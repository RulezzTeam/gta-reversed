# Function: `SetWidgetValue3`

> **Qualified Name:** `CWidgetRegionPoolBallInHand::SetWidgetValue3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482748` |
| **Signature** | `void SetWidgetValue3(CWidgetRegionPoolBallInHand * this, float fValue0, float fValue1, float fValue2)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionPoolBallInHand` |
| **Class** | `CWidgetRegionPoolBallInHand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x482748` .. `0x4827e3` |

## Function Metadata

**Comment:**

WidgetRegionPoolBallInHand.cpp:34
DWARF DIE: 3e8b3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWidgetValue3(CWidgetRegionPoolBallInHand * this, float fValue0, float fValue1, float fValue2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482748
 * Qualified namespace: CWidgetRegionPoolBallInHand
 * Class / struct (namespace): CWidgetRegionPoolBallInHand
 * Signature: void SetWidgetValue3(CWidgetRegionPoolBallInHand * this, float fValue0, float fValue1, float fValue2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: SetScreenRect @ 0x31e610 | CWidget
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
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
 * TYPE: CWidgetRegionPoolBallInHand * | CWidgetRegionPoolBallInHand
 */

/* WidgetRegionPoolBallInHand.cpp:34
   DWARF DIE: 3e8b3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWidgetValue3(CWidgetRegionPoolBallInHand * this, float fValue0,
   float fValue1, float fValue2) */

void __thiscall
CWidgetRegionPoolBallInHand::SetWidgetValue3
          (CWidgetRegionPoolBallInHand *this,float fValue0,float fValue1,float fValue2)

{
  CRect local_40;
  RwV3d local_30;
  
                    /* Unresolved local var: CVector ScreenCoors@[???] */
  local_30.x = 0.0;
  local_30.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_30.z = 0.0;
  local_40.left = fValue0;
  local_40.top = fValue1;
  local_40.right = fValue2;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CSprite::CalcScreenCoors((RwV3d *)&local_40,&local_30,(float *)0x0,(float *)0x0,true,true);
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
  local_40.bottom =
       ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.right -
           (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left) * 0.5;
  local_40.top = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.top -
                     (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom) * 0.5;
  local_40.left = local_30.x - local_40.bottom;
  local_40.bottom = local_30.y - local_40.bottom;
  local_40.right = local_30.x + local_40.top;
  local_40.top = local_30.y + local_40.top;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CWidget::SetScreenRect((CWidget *)this,&local_40);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482748` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x482748` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x482760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x482774` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 4 | `0x482774` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x482774` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x482778` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x482784` | **CALL** | `` | `(ram, 0x32db40, 8), (unique, 0x10000116, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 8 | `0x482784` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000010a, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x482784` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000010e, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x482784` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000112, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x482784` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x482784` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x482784` | **COPY** | `(unique, 0x1000010a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x482784` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 15 | `0x482784` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 16 | `0x482784` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 17 | `0x482788` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 18 | `0x482788` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x482788` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x482788` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x482788` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x482788` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x482788` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x482788` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x482788` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000008a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x482788` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48278c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 28 | `0x48278c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x48278c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x48278c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x48278c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x48278c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x48278c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000009a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x48278c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000aa, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x48278c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x48278c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x482790` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x482790` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x48279c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 40 | `0x4827a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 41 | `0x4827a4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 42 | `0x4827a8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 43 | `0x4827ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 44 | `0x4827b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 45 | `0x4827b4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 46 | `0x4827b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 47 | `0x4827bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 48 | `0x4827c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x5040, 4)` | Floating-point addition |
| 49 | `0x4827d0` | **CALL** | `` | `(ram, 0x31e610, 8), (unique, 0x1000011e, 8), (register, 0x8, 8)` | Direct function call |
| 50 | `0x4827d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5060, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4827d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5040, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4827d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4827d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5020, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4827d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4827d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4827d0` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x4827e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 276 | 318 | 42 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 274 | 277 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 277 | 277 | 0 |
| fValue0 | (register, 0x5000, 4) | ? | — | 321 | 321 | 0 |
| local_40 | (unique, 0x1000010a, 4) | ? | — | 266 | 321 | 55 |
| local_40 | (register, 0x5060, 4) | ? | — | 115 | 267 | 152 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 266 | 266 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 267 | 267 | 0 |
| fValue2 | (register, 0x5040, 4) | ? | — | 323 | 323 | 0 |
| this | (register, 0x4000, 8) | ? | — | 291 | 325 | 34 |
| fValue1 | (register, 0x5020, 4) | ? | — | 322 | 322 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fValue0 | float | 1 |
| fValue2 | float | 1 |
| this | CWidgetRegionPoolBallInHand * | 1 |
| fValue1 | float | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 21

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482748 | — |
| stmt_0 | StmtNode | assignment | 0x482748 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x482748 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x482760 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x482774 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x482774 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x482774 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x482778 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x482784 | 7 |
| expr_15 | ExprNode | None (ram, 0x32db40, 8), (unique, 0x10000116, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x482784 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x1000010a, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x482784 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x1000010e, 4), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x482784 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000112, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x482784 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x482784 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x482784 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010a, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x482784 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010e, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x482784 | 15 |
| expr_31 | ExprNode | (unique, 0x10000112, 4) (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x482784 | 16 |
| expr_33 | ExprNode | (unique, 0x10000116, 8) (register, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x482788 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_36 | StmtNode | load | 0x482788 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x482788 | 19 |
| expr_39 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x482788 | 20 |
| expr_41 | ExprNode | (unique, 0x10000042, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x482788 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x482788 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x482788 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x482788 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007a, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x482788 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000008a, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x482788 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x48278c | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x48278c | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48278c | 29 |
| expr_59 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48278c | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48278c | 31 |
| expr_63 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48278c | 32 |
| expr_65 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48278c | 33 |
| expr_67 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000009a, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48278c | 34 |
| expr_69 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000aa, 8), (const, 0x2c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48278c | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48278c | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e2, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x482790 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x482790 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48279c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4827a0 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4827a4 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4827a8 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4827ac | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4827b0 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4827b4 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffd0, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4827b8 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffd4, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4827bc | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd0, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4827c0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffd4, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | call | 0x4827d0 | 49 |
| expr_99 | ExprNode | None (ram, 0x31e610, 8), (unique, 0x1000011e, 8), (register, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4827d0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5060, 4), (const, 0x91, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4827d0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5040, 4), (const, 0x91, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4827d0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x91, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4827d0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5020, 4), (const, 0x91, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4827d0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x91, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4827d0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x91, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4827d0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x4827e0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482748 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x482748 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x482760 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x482774 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 4 | 0x482774 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x482774 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x482778 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x482784 | (ram, 0x32db40, 8)((unique, 0x10000116, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x32db40, 8), (unique, 0x10000116, 8), (unique, 0x23700, 8), ... | inferred |
| 8 | 0x482784 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x1000010a, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x1000010a, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x482784 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x1000010e, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x1000010e, 4), (const, 0x2a, 4) | inferred |
| 10 | 0x482784 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000112, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000112, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x482784 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x482784 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x482784 | (unique, 0x1000010a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000010a, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x482784 | (unique, 0x1000010e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000010e, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x482784 | (unique, 0x10000112, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000112, 4) | (register, 0x5040, 4) | inferred |
| 16 | 0x482784 | (unique, 0x10000116, 8) = cast((register, 0x8, 8)) | (unique, 0x10000116, 8) | (register, 0x8, 8) | inferred |
| 17 | 0x482788 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 18 | 0x482788 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x482788 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x482788 | (unique, 0x10000042, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x482788 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x482788 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 23 | 0x482788 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x482788 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007a, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x482788 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x2c, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000008a, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x482788 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | inferred |
| 27 | 0x48278c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 28 | 0x48278c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x48278c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x48278c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x48278c | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 32 | 0x48278c | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x48278c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x2c, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000009a, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x48278c | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x2c, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000aa, 8), (const, 0x2c, 8) | inferred |
| 35 | 0x48278c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 36 | 0x48278c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e2, 8), (const, 0xc, 8) | inferred |
| 37 | 0x482790 | (stack, 0xffffffffffffffd0, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x482790 | (stack, 0xffffffffffffffd4, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | inferred |
| 39 | 0x48279c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x4827a0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 41 | 0x4827a4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 42 | 0x4827a8 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 43 | 0x4827ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 44 | 0x4827b0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 45 | 0x4827b4 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffffd0, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffd0, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x4827b8 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffd4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffd4, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x4827bc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffd0, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd0, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x4827c0 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffd4, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffd4, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x4827d0 | (ram, 0x31e610, 8)((unique, 0x1000011e, 8), (register, 0x8, 8)) |  | (ram, 0x31e610, 8), (unique, 0x1000011e, 8), (register, 0x8, 8) | inferred |
| 50 | 0x4827d0 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5060, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5060, 4), (const, 0x91, 4) | inferred |
| 51 | 0x4827d0 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5040, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5040, 4), (const, 0x91, 4) | inferred |
| 52 | 0x4827d0 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x91, 4) | inferred |
| 53 | 0x4827d0 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5020, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5020, 4), (const, 0x91, 4) | inferred |
| 54 | 0x4827d0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x91, 4) | inferred |
| 55 | 0x4827d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x91, 4) | inferred |
| 56 | 0x4827d0 | (unique, 0x1000011e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x4827e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482748\n0x4827e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482748 | 0x4827e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482748\n0x4827e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482748 | 0x4827e3 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fValue0 | float |
| parameter | fValue2 | float |
| parameter | this | CWidgetRegionPoolBallInHand * |
| parameter | fValue1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x31e610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetValue3["SetWidgetValue3"]
    CalcScreenCoors_callee["CalcScreenCoors"]
    SetWidgetValue3 -->|"call"| CalcScreenCoors_callee
    SetScreenRect_callee["SetScreenRect"]
    SetWidgetValue3 -->|"call"| SetScreenRect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x482784` | No | Yes | CalcScreenCoors |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x4827d0` | No | Yes | SetScreenRect |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe98` | — | — | INDIRECTION | No | Yes |
| `0x8ad138` | — | — | DATA | No | Yes |
| `0x92a388` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionPoolBallInHand`

```mermaid
classDiagram
    class CWidgetRegionPoolBallInHand {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionPoolBallInHand()
        CWidgetRegionPoolBallInHand()
        virtual GetWidgetValue2()
        virtual IsTouched()
        virtual SetWidgetValue3()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a288`
