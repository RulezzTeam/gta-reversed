# Function: `SetBufferVolume`

> **Qualified Name:** `CAESmoothFadeThread::SetBufferVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cbf0` |
| **Signature** | `void SetBufferVolume(CAESmoothFadeThread * this, OALSource * oalSource, float volume)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cbf0` .. `0x31cbff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cbf0
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void SetBufferVolume(CAESmoothFadeThread * this, OALSource * oalSource, float volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBufferVolume @ 0x582f6c | CAESmoothFadeThread
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 * TYPE: OALSource * | OALSource
 * TYPE: float | float
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall
CAESmoothFadeThread::SetBufferVolume(CAESmoothFadeThread *this,OALSource *oalSource,float volume)

{
  SetBufferVolume(this,oalSource,volume);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cbfc` | **CALL** | `` | `(ram, 0x582f6c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31cbfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| volume | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESmoothFadeThread * | 1 |
| oalSource | OALSource * | 1 |
| volume | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cbf0 | — |
| stmt_0 | StmtNode | call | 0x31cbfc | 0 |
| expr_1 | ExprNode | None (ram, 0x582f6c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31cbfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cbfc | (ram, 0x582f6c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x582f6c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31cbfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cbf0\n0x31cbfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cbf0 | 0x31cbfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cbf0\n0x31cbff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cbf0 | 0x31cbff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |
| parameter | oalSource | OALSource * |
| parameter | volume | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x582f6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBufferVolume["SetBufferVolume"]
    SetVolume_caller["SetVolume"]
    SetVolume_caller --> SetBufferVolume
    SetBufferVolume_callee["SetBufferVolume"]
    SetBufferVolume -->|"call"| SetBufferVolume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVolume` | `CAEAudioChannel` | `0x56bdf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBufferVolume` | `CAESmoothFadeThread` | `0x582f6c` | `0x31cbfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56beb8` | CAEAudioChannel::SetVolume | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAESmoothFadeThread::SetBufferVolume | CAESmoothFadeThread | DATA | Yes | Yes |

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

