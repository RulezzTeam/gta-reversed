# Function: `FindMaxNumberOfGroupMembers`

> **Qualified Name:** `CStats::FindMaxNumberOfGroupMembers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327370` |
| **Signature** | `Int32 FindMaxNumberOfGroupMembers(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327370` .. `0x32737f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327370
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 FindMaxNumberOfGroupMembers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindMaxNumberOfGroupMembers @ 0x5fe268 | CStats
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 CStats::FindMaxNumberOfGroupMembers(void)

{
  Int32 IVar1;
  
  IVar1 = FindMaxNumberOfGroupMembers();
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32737c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5fe268, 8)` | Direct function call |
| 1 | `0x32737c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327370 | — |
| stmt_0 | StmtNode | call | 0x32737c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5fe268, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32737c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32737c | (register, 0x4000, 4) = (ram, 0x5fe268, 8)() | (register, 0x4000, 4) | (ram, 0x5fe268, 8) | inferred |
| 1 | 0x32737c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327370\n0x32737c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327370 | 0x32737c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327370\n0x32737f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327370 | 0x32737f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fe268, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindMaxNumberOfGroupMembers["FindMaxNumberOfGroupMembers"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> FindMaxNumberOfGroupMembers
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> FindMaxNumberOfGroupMembers
    FindMaxNumberOfGroupMembers_callee["FindMaxNumberOfGroupMembers"]
    FindMaxNumberOfGroupMembers -->|"call"| FindMaxNumberOfGroupMembers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindMaxNumberOfGroupMembers` | `CStats` | `0x5fe268` | `0x32737c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c7f38` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507960` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CStats::FindMaxNumberOfGroupMembers | CStats | DATA | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

