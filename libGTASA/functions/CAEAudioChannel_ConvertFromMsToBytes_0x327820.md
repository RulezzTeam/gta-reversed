# Function: `ConvertFromMsToBytes`

> **Qualified Name:** `CAEAudioChannel::ConvertFromMsToBytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327820` |
| **Signature** | `Int32 ConvertFromMsToBytes(CAEAudioChannel * this, UInt32 dwMs)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327820` .. `0x32782f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327820
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: Int32 ConvertFromMsToBytes(CAEAudioChannel * this, UInt32 dwMs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertFromMsToBytes @ 0x56bfe8 | CAEAudioChannel
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

Int32 __thiscall CAEAudioChannel::ConvertFromMsToBytes(CAEAudioChannel *this,UInt32 dwMs)

{
  Int32 IVar1;
  
  IVar1 = ConvertFromMsToBytes(this,dwMs);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32782c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x56bfe8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32782c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32782c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| dwMs | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioChannel * | 1 |
| dwMs | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327820 | — |
| stmt_0 | StmtNode | call | 0x32782c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x56bfe8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32782c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32782c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32782c | (register, 0x4000, 4) = (ram, 0x56bfe8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x56bfe8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32782c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32782c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327820\n0x32782c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327820 | 0x32782c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327820\n0x32782f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327820 | 0x32782f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioChannel * |
| parameter | dwMs | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56bfe8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertFromMsToBytes["ConvertFromMsToBytes"]
    Play_caller["Play"]
    Play_caller --> ConvertFromMsToBytes
    ConvertFromMsToBytes_callee["ConvertFromMsToBytes"]
    ConvertFromMsToBytes -->|"call"| ConvertFromMsToBytes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Play` | `CAEStaticChannel` | `0x58501c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertFromMsToBytes` | `CAEAudioChannel` | `0x56bfe8` | `0x32782c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585060` | CAEStaticChannel::Play | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEAudioChannel::ConvertFromMsToBytes | CAEAudioChannel | DATA | Yes | Yes |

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
