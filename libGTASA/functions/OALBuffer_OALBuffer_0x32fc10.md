# Function: `OALBuffer`

> **Qualified Name:** `OALBuffer::OALBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fc10` |
| **Signature** | `void OALBuffer(OALBuffer * this, void * dataPtr, uint numBytes, uint freq, uint channels)` |
| **Return Type** | `void` |
| **Namespace** | `OALBuffer` |
| **Class** | `OALBuffer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fc10` .. `0x32fc1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fc10
 * Qualified namespace: OALBuffer
 * Class / struct (namespace): OALBuffer
 * Signature: void OALBuffer(OALBuffer * this, void * dataPtr, uint numBytes, uint freq, uint channels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OALBuffer @ 0x439de8 | OALBuffer
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: void * | void
 * TYPE: uint | uint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */

void __thiscall
OALBuffer::OALBuffer(OALBuffer *this,void *dataPtr,uint numBytes,uint freq,uint channels)

{
  OALBuffer(this,dataPtr,numBytes,freq,channels);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fc1c` | **CALL** | `` | `(ram, 0x439de8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32fc1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| dataPtr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| freq | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| channels | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALBuffer * | 1 |
| dataPtr | void * | 1 |
| numBytes | uint | 1 |
| freq | uint | 1 |
| channels | uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fc10 | — |
| stmt_0 | StmtNode | call | 0x32fc1c | 0 |
| expr_1 | ExprNode | None (ram, 0x439de8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32fc1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fc1c | (ram, 0x439de8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x439de8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32fc1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc10\n0x32fc1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fc10 | 0x32fc1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc10\n0x32fc1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fc10 | 0x32fc1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALBuffer * |
| parameter | dataPtr | void * |
| parameter | numBytes | uint |
| parameter | freq | uint |
| parameter | channels | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x439de8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OALBuffer["OALBuffer"]
    Service_caller["Service"]
    Service_caller --> OALBuffer
    TryLoadSound_caller["TryLoadSound"]
    TryLoadSound_caller --> OALBuffer
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> OALBuffer
    OALBuffer_callee["OALBuffer"]
    OALBuffer -->|"call"| OALBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OALBuffer` | `OALBuffer` | `0x439de8` | `0x32fc1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438f2c` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585d98` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5864f4` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | OALBuffer::OALBuffer | OALBuffer | DATA | Yes | Yes |

## Class Context: `OALBuffer`

```mermaid
classDiagram
    class OALBuffer {
        OALBase super_OALBase
        ALuint bufferId
        ALuint preloopBufferId
        uint bufferSize
        OALBuffer()
        OALBuffer()
        OALBuffer()
        OALBuffer()
        virtual ~OALBuffer()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e40`
