# Function: `SetEffectsFaderScalingFactor`

> **Qualified Name:** `CAEAudioHardware::SetEffectsFaderScalingFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f880` |
| **Signature** | `void SetEffectsFaderScalingFactor(CAEAudioHardware * this, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f880` .. `0x31f88f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f880
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetEffectsFaderScalingFactor(CAEAudioHardware * this, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEffectsFaderScalingFactor @ 0x56db10 | CAEAudioHardware
 * TYPE: float | float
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
CAEAudioHardware::SetEffectsFaderScalingFactor(CAEAudioHardware *this,float fScalingFactor)

{
  SetEffectsFaderScalingFactor(this,fScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f88c` | **CALL** | `` | `(ram, 0x56db10, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31f88c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fScalingFactor | float | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f880 | — |
| stmt_0 | StmtNode | call | 0x31f88c | 0 |
| expr_1 | ExprNode | None (ram, 0x56db10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31f88c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f88c | (ram, 0x56db10, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x56db10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31f88c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f880\n0x31f88c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f880 | 0x31f88c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f880\n0x31f88f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f880 | 0x31f88f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fScalingFactor | float |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56db10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEffectsFaderScalingFactor["SetEffectsFaderScalingFactor"]
    Service_caller["Service"]
    Service_caller --> SetEffectsFaderScalingFactor
    ServiceLoadingTune_caller["ServiceLoadingTune"]
    ServiceLoadingTune_caller --> SetEffectsFaderScalingFactor
    SetEffectsFaderScalingFactor_caller["SetEffectsFaderScalingFactor"]
    SetEffectsFaderScalingFactor_caller --> SetEffectsFaderScalingFactor
    SetEffectsFaderScalingFactor_callee["SetEffectsFaderScalingFactor"]
    SetEffectsFaderScalingFactor -->|"call"| SetEffectsFaderScalingFactor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAudioEngine` | `0x59a900` |
| `ServiceLoadingTune` | `CAudioEngine` | `0x59ab14` |
| `SetEffectsFaderScalingFactor` | `CAudioEngine` | `0x59aafc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEffectsFaderScalingFactor` | `CAEAudioHardware` | `0x56db10` | `0x31f88c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59aa6c` | CAudioEngine::Service | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ab54` | CAudioEngine::ServiceLoadingTune | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ab04` | CAudioEngine::SetEffectsFaderScalingFactor | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAEAudioHardware::SetEffectsFaderScalingFactor | CAEAudioHardware | DATA | Yes | Yes |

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

