# Function: `character_code`

> **Qualified Name:** `CFont::character_code`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cef94` |
| **Signature** | `GxtChar character_code(UInt8 a)` |
| **Return Type** | `typedef GxtChar Char16` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7cef94` .. `0x7cefbb` |

## Function Metadata

**Comment:**

font.cpp:2416
DWARF DIE: 12309cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cef94
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: GxtChar character_code(UInt8 a)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* font.cpp:2416
   DWARF DIE: 12309cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GxtChar CFont::character_code(UInt8 a)

{
                    /* Unresolved local var: GxtChar c@[???] */
  if (-1 < (char)a) {
    return (GxtChar)a;
  }
  return *(GxtChar *)(ScrollCharSet + (ulong)a * 2 + 0x68);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cef98` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000001d, 1)` | Signed integer less-than (<) |
| 1 | `0x7cef98` | **CBRANCH** | `` | `(ram, 0x7cefa4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7cef98` | **CAST** | `(unique, 0x1000001d, 1)` | `(register, 0x4000, 1)` | Type cast without changing bit representation |
| 3 | `0x7cefa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 4 | `0x7cefa0` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7cefac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7cefb0` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 7 | `0x7cefb4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000005, 8), (unique, 0x10000015, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7cefb4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 9 | `0x7cefb4` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x98e6c0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7cefb4` | **INT_ADD** | `(unique, 0x10000015, 8)` | `(unique, 0xb900, 8), (const, 0x68, 8)` | Integer addition |
| 11 | `0x7cefb4` | **CAST** | `(unique, 0x1000001e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12 | `0x7cefb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 13 | `0x7cefb8` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x4d600, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| a | (register, 0x4000, 1) | ? | — | 16 | 56 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cef94 | — |
| block_1 | BlockNode | B1 | 0x7cefa4 | — |
| block_2 | BlockNode | B2 | 0x7cef9c | — |
| stmt_0 | StmtNode | assignment | 0x7cef98 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7cef98 | 1 |
| expr_3 | ExprNode | None (ram, 0x7cefa4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cef98 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001d, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | return | 0x7cefa0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cefa0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cefac | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cefb0 | 6 |
| expr_13 | ExprNode | (unique, 0xb900, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cefb4 | 7 |
| expr_15 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000005, 8), (unique, 0x10000015, 8), (const,... | — | — |
| stmt_16 | StmtNode | load | 0x7cefb4 | 8 |
| expr_17 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cefb4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x98e6c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cefb4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000015, 8) (unique, 0xb900, 8), (const, 0x68, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cefb4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | return | 0x7cefb8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cefb8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 2) (unique, 0x4d600, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cef98 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000001d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000001d, 1) | inferred |
| 1 | 0x7cef98 | if ((unique, 0x30c00, 1)) goto (ram, 0x7cefa4, 1) |  | (ram, 0x7cefa4, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x7cef98 | (unique, 0x1000001d, 1) = cast((register, 0x4000, 1)) | (unique, 0x1000001d, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x7cefa0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 4 | 0x7cefa0 | (register, 0x4000, 2) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 2) | (register, 0x4000, 1) | inferred |
| 5 | 0x7cefac | (register, 0x4040, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4040, 8) | (register, 0x4000, 1) | inferred |
| 6 | 0x7cefb0 | (unique, 0xb900, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 7 | 0x7cefb4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000005, 8), (unique, 0x10000015, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000005, 8), (unique, 0x10000015, 8), (const, 0x1, 8) | inferred |
| 8 | 0x7cefb4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 9 | 0x7cefb4 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x98e6c0, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x98e6c0, 8) | inferred |
| 10 | 0x7cefb4 | (unique, 0x10000015, 8) = (unique, 0xb900, 8) + (const, 0x68, 8) | (unique, 0x10000015, 8) | (unique, 0xb900, 8), (const, 0x68, 8) | exact |
| 11 | 0x7cefb4 | (unique, 0x1000001e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000001e, 8) | (unique, 0xcb00, 8) | inferred |
| 12 | 0x7cefb8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 13 | 0x7cefb8 | (register, 0x4000, 2) = copy((unique, 0x4d600, 2)) | (register, 0x4000, 2) | (unique, 0x4d600, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7cef94\n0x7cef98"]
    BB1["Block 1\n0x7cefa4\n0x7cefb8"]
    BB2["Block 2\n0x7cef9c\n0x7cefa0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cef94 | 0x7cef98 | 0 | 2 |
| 1 | 0x7cefa4 | 0x7cefb8 | 1 | 0 |
| 2 | 0x7cef9c | 0x7cefa0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7cef94\n0x7cef9b"]
    BB1["Block 1\n0x7cef9c\n0x7cefa3"]
    BB2["Block 2\n0x7cefa4\n0x7cefbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cef94 | 0x7cef9b | 2 |
| 1 | 0x7cef9c | 0x7cefa3 | 2 |
| 2 | 0x7cefa4 | 0x7cefbb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    character_code["character_code"]
    character_code_caller["character_code"]
    character_code_caller --> character_code
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `character_code` | `CFont` | `0x323200` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9429b0` | — | — | DATA | No | Yes |
| `0x32320c` | CFont::character_code | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8864a8` | — | — | INDIRECTION | No | Yes |
| `0x90a1e0` | — | — | DATA | No | Yes |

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

