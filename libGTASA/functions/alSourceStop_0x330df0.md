# Function: `alSourceStop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330df0` |
| **Signature** | `void alSourceStop(ALuint source)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330df0` .. `0x330dff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330df0
 * Signature: void alSourceStop(ALuint source)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alSourceStop @ 0x40dc54 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

void alSourceStop(ALuint source)

{
  alSourceStop(source);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330dfc` | **CALL** | `` | `(ram, 0x40dc54, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x330dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330df0 | — |
| stmt_0 | StmtNode | call | 0x330dfc | 0 |
| expr_1 | ExprNode | None (ram, 0x40dc54, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x330dfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330dfc | (ram, 0x40dc54, 8)((register, 0x4000, 4)) |  | (ram, 0x40dc54, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x330dfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330df0\n0x330dfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330df0 | 0x330dfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330df0\n0x330dff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330df0 | 0x330dff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40dc54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alSourceStop["alSourceStop"]
    _CAEStreamingChannel_caller["~CAEStreamingChannel"]
    _CAEStreamingChannel_caller --> alSourceStop
    Service_caller["Service"]
    Service_caller --> alSourceStop
    SetReady_caller["SetReady"]
    SetReady_caller --> alSourceStop
    RequestFade_caller["RequestFade"]
    RequestFade_caller --> alSourceStop
    Stop_caller["Stop"]
    Stop_caller --> alSourceStop
    Service_caller["Service"]
    Service_caller --> alSourceStop
    Stop_caller["Stop"]
    Stop_caller --> alSourceStop
    Stop_caller["Stop"]
    Stop_caller --> alSourceStop
    Pause_caller["Pause"]
    Pause_caller --> alSourceStop
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> alSourceStop
    Play_caller["Play"]
    Play_caller --> alSourceStop
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> alSourceStop
    alSourceStop_callee["alSourceStop"]
    alSourceStop -->|"call"| alSourceStop_callee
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
| `alSourceStop` | `—` | `0x40dc54` | `0x330dfc` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5869a8` | CAEStreamingChannel::Stop | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c0ac` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582dbc` | CAESmoothFadeThread::RequestFade | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5830f0` | CAESmoothFadeThread::Service | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585760` | CAEStaticChannel::Stop | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585898` | CAEStreamingChannel::~CAEStreamingChannel | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585b74` | CAEStreamingChannel::Stop | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585ca0` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5861a0` | CAEStreamingChannel::Play | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586340` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586554` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586614` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586714` | CAEStreamingChannel::SetReady | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586920` | CAEStreamingChannel::Pause | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | alSourceStop | — | DATA | Yes | Yes |
