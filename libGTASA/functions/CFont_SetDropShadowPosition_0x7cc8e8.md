# Function: `SetDropShadowPosition`

> **Qualified Name:** `CFont::SetDropShadowPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc8e8` |
| **Signature** | `void SetDropShadowPosition(int8 Amount)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7cc8e8` .. `0x7cc8fb` |

## Function Metadata

**Comment:**

font.cpp:2639
DWARF DIE: 122f6b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cc8e8
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetDropShadowPosition(int8 Amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int8 char | typedef int8 char
 */

/* font.cpp:2639
   DWARF DIE: 122f6b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetDropShadowPosition(int8 Amount)

{
  Details.EdgeAmount = '\0';
  Details.EdgeSpace = '\0';
  Details.DropAmount = Amount;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc8f0` | **PIECE** | `(ram, 0xdcc35f, 2)` | `(ram, 0xdcc360, 1), (ram, 0xdcc35f, 1)` | Concatenate two values into a larger one |
| 1 | `0x7cc8f0` | **COPY** | `(ram, 0xdcc35f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7cc8f0` | **COPY** | `(ram, 0xdcc360, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7cc8f4` | **COPY** | `(ram, 0xdcc35a, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 4 | `0x7cc8f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x7cc8f8` | **COPY** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1)` | Direct copy/assignment of a value |
| 6 | `0x7cc8f8` | **COPY** | `(ram, 0xdcc35f, 2)` | `(ram, 0xdcc35f, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Amount | (register, 0x4000, 1) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Amount | typedef int8 char | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cc8e8 | — |
| stmt_0 | StmtNode | assignment | 0x7cc8f0 | 0 |
| expr_1 | ExprNode | (ram, 0xdcc35f, 2) (ram, 0xdcc360, 1), (ram, 0xdcc35f, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cc8f0 | 1 |
| expr_3 | ExprNode | (ram, 0xdcc35f, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cc8f0 | 2 |
| expr_5 | ExprNode | (ram, 0xdcc360, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cc8f4 | 3 |
| expr_7 | ExprNode | (ram, 0xdcc35a, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | return | 0x7cc8f8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cc8f8 | 5 |
| expr_11 | ExprNode | (ram, 0xdcc35a, 1) (ram, 0xdcc35a, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cc8f8 | 6 |
| expr_13 | ExprNode | (ram, 0xdcc35f, 2) (ram, 0xdcc35f, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cc8f0 | (ram, 0xdcc35f, 2) = piece((ram, 0xdcc360, 1), (ram, 0xdcc35f, 1)) | (ram, 0xdcc35f, 2) | (ram, 0xdcc360, 1), (ram, 0xdcc35f, 1) | inferred |
| 1 | 0x7cc8f0 | (ram, 0xdcc35f, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc35f, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7cc8f0 | (ram, 0xdcc360, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc360, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7cc8f4 | (ram, 0xdcc35a, 1) = copy((register, 0x4000, 1)) | (ram, 0xdcc35a, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x7cc8f8 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x7cc8f8 | (ram, 0xdcc35a, 1) = copy((ram, 0xdcc35a, 1)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1) | inferred |
| 6 | 0x7cc8f8 | (ram, 0xdcc35f, 2) = copy((ram, 0xdcc35f, 2)) | (ram, 0xdcc35f, 2) | (ram, 0xdcc35f, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc8e8\n0x7cc8f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc8e8 | 0x7cc8f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc8e8\n0x7cc8fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cc8e8 | 0x7cc8fb | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Amount | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDropShadowPosition["SetDropShadowPosition"]
    SetDropShadowPosition_caller["SetDropShadowPosition"]
    SetDropShadowPosition_caller --> SetDropShadowPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDropShadowPosition` | `CFont` | `0x32a750` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946458` | — | — | DATA | No | Yes |
| `0x32a75c` | CFont::SetDropShadowPosition | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886418` | — | — | INDIRECTION | No | Yes |
| `0x909f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetDropShadowPosition | CFont | DATA | Yes | Yes |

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

