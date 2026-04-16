# Function: `GetCurrentPosition`

> **Qualified Name:** `CAEDataStream::GetCurrentPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a530` |
| **Signature** | `long GetCurrentPosition(CAEDataStream * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEDataStream` |
| **Class** | `CAEDataStream` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a530` .. `0x31a53f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a530
 * Qualified namespace: CAEDataStream
 * Class / struct (namespace): CAEDataStream
 * Signature: long GetCurrentPosition(CAEDataStream * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentPosition @ 0x5701c4 | CAEDataStream
 * TYPE: long | long
 * TYPE: CAEDataStream * | CAEDataStream
 */

long __thiscall CAEDataStream::GetCurrentPosition(CAEDataStream *this)

{
  long lVar1;
  
  lVar1 = GetCurrentPosition(this);
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a53c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5701c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a53c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEDataStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar1 | long | (register, 0x4000, 8) |
| this | CAEDataStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a530 | — |
| stmt_0 | StmtNode | call | 0x31a53c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5701c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a53c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a53c | (register, 0x4000, 8) = (ram, 0x5701c4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5701c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a53c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a530\n0x31a53c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a530 | 0x31a53c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a530\n0x31a53f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a530 | 0x31a53f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEDataStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5701c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentPosition["GetCurrentPosition"]
    GetStreamPlayTimeMs_caller["GetStreamPlayTimeMs"]
    GetStreamPlayTimeMs_caller --> GetCurrentPosition
    GetCurrentPosition_callee["GetCurrentPosition"]
    GetCurrentPosition -->|"call"| GetCurrentPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetStreamPlayTimeMs` | `CAEWaveDecoder` | `0x597474` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentPosition` | `CAEDataStream` | `0x5701c4` | `0x31a53c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x597490` | CAEWaveDecoder::GetStreamPlayTimeMs | CAEWaveDecoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEDataStream::GetCurrentPosition | CAEDataStream | DATA | Yes | Yes |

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

