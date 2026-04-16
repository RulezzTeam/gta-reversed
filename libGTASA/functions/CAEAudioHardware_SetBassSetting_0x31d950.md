# Function: `SetBassSetting`

> **Qualified Name:** `CAEAudioHardware::SetBassSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d950` |
| **Signature** | `void SetBassSetting(CAEAudioHardware * this, Int8 bassSetting, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d950` .. `0x31d95f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d950
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetBassSetting(CAEAudioHardware * this, Int8 bassSetting, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBassSetting @ 0x56da8c | CAEAudioHardware
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: float | float
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall
CAEAudioHardware::SetBassSetting(CAEAudioHardware *this,Int8 bassSetting,float fScalingFactor)

{
  SetBassSetting(this,bassSetting,fScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d95c` | **CALL** | `` | `(ram, 0x56da8c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31d95c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bassSetting | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| fScalingFactor | float | 1 |
| bassSetting | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d950 | — |
| stmt_0 | StmtNode | call | 0x31d95c | 0 |
| expr_1 | ExprNode | None (ram, 0x56da8c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d95c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d95c | (ram, 0x56da8c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x5000, 4)) |  | (ram, 0x56da8c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31d95c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d950\n0x31d95c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d950 | 0x31d95c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d950\n0x31d95f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d950 | 0x31d95f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |
| parameter | fScalingFactor | float |
| parameter | bassSetting | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56da8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBassSetting["SetBassSetting"]
    Service_caller["Service"]
    Service_caller --> SetBassSetting
    SetBassEnhanceOnOff_caller["SetBassEnhanceOnOff"]
    SetBassEnhanceOnOff_caller --> SetBassSetting
    SetBassSetting_caller["SetBassSetting"]
    SetBassSetting_caller --> SetBassSetting
    SetBassSetting_callee["SetBassSetting"]
    SetBassSetting -->|"call"| SetBassSetting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAERadioTrackManager` | `0x57b340` |
| `SetBassEnhanceOnOff` | `CAERadioTrackManager` | `0x57f120` |
| `SetBassSetting` | `CAERadioTrackManager` | `0x57f164` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBassSetting` | `CAEAudioHardware` | `0x56da8c` | `0x31d95c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57f154` | CAERadioTrackManager::SetBassEnhanceOnOff | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f160` | CAERadioTrackManager::SetBassEnhanceOnOff | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f184` | CAERadioTrackManager::SetBassSetting | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f18c` | CAERadioTrackManager::SetBassSetting | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b60c` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAEAudioHardware::SetBassSetting | CAEAudioHardware | DATA | Yes | Yes |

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

