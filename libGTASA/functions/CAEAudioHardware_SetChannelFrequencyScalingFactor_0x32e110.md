# Function: `SetChannelFrequencyScalingFactor`

> **Qualified Name:** `CAEAudioHardware::SetChannelFrequencyScalingFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e110` |
| **Signature** | `void SetChannelFrequencyScalingFactor(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e110` .. `0x32e11f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e110
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetChannelFrequencyScalingFactor(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetChannelFrequencyScalingFactor @ 0x56d2d4 | CAEAudioHardware
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall
CAEAudioHardware::SetChannelFrequencyScalingFactor
          (CAEAudioHardware *this,Int16 ClientHandle,UInt16 Channel,float fScalingFactor)

{
  SetChannelFrequencyScalingFactor(this,ClientHandle,Channel,fScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e11c` | **CALL** | `` | `(ram, 0x56d2d4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32e11c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Channel | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| Channel | typedef UInt16 word | 1 |
| ClientHandle | typedef Int16 sword | 1 |
| fScalingFactor | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e110 | — |
| stmt_0 | StmtNode | call | 0x32e11c | 0 |
| expr_1 | ExprNode | None (ram, 0x56d2d4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e11c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e11c | (ram, 0x56d2d4, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x5000, 4)) |  | (ram, 0x56d2d4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32e11c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e110\n0x32e11c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e110 | 0x32e11c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e110\n0x32e11f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e110 | 0x32e11f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |
| parameter | Channel | typedef UInt16 word |
| parameter | ClientHandle | typedef Int16 sword |
| parameter | fScalingFactor | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d2d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetChannelFrequencyScalingFactor["SetChannelFrequencyScalingFactor"]
    CheckForPause_caller["CheckForPause"]
    CheckForPause_caller --> SetChannelFrequencyScalingFactor
    Service_caller["Service"]
    Service_caller --> SetChannelFrequencyScalingFactor
    CheckForPause_caller["CheckForPause"]
    CheckForPause_caller --> SetChannelFrequencyScalingFactor
    Service_caller["Service"]
    Service_caller --> SetChannelFrequencyScalingFactor
    CheckForPause_caller["CheckForPause"]
    CheckForPause_caller --> SetChannelFrequencyScalingFactor
    Service_caller["Service"]
    Service_caller --> SetChannelFrequencyScalingFactor
    SetChannelFrequencyScalingFactor_callee["SetChannelFrequencyScalingFactor"]
    SetChannelFrequencyScalingFactor -->|"call"| SetChannelFrequencyScalingFactor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForPause` | `CAECutsceneTrackManager` | `0x56ff50` |
| `Service` | `CAECutsceneTrackManager` | `0x56fd30` |
| `CheckForPause` | `CAEAmbienceTrackManager` | `0x56bb74` |
| `Service` | `CAESoundManager` | `0x583e18` |
| `CheckForPause` | `CAERadioTrackManager` | `0x57d1a0` |
| `Service` | `CAEAmbienceTrackManager` | `0x56b02c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetChannelFrequencyScalingFactor` | `CAEAudioHardware` | `0x56d2d4` | `0x32e11c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56bbdc` | CAEAmbienceTrackManager::CheckForPause | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58474c` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5848e8` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bbfc` | CAEAmbienceTrackManager::CheckForPause | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ff9c` | CAECutsceneTrackManager::CheckForPause | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d244` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b188` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b19c` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fe80` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAEAudioHardware::SetChannelFrequencyScalingFactor | CAEAudioHardware | DATA | Yes | Yes |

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

