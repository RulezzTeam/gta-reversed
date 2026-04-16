# Function: `ClearSpecificZonesToTriggerGangWar`

> **Qualified Name:** `CGangWars::ClearSpecificZonesToTriggerGangWar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329960` |
| **Signature** | `void ClearSpecificZonesToTriggerGangWar(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329960` .. `0x32996f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329960
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void ClearSpecificZonesToTriggerGangWar(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearSpecificZonesToTriggerGangWar @ 0x4d3dd0 | CGangWars
 */

void CGangWars::ClearSpecificZonesToTriggerGangWar(void)

{
  ClearSpecificZonesToTriggerGangWar();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32996c` | **CALL** | `` | `(ram, 0x4d3dd0, 8)` | Direct function call |
| 1 | `0x32996c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329960 | — |
| stmt_0 | StmtNode | call | 0x32996c | 0 |
| expr_1 | ExprNode | None (ram, 0x4d3dd0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32996c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32996c | (ram, 0x4d3dd0, 8)() |  | (ram, 0x4d3dd0, 8) | inferred |
| 1 | 0x32996c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329960\n0x32996c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329960 | 0x32996c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329960\n0x32996f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329960 | 0x32996f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3dd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSpecificZonesToTriggerGangWar["ClearSpecificZonesToTriggerGangWar"]
    Process_caller["Process"]
    Process_caller --> ClearSpecificZonesToTriggerGangWar
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> ClearSpecificZonesToTriggerGangWar
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> ClearSpecificZonesToTriggerGangWar
    ClearSpecificZonesToTriggerGangWar_callee["ClearSpecificZonesToTriggerGangWar"]
    ClearSpecificZonesToTriggerGangWar -->|"call"| ClearSpecificZonesToTriggerGangWar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearSpecificZonesToTriggerGangWar` | `CGangWars` | `0x4d3dd0` | `0x32996c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efd70` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4204` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5069e0` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CGangWars::ClearSpecificZonesToTriggerGangWar | CGangWars | DATA | Yes | Yes |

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

