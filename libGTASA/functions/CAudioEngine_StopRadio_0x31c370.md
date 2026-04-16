# Function: `StopRadio`

> **Qualified Name:** `CAudioEngine::StopRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c370` |
| **Signature** | `void StopRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings, Bool8 bForceStop)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c370` .. `0x31c37f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c370
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void StopRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings, Bool8 bForceStop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopRadio @ 0x59b46c | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAudioEngine::StopRadio(CAudioEngine *this,tVehicleAudioSettings *pSettings,Bool8 bForceStop)

{
  StopRadio(this,pSettings,bForceStop);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c37c` | **CALL** | `` | `(ram, 0x59b46c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c37c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bForceStop | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pSettings | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| bForceStop | typedef Bool8 uchar | 1 |
| pSettings | tVehicleAudioSettings * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c370 | — |
| stmt_0 | StmtNode | call | 0x31c37c | 0 |
| expr_1 | ExprNode | None (ram, 0x59b46c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c37c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c37c | (ram, 0x59b46c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x59b46c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c37c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c370\n0x31c37c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c370 | 0x31c37c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c370\n0x31c37f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c370 | 0x31c37f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | bForceStop | typedef Bool8 uchar |
| parameter | pSettings | tVehicleAudioSettings * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b46c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopRadio["StopRadio"]
    AudioScreen_caller["AudioScreen"]
    AudioScreen_caller --> StopRadio
    OnBack_caller["OnBack"]
    OnBack_caller --> StopRadio
    UpdateAmbienceTrackAndVolume_caller["UpdateAmbienceTrackAndVolume"]
    UpdateAmbienceTrackAndVolume_caller --> StopRadio
    Terminate_caller["Terminate"]
    Terminate_caller --> StopRadio
    Service_caller["Service"]
    Service_caller --> StopRadio
    PlayerAboutToExitVehicleAsDriver_caller["PlayerAboutToExitVehicleAsDriver"]
    PlayerAboutToExitVehicleAsDriver_caller --> StopRadio
    JustWreckedVehicle_caller["JustWreckedVehicle"]
    JustWreckedVehicle_caller --> StopRadio
    TurnOffRadioForVehicle_caller["TurnOffRadioForVehicle"]
    TurnOffRadioForVehicle_caller --> StopRadio
    CheckForStationRetuneDuringPause_caller["CheckForStationRetuneDuringPause"]
    CheckForStationRetuneDuringPause_caller --> StopRadio
    StopRadio_callee["StopRadio"]
    StopRadio -->|"call"| StopRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AudioScreen` | `AudioScreen` | `0x463768` |
| `OnBack` | `AudioScreen` | `0x463b50` |
| `UpdateAmbienceTrackAndVolume` | `CAEAmbienceTrackManager` | `0x56b2fc` |
| `Terminate` | `CAEVehicleAudioEntity` | `0x5895dc` |
| `Service` | `CAEVehicleAudioEntity` | `0x589b78` |
| `PlayerAboutToExitVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x589dc8` |
| `JustWreckedVehicle` | `CAEVehicleAudioEntity` | `0x589e2c` |
| `TurnOffRadioForVehicle` | `CAEVehicleAudioEntity` | `0x58b098` |
| `CheckForStationRetuneDuringPause` | `CAERadioTrackManager` | `0x57b990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopRadio` | `CAudioEngine` | `0x59b46c` | `0x31c37c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463938` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463bb4` | AudioScreen::OnBack | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b670` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b6b0` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb40` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5897b8` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589c28` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589d88` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589e7c` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589e08` | CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b0c8` | CAEVehicleAudioEntity::TurnOffRadioForVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAudioEngine::StopRadio | CAudioEngine | DATA | Yes | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

