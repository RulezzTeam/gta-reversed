# Function: `DeleteWidget`

> **Qualified Name:** `CTouchInterface::DeleteWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328fd0` |
| **Signature** | `void DeleteWidget(WidgetIDs WidgetID)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328fd0` .. `0x328fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328fd0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void DeleteWidget(WidgetIDs WidgetID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteWidget @ 0x471aa0 | CTouchInterface
 * TYPE: WidgetIDs | WidgetIDs
 */

void CTouchInterface::DeleteWidget(WidgetIDs WidgetID)

{
  DeleteWidget(WidgetID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328fdc` | **CALL** | `` | `(ram, 0x471aa0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x328fdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328fd0 | — |
| stmt_0 | StmtNode | call | 0x328fdc | 0 |
| expr_1 | ExprNode | None (ram, 0x471aa0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x328fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328fdc | (ram, 0x471aa0, 8)((register, 0x4000, 4)) |  | (ram, 0x471aa0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x328fdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328fd0\n0x328fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328fd0 | 0x328fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328fd0\n0x328fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328fd0 | 0x328fdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteWidget["DeleteWidget"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> DeleteWidget
    ClearGameCheatsList_caller["ClearGameCheatsList"]
    ClearGameCheatsList_caller --> DeleteWidget
    ProcessCheats_caller["ProcessCheats"]
    ProcessCheats_caller --> DeleteWidget
    WeaponSlotCheat_caller["WeaponSlotCheat"]
    WeaponSlotCheat_caller --> DeleteWidget
    ProcessDebugMissionSkip_caller["ProcessDebugMissionSkip"]
    ProcessDebugMissionSkip_caller --> DeleteWidget
    HandleCarCheat_caller["HandleCarCheat"]
    HandleCarCheat_caller --> DeleteWidget
    HandleMissionJump_caller["HandleMissionJump"]
    HandleMissionJump_caller --> DeleteWidget
    ClearMissionSkip_caller["ClearMissionSkip"]
    ClearMissionSkip_caller --> DeleteWidget
    ProcessDebugCarCheats_caller["ProcessDebugCarCheats"]
    ProcessDebugCarCheats_caller --> DeleteWidget
    SettingsBeforeStartingGame_caller["SettingsBeforeStartingGame"]
    SettingsBeforeStartingGame_caller --> DeleteWidget
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> DeleteWidget
    HandleCheatMenu_caller["HandleCheatMenu"]
    HandleCheatMenu_caller --> DeleteWidget
    HandleGameCheats_caller["HandleGameCheats"]
    HandleGameCheats_caller --> DeleteWidget
    DeleteWidget_callee["DeleteWidget"]
    DeleteWidget -->|"call"| DeleteWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |
| `ClearGameCheatsList` | `CCheat` | `0x4c3ed0` |
| `ProcessCheats` | `CCheat` | `0x4c4728` |
| `WeaponSlotCheat` | `CCheat` | `0x4c30f8` |
| `ProcessDebugMissionSkip` | `CCheat` | `0x4c451c` |
| `HandleCarCheat` | `CCheat` | `0x4c3ff8` |
| `HandleMissionJump` | `CCheat` | `0x4c40d8` |
| `ClearMissionSkip` | `CCheat` | `0x4c3e50` |
| `ProcessDebugCarCheats` | `CCheat` | `0x4c4408` |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |
| `HandleGameCheats` | `CCheat` | `0x4c3f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteWidget` | `CTouchInterface` | `0x471aa0` | `0x328fdc` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c313c` | CCheat::WeaponSlotCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3e74` | CCheat::ClearMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3ef4` | CCheat::ClearGameCheatsList | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3f5c` | CCheat::HandleGameCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4034` | CCheat::HandleCarCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4128` | CCheat::HandleMissionJump | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c42f8` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c44d0` | CCheat::ProcessDebugCarCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c45ec` | CCheat::ProcessDebugMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c481c` | CCheat::ProcessCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5430` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b1c` | SettingsBeforeStartingGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cc48` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTouchInterface::DeleteWidget | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

