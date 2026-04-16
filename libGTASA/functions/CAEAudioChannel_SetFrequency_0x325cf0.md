# Function: `SetFrequency`

> **Qualified Name:** `CAEAudioChannel::SetFrequency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325cf0` |
| **Signature** | `void SetFrequency(CAEAudioChannel * this, UInt32 frequency)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325cf0` .. `0x325cff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325cf0
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void SetFrequency(CAEAudioChannel * this, UInt32 frequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFrequency @ 0x56c17c | CAEAudioChannel
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall CAEAudioChannel::SetFrequency(CAEAudioChannel *this,UInt32 frequency)

{
  SetFrequency(this,frequency);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325cfc` | **CALL** | `` | `(ram, 0x56c17c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x325cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| frequency | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioChannel * | 1 |
| frequency | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325cf0 | — |
| stmt_0 | StmtNode | call | 0x325cfc | 0 |
| expr_1 | ExprNode | None (ram, 0x56c17c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x325cfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325cfc | (ram, 0x56c17c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x56c17c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x325cfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325cf0\n0x325cfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325cf0 | 0x325cfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325cf0\n0x325cff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325cf0 | 0x325cff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioChannel * |
| parameter | frequency | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56c17c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFrequency["SetFrequency"]
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> SetFrequency
    SetFrequency_callee["SetFrequency"]
    SetFrequency -->|"call"| SetFrequency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFrequencyScalingFactor` | `CAEStreamingChannel` | `0x586798` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFrequency` | `CAEAudioChannel` | `0x56c17c` | `0x325cfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586830` | CAEStreamingChannel::SetFrequencyScalingFactor | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEAudioChannel::SetFrequency | CAEAudioChannel | DATA | Yes | Yes |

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
