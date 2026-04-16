# Function: `GetTrackLengthMs`

> **Qualified Name:** `CAEAudioHardware::GetTrackLengthMs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321730` |
| **Signature** | `long GetTrackLengthMs(CAEAudioHardware * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321730` .. `0x32173f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321730
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: long GetTrackLengthMs(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTrackLengthMs @ 0x56d3d4 | CAEAudioHardware
 * TYPE: long | long
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

long __thiscall CAEAudioHardware::GetTrackLengthMs(CAEAudioHardware *this)

{
  long lVar1;
  
  lVar1 = GetTrackLengthMs(this);
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32173c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56d3d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32173c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar1 | long | (register, 0x4000, 8) |
| this | CAEAudioHardware * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321730 | — |
| stmt_0 | StmtNode | call | 0x32173c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56d3d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32173c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32173c | (register, 0x4000, 8) = (ram, 0x56d3d4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x56d3d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32173c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321730\n0x32173c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321730 | 0x32173c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321730\n0x32173f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321730 | 0x32173f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d3d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTrackLengthMs["GetTrackLengthMs"]
    Service_caller["Service"]
    Service_caller --> GetTrackLengthMs
    Service_caller["Service"]
    Service_caller --> GetTrackLengthMs
    GetTrackLengthMs_callee["GetTrackLengthMs"]
    GetTrackLengthMs -->|"call"| GetTrackLengthMs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAECutsceneTrackManager` | `0x56fd30` |
| `Service` | `CAERadioTrackManager` | `0x57b340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTrackLengthMs` | `CAEAudioHardware` | `0x56d3d4` | `0x32173c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56fd50` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b364` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEAudioHardware::GetTrackLengthMs | CAEAudioHardware | DATA | Yes | Yes |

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

