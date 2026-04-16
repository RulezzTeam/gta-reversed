# Function: `SetOriginalFrequency`

> **Qualified Name:** `CAEAudioChannel::SetOriginalFrequency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319e10` |
| **Signature** | `void SetOriginalFrequency(CAEAudioChannel * this, UInt32 frequency)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319e10` .. `0x319e1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319e10
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void SetOriginalFrequency(CAEAudioChannel * this, UInt32 frequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetOriginalFrequency @ 0x56c1e8 | CAEAudioChannel
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall CAEAudioChannel::SetOriginalFrequency(CAEAudioChannel *this,UInt32 frequency)

{
  SetOriginalFrequency(this,frequency);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319e1c` | **CALL** | `` | `(ram, 0x56c1e8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x319e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frequency | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frequency | typedef UInt32 dword | 1 |
| this | CAEAudioChannel * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319e10 | — |
| stmt_0 | StmtNode | call | 0x319e1c | 0 |
| expr_1 | ExprNode | None (ram, 0x56c1e8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x319e1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319e1c | (ram, 0x56c1e8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x56c1e8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x319e1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e10\n0x319e1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319e10 | 0x319e1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e10\n0x319e1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319e10 | 0x319e1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frequency | typedef UInt32 dword |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56c1e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetOriginalFrequency["SetOriginalFrequency"]
    Service_caller["Service"]
    Service_caller --> SetOriginalFrequency
    Play_caller["Play"]
    Play_caller --> SetOriginalFrequency
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> SetOriginalFrequency
    Initialise_caller["Initialise"]
    Initialise_caller --> SetOriginalFrequency
    SetOriginalFrequency_callee["SetOriginalFrequency"]
    SetOriginalFrequency -->|"call"| SetOriginalFrequency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `Play` | `CAEStreamingChannel` | `0x586104` |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` |
| `Initialise` | `CAEStreamingChannel` | `0x585bbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetOriginalFrequency` | `CAEAudioChannel` | `0x56c1e8` | `0x319e1c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585bd0` | CAEStreamingChannel::Initialise | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585e08` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586148` | CAEStreamingChannel::Play | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586424` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CAEAudioChannel::SetOriginalFrequency | CAEAudioChannel | DATA | Yes | Yes |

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
