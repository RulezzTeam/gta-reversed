# Function: `FillBuffer`

> **Qualified Name:** `CAEDataStream::FillBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327730` |
| **Signature** | `size_t FillBuffer(CAEDataStream * this, void * dest, size_t destSize)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `CAEDataStream` |
| **Class** | `CAEDataStream` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327730` .. `0x32773f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327730
 * Qualified namespace: CAEDataStream
 * Class / struct (namespace): CAEDataStream
 * Signature: size_t FillBuffer(CAEDataStream * this, void * dest, size_t destSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillBuffer @ 0x57014c | CAEDataStream
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: void * | void
 */

size_t __thiscall CAEDataStream::FillBuffer(CAEDataStream *this,void *dest,size_t destSize)

{
  size_t sVar1;
  
  sVar1 = FillBuffer(this,dest,destSize);
  return sVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32773c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x57014c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32773c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| destSize | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| dest | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| sVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| destSize | typedef size_t ulong | 1 |
| this | CAEDataStream * | 1 |
| dest | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEDataStream * | (register, 0x4000, 8) |
| sVar1 | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327730 | — |
| stmt_0 | StmtNode | call | 0x32773c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x57014c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32773c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32773c | (register, 0x4000, 8) = (ram, 0x57014c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x57014c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32773c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327730\n0x32773c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327730 | 0x32773c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327730\n0x32773f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327730 | 0x32773f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | destSize | typedef size_t ulong |
| parameter | this | CAEDataStream * |
| parameter | dest | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57014c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FillBuffer["FillBuffer"]
    Initialise_caller["Initialise"]
    Initialise_caller --> FillBuffer
    Feed_caller["Feed"]
    Feed_caller --> FillBuffer
    FillBuffer_caller["FillBuffer"]
    FillBuffer_caller --> FillBuffer
    Initialise_caller["Initialise"]
    Initialise_caller --> FillBuffer
    FillBuffer_caller["FillBuffer"]
    FillBuffer_caller --> FillBuffer
    FillBuffer_callee["FillBuffer"]
    FillBuffer -->|"call"| FillBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEMP3Decoder` | `0x4393dc` |
| `Feed` | `CAEMP3Decoder` | `0x439390` |
| `FillBuffer` | `CAEWaveDecoder` | `0x59739c` |
| `Initialise` | `CAEWaveDecoder` | `0x5973a4` |
| `FillBuffer` | `CAEMP3Decoder` | `0x43928c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillBuffer` | `CAEDataStream` | `0x57014c` | `0x32773c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4392fc` | CAEMP3Decoder::FillBuffer | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4393b0` | CAEMP3Decoder::Feed | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439434` | CAEMP3Decoder::Initialise | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5973c4` | CAEWaveDecoder::Initialise | CAEWaveDecoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5973a0` | CAEWaveDecoder::FillBuffer | CAEWaveDecoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEDataStream::FillBuffer | CAEDataStream | DATA | Yes | Yes |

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

