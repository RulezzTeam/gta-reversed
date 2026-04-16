# Function: `GetCurrentPlaybackPosition`

> **Qualified Name:** `CAEAudioChannel::GetCurrentPlaybackPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321860` |
| **Signature** | `UInt32 GetCurrentPlaybackPosition(CAEAudioChannel * this)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321860` .. `0x32186f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321860
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: UInt32 GetCurrentPlaybackPosition(CAEAudioChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentPlaybackPosition @ 0x56bf80 | CAEAudioChannel
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

UInt32 __thiscall CAEAudioChannel::GetCurrentPlaybackPosition(CAEAudioChannel *this)

{
  UInt32 UVar1;
  
  UVar1 = GetCurrentPlaybackPosition(this);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32186c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x56bf80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32186c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32186c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321860 | — |
| stmt_0 | StmtNode | call | 0x32186c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x56bf80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32186c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32186c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32186c | (register, 0x4000, 4) = (ram, 0x56bf80, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x56bf80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32186c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32186c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321860\n0x32186c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321860 | 0x32186c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321860\n0x32186f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321860 | 0x32186f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56bf80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentPlaybackPosition["GetCurrentPlaybackPosition"]
    GetPlayTime_caller["GetPlayTime"]
    GetPlayTime_caller --> GetCurrentPlaybackPosition
    GetCurrentPlaybackPosition_callee["GetCurrentPlaybackPosition"]
    GetCurrentPlaybackPosition -->|"call"| GetCurrentPlaybackPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPlayTime` | `CAEStaticChannel` | `0x585664` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentPlaybackPosition` | `CAEAudioChannel` | `0x56bf80` | `0x32186c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58568c` | CAEStaticChannel::GetPlayTime | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEAudioChannel::GetCurrentPlaybackPosition | CAEAudioChannel | DATA | Yes | Yes |

## Class Context: `CAEAudioChannel`

```mermaid
classDiagram
    class CAEAudioChannel {
        _func_int * * _vptr$CAEAudioChannel
        OALSource * oalSource
        UInt32 m_dwTotalBufferBytes
        UInt32 m_dwFlags
        UInt32 m_dwBufSize
        SetOriginalFrequency()
        GetCurrentPlaybackPosition()
        ~CAEAudioChannel()
        IsBufferPlaying()
        ConvertFromBytesToMS()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f520`
