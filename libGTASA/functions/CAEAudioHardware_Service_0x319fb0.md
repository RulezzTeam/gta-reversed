# Function: `Service`

> **Qualified Name:** `CAEAudioHardware::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319fb0` |
| **Signature** | `void Service(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319fb0` .. `0x319fbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319fb0
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void Service(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x56cb9c | CAEAudioHardware
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall CAEAudioHardware::Service(CAEAudioHardware *this)

{
  Service(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319fbc` | **CALL** | `` | `(ram, 0x56cb9c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319fbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319fb0 | — |
| stmt_0 | StmtNode | call | 0x319fbc | 0 |
| expr_1 | ExprNode | None (ram, 0x56cb9c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319fbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319fbc | (ram, 0x56cb9c, 8)((register, 0x4000, 8)) |  | (ram, 0x56cb9c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319fbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319fb0\n0x319fbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319fb0 | 0x319fbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319fb0\n0x319fbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319fb0 | 0x319fbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56cb9c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Reset_caller["Reset"]
    Reset_caller --> Service
    StopCutsceneTrack_caller["StopCutsceneTrack"]
    StopCutsceneTrack_caller --> Service
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> Service
    StopAmbienceTrack_caller["StopAmbienceTrack"]
    StopAmbienceTrack_caller --> Service
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> Service
    Service_caller["Service"]
    Service_caller --> Service
    InitialisePostLoading_caller["InitialisePostLoading"]
    InitialisePostLoading_caller --> Service
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> Service
    Service_callee["Service"]
    Service -->|"call"| Service_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `StopCutsceneTrack` | `CAudioEngine` | `0x59b6d0` |
| `PreloadBeatTrack` | `CAudioEngine` | `0x59b7ec` |
| `StopAmbienceTrack` | `CAudioEngine` | `0x59b03c` |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` |
| `Service` | `CAESoundManager` | `0x583e18` |
| `InitialisePostLoading` | `CAudioEngine` | `0x59ac38` |
| `PreloadCutsceneTrack` | `CAECutsceneTrackManager` | `0x56ffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAEAudioHardware` | `0x56cb9c` | `0x319fbc` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56ffe0` | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570014` | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58494c` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ace8` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59aea4` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b004` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b098` | CAudioEngine::StopAmbienceTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b5ec` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b688` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b734` | CAudioEngine::StopCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b88c` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b928` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEAudioHardware::Service | CAEAudioHardware | DATA | Yes | Yes |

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

