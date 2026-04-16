# Function: `IsBufferPlaying`

> **Qualified Name:** `CAEAudioChannel::IsBufferPlaying`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322530` |
| **Signature** | `Bool8 IsBufferPlaying(CAEAudioChannel * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322530` .. `0x32253f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322530
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: Bool8 IsBufferPlaying(CAEAudioChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsBufferPlaying @ 0x56bed0 | CAEAudioChannel
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

Bool8 __thiscall CAEAudioChannel::IsBufferPlaying(CAEAudioChannel *this)

{
  Bool8 BVar1;
  
  BVar1 = IsBufferPlaying(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32253c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x56bed0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32253c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32253c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322530 | — |
| stmt_0 | StmtNode | call | 0x32253c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x56bed0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32253c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32253c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32253c | (register, 0x4000, 1) = (ram, 0x56bed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x56bed0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32253c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32253c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322530\n0x32253c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322530 | 0x32253c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322530\n0x32253f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322530 | 0x32253f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56bed0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsBufferPlaying["IsBufferPlaying"]
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> IsBufferPlaying
    Pause_caller["Pause"]
    Pause_caller --> IsBufferPlaying
    IsBufferPlaying_callee["IsBufferPlaying"]
    IsBufferPlaying -->|"call"| IsBufferPlaying_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFrequencyScalingFactor` | `CAEStreamingChannel` | `0x586798` |
| `Pause` | `CAEStreamingChannel` | `0x5868b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsBufferPlaying` | `CAEAudioChannel` | `0x56bed0` | `0x32253c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5867d8` | CAEStreamingChannel::SetFrequencyScalingFactor | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5868d4` | CAEStreamingChannel::Pause | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEAudioChannel::IsBufferPlaying | CAEAudioChannel | DATA | Yes | Yes |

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
