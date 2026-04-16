# Function: `GetCurrentRadioStationID`

> **Qualified Name:** `CAudioEngine::GetCurrentRadioStationID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e3d0` |
| **Signature** | `Int8 GetCurrentRadioStationID(CAudioEngine * this)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e3d0` .. `0x32e3df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e3d0
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Int8 GetCurrentRadioStationID(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentRadioStationID @ 0x59b538 | CAudioEngine
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Int8 __thiscall CAudioEngine::GetCurrentRadioStationID(CAudioEngine *this)

{
  Int8 IVar1;
  
  IVar1 = GetCurrentRadioStationID(this);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e3dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x59b538, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e3dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32e3dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e3d0 | — |
| stmt_0 | StmtNode | call | 0x32e3dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x59b538, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e3dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e3dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e3dc | (register, 0x4000, 1) = (ram, 0x59b538, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x59b538, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e3dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32e3dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e3d0\n0x32e3dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e3d0 | 0x32e3dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e3d0\n0x32e3df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e3d0 | 0x32e3df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b538, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentRadioStationID["GetCurrentRadioStationID"]
    Initialise_caller["Initialise"]
    Initialise_caller --> GetCurrentRadioStationID
    UpdateAmbienceTrackAndVolume_caller["UpdateAmbienceTrackAndVolume"]
    UpdateAmbienceTrackAndVolume_caller --> GetCurrentRadioStationID
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> GetCurrentRadioStationID
    GetCurrentRadioStationID_callee["GetCurrentRadioStationID"]
    GetCurrentRadioStationID -->|"call"| GetCurrentRadioStationID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CMenuManager` | `0x6138ec` |
| `UpdateAmbienceTrackAndVolume` | `CAEAmbienceTrackManager` | `0x56b2fc` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentRadioStationID` | `CAudioEngine` | `0x59b538` | `0x32e3dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56b374` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ba90` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613964` | CMenuManager::Initialise | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e5fc` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAudioEngine::GetCurrentRadioStationID | CAudioEngine | DATA | Yes | Yes |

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

