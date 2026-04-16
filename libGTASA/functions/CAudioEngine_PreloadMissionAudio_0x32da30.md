# Function: `PreloadMissionAudio`

> **Qualified Name:** `CAudioEngine::PreloadMissionAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32da30` |
| **Signature** | `void PreloadMissionAudio(CAudioEngine * this, UInt8 Slot, tAudioEvent ScriptSlotAudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32da30` .. `0x32da3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32da30
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PreloadMissionAudio(CAudioEngine * this, UInt8 Slot, tAudioEvent ScriptSlotAudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreloadMissionAudio @ 0x59ba2c | CAudioEngine
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAudioEngine::PreloadMissionAudio(CAudioEngine *this,UInt8 Slot,tAudioEvent ScriptSlotAudioEvent)

{
  PreloadMissionAudio(this,Slot,ScriptSlotAudioEvent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32da3c` | **CALL** | `` | `(ram, 0x59ba2c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32da3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Slot | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| ScriptSlotAudioEvent | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| ScriptSlotAudioEvent | typedef tAudioEvent int | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32da30 | — |
| stmt_0 | StmtNode | call | 0x32da3c | 0 |
| expr_1 | ExprNode | None (ram, 0x59ba2c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32da3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32da3c | (ram, 0x59ba2c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 4)) |  | (ram, 0x59ba2c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32da3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da30\n0x32da3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32da30 | 0x32da3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da30\n0x32da3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32da30 | 0x32da3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | ScriptSlotAudioEvent | typedef tAudioEvent int |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ba2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreloadMissionAudio["PreloadMissionAudio"]
    Update_caller["Update"]
    Update_caller --> PreloadMissionAudio
    AwkwardSay_caller["AwkwardSay"]
    AwkwardSay_caller --> PreloadMissionAudio
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> PreloadMissionAudio
    PreloadMissionAudio_callee["PreloadMissionAudio"]
    PreloadMissionAudio -->|"call"| PreloadMissionAudio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CConversationForPed` | `0x4c5770` |
| `AwkwardSay` | `CConversations` | `0x4c5dd4` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreloadMissionAudio` | `CAudioEngine` | `0x59ba2c` | `0x32da3c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c596c` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5a50` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5ba8` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5dfc` | CConversations::AwkwardSay | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515388` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAudioEngine::PreloadMissionAudio | CAudioEngine | DATA | Yes | Yes |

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

