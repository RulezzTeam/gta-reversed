# Function: `IsInsideRect`

> **Qualified Name:** `CWidget::IsInsideRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4734ac` |
| **Signature** | `bool IsInsideRect(CVector2D vecTouch, CRect RectBox)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4734ac` .. `0x4734d3` |

## Function Metadata

**Comment:**

Widget.cpp:683
DWARF DIE: 3081cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4734ac
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsInsideRect(CVector2D vecTouch, CRect RectBox)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: bool | bool
 */

/* Widget.cpp:683
   DWARF DIE: 3081cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CWidget::IsInsideRect(CVector2D vecTouch,CRect RectBox)

{
  bool bVar1;
  
  bVar1 = false;
  if (((RectBox.bottom < vecTouch.y) && (RectBox.left < vecTouch.x)) && (vecTouch.x < RectBox.right)
     ) {
    bVar1 = vecTouch.y < RectBox.top;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4734ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4734ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4734ac` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4734ac` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4734ac` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4734ac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4734b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x4734b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 8 | `0x4734b4` | **CBRANCH** | `` | `(ram, 0x4734d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4734bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 10 | `0x4734bc` | **CBRANCH** | `` | `(ram, 0x4734d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4734c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 12 | `0x4734c4` | **CBRANCH** | `` | `(ram, 0x4734d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4734c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 14 | `0x4734d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x4734d0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 16 | `0x4734d0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecTouch | (VARIABLE, 0x10, 8) | ? | — | 62 | 63 | 1 |
| RectBox | (VARIABLE, 0x0, 16) | ? | — | 66 | 69 | 3 |
| bVar1 | (register, 0x100, 1) | ? | — | 123 | 142 | 19 |
| bVar1 | (register, 0x4000, 1) | ? | — | 97 | 142 | 45 |
| bVar1 | (register, 0x4000, 1) | ? | — | 142 | 143 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTouch | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| RectBox | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4734d0 | COPY@0x4734d0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4734ac | — |
| block_1 | BlockNode | B1 | 0x4734b8 | — |
| block_2 | BlockNode | B2 | 0x4734c0 | — |
| block_3 | BlockNode | B3 | 0x4734c8 | — |
| block_4 | BlockNode | B4 | 0x4734d0 | — |
| stmt_0 | StmtNode | assignment | 0x4734ac | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4734ac | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4734ac | 2 |
| expr_5 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 16), (const, 0xc, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4734ac | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4734ac | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4734ac | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4734b0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4734b4 | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4734b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x4734d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4734bc | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4734bc | 10 |
| expr_21 | ExprNode | None (ram, 0x4734d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4734c0 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4734c4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4734d0, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4734c8 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | return | 0x4734d0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4734d0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4734d0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4734ac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 1 | 0x4734ac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4734ac | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0xc, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 16), (const, 0xc, 4) | inferred |
| 3 | 0x4734ac | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 4 | 0x4734ac | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 5 | 0x4734ac | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 6 | 0x4734b0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x4734b4 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x4734b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4734d0, 1) |  | (ram, 0x4734d0, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x4734bc | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x4734bc | if ((unique, 0x2b00, 1)) goto (ram, 0x4734d0, 1) |  | (ram, 0x4734d0, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x4734c0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 12 | 0x4734c4 | if ((register, 0x100, 1)) goto (ram, 0x4734d0, 1) |  | (ram, 0x4734d0, 1), (register, 0x100, 1) | inferred |
| 13 | 0x4734c8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x4734d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x4734d0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x4734d0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4734ac\n0x4734b4"]
    BB1["Block 1\n0x4734b8\n0x4734bc"]
    BB2["Block 2\n0x4734c0\n0x4734c4"]
    BB3["Block 3\n0x4734c8\n0x4734cc"]
    BB4["Block 4\n0x4734d0\n0x4734d0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4734ac | 0x4734b4 | 0 | 2 |
| 1 | 0x4734b8 | 0x4734bc | 1 | 2 |
| 2 | 0x4734c0 | 0x4734c4 | 1 | 2 |
| 3 | 0x4734c8 | 0x4734cc | 1 | 1 |
| 4 | 0x4734d0 | 0x4734d0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4734ac\n0x4734b7"]
    BB1["Block 1\n0x4734b8\n0x4734bf"]
    BB2["Block 2\n0x4734c0\n0x4734c7"]
    BB3["Block 3\n0x4734c8\n0x4734cf"]
    BB4["Block 4\n0x4734d0\n0x4734d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4734ac | 0x4734b7 | 3 |
| 1 | 0x4734b8 | 0x4734bf | 2 |
| 2 | 0x4734c0 | 0x4734c7 | 2 |
| 3 | 0x4734c8 | 0x4734cf | 2 |
| 4 | 0x4734d0 | 0x4734d3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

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

## Call Graph

```mermaid
flowchart LR
    IsInsideRect["IsInsideRect"]
    IsInsideRect_caller["IsInsideRect"]
    IsInsideRect_caller --> IsInsideRect
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsInsideRect` | `CWidget` | `0x3203c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941290` | — | — | DATA | No | Yes |
| `0x3203cc` | CWidget::IsInsideRect | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f430` | — | — | INDIRECTION | No | Yes |
| `0x8aa618` | — | — | DATA | No | Yes |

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
