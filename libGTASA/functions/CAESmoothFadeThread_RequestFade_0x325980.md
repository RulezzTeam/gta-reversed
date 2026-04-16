# Function: `RequestFade`

> **Qualified Name:** `CAESmoothFadeThread::RequestFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325980` |
| **Signature** | `bool RequestFade(CAESmoothFadeThread * this, OALSource * oalSource, float finishVolume, Int16 duration, bool shouldStop)` |
| **Return Type** | `bool` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325980` .. `0x32598f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325980
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: bool RequestFade(CAESmoothFadeThread * this, OALSource * oalSource, float finishVolume, Int16 duration, bool shouldStop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestFade @ 0x582d08 | CAESmoothFadeThread
 * TYPE: float | float
 * TYPE: OALSource * | OALSource
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

bool __thiscall
CAESmoothFadeThread::RequestFade
          (CAESmoothFadeThread *this,OALSource *oalSource,float finishVolume,Int16 duration,
          bool shouldStop)

{
  bool bVar1;
  
  bVar1 = RequestFade(this,oalSource,finishVolume,duration,shouldStop);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32598c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x582d08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32598c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32598c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| finishVolume | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| oalSource | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| shouldStop | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| duration | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| finishVolume | float | 1 |
| oalSource | OALSource * | 1 |
| shouldStop | bool | 1 |
| duration | typedef Int16 sword | 1 |
| this | CAESmoothFadeThread * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325980 | — |
| stmt_0 | StmtNode | call | 0x32598c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x582d08, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32598c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32598c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32598c | (register, 0x4000, 1) = (ram, 0x582d08, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 2), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x582d08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32598c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32598c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325980\n0x32598c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325980 | 0x32598c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325980\n0x32598f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325980 | 0x32598f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | finishVolume | float |
| parameter | oalSource | OALSource * |
| parameter | shouldStop | bool |
| parameter | duration | typedef Int16 sword |
| parameter | this | CAESmoothFadeThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x582d08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RequestFade["RequestFade"]
    _CAEStreamingChannel_caller["~CAEStreamingChannel"]
    _CAEStreamingChannel_caller --> RequestFade
    Service_caller["Service"]
    Service_caller --> RequestFade
    Stop_caller["Stop"]
    Stop_caller --> RequestFade
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> RequestFade
    SynchPlayback_caller["SynchPlayback"]
    SynchPlayback_caller --> RequestFade
    Stop_caller["Stop"]
    Stop_caller --> RequestFade
    Stop_caller["Stop"]
    Stop_caller --> RequestFade
    Pause_caller["Pause"]
    Pause_caller --> RequestFade
    SetVolume_caller["SetVolume"]
    SetVolume_caller --> RequestFade
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> RequestFade
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> RequestFade
    RequestFade_callee["RequestFade"]
    RequestFade -->|"call"| RequestFade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEStreamingChannel` | `CAEStreamingChannel` | `0x585838` |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `Stop` | `CAEStreamingChannel` | `0x586958` |
| `SetFrequencyScalingFactor` | `CAEStreamingChannel` | `0x586798` |
| `SynchPlayback` | `CAEStaticChannel` | `0x585494` |
| `Stop` | `CAEStaticChannel` | `0x5856d0` |
| `Stop` | `CAEStreamingChannel` | `0x585b18` |
| `Pause` | `CAEStreamingChannel` | `0x5868b8` |
| `SetVolume` | `CAEAudioChannel` | `0x56bdf8` |
| `SetFrequencyScalingFactor` | `CAEAudioChannel` | `0x56bffc` |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestFade` | `CAESmoothFadeThread` | `0x582d08` | `0x32598c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586984` | CAEStreamingChannel::Stop | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bea0` | CAEAudioChannel::SetVolume | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c088` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5854e8` | CAEStaticChannel::SynchPlayback | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58573c` | CAEStaticChannel::Stop | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585874` | CAEStreamingChannel::~CAEStreamingChannel | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585b50` | CAEStreamingChannel::Stop | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585c7c` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5865f0` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586800` | CAEStreamingChannel::SetFrequencyScalingFactor | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5868fc` | CAEStreamingChannel::Pause | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAESmoothFadeThread::RequestFade | CAESmoothFadeThread | DATA | Yes | Yes |

## Class Context: `CAESmoothFadeThread`

```mermaid
classDiagram
    class CAESmoothFadeThread {
        OSThreadHandle m_Thread
        FadeRequest[64] m_fadeRequests
        bool m_bInitialised
        bool m_bActive
        uint16 m_numRequests
        WaitForExit()
        SetBufferVolume()
        CAESmoothFadeThread()
        RequestFade()
        CancelFade()
    }
    note "No inheritance relations found"
```

