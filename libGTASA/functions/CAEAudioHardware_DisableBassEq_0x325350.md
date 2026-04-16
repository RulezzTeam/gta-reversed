# Function: `DisableBassEq`

> **Qualified Name:** `CAEAudioHardware::DisableBassEq`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325350` |
| **Signature** | `void DisableBassEq(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325350` .. `0x32535f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325350
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void DisableBassEq(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisableBassEq @ 0x56daa4 | CAEAudioHardware
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall CAEAudioHardware::DisableBassEq(CAEAudioHardware *this)

{
  DisableBassEq(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32535c` | **CALL** | `` | `(ram, 0x56daa4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32535c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325350 | — |
| stmt_0 | StmtNode | call | 0x32535c | 0 |
| expr_1 | ExprNode | None (ram, 0x56daa4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32535c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32535c | (ram, 0x56daa4, 8)((register, 0x4000, 8)) |  | (ram, 0x56daa4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32535c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325350\n0x32535c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325350 | 0x32535c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325350\n0x32535f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325350 | 0x32535f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56daa4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisableBassEq["DisableBassEq"]
    Service_caller["Service"]
    Service_caller --> DisableBassEq
    Service_caller["Service"]
    Service_caller --> DisableBassEq
    StartTrackPlayback_caller["StartTrackPlayback"]
    StartTrackPlayback_caller --> DisableBassEq
    StartTrackPlayback_caller["StartTrackPlayback"]
    StartTrackPlayback_caller --> DisableBassEq
    DisableBassEq_callee["DisableBassEq"]
    DisableBassEq -->|"call"| DisableBassEq_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAECutsceneTrackManager` | `0x56fd30` |
| `Service` | `CAEAmbienceTrackManager` | `0x56b02c` |
| `StartTrackPlayback` | `CAEAmbienceTrackManager` | `0x56bb18` |
| `StartTrackPlayback` | `CAECutsceneTrackManager` | `0x56fef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisableBassEq` | `CAEAudioHardware` | `0x56daa4` | `0x32535c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56bb34` | CAEAmbienceTrackManager::StartTrackPlayback | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ff10` | CAECutsceneTrackManager::StartTrackPlayback | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b0fc` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fdec` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEAudioHardware::DisableBassEq | CAEAudioHardware | DATA | Yes | Yes |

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

