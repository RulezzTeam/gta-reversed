# Function: `Seek`

> **Qualified Name:** `CAEDataStream::Seek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aa90` |
| **Signature** | `int Seek(CAEDataStream * this, long pos, int whence)` |
| **Return Type** | `int` |
| **Namespace** | `CAEDataStream` |
| **Class** | `CAEDataStream` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aa90` .. `0x32aa9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aa90
 * Qualified namespace: CAEDataStream
 * Class / struct (namespace): CAEDataStream
 * Signature: int Seek(CAEDataStream * this, long pos, int whence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Seek @ 0x5701f0 | CAEDataStream
 * TYPE: int | int
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: long | long
 */

int __thiscall CAEDataStream::Seek(CAEDataStream *this,long pos,int whence)

{
  int iVar1;
  
  iVar1 = Seek(this,pos,whence);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aa9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5701f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32aa9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32aa9c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| whence | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEDataStream * | 1 |
| whence | int | 1 |
| pos | long | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aa90 | — |
| stmt_0 | StmtNode | call | 0x32aa9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5701f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32aa9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32aa9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aa9c | (register, 0x4000, 4) = (ram, 0x5701f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x5701f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32aa9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32aa9c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa90\n0x32aa9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aa90 | 0x32aa9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa90\n0x32aa9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aa90 | 0x32aa9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEDataStream * |
| parameter | whence | int |
| parameter | pos | long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5701f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Seek["Seek"]
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> Seek
    SetCursor_caller["SetCursor"]
    SetCursor_caller --> Seek
    SetCursor_caller["SetCursor"]
    SetCursor_caller --> Seek
    Seek_callee["Seek"]
    Seek -->|"call"| Seek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `SetCursor` | `CAEMP3Decoder` | `0x439554` |
| `SetCursor` | `CAEWaveDecoder` | `0x5974d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Seek` | `CAEDataStream` | `0x5701f0` | `0x32aa9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4395b4` | CAEMP3Decoder::SetCursor | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439c50` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597520` | CAEWaveDecoder::SetCursor | CAEWaveDecoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAEDataStream::Seek | CAEDataStream | DATA | Yes | Yes |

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

