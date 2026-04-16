# Function: `AddKillToProvocation`

> **Qualified Name:** `CGangWars::AddKillToProvocation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fab0` |
| **Signature** | `void AddKillToProvocation(Int32 PedType)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fab0` .. `0x31fabf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fab0
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void AddKillToProvocation(Int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddKillToProvocation @ 0x4d3984 | CGangWars
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CGangWars::AddKillToProvocation(Int32 PedType)

{
  AddKillToProvocation(PedType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fabc` | **CALL** | `` | `(ram, 0x4d3984, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31fabc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PedType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedType | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fab0 | — |
| stmt_0 | StmtNode | call | 0x31fabc | 0 |
| expr_1 | ExprNode | None (ram, 0x4d3984, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31fabc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fabc | (ram, 0x4d3984, 8)((register, 0x4000, 4)) |  | (ram, 0x4d3984, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31fabc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fab0\n0x31fabc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fab0 | 0x31fabc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fab0\n0x31fabf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fab0 | 0x31fabf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3984, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddKillToProvocation["AddKillToProvocation"]
    RegisterKillByPlayer_caller["RegisterKillByPlayer"]
    RegisterKillByPlayer_caller --> AddKillToProvocation
    AddKillToProvocation_callee["AddKillToProvocation"]
    AddKillToProvocation -->|"call"| AddKillToProvocation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterKillByPlayer` | `CDarkel` | `0x4c908c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddKillToProvocation` | `CGangWars` | `0x4d3984` | `0x31fabc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c93c4` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CGangWars::AddKillToProvocation | CGangWars | DATA | Yes | Yes |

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

