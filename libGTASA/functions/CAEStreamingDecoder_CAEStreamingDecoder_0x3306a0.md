# Function: `CAEStreamingDecoder`

> **Qualified Name:** `CAEStreamingDecoder::CAEStreamingDecoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3306a0` |
| **Signature** | `void CAEStreamingDecoder(CAEStreamingDecoder * this, CAEDataStream * stream)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingDecoder` |
| **Class** | `CAEStreamingDecoder` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3306a0` .. `0x3306af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3306a0
 * Qualified namespace: CAEStreamingDecoder
 * Class / struct (namespace): CAEStreamingDecoder
 * Signature: void CAEStreamingDecoder(CAEStreamingDecoder * this, CAEDataStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEStreamingDecoder @ 0x5869e8 | CAEStreamingDecoder
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: CAEStreamingDecoder * | CAEStreamingDecoder
 */

void __thiscall
CAEStreamingDecoder::CAEStreamingDecoder(CAEStreamingDecoder *this,CAEDataStream *stream)

{
  CAEStreamingDecoder(this,stream);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3306ac` | **CALL** | `` | `(ram, 0x5869e8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3306ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | CAEDataStream * | 1 |
| this | CAEStreamingDecoder * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3306a0 | — |
| stmt_0 | StmtNode | call | 0x3306ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5869e8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3306ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3306ac | (ram, 0x5869e8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5869e8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3306ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3306a0\n0x3306ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3306a0 | 0x3306ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3306a0\n0x3306af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3306a0 | 0x3306af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | CAEDataStream * |
| parameter | this | CAEStreamingDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5869e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEStreamingDecoder["CAEStreamingDecoder"]
    CAEWaveDecoder_caller["CAEWaveDecoder"]
    CAEWaveDecoder_caller --> CAEStreamingDecoder
    CAEMP3Decoder_caller["CAEMP3Decoder"]
    CAEMP3Decoder_caller --> CAEStreamingDecoder
    CAEStreamingDecoder_callee["CAEStreamingDecoder"]
    CAEStreamingDecoder -->|"call"| CAEStreamingDecoder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEWaveDecoder` | `CAEWaveDecoder` | `0x597338` |
| `CAEMP3Decoder` | `CAEMP3Decoder` | `0x438f98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEStreamingDecoder` | `CAEStreamingDecoder` | `0x5869e8` | `0x3306ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438fb4` | CAEMP3Decoder::CAEMP3Decoder | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59734c` | CAEWaveDecoder::CAEWaveDecoder | CAEWaveDecoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAEStreamingDecoder::CAEStreamingDecoder | CAEStreamingDecoder | DATA | Yes | Yes |

## Class Context: `CAEStreamingDecoder`

```mermaid
classDiagram
    class CAEStreamingDecoder {
        _func_int * * _vptr$CAEStreamingDecoder
        CAEDataStream * m_pStream
        ~CAEStreamingDecoder()
        CAEStreamingDecoder()
        virtual GetHeader()
        CAEStreamingDecoder()
        virtual ~CAEStreamingDecoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f7d0`
