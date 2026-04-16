# Function: `StaticGetPlayerVehicleAudioSettingsForRadio`

> **Qualified Name:** `CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bde0` |
| **Signature** | `tVehicleAudioSettings * StaticGetPlayerVehicleAudioSettingsForRadio(void)` |
| **Return Type** | `tVehicleAudioSettings *` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bde0` .. `0x31bdef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bde0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: tVehicleAudioSettings * StaticGetPlayerVehicleAudioSettingsForRadio(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StaticGetPlayerVehicleAudioSettingsForRadio @ 0x589258 | CAEVehicleAudioEntity
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 */

tVehicleAudioSettings * CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio(void)

{
  tVehicleAudioSettings *ptVar1;
  
  ptVar1 = StaticGetPlayerVehicleAudioSettingsForRadio();
  return ptVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bdec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x589258, 8)` | Direct function call |
| 1 | `0x31bdec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ptVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ptVar1 | tVehicleAudioSettings * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bde0 | — |
| stmt_0 | StmtNode | call | 0x31bdec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x589258, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bdec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bdec | (register, 0x4000, 8) = (ram, 0x589258, 8)() | (register, 0x4000, 8) | (ram, 0x589258, 8) | inferred |
| 1 | 0x31bdec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bde0\n0x31bdec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bde0 | 0x31bdec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bde0\n0x31bdef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bde0 | 0x31bdef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x589258, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StaticGetPlayerVehicleAudioSettingsForRadio["StaticGetPlayerVehicleAudioSettingsForRadio"]
    Service_caller["Service"]
    Service_caller --> StaticGetPlayerVehicleAudioSettingsForRadio
    StopCutsceneTrack_caller["StopCutsceneTrack"]
    StopCutsceneTrack_caller --> StaticGetPlayerVehicleAudioSettingsForRadio
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> StaticGetPlayerVehicleAudioSettingsForRadio
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> StaticGetPlayerVehicleAudioSettingsForRadio
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> StaticGetPlayerVehicleAudioSettingsForRadio
    CheckForPause_caller["CheckForPause"]
    CheckForPause_caller --> StaticGetPlayerVehicleAudioSettingsForRadio
    IsVehicleRadioActive_caller["IsVehicleRadioActive"]
    IsVehicleRadioActive_caller --> StaticGetPlayerVehicleAudioSettingsForRadio
    Service_caller["Service"]
    Service_caller --> StaticGetPlayerVehicleAudioSettingsForRadio
    CheckForStationRetune_caller["CheckForStationRetune"]
    CheckForStationRetune_caller --> StaticGetPlayerVehicleAudioSettingsForRadio
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    StaticGetPlayerVehicleAudioSettingsForRadio -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAudioEngine` | `0x59a900` |
| `StopCutsceneTrack` | `CAudioEngine` | `0x59b6d0` |
| `PreloadBeatTrack` | `CAudioEngine` | `0x59b7ec` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` |
| `CheckForPause` | `CAERadioTrackManager` | `0x57d1a0` |
| `IsVehicleRadioActive` | `CAERadioTrackManager` | `0x57cc40` |
| `Service` | `CAERadioTrackManager` | `0x57b340` |
| `CheckForStationRetune` | `CAERadioTrackManager` | `0x57c960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x589258` | `0x31bdec` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59a9d4` | CAudioEngine::Service | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b3fc` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b440` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca10` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca2c` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cc48` | CAERadioTrackManager::IsVehicleRadioActive | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d1f0` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f354` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b58c` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b7ac` | CAudioEngine::StopCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b82c` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio | CAEVehicleAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
