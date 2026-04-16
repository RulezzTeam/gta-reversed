# Function: `SetChannelVolume`

> **Qualified Name:** `CAEAudioHardware::SetChannelVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b920` |
| **Signature** | `void SetChannelVolume(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, float fVolume, Bool8 bInvertPhase)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b920` .. `0x31b92f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b920
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetChannelVolume(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, float fVolume, Bool8 bInvertPhase)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetChannelVolume @ 0x56d204 | CAEAudioHardware
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall
CAEAudioHardware::SetChannelVolume
          (CAEAudioHardware *this,Int16 ClientHandle,UInt16 Channel,float fVolume,Bool8 bInvertPhase
          )

{
  SetChannelVolume(this,ClientHandle,Channel,fVolume,bInvertPhase);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b92c` | **CALL** | `` | `(ram, 0x56d204, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31b92c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bInvertPhase | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fVolume | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Channel | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInvertPhase | typedef Bool8 uchar | 1 |
| fVolume | float | 1 |
| this | CAEAudioHardware * | 1 |
| Channel | typedef UInt16 word | 1 |
| ClientHandle | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b920 | — |
| stmt_0 | StmtNode | call | 0x31b92c | 0 |
| expr_1 | ExprNode | None (ram, 0x56d204, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b92c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b92c | (ram, 0x56d204, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x5000, 4), (register, 0x4018, 1)) |  | (ram, 0x56d204, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31b92c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b920\n0x31b92c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b920 | 0x31b92c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b920\n0x31b92f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b920 | 0x31b92f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInvertPhase | typedef Bool8 uchar |
| parameter | fVolume | float |
| parameter | this | CAEAudioHardware * |
| parameter | Channel | typedef UInt16 word |
| parameter | ClientHandle | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d204, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetChannelVolume["SetChannelVolume"]
    UpdateRadioVolumes_caller["UpdateRadioVolumes"]
    UpdateRadioVolumes_caller --> SetChannelVolume
    Service_caller["Service"]
    Service_caller --> SetChannelVolume
    Service_caller["Service"]
    Service_caller --> SetChannelVolume
    Service_caller["Service"]
    Service_caller --> SetChannelVolume
    StartTrackPlayback_caller["StartTrackPlayback"]
    StartTrackPlayback_caller --> SetChannelVolume
    StartTrackPlayback_caller["StartTrackPlayback"]
    StartTrackPlayback_caller --> SetChannelVolume
    SetChannelVolume_callee["SetChannelVolume"]
    SetChannelVolume -->|"call"| SetChannelVolume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateRadioVolumes` | `CAERadioTrackManager` | `0x57d280` |
| `Service` | `CAECutsceneTrackManager` | `0x56fd30` |
| `Service` | `CAESoundManager` | `0x583e18` |
| `Service` | `CAEAmbienceTrackManager` | `0x56b02c` |
| `StartTrackPlayback` | `CAEAmbienceTrackManager` | `0x56bb18` |
| `StartTrackPlayback` | `CAECutsceneTrackManager` | `0x56fef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetChannelVolume` | `CAEAudioHardware` | `0x56d204` | `0x31b92c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56bb4c` | CAEAmbienceTrackManager::StartTrackPlayback | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ff3c` | CAECutsceneTrackManager::StartTrackPlayback | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d3e8` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5846f8` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584808` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58482c` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58486c` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b114` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fe18` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b1c4` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEAudioHardware::SetChannelVolume | CAEAudioHardware | DATA | Yes | Yes |

## Class Context: `CAEAudioHardware`

```mermaid
classDiagram
    class CAEAudioHardware {
        Bool8 m_bInitialised
        Bool8 m_bEffectsLoadingDisabled
        Bool8 m_bLoudestFrontendSoundWasSmoothDucking
        Bool8 m_bLoudestOverallSoundWasSmoothDucking
        Bool8 m_bHardwareMixing
        SetMusicMasterScalingFactor()
        SetMusicFaderScalingFactor()
        Service()
        IsSoundBankLoaded()
        PlaySound()
    }
    note "No inheritance relations found"
```

