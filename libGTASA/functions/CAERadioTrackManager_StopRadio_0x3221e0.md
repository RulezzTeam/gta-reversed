# Function: `StopRadio`

> **Qualified Name:** `CAERadioTrackManager::StopRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3221e0` |
| **Signature** | `void StopRadio(CAERadioTrackManager * this, tVehicleAudioSettings * pSettings, Bool8 bForceStop)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3221e0` .. `0x3221ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3221e0
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void StopRadio(CAERadioTrackManager * this, tVehicleAudioSettings * pSettings, Bool8 bForceStop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopRadio @ 0x57eb78 | CAERadioTrackManager
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

void __thiscall
CAERadioTrackManager::StopRadio
          (CAERadioTrackManager *this,tVehicleAudioSettings *pSettings,Bool8 bForceStop)

{
  StopRadio(this,pSettings,bForceStop);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3221ec` | **CALL** | `` | `(ram, 0x57eb78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3221ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSettings | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bForceStop | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSettings | tVehicleAudioSettings * | 1 |
| bForceStop | typedef Bool8 uchar | 1 |
| this | CAERadioTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3221e0 | — |
| stmt_0 | StmtNode | call | 0x3221ec | 0 |
| expr_1 | ExprNode | None (ram, 0x57eb78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3221ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3221ec | (ram, 0x57eb78, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x57eb78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3221ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3221e0\n0x3221ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3221e0 | 0x3221ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3221e0\n0x3221ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3221e0 | 0x3221ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSettings | tVehicleAudioSettings * |
| parameter | bForceStop | typedef Bool8 uchar |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57eb78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopRadio["StopRadio"]
    Reset_caller["Reset"]
    Reset_caller --> StopRadio
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> StopRadio
    StopRadio_caller["StopRadio"]
    StopRadio_caller --> StopRadio
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> StopRadio
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> StopRadio
    StopRadio_callee["StopRadio"]
    StopRadio -->|"call"| StopRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `StopRadio` | `CAudioEngine` | `0x59b46c` |
| `PreloadBeatTrack` | `CAudioEngine` | `0x59b7ec` |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopRadio` | `CAERadioTrackManager` | `0x57eb78` | `0x3221ec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ae68` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b1b8` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b59c` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b83c` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b474` | CAudioEngine::StopRadio | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAERadioTrackManager::StopRadio | CAERadioTrackManager | DATA | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

