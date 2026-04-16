# Function: `CAESmoothFadeThread`

> **Qualified Name:** `CAESmoothFadeThread::CAESmoothFadeThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3242a0` |
| **Signature** | `void CAESmoothFadeThread(CAESmoothFadeThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3242a0` .. `0x3242af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3242a0
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void CAESmoothFadeThread(CAESmoothFadeThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAESmoothFadeThread @ 0x582c74 | CAESmoothFadeThread
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall CAESmoothFadeThread::CAESmoothFadeThread(CAESmoothFadeThread *this)

{
  CAESmoothFadeThread(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3242ac` | **CALL** | `` | `(ram, 0x582c74, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3242ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3242a0 | — |
| stmt_0 | StmtNode | call | 0x3242ac | 0 |
| expr_1 | ExprNode | None (ram, 0x582c74, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3242ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3242ac | (ram, 0x582c74, 8)((register, 0x4000, 8)) |  | (ram, 0x582c74, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3242ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3242a0\n0x3242ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3242a0 | 0x3242ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3242a0\n0x3242af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3242a0 | 0x3242af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x582c74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAESmoothFadeThread["CAESmoothFadeThread"]
    _GLOBAL__sub_I_AEAudioHardwarePC_cpp_caller["_GLOBAL__sub_I_AEAudioHardwarePC.cpp"]
    _GLOBAL__sub_I_AEAudioHardwarePC_cpp_caller --> CAESmoothFadeThread
    CAESmoothFadeThread_callee["CAESmoothFadeThread"]
    CAESmoothFadeThread -->|"call"| CAESmoothFadeThread_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_AEAudioHardwarePC.cpp` | `—` | `0x334528` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAESmoothFadeThread` | `CAESmoothFadeThread` | `0x582c74` | `0x3242ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x334648` | _GLOBAL__sub_I_AEAudioHardwarePC.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAESmoothFadeThread::CAESmoothFadeThread | CAESmoothFadeThread | DATA | Yes | Yes |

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

