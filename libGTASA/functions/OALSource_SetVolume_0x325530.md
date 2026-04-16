# Function: `SetVolume`

> **Qualified Name:** `OALSource::SetVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325530` |
| **Signature** | `void SetVolume(OALSource * this, float volume)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325530` .. `0x32553f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325530
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void SetVolume(OALSource * this, float volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVolume @ 0x43a8a0 | OALSource
 * TYPE: float | float
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall OALSource::SetVolume(OALSource *this,float volume)

{
  SetVolume(this,volume);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32553c` | **CALL** | `` | `(ram, 0x43a8a0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32553c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| volume | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| volume | float | 1 |
| this | OALSource * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325530 | — |
| stmt_0 | StmtNode | call | 0x32553c | 0 |
| expr_1 | ExprNode | None (ram, 0x43a8a0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32553c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32553c | (ram, 0x43a8a0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x43a8a0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32553c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325530\n0x32553c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325530 | 0x32553c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325530\n0x32553f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325530 | 0x32553f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | volume | float |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVolume["SetVolume"]
    SetBufferVolume_caller["SetBufferVolume"]
    SetBufferVolume_caller --> SetVolume
    SetAudioData_caller["SetAudioData"]
    SetAudioData_caller --> SetVolume
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> SetVolume
    SynchPlayback_caller["SynchPlayback"]
    SynchPlayback_caller --> SetVolume
    Service_caller["Service"]
    Service_caller --> SetVolume
    Play_caller["Play"]
    Play_caller --> SetVolume
    SetAudioBuffer_caller["SetAudioBuffer"]
    SetAudioBuffer_caller --> SetVolume
    SetVolume_callee["SetVolume"]
    SetVolume -->|"call"| SetVolume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBufferVolume` | `CAESmoothFadeThread` | `0x582f6c` |
| `SetAudioData` | `CAEStaticChannel` | `0x5850c0` |
| `SetFrequencyScalingFactor` | `CAEStreamingChannel` | `0x586798` |
| `SynchPlayback` | `CAEStaticChannel` | `0x585494` |
| `Service` | `CAESmoothFadeThread` | `0x58302c` |
| `Play` | `CAEStreamingChannel` | `0x586104` |
| `SetAudioBuffer` | `CAEStaticChannel` | `0x585360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVolume` | `OALSource` | `0x43a8a0` | `0x32553c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5830c8` | CAESmoothFadeThread::Service | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5831a0` | CAESmoothFadeThread::Service | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585340` | CAEStaticChannel::SetAudioData | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585470` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5854cc` | CAEStaticChannel::SynchPlayback | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5854f8` | CAEStaticChannel::SynchPlayback | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5861d0` | CAEStreamingChannel::Play | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586858` | CAEStreamingChannel::SetFrequencyScalingFactor | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582fa8` | CAESmoothFadeThread::SetBufferVolume | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582fe8` | CAESmoothFadeThread::SetBufferVolume | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | OALSource::SetVolume | OALSource | DATA | Yes | Yes |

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
