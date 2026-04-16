# Function: `InsertStringInString`

> **Qualified Name:** `CMessages::InsertStringInString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c910` |
| **Signature** | `void InsertStringInString(GxtChar * pBigString, GxtChar * pSmallString)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c910` .. `0x32c91f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c910
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void InsertStringInString(GxtChar * pBigString, GxtChar * pSmallString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InsertStringInString @ 0x76ba18 | CMessages
 * TYPE: GxtChar * | GxtChar
 */

void CMessages::InsertStringInString(GxtChar *pBigString,GxtChar *pSmallString)

{
  InsertStringInString(pBigString,pSmallString);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c91c` | **CALL** | `` | `(ram, 0x76ba18, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c91c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSmallString | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pBigString | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSmallString | GxtChar * | 1 |
| pBigString | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c910 | — |
| stmt_0 | StmtNode | call | 0x32c91c | 0 |
| expr_1 | ExprNode | None (ram, 0x76ba18, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c91c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c91c | (ram, 0x76ba18, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x76ba18, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32c91c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c910\n0x32c91c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c910 | 0x32c91c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c910\n0x32c91f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c910 | 0x32c91f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSmallString | GxtChar * |
| parameter | pBigString | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76ba18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InsertStringInString["InsertStringInString"]
    ComputeTotalHeight_caller["ComputeTotalHeight"]
    ComputeTotalHeight_caller --> InsertStringInString
    Render_caller["Render"]
    Render_caller --> InsertStringInString
    InsertStringInString_callee["InsertStringInString"]
    InsertStringInString -->|"call"| InsertStringInString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeTotalHeight` | `BriefScreen` | `0x465930` |
| `Render` | `BriefScreen` | `0x465c84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InsertStringInString` | `CMessages` | `0x76ba18` | `0x32c91c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4659b4` | BriefScreen::ComputeTotalHeight | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465d3c` | BriefScreen::Render | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CMessages::InsertStringInString | CMessages | DATA | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

