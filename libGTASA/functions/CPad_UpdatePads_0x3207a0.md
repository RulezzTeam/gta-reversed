# Function: `UpdatePads`

> **Qualified Name:** `CPad::UpdatePads`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3207a0` |
| **Signature** | `void UpdatePads(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3207a0` .. `0x3207af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3207a0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void UpdatePads(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdatePads @ 0x5db464 | CPad
 */

void CPad::UpdatePads(void)

{
  UpdatePads();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3207ac` | **CALL** | `` | `(ram, 0x5db464, 8)` | Direct function call |
| 1 | `0x3207ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3207a0 | — |
| stmt_0 | StmtNode | call | 0x3207ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5db464, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3207ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3207ac | (ram, 0x5db464, 8)() |  | (ram, 0x5db464, 8) | inferred |
| 1 | 0x3207ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3207a0\n0x3207ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3207a0 | 0x3207ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3207a0\n0x3207af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3207a0 | 0x3207af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5db464, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePads["UpdatePads"]
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> UpdatePads
    DealWithTxdWriteError_caller["DealWithTxdWriteError"]
    DealWithTxdWriteError_caller --> UpdatePads
    Process_caller["Process"]
    Process_caller --> UpdatePads
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> UpdatePads
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> UpdatePads
    UpdatePads_callee["UpdatePads"]
    UpdatePads -->|"call"| UpdatePads_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `DealWithTxdWriteError` | `—` | `0x7f8854` |
| `Process` | `CGame` | `0x5d62d4` |
| `DoGameState` | `—` | `0x80a208` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdatePads` | `CPad` | `0x5db464` | `0x3207ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d62f0` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d92e4` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be54` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f88bc` | DealWithTxdWriteError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a23c` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPad::UpdatePads | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

