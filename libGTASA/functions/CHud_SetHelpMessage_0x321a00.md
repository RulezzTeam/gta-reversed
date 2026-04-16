# Function: `SetHelpMessage`

> **Qualified Name:** `CHud::SetHelpMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321a00` |
| **Signature** | `void SetHelpMessage(char * helpLabel, GxtChar * pHelpMsg, bool bQuick, bool bDisplayForever, bool bAddToBrief, uint nConditionFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321a00` .. `0x321a0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321a00
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetHelpMessage(char * helpLabel, GxtChar * pHelpMsg, bool bQuick, bool bDisplayForever, bool bAddToBrief, uint nConditionFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetHelpMessage @ 0x61c3e0 | CHud
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

void CHud::SetHelpMessage
               (char *helpLabel,GxtChar *pHelpMsg,bool bQuick,bool bDisplayForever,bool bAddToBrief,
               uint nConditionFlag)

{
  SetHelpMessage(helpLabel,pHelpMsg,bQuick,bDisplayForever,bAddToBrief,nConditionFlag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321a0c` | **CALL** | `` | `(ram, 0x61c3e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x321a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHelpMsg | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| helpLabel | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bDisplayForever | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bQuick | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| nConditionFlag | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| bAddToBrief | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHelpMsg | GxtChar * | 1 |
| helpLabel | char * | 1 |
| bDisplayForever | bool | 1 |
| bQuick | bool | 1 |
| nConditionFlag | uint | 1 |
| bAddToBrief | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321a00 | — |
| stmt_0 | StmtNode | call | 0x321a0c | 0 |
| expr_1 | ExprNode | None (ram, 0x61c3e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321a0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321a0c | (ram, 0x61c3e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 4)) |  | (ram, 0x61c3e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x321a0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a00\n0x321a0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321a00 | 0x321a0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a00\n0x321a0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321a00 | 0x321a0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHelpMsg | GxtChar * |
| parameter | helpLabel | char * |
| parameter | bDisplayForever | bool |
| parameter | bQuick | bool |
| parameter | nConditionFlag | uint |
| parameter | bAddToBrief | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61c3e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetHelpMessage["SetHelpMessage"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> SetHelpMessage
    FailKillFrenzy_caller["FailKillFrenzy"]
    FailKillFrenzy_caller --> SetHelpMessage
    Update_caller["Update"]
    Update_caller --> SetHelpMessage
    ResetOnPlayerDeath_caller["ResetOnPlayerDeath"]
    ResetOnPlayerDeath_caller --> SetHelpMessage
    ProcessObbeCinemaCameraCar_caller["ProcessObbeCinemaCameraCar"]
    ProcessObbeCinemaCameraCar_caller --> SetHelpMessage
    DebugHelpSystem_caller["DebugHelpSystem"]
    DebugHelpSystem_caller --> SetHelpMessage
    Process_Cam_TwoPlayer_caller["Process_Cam_TwoPlayer"]
    Process_Cam_TwoPlayer_caller --> SetHelpMessage
    StartCutscene_caller["StartCutscene"]
    StartCutscene_caller --> SetHelpMessage
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetHelpMessage
    Update_caller["Update"]
    Update_caller --> SetHelpMessage
    ProcessObbeCinemaCameraBoat_caller["ProcessObbeCinemaCameraBoat"]
    ProcessObbeCinemaCameraBoat_caller --> SetHelpMessage
    StartDefensiveGangWar_caller["StartDefensiveGangWar"]
    StartDefensiveGangWar_caller --> SetHelpMessage
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> SetHelpMessage
    ProcessObbeCinemaCameraHeli_caller["ProcessObbeCinemaCameraHeli"]
    ProcessObbeCinemaCameraHeli_caller --> SetHelpMessage
    ProcessObbeCinemaCameraTrain_caller["ProcessObbeCinemaCameraTrain"]
    ProcessObbeCinemaCameraTrain_caller --> SetHelpMessage
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> SetHelpMessage
    AddToCheatString_caller["AddToCheatString"]
    AddToCheatString_caller --> SetHelpMessage
    ProcessObbeCinemaCameraPlane_caller["ProcessObbeCinemaCameraPlane"]
    ProcessObbeCinemaCameraPlane_caller --> SetHelpMessage
    Update_caller["Update"]
    Update_caller --> SetHelpMessage
    Update_caller["Update"]
    Update_caller --> SetHelpMessage
    WorkOutEnergyFromHunger_caller["WorkOutEnergyFromHunger"]
    WorkOutEnergyFromHunger_caller --> SetHelpMessage
    CheckForStatsMessage_caller["CheckForStatsMessage"]
    CheckForStatsMessage_caller --> SetHelpMessage
    SaveGameForPause_caller["SaveGameForPause"]
    SaveGameForPause_caller --> SetHelpMessage
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> SetHelpMessage
    Update_caller["Update"]
    Update_caller --> SetHelpMessage
    SetHelpMessage_callee["SetHelpMessage"]
    SetHelpMessage -->|"call"| SetHelpMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `FailKillFrenzy` | `CDarkel` | `0x4c8fcc` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `ResetOnPlayerDeath` | `CDarkel` | `0x4c8f4c` |
| `ProcessObbeCinemaCameraCar` | `CCamera` | `0x5b8b0c` |
| `DebugHelpSystem` | `—` | `0x4c3718` |
| `Process_Cam_TwoPlayer` | `CCam` | `0x5a8b18` |
| `StartCutscene` | `CCutsceneMgr` | `0x6502ac` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `ProcessObbeCinemaCameraBoat` | `CCamera` | `0x5b8720` |
| `StartDefensiveGangWar` | `CGangWars` | `0x4d056c` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `ProcessObbeCinemaCameraHeli` | `CCamera` | `0x5b84c0` |
| `ProcessObbeCinemaCameraTrain` | `CCamera` | `0x5b891c` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `AddToCheatString` | `CCheat` | `0x4c34ac` |
| `ProcessObbeCinemaCameraPlane` | `CCamera` | `0x5b8274` |
| `Update` | `CPad` | `0x5db63c` |
| `Update` | `CStuntJumpManager` | `0x5304d0` |
| `WorkOutEnergyFromHunger` | `CPlayerInfo` | `0x5ef5ac` |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` |
| `SaveGameForPause` | `—` | `0x80a61c` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetHelpMessage` | `CHud` | `0x61c3e0` | `0x321a0c` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f03bc` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5faa00` | CStats::CheckForStatsMessage | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c35c8` | CCheat::AddToCheatString | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3604` | CCheat::AddToCheatString | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3644` | CCheat::AddToCheatString | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3938` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8f6c` | CDarkel::ResetOnPlayerDeath | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c902c` | CDarkel::FailKillFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd868` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd8f0` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd93c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce084` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce338` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d05d8` | CGangWars::StartDefensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e63c0` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a64` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9280` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b84b0` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8710` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b87d8` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8afc` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8cec` | CCamera::ProcessObbeCinemaCameraCar | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbe9c` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbf08` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbf6c` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef7c0` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650318` | CCutsceneMgr::StartCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a70c` | SaveGameForPause | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51df70` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5a80` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e614c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5e9c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e625c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5c44` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe88c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5157a8` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515848` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d57d0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5ca8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d440` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CHud::SetHelpMessage | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

