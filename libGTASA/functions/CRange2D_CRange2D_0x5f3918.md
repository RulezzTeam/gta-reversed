# Function: `CRange2D`

> **Qualified Name:** `CRange2D::CRange2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3918` |
| **Signature** | `void CRange2D(CRange2D * this, CVector2D vec2DTopLeft, CVector2D vec2DBotRight)` |
| **Return Type** | `void` |
| **Namespace** | `CRange2D` |
| **Class** | `CRange2D` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x5f3918` .. `0x5f3923` |

## Function Metadata

**Comment:**

Range2D.cpp:15
DWARF DIE: a6b839
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CRange2D(CRange2D * this, CVector2D vec2DTopLeft, CVector2D vec2DBotRight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3918
 * Qualified namespace: CRange2D
 * Class / struct (namespace): CRange2D
 * Signature: void CRange2D(CRange2D * this, CVector2D vec2DTopLeft, CVector2D vec2DBotRight)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRange2D * | CRange2D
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
 */

/* Range2D.cpp:15
   DWARF DIE: a6b839
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CRange2D(CRange2D * this, CVector2D vec2DTopLeft, CVector2D
   vec2DBotRight) */

void __thiscall CRange2D::CRange2D(CRange2D *this,CVector2D vec2DTopLeft,CVector2D vec2DBotRight)

{
  (this->m_vec2DTopLeft).x = vec2DTopLeft.x;
  (this->m_vec2DTopLeft).y = vec2DTopLeft.y;
  (this->m_vec2DBotRight).x = vec2DBotRight.x;
  (this->m_vec2DBotRight).y = vec2DBotRight.y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x5f3918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2 | `0x5f3918` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5f3918` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5f3918` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x5f3918` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x5f3918` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f3918` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f3918` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f3918` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f391c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5040, 4)` | Store value to memory address |
| 11 | `0x5f391c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 12 | `0x5f391c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f391c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f391c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f391c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f3920` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 14 | 19 | 5 |
| vec2DBotRight | (VARIABLE, 0x0, 8) | ? | — | 12 | 13 | 1 |
| vec2DTopLeft | (VARIABLE, 0x10, 8) | ? | — | 10 | 11 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRange2D * | 1 |
| vec2DBotRight | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| vec2DTopLeft | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3918 | — |
| stmt_0 | StmtNode | store | 0x5f3918 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x5f3918 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3918 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f3918 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3918 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f3918 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f3918 | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f3918 | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f3918 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f3918 | 9 |
| expr_19 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000008, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5f391c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | store | 0x5f391c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f391c | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f391c | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f391c | 14 |
| expr_29 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f391c | 15 |
| expr_31 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000028, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | return | 0x5f3920 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3918 | *((unique, 0x10000038, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5000, 4) | exact |
| 1 | 0x5f3918 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 2 | 0x5f3918 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 3 | 0x5f3918 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 4 | 0x5f3918 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 5 | 0x5f3918 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 6 | 0x5f3918 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f3918 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f3918 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f3918 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000008, 8), (const, 0x4, 8) | inferred |
| 10 | 0x5f391c | *((unique, 0x10000020, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5040, 4) | exact |
| 11 | 0x5f391c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 12 | 0x5f391c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5f391c | (unique, 0x10000020, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f391c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5f391c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000028, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5f3920 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3918\n0x5f3920"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3918 | 0x5f3920 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3918\n0x5f3923"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3918 | 0x5f3923 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRange2D * |
| parameter | vec2DBotRight | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | vec2DTopLeft | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879320` | — | — | INDIRECTION | No | Yes |
| `0x8d2f20` | — | — | DATA | No | Yes |

## Class Context: `CRange2D`

```mermaid
classDiagram
    class CRange2D {
        CVector2D m_vec2DTopLeft
        CVector2D m_vec2DBotRight
        CRange2D()
        ~CRange2D()
        IsInRange()
        GetRandomPointInRange()
        DebugShowRange()
    }
    note "No inheritance relations found"
```

