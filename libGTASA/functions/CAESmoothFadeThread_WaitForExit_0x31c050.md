# Function: `WaitForExit`

> **Qualified Name:** `CAESmoothFadeThread::WaitForExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c050` |
| **Signature** | `void WaitForExit(CAESmoothFadeThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c050` .. `0x31c05f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c050
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void WaitForExit(CAESmoothFadeThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WaitForExit @ 0x582cf8 | CAESmoothFadeThread
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall CAESmoothFadeThread::WaitForExit(CAESmoothFadeThread *this)

{
  WaitForExit(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c05c` | **CALL** | `` | `(ram, 0x582cf8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c05c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31c050 | — |
| stmt_0 | StmtNode | call | 0x31c05c | 0 |
| expr_1 | ExprNode | None (ram, 0x582cf8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c05c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c05c | (ram, 0x582cf8, 8)((register, 0x4000, 8)) |  | (ram, 0x582cf8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c05c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c050\n0x31c05c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c050 | 0x31c05c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c050\n0x31c05f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c050 | 0x31c05f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x582cf8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WaitForExit["WaitForExit"]
    Terminate_caller["Terminate"]
    Terminate_caller --> WaitForExit
    WaitForExit_callee["WaitForExit"]
    WaitForExit -->|"call"| WaitForExit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEAudioHardware` | `0x56cad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WaitForExit` | `CAESmoothFadeThread` | `0x582cf8` | `0x31c05c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56cb14` | CAEAudioHardware::Terminate | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAESmoothFadeThread::WaitForExit | CAESmoothFadeThread | DATA | Yes | Yes |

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

