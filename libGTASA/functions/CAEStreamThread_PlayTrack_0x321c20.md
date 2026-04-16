# Function: `PlayTrack`

> **Qualified Name:** `CAEStreamThread::PlayTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321c20` |
| **Signature** | `void PlayTrack(CAEStreamThread * this, uint TrackID, int NextTrackID, uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321c20` .. `0x321c2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321c20
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: void PlayTrack(CAEStreamThread * this, uint TrackID, int NextTrackID, uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayTrack @ 0x586fe0 | CAEStreamThread
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: CAEStreamThread * | CAEStreamThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall
CAEStreamThread::PlayTrack
          (CAEStreamThread *this,uint TrackID,int NextTrackID,uint StartOffsetMs,char TrackFlags,
          bool bUserTrack,bool bUserNextTrack)

{
  PlayTrack(this,TrackID,NextTrackID,StartOffsetMs,TrackFlags,bUserTrack,bUserNextTrack);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321c2c` | **CALL** | `` | `(ram, 0x586fe0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x321c2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NextTrackID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| TrackID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| TrackFlags | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| StartOffsetMs | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bUserNextTrack | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bUserTrack | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NextTrackID | int | 1 |
| TrackID | uint | 1 |
| TrackFlags | char | 1 |
| StartOffsetMs | uint | 1 |
| bUserNextTrack | bool | 1 |
| bUserTrack | bool | 1 |
| this | CAEStreamThread * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321c20 | — |
| stmt_0 | StmtNode | call | 0x321c2c | 0 |
| expr_1 | ExprNode | None (ram, 0x586fe0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321c2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321c2c | (ram, 0x586fe0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) |  | (ram, 0x586fe0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x321c2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c20\n0x321c2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321c20 | 0x321c2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c20\n0x321c2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321c20 | 0x321c2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NextTrackID | int |
| parameter | TrackID | uint |
| parameter | TrackFlags | char |
| parameter | StartOffsetMs | uint |
| parameter | bUserNextTrack | bool |
| parameter | bUserTrack | bool |
| parameter | this | CAEStreamThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x586fe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayTrack["PlayTrack"]
    PlayTrack_caller["PlayTrack"]
    PlayTrack_caller --> PlayTrack
    PlayTrack_callee["PlayTrack"]
    PlayTrack -->|"call"| PlayTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayTrack` | `CAEAudioHardware` | `0x56d38c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayTrack` | `CAEStreamThread` | `0x586fe0` | `0x321c2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56d3a0` | CAEAudioHardware::PlayTrack | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEStreamThread::PlayTrack | CAEStreamThread | DATA | Yes | Yes |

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

