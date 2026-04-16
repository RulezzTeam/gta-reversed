# Function: `PlayLoadedMissionAudio`

> **Qualified Name:** `CAudioEngine::PlayLoadedMissionAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d5a0` |
| **Signature** | `void PlayLoadedMissionAudio(CAudioEngine * this, UInt8 Slot)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d5a0` .. `0x32d5af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d5a0
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PlayLoadedMissionAudio(CAudioEngine * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayLoadedMissionAudio @ 0x59ba3c | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CAudioEngine::PlayLoadedMissionAudio(CAudioEngine *this,UInt8 Slot)

{
  PlayLoadedMissionAudio(this,Slot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d5ac` | **CALL** | `` | `(ram, 0x59ba3c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32d5ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Slot | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| Slot | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d5a0 | — |
| stmt_0 | StmtNode | call | 0x32d5ac | 0 |
| expr_1 | ExprNode | None (ram, 0x59ba3c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32d5ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d5ac | (ram, 0x59ba3c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x59ba3c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32d5ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d5a0\n0x32d5ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d5a0 | 0x32d5ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d5a0\n0x32d5af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d5a0 | 0x32d5af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | Slot | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ba3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayLoadedMissionAudio["PlayLoadedMissionAudio"]
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> PlayLoadedMissionAudio
    Update_caller["Update"]
    Update_caller --> PlayLoadedMissionAudio
    PlayLoadedMissionAudio_callee["PlayLoadedMissionAudio"]
    PlayLoadedMissionAudio -->|"call"| PlayLoadedMissionAudio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Update` | `CConversations` | `0x4c5668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayLoadedMissionAudio` | `CAudioEngine` | `0x59ba3c` | `0x32d5ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c56b8` | CConversations::Update | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5153ec` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAudioEngine::PlayLoadedMissionAudio | CAudioEngine | DATA | Yes | Yes |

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

