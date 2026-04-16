# Function: `GetVirtualChannelSoundLoopStartTimes`

> **Qualified Name:** `CAEAudioHardware::GetVirtualChannelSoundLoopStartTimes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a9e0` |
| **Signature** | `void GetVirtualChannelSoundLoopStartTimes(CAEAudioHardware * this, Int16 * pSoundLoopStartTimes)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a9e0` .. `0x32a9ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a9e0
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void GetVirtualChannelSoundLoopStartTimes(CAEAudioHardware * this, Int16 * pSoundLoopStartTimes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVirtualChannelSoundLoopStartTimes @ 0x56d354 | CAEAudioHardware
 * TYPE: Int16 * | Int16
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
CAEAudioHardware::GetVirtualChannelSoundLoopStartTimes
          (CAEAudioHardware *this,Int16 *pSoundLoopStartTimes)

{
  GetVirtualChannelSoundLoopStartTimes(this,pSoundLoopStartTimes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a9ec` | **CALL** | `` | `(ram, 0x56d354, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a9ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSoundLoopStartTimes | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSoundLoopStartTimes | Int16 * | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a9e0 | — |
| stmt_0 | StmtNode | call | 0x32a9ec | 0 |
| expr_1 | ExprNode | None (ram, 0x56d354, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a9ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a9ec | (ram, 0x56d354, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x56d354, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32a9ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a9e0\n0x32a9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a9e0 | 0x32a9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a9e0\n0x32a9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a9e0 | 0x32a9ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSoundLoopStartTimes | Int16 * |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d354, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetVirtualChannelSoundLoopStartTimes["GetVirtualChannelSoundLoopStartTimes"]
    Service_caller["Service"]
    Service_caller --> GetVirtualChannelSoundLoopStartTimes
    GetVirtualChannelSoundLoopStartTimes_callee["GetVirtualChannelSoundLoopStartTimes"]
    GetVirtualChannelSoundLoopStartTimes -->|"call"| GetVirtualChannelSoundLoopStartTimes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAESoundManager` | `0x583e18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVirtualChannelSoundLoopStartTimes` | `CAEAudioHardware` | `0x56d354` | `0x32a9ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x583f40` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAEAudioHardware::GetVirtualChannelSoundLoopStartTimes | CAEAudioHardware | DATA | Yes | Yes |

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

