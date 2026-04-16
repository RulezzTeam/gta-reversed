# Function: `StartRadio`

> **Qualified Name:** `CAudioEngine::StartRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327290` |
| **Signature** | `void StartRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327290` .. `0x32729f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327290
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void StartRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartRadio @ 0x59b418 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CAudioEngine::StartRadio(CAudioEngine *this,tVehicleAudioSettings *pSettings)

{
  StartRadio(this,pSettings);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32729c` | **CALL** | `` | `(ram, 0x59b418, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32729c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAudioEngine * | 1 |
| pSettings | tVehicleAudioSettings * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327290 | — |
| stmt_0 | StmtNode | call | 0x32729c | 0 |
| expr_1 | ExprNode | None (ram, 0x59b418, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32729c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32729c | (ram, 0x59b418, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x59b418, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32729c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327290\n0x32729c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327290 | 0x32729c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327290\n0x32729f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327290 | 0x32729f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | pSettings | tVehicleAudioSettings * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b418, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartRadio["StartRadio"]
    TurnOnRadioForVehicle_caller["TurnOnRadioForVehicle"]
    TurnOnRadioForVehicle_caller --> StartRadio
    Service_caller["Service"]
    Service_caller --> StartRadio
    StartRadio_callee["StartRadio"]
    StartRadio -->|"call"| StartRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TurnOnRadioForVehicle` | `CAEVehicleAudioEntity` | `0x58b04c` |
| `Service` | `CAEVehicleAudioEntity` | `0x589b78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartRadio` | `CAudioEngine` | `0x59b418` | `0x32729c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x589d40` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b090` | CAEVehicleAudioEntity::TurnOnRadioForVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAudioEngine::StartRadio | CAudioEngine | DATA | Yes | Yes |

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

