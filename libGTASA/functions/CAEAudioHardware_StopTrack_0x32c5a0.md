# Function: `StopTrack`

> **Qualified Name:** `CAEAudioHardware::StopTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c5a0` |
| **Signature** | `void StopTrack(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c5a0` .. `0x32c5af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c5a0
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void StopTrack(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopTrack @ 0x56d3c4 | CAEAudioHardware
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall CAEAudioHardware::StopTrack(CAEAudioHardware *this)

{
  StopTrack(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c5ac` | **CALL** | `` | `(ram, 0x56d3c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c5ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c5a0 | — |
| stmt_0 | StmtNode | call | 0x32c5ac | 0 |
| expr_1 | ExprNode | None (ram, 0x56d3c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c5ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c5ac | (ram, 0x56d3c4, 8)((register, 0x4000, 8)) |  | (ram, 0x56d3c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c5ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c5a0\n0x32c5ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c5a0 | 0x32c5ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c5a0\n0x32c5af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c5a0 | 0x32c5af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d3c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopTrack["StopTrack"]
    Service_caller["Service"]
    Service_caller --> StopTrack
    Service_caller["Service"]
    Service_caller --> StopTrack
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> StopTrack
    Service_caller["Service"]
    Service_caller --> StopTrack
    StopTrack_callee["StopTrack"]
    StopTrack -->|"call"| StopTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAECutsceneTrackManager` | `0x56fd30` |
| `Service` | `CAERadioTrackManager` | `0x57b340` |
| `PreloadCutsceneTrack` | `CAECutsceneTrackManager` | `0x56ffa0` |
| `Service` | `CAEAmbienceTrackManager` | `0x56b02c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopTrack` | `CAEAudioHardware` | `0x56d3c4` | `0x32c5ac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56ffd8` | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b244` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fd8c` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b494` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b5f4` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b268` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fef0` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAEAudioHardware::StopTrack | CAEAudioHardware | DATA | Yes | Yes |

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

