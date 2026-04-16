# Function: `PlayTrack`

> **Qualified Name:** `CAEAudioHardware::PlayTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325de0` |
| **Signature** | `void PlayTrack(CAEAudioHardware * this, uint TrackID, int NextTrackID, uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325de0` .. `0x325def` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325de0
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void PlayTrack(CAEAudioHardware * this, uint TrackID, int NextTrackID, uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayTrack @ 0x56d38c | CAEAudioHardware
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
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
CAEAudioHardware::PlayTrack
          (CAEAudioHardware *this,uint TrackID,int NextTrackID,uint StartOffsetMs,char TrackFlags,
          bool bUserTrack,bool bUserNextTrack)

{
  PlayTrack(this,TrackID,NextTrackID,StartOffsetMs,TrackFlags,bUserTrack,bUserNextTrack);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325dec` | **CALL** | `` | `(ram, 0x56d38c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x325dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TrackID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| StartOffsetMs | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| NextTrackID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bUserTrack | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| TrackFlags | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bUserNextTrack | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TrackID | uint | 1 |
| StartOffsetMs | uint | 1 |
| NextTrackID | int | 1 |
| bUserTrack | bool | 1 |
| TrackFlags | char | 1 |
| bUserNextTrack | bool | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325de0 | — |
| stmt_0 | StmtNode | call | 0x325dec | 0 |
| expr_1 | ExprNode | None (ram, 0x56d38c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325dec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325dec | (ram, 0x56d38c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) |  | (ram, 0x56d38c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x325dec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325de0\n0x325dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325de0 | 0x325dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325de0\n0x325def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325de0 | 0x325def | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TrackID | uint |
| parameter | StartOffsetMs | uint |
| parameter | NextTrackID | int |
| parameter | bUserTrack | bool |
| parameter | TrackFlags | char |
| parameter | bUserNextTrack | bool |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d38c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayTrack["PlayTrack"]
    CheckForTrackConcatenation_caller["CheckForTrackConcatenation"]
    CheckForTrackConcatenation_caller --> PlayTrack
    Service_caller["Service"]
    Service_caller --> PlayTrack
    Service_caller["Service"]
    Service_caller --> PlayTrack
    Service_caller["Service"]
    Service_caller --> PlayTrack
    PlayTrack_callee["PlayTrack"]
    PlayTrack -->|"call"| PlayTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForTrackConcatenation` | `CAERadioTrackManager` | `0x57d524` |
| `Service` | `CAECutsceneTrackManager` | `0x56fd30` |
| `Service` | `CAERadioTrackManager` | `0x57b340` |
| `Service` | `CAEAmbienceTrackManager` | `0x56b02c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayTrack` | `CAEAudioHardware` | `0x56d38c` | `0x325dec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57d720` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b2dc` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fdb8` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b63c` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEAudioHardware::PlayTrack | CAEAudioHardware | DATA | Yes | Yes |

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

