# Function: `GetVirtualChannelSoundLengths`

> **Qualified Name:** `CAEAudioHardware::GetVirtualChannelSoundLengths`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a3e0` |
| **Signature** | `void GetVirtualChannelSoundLengths(CAEAudioHardware * this, Int16 * pSoundLengths)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a3e0` .. `0x31a3ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a3e0
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void GetVirtualChannelSoundLengths(CAEAudioHardware * this, Int16 * pSoundLengths)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVirtualChannelSoundLengths @ 0x56d340 | CAEAudioHardware
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: Int16 * | Int16
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall
CAEAudioHardware::GetVirtualChannelSoundLengths(CAEAudioHardware *this,Int16 *pSoundLengths)

{
  GetVirtualChannelSoundLengths(this,pSoundLengths);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a3ec` | **CALL** | `` | `(ram, 0x56d340, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31a3ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pSoundLengths | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| pSoundLengths | Int16 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a3e0 | — |
| stmt_0 | StmtNode | call | 0x31a3ec | 0 |
| expr_1 | ExprNode | None (ram, 0x56d340, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a3ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a3ec | (ram, 0x56d340, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x56d340, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31a3ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3e0\n0x31a3ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a3e0 | 0x31a3ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3e0\n0x31a3ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a3e0 | 0x31a3ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |
| parameter | pSoundLengths | Int16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d340, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetVirtualChannelSoundLengths["GetVirtualChannelSoundLengths"]
    Service_caller["Service"]
    Service_caller --> GetVirtualChannelSoundLengths
    GetVirtualChannelSoundLengths_callee["GetVirtualChannelSoundLengths"]
    GetVirtualChannelSoundLengths -->|"call"| GetVirtualChannelSoundLengths_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAESoundManager` | `0x583e18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVirtualChannelSoundLengths` | `CAEAudioHardware` | `0x56d340` | `0x31a3ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x583f30` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEAudioHardware::GetVirtualChannelSoundLengths | CAEAudioHardware | DATA | Yes | Yes |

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

