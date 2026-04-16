# Function: `IsInsideCircle`

> **Qualified Name:** `CWidget::IsInsideCircle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4734d4` |
| **Signature** | `bool IsInsideCircle(CVector2D vecTouch, CRect RectBox)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4734d4` .. `0x47350b` |

## Function Metadata

**Comment:**

Widget.cpp:687
DWARF DIE: 308204
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4734d4
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsInsideCircle(CVector2D vecTouch, CRect RectBox)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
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
 */

/* Widget.cpp:687
   DWARF DIE: 308204
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CWidget::IsInsideCircle(CVector2D vecTouch,CRect RectBox)

{
  float fVar1;
  float fVar2;
  
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
  fVar2 = vecTouch.y - (RectBox.top + RectBox.bottom) * 0.5;
                    /* Begin: inline float Width(CRect * this) */
  fVar1 = vecTouch.x - (RectBox.left + RectBox.right) * 0.5;
                    /* Begin: inline float Magnitude(CVector2D * this) */
  return SQRT(fVar2 * fVar2 + fVar1 * fVar1) < ABS(RectBox.right - RectBox.left) * 0.5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4734d4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1 | `0x4734d4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4734d4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4734d4` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4734d4` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4734d4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4734d4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x4734dc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 8 | `0x4734e0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 9 | `0x4734e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 10 | `0x4734e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 11 | `0x4734e8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 12 | `0x4734e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 13 | `0x4734ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 14 | `0x4734f0` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 15 | `0x4734f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 16 | `0x4734f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 17 | `0x4734f8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 18 | `0x4734fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 19 | `0x473500` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 20 | `0x473508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x473508` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 23 | 34 | 11 |
| vecTouch | (VARIABLE, 0x10, 8) | ? | — | 62 | 63 | 1 |
| fVar2 | (register, 0x5020, 4) | ? | — | 16 | 24 | 8 |
| RectBox | (VARIABLE, 0x0, 16) | ? | — | 66 | 69 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTouch | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| RectBox | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4734d4 | — |
| stmt_0 | StmtNode | assignment | 0x4734d4 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4734d4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4734d4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4734d4 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 16), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4734d4 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4734d4 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4734d4 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4734dc | 7 |
| expr_15 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4734e0 | 8 |
| expr_17 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4734e0 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4734e4 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4734e8 | 11 |
| expr_23 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4734e8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4734ec | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4734f0 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4734f4 | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4734f4 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4734f8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4734fc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x473500 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | return | 0x473508 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x473508 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4734d4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 1 | 0x4734d4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 2 | 0x4734d4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 3 | 0x4734d4 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0xc, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 16), (const, 0xc, 4) | inferred |
| 4 | 0x4734d4 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 5 | 0x4734d4 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 6 | 0x4734d4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 7 | 0x4734dc | (register, 0x50c0, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 8 | 0x4734e0 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 9 | 0x4734e0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 10 | 0x4734e4 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x4734e8 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 12 | 0x4734e8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 13 | 0x4734ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x4734f0 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 15 | 0x4734f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4734f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 17 | 0x4734f8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x4734fc | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 19 | 0x473500 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x473508 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x473508 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4734d4\n0x473508"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4734d4 | 0x473508 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4734d4\n0x47350b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4734d4 | 0x47350b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecTouch | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | RectBox | /DWARF/Rect.h/CRect pack() Structure ... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f438` | — | — | INDIRECTION | No | Yes |
| `0x8aa630` | — | — | DATA | No | Yes |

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
