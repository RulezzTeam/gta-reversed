# Function: `IsZCoordinateUpToDate`

> **Qualified Name:** `C3dMarker::IsZCoordinateUpToDate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e7840` |
| **Signature** | `bool IsZCoordinateUpToDate(C3dMarker * this)` |
| **Return Type** | `bool` |
| **Namespace** | `C3dMarker` |
| **Class** | `C3dMarker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7e7840` .. `0x7e7877` |

## Function Metadata

**Comment:**

specialfx.cpp:2890
DWARF DIE: 129163b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsZCoordinateUpToDate(C3dMarker * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e7840
 * Qualified namespace: C3dMarker
 * Class / struct (namespace): C3dMarker
 * Signature: bool IsZCoordinateUpToDate(C3dMarker * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: C3dMarker * | C3dMarker
 */

/* specialfx.cpp:2890
   DWARF DIE: 129163b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsZCoordinateUpToDate(C3dMarker * this) */

bool __thiscall C3dMarker::IsZCoordinateUpToDate(C3dMarker *this)

{
  if (((uint)(ushort)this->m_LastMapReadX == ((int)(this->m_mat).tx & 0xffffU)) &&
     ((uint)(ushort)this->m_LastMapReadY == ((int)(this->m_mat).ty & 0xffffU))) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e7840` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7e7840` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e7840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e7844` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x7e7844` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e7848` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6 | `0x7e784c` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 7 | `0x7e784c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 8 | `0x7e784c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000004a, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7e784c` | **CAST** | `(unique, 0x1000004a, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 10 | `0x7e7850` | **CBRANCH** | `` | `(ram, 0x7e7870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7e7854` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x7e7854` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e7854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7e7858` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x7e7858` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e785c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 17 | `0x7e7860` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 18 | `0x7e7860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 19 | `0x7e7860` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000004c, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x7e7860` | **CAST** | `(unique, 0x1000004c, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 21 | `0x7e7864` | **CBRANCH** | `` | `(ram, 0x7e7870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7e786c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x7e786c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x7e7874` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x7e7874` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 98 | 103 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | C3dMarker * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e7840 | — |
| block_1 | BlockNode | B1 | 0x7e7854 | — |
| block_2 | BlockNode | B2 | 0x7e7870 | — |
| block_3 | BlockNode | B3 | 0x7e7868 | — |
| stmt_0 | StmtNode | load | 0x7e7840 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e7840 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e7840 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000a, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7e7844 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e7844 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e7848 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e784c | 6 |
| expr_13 | ExprNode | (unique, 0x9700, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e784c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x9700, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e784c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x1000004a, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e784c | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 2) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7e7850 | 10 |
| expr_21 | ExprNode | None (ram, 0x7e7870, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7e7854 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e7854 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e7854 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7e7858 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e7858 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e785c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e7860 | 17 |
| expr_35 | ExprNode | (unique, 0x9700, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e7860 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x9700, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e7860 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x1000004c, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e7860 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 2) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x7e7864 | 21 |
| expr_43 | ExprNode | None (ram, 0x7e7870, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x7e786c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e786c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | return | 0x7e7874 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e7874 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e7840 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7e7840 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7e7840 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000a, 8), (const, 0x30, 8) | inferred |
| 3 | 0x7e7844 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x7e7844 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 5 | 0x7e7848 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x7e784c | (unique, 0x9700, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 7 | 0x7e784c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x9700, 4) | inferred |
| 8 | 0x7e784c | (register, 0x4040, 4) = int_zext((unique, 0x1000004a, 2)) | (register, 0x4040, 4) | (unique, 0x1000004a, 2) | inferred |
| 9 | 0x7e784c | (unique, 0x1000004a, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000004a, 2) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x7e7850 | if ((register, 0x108, 1)) goto (ram, 0x7e7870, 1) |  | (ram, 0x7e7870, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7e7854 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x7e7854 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7e7854 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x34, 8) | inferred |
| 14 | 0x7e7858 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x7e7858 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 16 | 0x7e785c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x7e7860 | (unique, 0x9700, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 18 | 0x7e7860 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x9700, 4) | inferred |
| 19 | 0x7e7860 | (register, 0x4040, 4) = int_zext((unique, 0x1000004c, 2)) | (register, 0x4040, 4) | (unique, 0x1000004c, 2) | inferred |
| 20 | 0x7e7860 | (unique, 0x1000004c, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000004c, 2) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x7e7864 | if ((register, 0x108, 1)) goto (ram, 0x7e7870, 1) |  | (ram, 0x7e7870, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7e786c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x7e786c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x7e7874 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x7e7874 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7840\n0x7e7850"]
    BB1["Block 1\n0x7e7854\n0x7e7864"]
    BB2["Block 2\n0x7e7870\n0x7e7874"]
    BB3["Block 3\n0x7e7868\n0x7e786c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e7840 | 0x7e7850 | 0 | 2 |
| 1 | 0x7e7854 | 0x7e7864 | 1 | 2 |
| 2 | 0x7e7870 | 0x7e7874 | 2 | 0 |
| 3 | 0x7e7868 | 0x7e786c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7840\n0x7e7853"]
    BB1["Block 1\n0x7e7854\n0x7e7867"]
    BB2["Block 2\n0x7e7868\n0x7e786f"]
    BB3["Block 3\n0x7e7870\n0x7e7877"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e7840 | 0x7e7853 | 5 |
| 1 | 0x7e7854 | 0x7e7867 | 5 |
| 2 | 0x7e7868 | 0x7e786f | 2 |
| 3 | 0x7e7870 | 0x7e7877 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | C3dMarker * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886ca8` | — | — | INDIRECTION | No | Yes |
| `0x90c6c8` | — | — | DATA | No | Yes |

## Class Context: `C3dMarker`

```mermaid
classDiagram
    class C3dMarker {
        CMatrix m_mat
        RwObject * m_pRwObject
        RpMaterial * m_pMaterial
        uint16 m_nType
        bool m_bIsUsed
        AddMarker()
        DeleteMarkerObject()
        Render()
        UpdateZCoordinate()
        IsZCoordinateUpToDate()
    }
    note "No inheritance relations found"
```

