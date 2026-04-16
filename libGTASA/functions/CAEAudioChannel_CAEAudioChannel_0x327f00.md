# Function: `CAEAudioChannel`

> **Qualified Name:** `CAEAudioChannel::CAEAudioChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327f00` |
| **Signature** | `void CAEAudioChannel(CAEAudioChannel * this, UInt16 channelID, UInt32 nSamplesPerSec, UInt16 wBitsPerSample)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327f00` .. `0x327f0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327f00
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void CAEAudioChannel(CAEAudioChannel * this, UInt16 channelID, UInt32 nSamplesPerSec, UInt16 wBitsPerSample)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEAudioChannel @ 0x56bcb8 | CAEAudioChannel
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall
CAEAudioChannel::CAEAudioChannel
          (CAEAudioChannel *this,UInt16 channelID,UInt32 nSamplesPerSec,UInt16 wBitsPerSample)

{
  CAEAudioChannel(this,channelID,nSamplesPerSec,wBitsPerSample);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327f0c` | **CALL** | `` | `(ram, 0x56bcb8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x327f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSamplesPerSec | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| channelID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| wBitsPerSample | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSamplesPerSec | typedef UInt32 dword | 1 |
| channelID | typedef UInt16 word | 1 |
| this | CAEAudioChannel * | 1 |
| wBitsPerSample | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327f00 | — |
| stmt_0 | StmtNode | call | 0x327f0c | 0 |
| expr_1 | ExprNode | None (ram, 0x56bcb8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x327f0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327f0c | (ram, 0x56bcb8, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 4), (register, 0x4018, 2)) |  | (ram, 0x56bcb8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x327f0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327f00\n0x327f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327f00 | 0x327f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327f00\n0x327f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327f00 | 0x327f0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSamplesPerSec | typedef UInt32 dword |
| parameter | channelID | typedef UInt16 word |
| parameter | this | CAEAudioChannel * |
| parameter | wBitsPerSample | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56bcb8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEAudioChannel["CAEAudioChannel"]
    CAEStaticChannel_caller["CAEStaticChannel"]
    CAEStaticChannel_caller --> CAEAudioChannel
    CAEStreamingChannel_caller["CAEStreamingChannel"]
    CAEStreamingChannel_caller --> CAEAudioChannel
    CAEAudioChannel_callee["CAEAudioChannel"]
    CAEAudioChannel -->|"call"| CAEAudioChannel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEStaticChannel` | `CAEStaticChannel` | `0x584f34` |
| `CAEStreamingChannel` | `CAEStreamingChannel` | `0x5857ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEAudioChannel` | `CAEAudioChannel` | `0x56bcb8` | `0x327f0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x584f44` | CAEStaticChannel::CAEStaticChannel | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5857c4` | CAEStreamingChannel::CAEStreamingChannel | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAEAudioChannel::CAEAudioChannel | CAEAudioChannel | DATA | Yes | Yes |

## Class Context: `CAEAudioChannel`

```mermaid
classDiagram
    class CAEAudioChannel {
        _func_int * * _vptr$CAEAudioChannel
        OALSource * oalSource
        UInt32 m_dwTotalBufferBytes
        UInt32 m_dwFlags
        UInt32 m_dwBufSize
        SetOriginalFrequency()
        GetCurrentPlaybackPosition()
        ~CAEAudioChannel()
        IsBufferPlaying()
        ConvertFromBytesToMS()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f520`
