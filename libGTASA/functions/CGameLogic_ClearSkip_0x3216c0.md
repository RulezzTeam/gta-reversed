# Function: `ClearSkip`

> **Qualified Name:** `CGameLogic::ClearSkip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3216c0` |
| **Signature** | `void ClearSkip(bool bLeaveAfterMission)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3216c0` .. `0x3216cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3216c0
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void ClearSkip(bool bLeaveAfterMission)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearSkip @ 0x4cf1a8 | CGameLogic
 * TYPE: bool | bool
 */

void CGameLogic::ClearSkip(bool bLeaveAfterMission)

{
  ClearSkip(bLeaveAfterMission);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3216cc` | **CALL** | `` | `(ram, 0x4cf1a8, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3216cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLeaveAfterMission | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLeaveAfterMission | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3216c0 | — |
| stmt_0 | StmtNode | call | 0x3216cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4cf1a8, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3216cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3216cc | (ram, 0x4cf1a8, 8)((register, 0x4000, 1)) |  | (ram, 0x4cf1a8, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3216cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3216c0\n0x3216cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3216c0 | 0x3216cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3216c0\n0x3216cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3216c0 | 0x3216cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLeaveAfterMission | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf1a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSkip["ClearSkip"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> ClearSkip
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> ClearSkip
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> ClearSkip
    LoadMissionScript_caller["LoadMissionScript"]
    LoadMissionScript_caller --> ClearSkip
    StartFrenzy_caller["StartFrenzy"]
    StartFrenzy_caller --> ClearSkip
    ShutDownForRestart_caller["ShutDownForRestart"]
    ShutDownForRestart_caller --> ClearSkip
    ClearSkip_callee["ClearSkip"]
    ClearSkip -->|"call"| ClearSkip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `LoadMissionScript` | `—` | `0x51a5bc` |
| `StartFrenzy` | `CDarkel` | `0x4c9824` |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearSkip` | `CGameLogic` | `0x4cf1a8` | `0x3216cc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0224` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a6ac` | LoadMissionScript | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c987c` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5f6c` | CGame::ShutDownForRestart | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5078ec` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ad14` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51adac` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CGameLogic::ClearSkip | CGameLogic | DATA | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

