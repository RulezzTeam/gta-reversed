# Function: `GetSoundHeadroom`

> **Qualified Name:** `CAEAudioHardware::GetSoundHeadroom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329c60` |
| **Signature** | `float GetSoundHeadroom(CAEAudioHardware * this, UInt16 SoundID, Int16 BankSlotID)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329c60` .. `0x329c6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329c60
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: float GetSoundHeadroom(CAEAudioHardware * this, UInt16 SoundID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSoundHeadroom @ 0x56d308 | CAEAudioHardware
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

float __thiscall
CAEAudioHardware::GetSoundHeadroom(CAEAudioHardware *this,UInt16 SoundID,Int16 BankSlotID)

{
  float fVar1;
  
  fVar1 = GetSoundHeadroom(this,SoundID,BankSlotID);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329c6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x56d308, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x329c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SoundID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundID | typedef UInt16 word | 1 |
| this | CAEAudioHardware * | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329c60 | — |
| stmt_0 | StmtNode | call | 0x329c6c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x56d308, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329c6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329c6c | (register, 0x5000, 4) = (ram, 0x56d308, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2)) | (register, 0x5000, 4) | (ram, 0x56d308, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x329c6c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c60\n0x329c6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329c60 | 0x329c6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c60\n0x329c6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329c60 | 0x329c6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundID | typedef UInt16 word |
| parameter | this | CAEAudioHardware * |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d308, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetSoundHeadroom["GetSoundHeadroom"]
    RequestNewSound_caller["RequestNewSound"]
    RequestNewSound_caller --> GetSoundHeadroom
    NewVPSLentry_caller["NewVPSLentry"]
    NewVPSLentry_caller --> GetSoundHeadroom
    GetSoundHeadroom_callee["GetSoundHeadroom"]
    GetSoundHeadroom -->|"call"| GetSoundHeadroom_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestNewSound` | `CAESoundManager` | `0x584a2c` |
| `NewVPSLentry` | `CAESound` | `0x5837d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSoundHeadroom` | `CAEAudioHardware` | `0x56d308` | `0x329c6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58380c` | CAESound::NewVPSLentry | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584ac8` | CAESoundManager::RequestNewSound | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAEAudioHardware::GetSoundHeadroom | CAEAudioHardware | DATA | Yes | Yes |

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

