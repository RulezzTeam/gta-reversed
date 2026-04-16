# Function: `GetTrackPlayTime`

> **Qualified Name:** `CAEStreamThread::GetTrackPlayTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328250` |
| **Signature** | `long GetTrackPlayTime(CAEStreamThread * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328250` .. `0x32825f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328250
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: long GetTrackPlayTime(CAEStreamThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTrackPlayTime @ 0x5870b0 | CAEStreamThread
 * TYPE: CAEStreamThread * | CAEStreamThread
 * TYPE: long | long
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

long __thiscall CAEStreamThread::GetTrackPlayTime(CAEStreamThread *this)

{
  long lVar1;
  
  lVar1 = GetTrackPlayTime(this);
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32825c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5870b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32825c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| lVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamThread * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEStreamThread * | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328250 | — |
| stmt_0 | StmtNode | call | 0x32825c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5870b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32825c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32825c | (register, 0x4000, 8) = (ram, 0x5870b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5870b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32825c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328250\n0x32825c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328250 | 0x32825c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328250\n0x32825f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328250 | 0x32825f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5870b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTrackPlayTime["GetTrackPlayTime"]
    GetBeatInfo_caller["GetBeatInfo"]
    GetBeatInfo_caller --> GetTrackPlayTime
    GetTrackPlayTime_caller["GetTrackPlayTime"]
    GetTrackPlayTime_caller --> GetTrackPlayTime
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    GetTrackPlayTime -->|"call"| GetTrackPlayTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBeatInfo` | `CAEAudioHardware` | `0x56d400` |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x56d3cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTrackPlayTime` | `CAEStreamThread` | `0x5870b0` | `0x32825c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56d4a8` | CAEAudioHardware::GetBeatInfo | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d3d0` | CAEAudioHardware::GetTrackPlayTime | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAEStreamThread::GetTrackPlayTime | CAEStreamThread | DATA | Yes | Yes |

## Class Context: `CAEStreamThread`

```mermaid
classDiagram
    class CAEStreamThread {
        OSThreadHandle m_thread
        OSMutex m_mutex
        OSSemaphore m_sem
        OSMutex m_pauseMutex
        CAEStreamingChannel * m_pStreamingChannel
        Initialise()
        StopTrack()
        WaitForExit()
        ~CAEStreamThread()
        PlayTrack()
    }
    note "No inheritance relations found"
```

