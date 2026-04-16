# Function: `SetChannelFlags`

> **Qualified Name:** `CAEAudioHardware::SetChannelFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dd30` |
| **Signature** | `void SetChannelFlags(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, Int16 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dd30` .. `0x32dd3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dd30
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetChannelFlags(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, Int16 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetChannelFlags @ 0x56dac8 | CAEAudioHardware
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall
CAEAudioHardware::SetChannelFlags
          (CAEAudioHardware *this,Int16 ClientHandle,UInt16 Channel,Int16 flags)

{
  SetChannelFlags(this,ClientHandle,Channel,flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dd3c` | **CALL** | `` | `(ram, 0x56dac8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32dd3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Channel | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Channel | typedef UInt16 word | 1 |
| ClientHandle | typedef Int16 sword | 1 |
| flags | typedef Int16 sword | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dd30 | — |
| stmt_0 | StmtNode | call | 0x32dd3c | 0 |
| expr_1 | ExprNode | None (ram, 0x56dac8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32dd3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dd3c | (ram, 0x56dac8, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2)) |  | (ram, 0x56dac8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32dd3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd30\n0x32dd3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dd30 | 0x32dd3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd30\n0x32dd3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dd30 | 0x32dd3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Channel | typedef UInt16 word |
| parameter | ClientHandle | typedef Int16 sword |
| parameter | flags | typedef Int16 sword |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56dac8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetChannelFlags["SetChannelFlags"]
    Service_caller["Service"]
    Service_caller --> SetChannelFlags
    Service_caller["Service"]
    Service_caller --> SetChannelFlags
    StartTrackPlayback_caller["StartTrackPlayback"]
    StartTrackPlayback_caller --> SetChannelFlags
    Service_caller["Service"]
    Service_caller --> SetChannelFlags
    StartTrackPlayback_caller["StartTrackPlayback"]
    StartTrackPlayback_caller --> SetChannelFlags
    StartTrackPlayback_caller["StartTrackPlayback"]
    StartTrackPlayback_caller --> SetChannelFlags
    SetChannelFlags_callee["SetChannelFlags"]
    SetChannelFlags -->|"call"| SetChannelFlags_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAECutsceneTrackManager` | `0x56fd30` |
| `Service` | `CAERadioTrackManager` | `0x57b340` |
| `StartTrackPlayback` | `CAERadioTrackManager` | `0x57cc80` |
| `Service` | `CAEAmbienceTrackManager` | `0x56b02c` |
| `StartTrackPlayback` | `CAEAmbienceTrackManager` | `0x56bb18` |
| `StartTrackPlayback` | `CAECutsceneTrackManager` | `0x56fef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetChannelFlags` | `CAEAudioHardware` | `0x56dac8` | `0x32dd3c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56bb60` | CAEAmbienceTrackManager::StartTrackPlayback | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ff24` | CAECutsceneTrackManager::StartTrackPlayback | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cca8` | CAERadioTrackManager::StartTrackPlayback | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b128` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fe00` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b560` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAEAudioHardware::SetChannelFlags | CAEAudioHardware | DATA | Yes | Yes |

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

