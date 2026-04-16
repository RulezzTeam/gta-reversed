# Function: `UnqueueBuffers`

> **Qualified Name:** `OALSource::UnqueueBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e5f0` |
| **Signature** | `void UnqueueBuffers(OALSource * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e5f0` .. `0x32e5ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e5f0
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void UnqueueBuffers(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UnqueueBuffers @ 0x43a274 | OALSource
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall OALSource::UnqueueBuffers(OALSource *this)

{
  UnqueueBuffers(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e5fc` | **CALL** | `` | `(ram, 0x43a274, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e5fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | OALSource * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e5f0 | — |
| stmt_0 | StmtNode | call | 0x32e5fc | 0 |
| expr_1 | ExprNode | None (ram, 0x43a274, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e5fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e5fc | (ram, 0x43a274, 8)((register, 0x4000, 8)) |  | (ram, 0x43a274, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e5fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e5f0\n0x32e5fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e5f0 | 0x32e5fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e5f0\n0x32e5ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e5f0 | 0x32e5ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a274, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnqueueBuffers["UnqueueBuffers"]
    _CAEStreamingChannel_caller["~CAEStreamingChannel"]
    _CAEStreamingChannel_caller --> UnqueueBuffers
    Service_caller["Service"]
    Service_caller --> UnqueueBuffers
    SetReady_caller["SetReady"]
    SetReady_caller --> UnqueueBuffers
    RequestFade_caller["RequestFade"]
    RequestFade_caller --> UnqueueBuffers
    Stop_caller["Stop"]
    Stop_caller --> UnqueueBuffers
    Service_caller["Service"]
    Service_caller --> UnqueueBuffers
    Stop_caller["Stop"]
    Stop_caller --> UnqueueBuffers
    Stop_caller["Stop"]
    Stop_caller --> UnqueueBuffers
    Pause_caller["Pause"]
    Pause_caller --> UnqueueBuffers
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> UnqueueBuffers
    Play_caller["Play"]
    Play_caller --> UnqueueBuffers
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> UnqueueBuffers
    UnqueueBuffers_callee["UnqueueBuffers"]
    UnqueueBuffers -->|"call"| UnqueueBuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEStreamingChannel` | `CAEStreamingChannel` | `0x585838` |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `SetReady` | `CAEStreamingChannel` | `0x5866b4` |
| `RequestFade` | `CAESmoothFadeThread` | `0x582d08` |
| `Stop` | `CAEStreamingChannel` | `0x586958` |
| `Service` | `CAESmoothFadeThread` | `0x58302c` |
| `Stop` | `CAEStaticChannel` | `0x5856d0` |
| `Stop` | `CAEStreamingChannel` | `0x585b18` |
| `Pause` | `CAEStreamingChannel` | `0x5868b8` |
| `SetFrequencyScalingFactor` | `CAEAudioChannel` | `0x56bffc` |
| `Play` | `CAEStreamingChannel` | `0x586104` |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UnqueueBuffers` | `OALSource` | `0x43a274` | `0x32e5fc` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5869a0` | CAEStreamingChannel::Stop | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c0a4` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582db4` | CAESmoothFadeThread::RequestFade | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5830e8` | CAESmoothFadeThread::Service | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585758` | CAEStaticChannel::Stop | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585890` | CAEStreamingChannel::~CAEStreamingChannel | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585b6c` | CAEStreamingChannel::Stop | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585c98` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586198` | CAEStreamingChannel::Play | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586338` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58654c` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58660c` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58670c` | CAEStreamingChannel::SetReady | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586918` | CAEStreamingChannel::Pause | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | OALSource::UnqueueBuffers | OALSource | DATA | Yes | Yes |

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
