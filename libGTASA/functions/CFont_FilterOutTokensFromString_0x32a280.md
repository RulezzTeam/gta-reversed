# Function: `FilterOutTokensFromString`

> **Qualified Name:** `CFont::FilterOutTokensFromString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a280` |
| **Signature** | `void FilterOutTokensFromString(GxtChar * String)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a280` .. `0x32a28f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a280
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void FilterOutTokensFromString(GxtChar * String)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FilterOutTokensFromString @ 0x7cef10 | CFont
 * TYPE: GxtChar * | GxtChar
 */

void CFont::FilterOutTokensFromString(GxtChar *String)

{
  FilterOutTokensFromString(String);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a28c` | **CALL** | `` | `(ram, 0x7cef10, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a28c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| String | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| String | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a280 | — |
| stmt_0 | StmtNode | call | 0x32a28c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cef10, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a28c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a28c | (ram, 0x7cef10, 8)((register, 0x4000, 8)) |  | (ram, 0x7cef10, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a28c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a280\n0x32a28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a280 | 0x32a28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a280\n0x32a28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a280 | 0x32a28f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | String | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cef10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FilterOutTokensFromString["FilterOutTokensFromString"]
    ConstructStatLine_caller["ConstructStatLine"]
    ConstructStatLine_caller --> FilterOutTokensFromString
    BuildStatLine_caller["BuildStatLine"]
    BuildStatLine_caller --> FilterOutTokensFromString
    FilterOutTokensFromString_callee["FilterOutTokensFromString"]
    FilterOutTokensFromString -->|"call"| FilterOutTokensFromString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` |
| `BuildStatLine` | `CStats` | `0x5fdb7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FilterOutTokensFromString` | `CFont` | `0x7cef10` | `0x32a28c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fd7bc` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdd4c` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd1d0` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd714` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CFont::FilterOutTokensFromString | CFont | DATA | Yes | Yes |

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

