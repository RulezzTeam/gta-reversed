# Function: `ObtainSource`

> **Qualified Name:** `OALSource::ObtainSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322920` |
| **Signature** | `void ObtainSource(OALSource * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322920` .. `0x32292f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322920
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void ObtainSource(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObtainSource @ 0x43a378 | OALSource
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall OALSource::ObtainSource(OALSource *this)

{
  ObtainSource(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32292c` | **CALL** | `` | `(ram, 0x43a378, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32292c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322920 | — |
| stmt_0 | StmtNode | call | 0x32292c | 0 |
| expr_1 | ExprNode | None (ram, 0x43a378, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32292c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32292c | (ram, 0x43a378, 8)((register, 0x4000, 8)) |  | (ram, 0x43a378, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32292c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322920\n0x32292c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322920 | 0x32292c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322920\n0x32292f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322920 | 0x32292f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a378, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ObtainSource["ObtainSource"]
    SetPosition_caller["SetPosition"]
    SetPosition_caller --> ObtainSource
    IsSoundPlaying_caller["IsSoundPlaying"]
    IsSoundPlaying_caller --> ObtainSource
    Service_caller["Service"]
    Service_caller --> ObtainSource
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> ObtainSource
    SynchPlayback_caller["SynchPlayback"]
    SynchPlayback_caller --> ObtainSource
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> ObtainSource
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> ObtainSource
    SetFrequency_caller["SetFrequency"]
    SetFrequency_caller --> ObtainSource
    FillBuffer_caller["FillBuffer"]
    FillBuffer_caller --> ObtainSource
    RequestFade_caller["RequestFade"]
    RequestFade_caller --> ObtainSource
    Service_caller["Service"]
    Service_caller --> ObtainSource
    IsBufferPlaying_caller["IsBufferPlaying"]
    IsBufferPlaying_caller --> ObtainSource
    SetAudioData_caller["SetAudioData"]
    SetAudioData_caller --> ObtainSource
    Play_caller["Play"]
    Play_caller --> ObtainSource
    Stop_caller["Stop"]
    Stop_caller --> ObtainSource
    SetVolume_caller["SetVolume"]
    SetVolume_caller --> ObtainSource
    SetAudioBuffer_caller["SetAudioBuffer"]
    SetAudioBuffer_caller --> ObtainSource
    ObtainSource_callee["ObtainSource"]
    ObtainSource -->|"call"| ObtainSource_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPosition` | `CAEAudioChannel` | `0x56bf30` |
| `IsSoundPlaying` | `CAEStaticChannel` | `0x5855ec` |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `SetFrequencyScalingFactor` | `CAEStreamingChannel` | `0x586798` |
| `SynchPlayback` | `CAEStaticChannel` | `0x585494` |
| `SetFrequencyScalingFactor` | `CAEAudioChannel` | `0x56bffc` |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` |
| `SetFrequency` | `CAEAudioChannel` | `0x56c17c` |
| `FillBuffer` | `CAEStreamingChannel` | `0x585e58` |
| `RequestFade` | `CAESmoothFadeThread` | `0x582d08` |
| `Service` | `CAEStaticChannel` | `0x585558` |
| `IsBufferPlaying` | `CAEAudioChannel` | `0x56bed0` |
| `SetAudioData` | `CAEStaticChannel` | `0x5850c0` |
| `Play` | `CAEStaticChannel` | `0x58501c` |
| `Stop` | `CAEStaticChannel` | `0x5856d0` |
| `SetVolume` | `CAEAudioChannel` | `0x56bdf8` |
| `SetAudioBuffer` | `CAEStaticChannel` | `0x585360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObtainSource` | `OALSource` | `0x43a378` | `0x32292c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56be28` | CAEAudioChannel::SetVolume | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bee8` | CAEAudioChannel::IsBufferPlaying | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bf4c` | CAEAudioChannel::SetPosition | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c034` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c104` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c134` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c1b8` | CAEAudioChannel::SetFrequency | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582d44` | CAESmoothFadeThread::RequestFade | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58506c` | CAEStaticChannel::Play | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58530c` | CAEStaticChannel::SetAudioData | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585444` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585508` | CAEStaticChannel::SynchPlayback | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585588` | CAEStaticChannel::Service | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58562c` | CAEStaticChannel::IsSoundPlaying | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5856ec` | CAEStaticChannel::Stop | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585e20` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586040` | CAEStreamingChannel::FillBuffer | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58626c` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58636c` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586670` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586868` | CAEStreamingChannel::SetFrequencyScalingFactor | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | OALSource::ObtainSource | OALSource | DATA | Yes | Yes |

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
