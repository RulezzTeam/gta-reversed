# Function: `PlaySound`

> **Qualified Name:** `CAEAudioHardware::PlaySound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a240` |
| **Signature** | `void PlaySound(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, UInt16 SoundID, UInt16 BankSlotID, Int16 StartOffsetMs, Int16 SoundFlags, float FrequencyFac)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a240` .. `0x31a24f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a240
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void PlaySound(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, UInt16 SoundID, UInt16 BankSlotID, Int16 StartOffsetMs, Int16 SoundFlags, float FrequencyFac)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaySound @ 0x56d040 | CAEAudioHardware
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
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

void __thiscall
CAEAudioHardware::PlaySound
          (CAEAudioHardware *this,Int16 ClientHandle,UInt16 Channel,UInt16 SoundID,UInt16 BankSlotID
          ,Int16 StartOffsetMs,Int16 SoundFlags,float FrequencyFac)

{
  PlaySound(this,ClientHandle,Channel,SoundID,BankSlotID,StartOffsetMs,SoundFlags,FrequencyFac);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a24c` | **CALL** | `` | `(ram, 0x56d040, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31a24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SoundID | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| Channel | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| StartOffsetMs | (register, 0x4028, 2) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| FrequencyFac | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| SoundFlags | (register, 0x4030, 2) | ? | — | 11 | 11 | 0 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundID | typedef UInt16 word | 1 |
| Channel | typedef UInt16 word | 1 |
| StartOffsetMs | typedef Int16 sword | 1 |
| BankSlotID | typedef UInt16 word | 1 |
| this | CAEAudioHardware * | 1 |
| FrequencyFac | float | 1 |
| SoundFlags | typedef Int16 sword | 1 |
| ClientHandle | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a240 | — |
| stmt_0 | StmtNode | call | 0x31a24c | 0 |
| expr_1 | ExprNode | None (ram, 0x56d040, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a24c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a24c | (ram, 0x56d040, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2), (register, 0x4020, 2), (register, 0x4028, 2), (register, 0x4030, 2), (register, 0x5000, 4)) |  | (ram, 0x56d040, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31a24c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a240\n0x31a24c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a240 | 0x31a24c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a240\n0x31a24f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a240 | 0x31a24f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundID | typedef UInt16 word |
| parameter | Channel | typedef UInt16 word |
| parameter | StartOffsetMs | typedef Int16 sword |
| parameter | BankSlotID | typedef UInt16 word |
| parameter | this | CAEAudioHardware * |
| parameter | FrequencyFac | float |
| parameter | SoundFlags | typedef Int16 sword |
| parameter | ClientHandle | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaySound["PlaySound"]
    Service_caller["Service"]
    Service_caller --> PlaySound
    PlaySound_callee["PlaySound"]
    PlaySound -->|"call"| PlaySound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAESoundManager` | `0x583e18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaySound` | `CAEAudioHardware` | `0x56d040` | `0x31a24c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5846e0` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEAudioHardware::PlaySound | CAEAudioHardware | DATA | Yes | Yes |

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

