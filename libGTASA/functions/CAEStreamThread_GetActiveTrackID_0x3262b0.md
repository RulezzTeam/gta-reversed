# Function: `GetActiveTrackID`

> **Qualified Name:** `CAEStreamThread::GetActiveTrackID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3262b0` |
| **Signature** | `int GetActiveTrackID(CAEStreamThread * this)` |
| **Return Type** | `int` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3262b0` .. `0x3262bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3262b0
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: int GetActiveTrackID(CAEStreamThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTrackID @ 0x5870dc | CAEStreamThread
 * TYPE: int | int
 * TYPE: CAEStreamThread * | CAEStreamThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

int __thiscall CAEStreamThread::GetActiveTrackID(CAEStreamThread *this)

{
  int iVar1;
  
  iVar1 = GetActiveTrackID(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3262bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5870dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3262bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3262bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamThread * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3262b0 | — |
| stmt_0 | StmtNode | call | 0x3262bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5870dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3262bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3262bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3262bc | (register, 0x4000, 4) = (ram, 0x5870dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5870dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3262bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3262bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3262b0\n0x3262bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3262b0 | 0x3262bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3262b0\n0x3262bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3262b0 | 0x3262bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5870dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetActiveTrackID["GetActiveTrackID"]
    GetBeatInfo_caller["GetBeatInfo"]
    GetBeatInfo_caller --> GetActiveTrackID
    GetActiveTrackID_caller["GetActiveTrackID"]
    GetActiveTrackID_caller --> GetActiveTrackID
    GetActiveTrackID_callee["GetActiveTrackID"]
    GetActiveTrackID -->|"call"| GetActiveTrackID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBeatInfo` | `CAEAudioHardware` | `0x56d400` |
| `GetActiveTrackID` | `CAEAudioHardware` | `0x56d3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTrackID` | `CAEStreamThread` | `0x5870dc` | `0x3262bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56d424` | CAEAudioHardware::GetBeatInfo | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d3f4` | CAEAudioHardware::GetActiveTrackID | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEStreamThread::GetActiveTrackID | CAEStreamThread | DATA | Yes | Yes |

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

