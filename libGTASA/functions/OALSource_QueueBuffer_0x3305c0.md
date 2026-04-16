# Function: `QueueBuffer`

> **Qualified Name:** `OALSource::QueueBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3305c0` |
| **Signature** | `void QueueBuffer(OALSource * this, OALBuffer * toQueue)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3305c0` .. `0x3305cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3305c0
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void QueueBuffer(OALSource * this, OALBuffer * toQueue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: QueueBuffer @ 0x43a65c | OALSource
 * TYPE: OALSource * | OALSource
 * TYPE: OALBuffer * | OALBuffer
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall OALSource::QueueBuffer(OALSource *this,OALBuffer *toQueue)

{
  QueueBuffer(this,toQueue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3305cc` | **CALL** | `` | `(ram, 0x43a65c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3305cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| toQueue | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |
| toQueue | OALBuffer * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3305c0 | — |
| stmt_0 | StmtNode | call | 0x3305cc | 0 |
| expr_1 | ExprNode | None (ram, 0x43a65c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3305cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3305cc | (ram, 0x43a65c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x43a65c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3305cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3305c0\n0x3305cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3305c0 | 0x3305cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3305c0\n0x3305cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3305c0 | 0x3305cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |
| parameter | toQueue | OALBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a65c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    QueueBuffer["QueueBuffer"]
    Service_caller["Service"]
    Service_caller --> QueueBuffer
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> QueueBuffer
    QueueBuffer_callee["QueueBuffer"]
    QueueBuffer -->|"call"| QueueBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `QueueBuffer` | `OALSource` | `0x43a65c` | `0x3305cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585da4` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586500` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | OALSource::QueueBuffer | OALSource | DATA | Yes | Yes |

## Class Context: `OALSource`

```mermaid
classDiagram
    class OALSource {
        OALBase super_OALBase
        ALuint sourceId
        OALSourceType type
        undefined ?
        undefined ?
        OALSource()
        SetData()
        SetBuffer()
        SetStream()
        Pause()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e60`
