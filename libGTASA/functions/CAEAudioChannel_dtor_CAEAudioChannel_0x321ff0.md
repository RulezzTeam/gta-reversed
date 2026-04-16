# Function: `~CAEAudioChannel`

> **Qualified Name:** `CAEAudioChannel::~CAEAudioChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321ff0` |
| **Signature** | `void ~CAEAudioChannel(CAEAudioChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321ff0` .. `0x321fff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321ff0
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void ~CAEAudioChannel(CAEAudioChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEAudioChannel @ 0x56bce8 | CAEAudioChannel
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall CAEAudioChannel::~CAEAudioChannel(CAEAudioChannel *this)

{
  ~CAEAudioChannel(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321ffc` | **CALL** | `` | `(ram, 0x56bce8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321ffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEAudioChannel * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321ff0 | — |
| stmt_0 | StmtNode | call | 0x321ffc | 0 |
| expr_1 | ExprNode | None (ram, 0x56bce8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321ffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321ffc | (ram, 0x56bce8, 8)((register, 0x4000, 8)) |  | (ram, 0x56bce8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321ffc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321ff0\n0x321ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321ff0 | 0x321ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321ff0\n0x321fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321ff0 | 0x321fff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56bce8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEAudioChannel["~CAEAudioChannel"]
    _CAEStreamingChannel_caller["~CAEStreamingChannel"]
    _CAEStreamingChannel_caller --> _CAEAudioChannel
    _CAEStaticChannel_caller["~CAEStaticChannel"]
    _CAEStaticChannel_caller --> _CAEAudioChannel
    _CAEStaticChannel_caller["~CAEStaticChannel"]
    _CAEStaticChannel_caller --> _CAEAudioChannel
    _CAEAudioChannel_callee["~CAEAudioChannel"]
    _CAEAudioChannel -->|"call"| _CAEAudioChannel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEStreamingChannel` | `CAEStreamingChannel` | `0x585838` |
| `~CAEStaticChannel` | `CAEStaticChannel` | `0x584fc0` |
| `~CAEStaticChannel` | `CAEStaticChannel` | `0x584f6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEAudioChannel` | `CAEAudioChannel` | `0x56bce8` | `0x321ffc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585008` | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584fbc` | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585930` | CAEStreamingChannel::~CAEStreamingChannel | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | DATA | Yes | Yes |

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
