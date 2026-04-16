# Function: `UpdateStatus`

> **Qualified Name:** `CAEAudioChannel::UpdateStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3277d0` |
| **Signature** | `void UpdateStatus(CAEAudioChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3277d0` .. `0x3277df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3277d0
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void UpdateStatus(CAEAudioChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatus @ 0x56c200 | CAEAudioChannel
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall CAEAudioChannel::UpdateStatus(CAEAudioChannel *this)

{
  UpdateStatus(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3277dc` | **CALL** | `` | `(ram, 0x56c200, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3277dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioChannel * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3277d0 | — |
| stmt_0 | StmtNode | call | 0x3277dc | 0 |
| expr_1 | ExprNode | None (ram, 0x56c200, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3277dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3277dc | (ram, 0x56c200, 8)((register, 0x4000, 8)) |  | (ram, 0x56c200, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3277dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3277d0\n0x3277dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3277d0 | 0x3277dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3277d0\n0x3277df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3277d0 | 0x3277df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56c200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatus["UpdateStatus"]
    Service_caller["Service"]
    Service_caller --> UpdateStatus
    Service_caller["Service"]
    Service_caller --> UpdateStatus
    UpdateStatus_callee["UpdateStatus"]
    UpdateStatus -->|"call"| UpdateStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `Service` | `CAEStaticChannel` | `0x585558` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatus` | `CAEAudioChannel` | `0x56c200` | `0x3277dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585574` | CAEStaticChannel::Service | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58625c` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEAudioChannel::UpdateStatus | CAEAudioChannel | DATA | Yes | Yes |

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
