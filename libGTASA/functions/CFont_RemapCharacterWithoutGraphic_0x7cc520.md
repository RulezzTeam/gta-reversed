# Function: `RemapCharacterWithoutGraphic`

> **Qualified Name:** `CFont::RemapCharacterWithoutGraphic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc520` |
| **Signature** | `GxtChar RemapCharacterWithoutGraphic(GxtChar Character)` |
| **Return Type** | `typedef GxtChar Char16` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7cc520` .. `0x7cc53f` |

## Function Metadata

**Comment:**

font.cpp:2751
DWARF DIE: 122f585
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cc520
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: GxtChar RemapCharacterWithoutGraphic(GxtChar Character)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 */

/* font.cpp:2751
   DWARF DIE: 122f585
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GxtChar CFont::RemapCharacterWithoutGraphic(GxtChar Character)

{
  GxtChar GVar1;
  
  if (Character == 0x91) {
    return 0x40;
  }
  GVar1 = 0;
  if (Character < 0x9c) {
    GVar1 = Character;
  }
  return GVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc524` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x91, 2)` | Integer equality comparison (==) |
| 1 | `0x7cc528` | **CBRANCH** | `` | `(ram, 0x7cc534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7cc530` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 3 | `0x7cc530` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x40, 2)` | Direct copy/assignment of a value |
| 4 | `0x7cc538` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4000, 2), (const, 0x9c, 2)` | Unsigned integer less-than (<) |
| 5 | `0x7cc538` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7cc538` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 7 | `0x7cc538` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000000a, 2), (unique, 0x1000000c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7cc538` | **COPY** | `(unique, 0x1000000a, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 9 | `0x7cc538` | **COPY** | `(unique, 0x1000000c, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 10 | `0x7cc53c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 11 | `0x7cc53c` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Character | (register, 0x4000, 2) | ? | — | 7 | 62 | 55 |
| GVar1 | (unique, 0x3b200, 2) | ? | — | 40 | 54 | 14 |
| GVar1 | (unique, 0x1000000a, 2) | ? | — | 54 | 61 | 7 |
| GVar1 | (unique, 0x1000000c, 2) | ? | — | 54 | 62 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Character | typedef GxtChar Char16 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Character | typedef GxtChar Char16 | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GVar1 | (unique, 0x3b200, 2) | 0x7cc538 | COPY@0x7cc53c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cc520 | — |
| block_1 | BlockNode | B1 | 0x7cc534 | — |
| block_2 | BlockNode | B2 | 0x7cc538 | — |
| block_3 | BlockNode | B3 | 0x7cc538 | — |
| block_4 | BlockNode | B4 | 0x7cc52c | — |
| stmt_0 | StmtNode | assignment | 0x7cc524 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x91, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x7cc528 | 1 |
| expr_3 | ExprNode | None (ram, 0x7cc534, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | return | 0x7cc530 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cc530 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 2) (const, 0x40, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cc538 | 4 |
| expr_9 | ExprNode | (unique, 0x3600, 1) (register, 0x4000, 2), (const, 0x9c, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x7cc538 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cc538 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cc538 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000000a, 2), (unique, 0x1000000c, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cc538 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000a, 2) (unique, 0x3b200, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cc538 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000c, 2) (register, 0x4000, 2) | — | — |
| stmt_20 | StmtNode | return | 0x7cc53c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cc53c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 2) (unique, 0x3b200, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cc524 | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x91, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x91, 2) | inferred |
| 1 | 0x7cc528 | if ((register, 0x108, 1)) goto (ram, 0x7cc534, 1) |  | (ram, 0x7cc534, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7cc530 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 3 | 0x7cc530 | (register, 0x4000, 2) = copy((const, 0x40, 2)) | (register, 0x4000, 2) | (const, 0x40, 2) | inferred |
| 4 | 0x7cc538 | (unique, 0x3600, 1) = int_less((register, 0x4000, 2), (const, 0x9c, 2)) | (unique, 0x3600, 1) | (register, 0x4000, 2), (const, 0x9c, 2) | inferred |
| 5 | 0x7cc538 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 6 | 0x7cc538 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 7 | 0x7cc538 | (unique, 0x3b200, 2) = phi((unique, 0x1000000a, 2), (unique, 0x1000000c, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000000a, 2), (unique, 0x1000000c, 2) | inferred |
| 8 | 0x7cc538 | (unique, 0x1000000a, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000000a, 2) | (unique, 0x3b200, 2) | inferred |
| 9 | 0x7cc538 | (unique, 0x1000000c, 2) = copy((register, 0x4000, 2)) | (unique, 0x1000000c, 2) | (register, 0x4000, 2) | inferred |
| 10 | 0x7cc53c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 11 | 0x7cc53c | (register, 0x4000, 2) = copy((unique, 0x3b200, 2)) | (register, 0x4000, 2) | (unique, 0x3b200, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc520\n0x7cc528"]
    BB1["Block 1\n0x7cc534\n0x7cc538"]
    BB2["Block 2\n0x7cc538\n0x7cc538"]
    BB3["Block 3\n0x7cc538\n0x7cc53c"]
    BB4["Block 4\n0x7cc52c\n0x7cc530"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc520 | 0x7cc528 | 0 | 2 |
| 1 | 0x7cc534 | 0x7cc538 | 1 | 2 |
| 2 | 0x7cc538 | 0x7cc538 | 1 | 1 |
| 3 | 0x7cc538 | 0x7cc53c | 2 | 0 |
| 4 | 0x7cc52c | 0x7cc530 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc520\n0x7cc52b"]
    BB1["Block 1\n0x7cc52c\n0x7cc533"]
    BB2["Block 2\n0x7cc534\n0x7cc53f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cc520 | 0x7cc52b | 3 |
| 1 | 0x7cc52c | 0x7cc533 | 2 |
| 2 | 0x7cc534 | 0x7cc53f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Character | typedef GxtChar Char16 |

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
| `0x8863f8` | — | — | INDIRECTION | No | Yes |
| `0x909ea8` | — | — | DATA | No | Yes |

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

