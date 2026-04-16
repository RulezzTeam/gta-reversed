# Function: `SetOrientation`

> **Qualified Name:** `CFont::SetOrientation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf1dc` |
| **Signature** | `void SetOrientation(uint8 orientation)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7cf1dc` .. `0x7cf20f` |

## Function Metadata

**Comment:**

font.cpp:2722
DWARF DIE: 1230c89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cf1dc
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetOrientation(uint8 orientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* font.cpp:2722
   DWARF DIE: 1230c89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetOrientation(uint8 orientation)

{
  if (orientation < 3) {
    Details.Centre = (bool8)(1 >> (ulong)((uint)orientation << 3 & 0x1f));
    Details.RightJustify = (bool8)(0x10000 >> (ulong)((uint)orientation << 3 & 0x1f));
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf1e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 1 | `0x7cf1e4` | **CBRANCH** | `` | `(ram, 0x7cf20c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7cf1f0` | **INT_LEFT** | `(register, 0x4040, 4)` | `(unique, 0x10000004, 4), (const, 0x3, 8)` | Left bit shift |
| 3 | `0x7cf1fc` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4 | `0x7cf1fc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7cf1fc` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x1, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 6 | `0x7cf1fc` | **INT_ZEXT** | `(unique, 0x10000004, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7cf200` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 8 | `0x7cf200` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7cf200` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x10000, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 10 | `0x7cf204` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x7cf208` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7cf20c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x7cf20c` | **COPY** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1)` | Direct copy/assignment of a value |
| 14 | `0x7cf20c` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7cf20c` | **COPY** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1)` | Direct copy/assignment of a value |
| 16 | `0x7cf20c` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| orientation | (register, 0x4000, 1) | ? | — | 13 | 63 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| orientation | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cf1dc | — |
| block_1 | BlockNode | B1 | 0x7cf1e8 | — |
| block_2 | BlockNode | B2 | 0x7cf20c | — |
| stmt_0 | StmtNode | assignment | 0x7cf1e4 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 1), (const, 0x3, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7cf1e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x7cf20c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cf1f0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (unique, 0x10000004, 4), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cf1fc | 3 |
| expr_7 | ExprNode | (unique, 0x50000, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cf1fc | 4 |
| expr_9 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cf1fc | 5 |
| expr_11 | ExprNode | (unique, 0x50400, 4) (const, 0x1, 4), (unique, 0x50200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cf1fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000004, 4) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cf200 | 7 |
| expr_15 | ExprNode | (unique, 0x50000, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cf200 | 8 |
| expr_17 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cf200 | 9 |
| expr_19 | ExprNode | (unique, 0x50400, 4) (const, 0x10000, 4), (unique, 0x50200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cf204 | 10 |
| expr_21 | ExprNode | (unique, 0x74700, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cf208 | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x7cf20c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cf20c | 13 |
| expr_27 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cf20c | 14 |
| expr_29 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (unique, 0x74700, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cf20c | 15 |
| expr_31 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cf20c | 16 |
| expr_33 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (unique, 0x74700, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cf1e4 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (register, 0x4000, 1), (const, 0x3, 1) | inferred |
| 1 | 0x7cf1e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cf20c, 1) |  | (ram, 0x7cf20c, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x7cf1f0 | (register, 0x4040, 4) = int_left((unique, 0x10000004, 4), (const, 0x3, 8)) | (register, 0x4040, 4) | (unique, 0x10000004, 4), (const, 0x3, 8) | inferred |
| 3 | 0x7cf1fc | (unique, 0x50000, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x7cf1fc | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 5 | 0x7cf1fc | (unique, 0x50400, 4) = int_right((const, 0x1, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x1, 4), (unique, 0x50200, 8) | inferred |
| 6 | 0x7cf1fc | (unique, 0x10000004, 4) = int_zext((register, 0x4000, 1)) | (unique, 0x10000004, 4) | (register, 0x4000, 1) | inferred |
| 7 | 0x7cf200 | (unique, 0x50000, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x7cf200 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 9 | 0x7cf200 | (unique, 0x50400, 4) = int_right((const, 0x10000, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x10000, 4), (unique, 0x50200, 8) | inferred |
| 10 | 0x7cf204 | (unique, 0x74700, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7cf208 | (unique, 0x74700, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7cf20c | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x7cf20c | (ram, 0xdcc33d, 1) = copy((ram, 0xdcc33d, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1) | inferred |
| 14 | 0x7cf20c | (ram, 0xdcc33d, 1) = phi((ram, 0xdcc33d, 1), (unique, 0x74700, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (unique, 0x74700, 1) | inferred |
| 15 | 0x7cf20c | (ram, 0xdcc33e, 1) = copy((ram, 0xdcc33e, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1) | inferred |
| 16 | 0x7cf20c | (ram, 0xdcc33e, 1) = phi((ram, 0xdcc33e, 1), (unique, 0x74700, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (unique, 0x74700, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf1dc\n0x7cf1e4"]
    BB1["Block 1\n0x7cf1e8\n0x7cf208"]
    BB2["Block 2\n0x7cf20c\n0x7cf20c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf1dc | 0x7cf1e4 | 0 | 2 |
| 1 | 0x7cf1e8 | 0x7cf208 | 1 | 1 |
| 2 | 0x7cf20c | 0x7cf20c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf1dc\n0x7cf1e7"]
    BB1["Block 1\n0x7cf1e8\n0x7cf20b"]
    BB2["Block 2\n0x7cf20c\n0x7cf20f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cf1dc | 0x7cf1e7 | 3 |
| 1 | 0x7cf1e8 | 0x7cf20b | 9 |
| 2 | 0x7cf20c | 0x7cf20f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | orientation | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetOrientation["SetOrientation"]
    SetOrientation_caller["SetOrientation"]
    SetOrientation_caller --> SetOrientation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetOrientation` | `CFont` | `0x32f160` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948960` | — | — | DATA | No | Yes |
| `0x32f16c` | CFont::SetOrientation | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886520` | — | — | INDIRECTION | No | Yes |
| `0x90a348` | — | — | DATA | No | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

