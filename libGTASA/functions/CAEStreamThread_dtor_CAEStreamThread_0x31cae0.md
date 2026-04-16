# Function: `~CAEStreamThread`

> **Qualified Name:** `CAEStreamThread::~CAEStreamThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cae0` |
| **Signature** | `void ~CAEStreamThread(CAEStreamThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cae0` .. `0x31caef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cae0
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: void ~CAEStreamThread(CAEStreamThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEStreamThread @ 0x586a58 | CAEStreamThread
 * TYPE: CAEStreamThread * | CAEStreamThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall CAEStreamThread::~CAEStreamThread(CAEStreamThread *this)

{
  ~CAEStreamThread(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31caec` | **CALL** | `` | `(ram, 0x586a58, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31caec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEStreamThread * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cae0 | — |
| stmt_0 | StmtNode | call | 0x31caec | 0 |
| expr_1 | ExprNode | None (ram, 0x586a58, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31caec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31caec | (ram, 0x586a58, 8)((register, 0x4000, 8)) |  | (ram, 0x586a58, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31caec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cae0\n0x31caec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cae0 | 0x31caec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cae0\n0x31caef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cae0 | 0x31caef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x586a58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEStreamThread["~CAEStreamThread"]
    _CAEAudioHardware_caller["~CAEAudioHardware"]
    _CAEAudioHardware_caller --> _CAEStreamThread
    _CAEStreamThread_callee["~CAEStreamThread"]
    _CAEStreamThread -->|"call"| _CAEStreamThread_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEAudioHardware` | `CAEAudioHardware` | `0x56dbc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEStreamThread` | `CAEStreamThread` | `0x586a58` | `0x31caec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56dbcc` | CAEAudioHardware::~CAEAudioHardware | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAEStreamThread::~CAEStreamThread | CAEStreamThread | DATA | Yes | Yes |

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

