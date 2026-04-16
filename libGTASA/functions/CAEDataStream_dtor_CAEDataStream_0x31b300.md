# Function: `~CAEDataStream`

> **Qualified Name:** `CAEDataStream::~CAEDataStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b300` |
| **Signature** | `void ~CAEDataStream(CAEDataStream * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEDataStream` |
| **Class** | `CAEDataStream` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b300` .. `0x31b30f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b300
 * Qualified namespace: CAEDataStream
 * Class / struct (namespace): CAEDataStream
 * Signature: void ~CAEDataStream(CAEDataStream * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEDataStream @ 0x5700e8 | CAEDataStream
 * TYPE: CAEDataStream * | CAEDataStream
 */

void __thiscall CAEDataStream::~CAEDataStream(CAEDataStream *this)

{
  ~CAEDataStream(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b30c` | **CALL** | `` | `(ram, 0x5700e8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b30c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEDataStream * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b300 | — |
| stmt_0 | StmtNode | call | 0x31b30c | 0 |
| expr_1 | ExprNode | None (ram, 0x5700e8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b30c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b30c | (ram, 0x5700e8, 8)((register, 0x4000, 8)) |  | (ram, 0x5700e8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b30c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b300\n0x31b30c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b300 | 0x31b30c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b300\n0x31b30f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b300 | 0x31b30f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEDataStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5700e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEDataStream["~CAEDataStream"]
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> _CAEDataStream
    _CAEStreamingDecoder_caller["~CAEStreamingDecoder"]
    _CAEStreamingDecoder_caller --> _CAEDataStream
    _CAEDataStream_callee["~CAEDataStream"]
    _CAEDataStream -->|"call"| _CAEDataStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `~CAEStreamingDecoder` | `CAEStreamingDecoder` | `0x586a08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEDataStream` | `CAEDataStream` | `0x5700e8` | `0x31b30c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439b58` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586a34` | CAEStreamingDecoder::~CAEStreamingDecoder | CAEStreamingDecoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEDataStream::~CAEDataStream | CAEDataStream | DATA | Yes | Yes |

## Class Context: `CAEDataStream`

```mermaid
classDiagram
    class CAEDataStream {
        tTrackHeader * m_pHeader
        OSFile m_File
        char * m_pFileName
        bool m_bInitialised
        uint m_cur
        GetCurrentPosition()
        ~CAEDataStream()
        Initialise()
        CAEDataStream()
        FillBuffer()
    }
    note "No inheritance relations found"
```

