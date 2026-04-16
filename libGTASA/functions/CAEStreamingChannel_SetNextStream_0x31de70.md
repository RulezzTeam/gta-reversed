# Function: `SetNextStream`

> **Qualified Name:** `CAEStreamingChannel::SetNextStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31de70` |
| **Signature** | `int SetNextStream(CAEStreamingChannel * this, CAEStreamingDecoder * stream)` |
| **Return Type** | `int` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31de70` .. `0x31de7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31de70
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: int SetNextStream(CAEStreamingChannel * this, CAEStreamingDecoder * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetNextStream @ 0x5861f8 | CAEStreamingChannel
 * TYPE: int | int
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 * TYPE: CAEStreamingDecoder * | CAEStreamingDecoder
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

int __thiscall
CAEStreamingChannel::SetNextStream(CAEStreamingChannel *this,CAEStreamingDecoder *stream)

{
  int iVar1;
  
  iVar1 = SetNextStream(this,stream);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31de7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5861f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31de7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31de7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |
| stream | CAEStreamingDecoder * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31de70 | — |
| stmt_0 | StmtNode | call | 0x31de7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5861f8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31de7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31de7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31de7c | (register, 0x4000, 4) = (ram, 0x5861f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x5861f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31de7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31de7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31de70\n0x31de7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31de70 | 0x31de7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31de70\n0x31de7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31de70 | 0x31de7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingChannel * |
| parameter | stream | CAEStreamingDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5861f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetNextStream["SetNextStream"]
    Service_caller["Service"]
    Service_caller --> SetNextStream
    SetNextStream_callee["SetNextStream"]
    SetNextStream -->|"call"| SetNextStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEStreamThread` | `0x586cfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetNextStream` | `CAEStreamingChannel` | `0x5861f8` | `0x31de7c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586dd0` | CAEStreamThread::Service | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586ed4` | CAEStreamThread::Service | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586f6c` | CAEStreamThread::Service | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586f88` | CAEStreamThread::Service | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAEStreamingChannel::SetNextStream | CAEStreamingChannel | DATA | Yes | Yes |

## Class Context: `CAEStreamingChannel`

```mermaid
classDiagram
    class CAEStreamingChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdatePlayTime()
        SetNextStream()
        SetBassEQ()
        CAEStreamingChannel()
        PrepareStream()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f770`
