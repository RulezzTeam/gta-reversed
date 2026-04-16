# Function: `GetMusicMasterScalingFactor`

> **Qualified Name:** `CAEAudioHardware::GetMusicMasterScalingFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328550` |
| **Signature** | `float GetMusicMasterScalingFactor(CAEAudioHardware * this)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328550` .. `0x32855f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328550
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: float GetMusicMasterScalingFactor(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMusicMasterScalingFactor @ 0x56db20 | CAEAudioHardware
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: float | float
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

float __thiscall CAEAudioHardware::GetMusicMasterScalingFactor(CAEAudioHardware *this)

{
  float fVar1;
  
  fVar1 = GetMusicMasterScalingFactor(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32855c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x56db20, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32855c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328550 | — |
| stmt_0 | StmtNode | call | 0x32855c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x56db20, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32855c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32855c | (register, 0x5000, 4) = (ram, 0x56db20, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x56db20, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32855c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328550\n0x32855c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328550 | 0x32855c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328550\n0x32855f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328550 | 0x32855f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56db20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetMusicMasterScalingFactor["GetMusicMasterScalingFactor"]
    UpdateRadioVolumes_caller["UpdateRadioVolumes"]
    UpdateRadioVolumes_caller --> GetMusicMasterScalingFactor
    GetMusicMasterScalingFactor_callee["GetMusicMasterScalingFactor"]
    GetMusicMasterScalingFactor -->|"call"| GetMusicMasterScalingFactor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateRadioVolumes` | `CAERadioTrackManager` | `0x57d280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMusicMasterScalingFactor` | `CAEAudioHardware` | `0x56db20` | `0x32855c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57d320` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d354` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAEAudioHardware::GetMusicMasterScalingFactor | CAEAudioHardware | DATA | Yes | Yes |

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

