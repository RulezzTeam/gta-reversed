# Function: `alGetSourcei`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320e40` |
| **Signature** | `void alGetSourcei(ALuint source, ALenum param, ALint * value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320e40` .. `0x320e4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320e40
 * Signature: void alGetSourcei(ALuint source, ALenum param, ALint * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGetSourcei @ 0x40c7b8 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALint * | ALint
 */

void alGetSourcei(ALuint source,ALenum param,ALint *value)

{
  alGetSourcei(source,param,value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320e4c` | **CALL** | `` | `(ram, 0x40c7b8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x320e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| param | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| value | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | ALint * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320e40 | — |
| stmt_0 | StmtNode | call | 0x320e4c | 0 |
| expr_1 | ExprNode | None (ram, 0x40c7b8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320e4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320e4c | (ram, 0x40c7b8, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x40c7b8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x320e4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e40\n0x320e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320e40 | 0x320e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e40\n0x320e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320e40 | 0x320e4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40c7b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alGetSourcei["alGetSourcei"]
    IsSoundPlaying_caller["IsSoundPlaying"]
    IsSoundPlaying_caller --> alGetSourcei
    Service_caller["Service"]
    Service_caller --> alGetSourcei
    OALService_caller["OALService"]
    OALService_caller --> alGetSourcei
    GetCurrentPlaybackPosition_caller["GetCurrentPlaybackPosition"]
    GetCurrentPlaybackPosition_caller --> alGetSourcei
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> alGetSourcei
    FillBuffer_caller["FillBuffer"]
    FillBuffer_caller --> alGetSourcei
    GetPlayTime_caller["GetPlayTime"]
    GetPlayTime_caller --> alGetSourcei
    RequestFade_caller["RequestFade"]
    RequestFade_caller --> alGetSourcei
    Service_caller["Service"]
    Service_caller --> alGetSourcei
    UpdatePlayTime_caller["UpdatePlayTime"]
    UpdatePlayTime_caller --> alGetSourcei
    UnqueueBuffers_caller["UnqueueBuffers"]
    UnqueueBuffers_caller --> alGetSourcei
    IsBufferPlaying_caller["IsBufferPlaying"]
    IsBufferPlaying_caller --> alGetSourcei
    Stop_caller["Stop"]
    Stop_caller --> alGetSourcei
    SetVolume_caller["SetVolume"]
    SetVolume_caller --> alGetSourcei
    Update_caller["Update"]
    Update_caller --> alGetSourcei
    alGetSourcei_callee["alGetSourcei"]
    alGetSourcei -->|"call"| alGetSourcei_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSoundPlaying` | `CAEStaticChannel` | `0x5855ec` |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `OALService` | `—` | `0x439c5c` |
| `GetCurrentPlaybackPosition` | `CAEAudioChannel` | `0x56bf80` |
| `SetFrequencyScalingFactor` | `CAEAudioChannel` | `0x56bffc` |
| `FillBuffer` | `CAEStreamingChannel` | `0x585e58` |
| `GetPlayTime` | `CAEStreamingChannel` | `0x585a1c` |
| `RequestFade` | `CAESmoothFadeThread` | `0x582d08` |
| `Service` | `CAEStaticChannel` | `0x585558` |
| `UpdatePlayTime` | `CAEStreamingChannel` | `0x58597c` |
| `UnqueueBuffers` | `OALSource` | `0x43a274` |
| `IsBufferPlaying` | `CAEAudioChannel` | `0x56bed0` |
| `Stop` | `CAEStaticChannel` | `0x5856d0` |
| `SetVolume` | `CAEAudioChannel` | `0x56bdf8` |
| `Update` | `OALSource` | `0x439d6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGetSourcei` | `—` | `0x40c7b8` | `0x320e4c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439d0c` | OALService | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439d9c` | OALSource::Update | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a298` | OALSource::UnqueueBuffers | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56be48` | CAEAudioChannel::SetVolume | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bf08` | CAEAudioChannel::IsBufferPlaying | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bfa0` | CAEAudioChannel::GetCurrentPlaybackPosition | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c054` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582d64` | CAESmoothFadeThread::RequestFade | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5855a8` | CAEStaticChannel::Service | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58564c` | CAEStaticChannel::IsSoundPlaying | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58570c` | CAEStaticChannel::Stop | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5859b8` | CAEStreamingChannel::UpdatePlayTime | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585a58` | CAEStreamingChannel::GetPlayTime | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586058` | CAEStreamingChannel::FillBuffer | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586284` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58638c` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586438` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586688` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | alGetSourcei | — | DATA | Yes | Yes |
