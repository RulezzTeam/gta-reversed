# Function: `CancelFade`

> **Qualified Name:** `CAESmoothFadeThread::CancelFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bb40` |
| **Signature** | `void CancelFade(CAESmoothFadeThread * this, OALSource * oalSource)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bb40` .. `0x32bb4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bb40
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void CancelFade(CAESmoothFadeThread * this, OALSource * oalSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelFade @ 0x582f2c | CAESmoothFadeThread
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall CAESmoothFadeThread::CancelFade(CAESmoothFadeThread *this,OALSource *oalSource)

{
  CancelFade(this,oalSource);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bb4c` | **CALL** | `` | `(ram, 0x582f2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32bb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| oalSource | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESmoothFadeThread * | 1 |
| oalSource | OALSource * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bb40 | — |
| stmt_0 | StmtNode | call | 0x32bb4c | 0 |
| expr_1 | ExprNode | None (ram, 0x582f2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bb4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bb4c | (ram, 0x582f2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x582f2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32bb4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb40\n0x32bb4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bb40 | 0x32bb4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb40\n0x32bb4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bb40 | 0x32bb4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |
| parameter | oalSource | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x582f2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelFade["CancelFade"]
    SetReady_caller["SetReady"]
    SetReady_caller --> CancelFade
    Play_caller["Play"]
    Play_caller --> CancelFade
    CancelFade_callee["CancelFade"]
    CancelFade -->|"call"| CancelFade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetReady` | `CAEStreamingChannel` | `0x5866b4` |
| `Play` | `CAEStreamingChannel` | `0x586104` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelFade` | `CAESmoothFadeThread` | `0x582f2c` | `0x32bb4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586180` | CAEStreamingChannel::Play | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5866f4` | CAEStreamingChannel::SetReady | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAESmoothFadeThread::CancelFade | CAESmoothFadeThread | DATA | Yes | Yes |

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

