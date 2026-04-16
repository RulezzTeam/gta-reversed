# Function: `PrepareStream`

> **Qualified Name:** `CAEStreamingChannel::PrepareStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b350` |
| **Signature** | `int PrepareStream(CAEStreamingChannel * this, CAEStreamingDecoder * stream, Int8 SoundFlags, bool bNeedStop)` |
| **Return Type** | `int` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b350` .. `0x32b35f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b350
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: int PrepareStream(CAEStreamingChannel * this, CAEStreamingDecoder * stream, Int8 SoundFlags, bool bNeedStop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PrepareStream @ 0x585c10 | CAEStreamingChannel
 * TYPE: bool | bool
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 * TYPE: int | int
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAEStreamingDecoder * | CAEStreamingDecoder
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

int __thiscall
CAEStreamingChannel::PrepareStream
          (CAEStreamingChannel *this,CAEStreamingDecoder *stream,Int8 SoundFlags,bool bNeedStop)

{
  int iVar1;
  
  iVar1 = PrepareStream(this,stream,SoundFlags,bNeedStop);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b35c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x585c10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b35c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32b35c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bNeedStop | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| SoundFlags | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bNeedStop | bool | 1 |
| this | CAEStreamingChannel * | 1 |
| SoundFlags | typedef Int8 char | 1 |
| stream | CAEStreamingDecoder * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b350 | — |
| stmt_0 | StmtNode | call | 0x32b35c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x585c10, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b35c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b35c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b35c | (register, 0x4000, 4) = (ram, 0x585c10, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1)) | (register, 0x4000, 4) | (ram, 0x585c10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b35c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32b35c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b350\n0x32b35c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b350 | 0x32b35c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b350\n0x32b35f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b350 | 0x32b35f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bNeedStop | bool |
| parameter | this | CAEStreamingChannel * |
| parameter | SoundFlags | typedef Int8 char |
| parameter | stream | CAEStreamingDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x585c10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PrepareStream["PrepareStream"]
    Service_caller["Service"]
    Service_caller --> PrepareStream
    PrepareStream_callee["PrepareStream"]
    PrepareStream -->|"call"| PrepareStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEStreamThread` | `0x586cfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` | `0x32b35c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586f9c` | CAEStreamThread::Service | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | DATA | Yes | Yes |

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
