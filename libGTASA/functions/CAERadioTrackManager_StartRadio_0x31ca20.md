# Function: `StartRadio`

> **Qualified Name:** `CAERadioTrackManager::StartRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ca20` |
| **Signature** | `void StartRadio(CAERadioTrackManager * this, tVehicleAudioSettings * pSettings)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ca20` .. `0x31ca2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ca20
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void StartRadio(CAERadioTrackManager * this, tVehicleAudioSettings * pSettings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartRadio @ 0x57ea28 | CAERadioTrackManager
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 */

void __thiscall
CAERadioTrackManager::StartRadio(CAERadioTrackManager *this,tVehicleAudioSettings *pSettings)

{
  StartRadio(this,pSettings);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ca2c` | **CALL** | `` | `(ram, 0x57ea28, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ca2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pSettings | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| pSettings | tVehicleAudioSettings * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ca20 | — |
| stmt_0 | StmtNode | call | 0x31ca2c | 0 |
| expr_1 | ExprNode | None (ram, 0x57ea28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ca2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ca2c | (ram, 0x57ea28, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x57ea28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ca2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ca20\n0x31ca2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ca20 | 0x31ca2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ca20\n0x31ca2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ca20 | 0x31ca2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | pSettings | tVehicleAudioSettings * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57ea28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartRadio["StartRadio"]
    Service_caller["Service"]
    Service_caller --> StartRadio
    StopCutsceneTrack_caller["StopCutsceneTrack"]
    StopCutsceneTrack_caller --> StartRadio
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> StartRadio
    StartRadio_callee["StartRadio"]
    StartRadio -->|"call"| StartRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAudioEngine` | `0x59a900` |
| `StopCutsceneTrack` | `CAudioEngine` | `0x59b6d0` |
| `StartRadio` | `CAudioEngine` | `0x59b418` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartRadio` | `CAERadioTrackManager` | `0x57ea28` | `0x31ca2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59a9e4` | CAudioEngine::Service | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b7bc` | CAudioEngine::StopCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b45c` | CAudioEngine::StartRadio | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAERadioTrackManager::StartRadio | CAERadioTrackManager | DATA | Yes | Yes |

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

