# Function: `SetProportional`

> **Qualified Name:** `CFont::SetProportional`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf17c` |
| **Signature** | `void SetProportional(bool8 prop)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7cf17c` .. `0x7cf18b` |

## Function Metadata

**Comment:**

font.cpp:2674
DWARF DIE: 1230bca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cf17c
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetProportional(bool8 prop)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* font.cpp:2674
   DWARF DIE: 1230bca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetProportional(bool8 prop)

{
  Details.Proportional = prop;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf184` | **COPY** | `(ram, 0xdcc341, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x7cf188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7cf188` | **COPY** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| prop | (register, 0x4000, 1) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| prop | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cf17c | — |
| stmt_0 | StmtNode | assignment | 0x7cf184 | 0 |
| expr_1 | ExprNode | (ram, 0xdcc341, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x7cf188 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cf188 | 2 |
| expr_5 | ExprNode | (ram, 0xdcc341, 1) (ram, 0xdcc341, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cf184 | (ram, 0xdcc341, 1) = copy((register, 0x4000, 1)) | (ram, 0xdcc341, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x7cf188 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7cf188 | (ram, 0xdcc341, 1) = copy((ram, 0xdcc341, 1)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf17c\n0x7cf188"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf17c | 0x7cf188 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf17c\n0x7cf18b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cf17c | 0x7cf18b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | prop | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetProportional["SetProportional"]
    SetProportional_caller["SetProportional"]
    SetProportional_caller --> SetProportional
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetProportional` | `CFont` | `0x3248c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943510` | — | — | DATA | No | Yes |
| `0x3248cc` | CFont::SetProportional | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886500` | — | — | INDIRECTION | No | Yes |
| `0x90a2e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetProportional | CFont | DATA | Yes | Yes |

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

