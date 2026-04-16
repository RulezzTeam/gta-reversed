# Function: `Stop`

> **Qualified Name:** `CAESmoothFadeThread::Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330a40` |
| **Signature** | `void Stop(CAESmoothFadeThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330a40` .. `0x330a4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330a40
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void Stop(CAESmoothFadeThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Stop @ 0x582cf0 | CAESmoothFadeThread
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall CAESmoothFadeThread::Stop(CAESmoothFadeThread *this)

{
  Stop(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330a4c` | **CALL** | `` | `(ram, 0x582cf0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAESmoothFadeThread * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330a40 | — |
| stmt_0 | StmtNode | call | 0x330a4c | 0 |
| expr_1 | ExprNode | None (ram, 0x582cf0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330a4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330a4c | (ram, 0x582cf0, 8)((register, 0x4000, 8)) |  | (ram, 0x582cf0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330a4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a40\n0x330a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330a40 | 0x330a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a40\n0x330a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330a40 | 0x330a4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x582cf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Stop["Stop"]
    Terminate_caller["Terminate"]
    Terminate_caller --> Stop
    Stop_callee["Stop"]
    Stop -->|"call"| Stop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEAudioHardware` | `0x56cad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Stop` | `CAESmoothFadeThread` | `0x582cf0` | `0x330a4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56cb04` | CAEAudioHardware::Terminate | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAESmoothFadeThread::Stop | CAESmoothFadeThread | DATA | Yes | Yes |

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

