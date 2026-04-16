# Function: `SetBackground`

> **Qualified Name:** `CFont::SetBackground`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf18c` |
| **Signature** | `void SetBackground(bool8 bground, bool8 outline)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7cf18c` .. `0x7cf19f` |

## Function Metadata

**Comment:**

font.cpp:2686
DWARF DIE: 1230bef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cf18c
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetBackground(bool8 bground, bool8 outline)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* font.cpp:2686
   DWARF DIE: 1230bef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetBackground(bool8 bground,bool8 outline)

{
  Details.Background = bground;
  Details.BackgroundOutline = outline;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf194` | **COPY** | `(ram, 0xdcc33f, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x7cf198` | **COPY** | `(ram, 0xdcc340, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 2 | `0x7cf19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x7cf19c` | **COPY** | `(ram, 0xdcc33f, 1)` | `(ram, 0xdcc33f, 1)` | Direct copy/assignment of a value |
| 4 | `0x7cf19c` | **COPY** | `(ram, 0xdcc340, 1)` | `(ram, 0xdcc340, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bground | (register, 0x4000, 1) | ? | — | 5 | 5 | 0 |
| outline | (register, 0x4008, 1) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bground | typedef bool8 uchar | 1 |
| outline | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cf18c | — |
| stmt_0 | StmtNode | assignment | 0x7cf194 | 0 |
| expr_1 | ExprNode | (ram, 0xdcc33f, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cf198 | 1 |
| expr_3 | ExprNode | (ram, 0xdcc340, 1) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | return | 0x7cf19c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cf19c | 3 |
| expr_7 | ExprNode | (ram, 0xdcc33f, 1) (ram, 0xdcc33f, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cf19c | 4 |
| expr_9 | ExprNode | (ram, 0xdcc340, 1) (ram, 0xdcc340, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cf194 | (ram, 0xdcc33f, 1) = copy((register, 0x4000, 1)) | (ram, 0xdcc33f, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x7cf198 | (ram, 0xdcc340, 1) = copy((register, 0x4008, 1)) | (ram, 0xdcc340, 1) | (register, 0x4008, 1) | inferred |
| 2 | 0x7cf19c | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x7cf19c | (ram, 0xdcc33f, 1) = copy((ram, 0xdcc33f, 1)) | (ram, 0xdcc33f, 1) | (ram, 0xdcc33f, 1) | inferred |
| 4 | 0x7cf19c | (ram, 0xdcc340, 1) = copy((ram, 0xdcc340, 1)) | (ram, 0xdcc340, 1) | (ram, 0xdcc340, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf18c\n0x7cf19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf18c | 0x7cf19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf18c\n0x7cf19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cf18c | 0x7cf19f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bground | typedef bool8 uchar |
| parameter | outline | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBackground["SetBackground"]
    SetBackground_caller["SetBackground"]
    SetBackground_caller --> SetBackground
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBackground` | `CFont` | `0x31f520` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b40` | — | — | DATA | No | Yes |
| `0x31f52c` | CFont::SetBackground | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886508` | — | — | INDIRECTION | No | Yes |
| `0x90a300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetBackground | CFont | DATA | Yes | Yes |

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

