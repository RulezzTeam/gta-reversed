# Function: `TellStreamingWhichGangsAreNeeded`

> **Qualified Name:** `CGangWars::TellStreamingWhichGangsAreNeeded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f400` |
| **Signature** | `void TellStreamingWhichGangsAreNeeded(Int32 * pRequiredGangs)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f400` .. `0x31f40f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f400
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void TellStreamingWhichGangsAreNeeded(Int32 * pRequiredGangs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TellStreamingWhichGangsAreNeeded @ 0x4d3d4c | CGangWars
 * TYPE: Int32 * | Int32
 */

void CGangWars::TellStreamingWhichGangsAreNeeded(Int32 *pRequiredGangs)

{
  TellStreamingWhichGangsAreNeeded(pRequiredGangs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f40c` | **CALL** | `` | `(ram, 0x4d3d4c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f40c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRequiredGangs | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRequiredGangs | Int32 * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f400 | — |
| stmt_0 | StmtNode | call | 0x31f40c | 0 |
| expr_1 | ExprNode | None (ram, 0x4d3d4c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f40c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f40c | (ram, 0x4d3d4c, 8)((register, 0x4000, 8)) |  | (ram, 0x4d3d4c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f40c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f400\n0x31f40c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f400 | 0x31f40c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f400\n0x31f40f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f400 | 0x31f40f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRequiredGangs | Int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3d4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TellStreamingWhichGangsAreNeeded["TellStreamingWhichGangsAreNeeded"]
    StreamZoneModels_Gangs_caller["StreamZoneModels_Gangs"]
    StreamZoneModels_Gangs_caller --> TellStreamingWhichGangsAreNeeded
    TellStreamingWhichGangsAreNeeded_callee["TellStreamingWhichGangsAreNeeded"]
    TellStreamingWhichGangsAreNeeded -->|"call"| TellStreamingWhichGangsAreNeeded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamZoneModels_Gangs` | `CStreaming` | `0x49a26c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TellStreamingWhichGangsAreNeeded` | `CGangWars` | `0x4d3d4c` | `0x31f40c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49a35c` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CGangWars::TellStreamingWhichGangsAreNeeded | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

