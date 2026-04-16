# Function: `SetChannelPosition`

> **Qualified Name:** `CAEAudioHardware::SetChannelPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b850` |
| **Signature** | `void SetChannelPosition(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, CVector * pPosition, Bool8 bForceFront)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b850` .. `0x31b85f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b850
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetChannelPosition(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, CVector * pPosition, Bool8 bForceFront)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetChannelPosition @ 0x56d298 | CAEAudioHardware
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall
CAEAudioHardware::SetChannelPosition
          (CAEAudioHardware *this,Int16 ClientHandle,UInt16 Channel,CVector *pPosition,
          Bool8 bForceFront)

{
  SetChannelPosition(this,ClientHandle,Channel,pPosition,bForceFront);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b85c` | **CALL** | `` | `(ram, 0x56d298, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31b85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Channel | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| bForceFront | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| pPosition | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Channel | typedef UInt16 word | 1 |
| this | CAEAudioHardware * | 1 |
| ClientHandle | typedef Int16 sword | 1 |
| bForceFront | typedef Bool8 uchar | 1 |
| pPosition | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b850 | — |
| stmt_0 | StmtNode | call | 0x31b85c | 0 |
| expr_1 | ExprNode | None (ram, 0x56d298, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b85c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b85c | (ram, 0x56d298, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 8), (register, 0x4020, 1)) |  | (ram, 0x56d298, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31b85c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b850\n0x31b85c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b850 | 0x31b85c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b850\n0x31b85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b850 | 0x31b85f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Channel | typedef UInt16 word |
| parameter | this | CAEAudioHardware * |
| parameter | ClientHandle | typedef Int16 sword |
| parameter | bForceFront | typedef Bool8 uchar |
| parameter | pPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d298, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetChannelPosition["SetChannelPosition"]
    Service_caller["Service"]
    Service_caller --> SetChannelPosition
    SetChannelPosition_callee["SetChannelPosition"]
    SetChannelPosition -->|"call"| SetChannelPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAESoundManager` | `0x583e18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetChannelPosition` | `CAEAudioHardware` | `0x56d298` | `0x31b85c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x584738` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58492c` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEAudioHardware::SetChannelPosition | CAEAudioHardware | DATA | Yes | Yes |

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

