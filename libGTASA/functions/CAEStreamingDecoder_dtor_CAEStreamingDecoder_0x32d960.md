# Function: `~CAEStreamingDecoder`

> **Qualified Name:** `CAEStreamingDecoder::~CAEStreamingDecoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d960` |
| **Signature** | `void ~CAEStreamingDecoder(CAEStreamingDecoder * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingDecoder` |
| **Class** | `CAEStreamingDecoder` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d960` .. `0x32d96f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d960
 * Qualified namespace: CAEStreamingDecoder
 * Class / struct (namespace): CAEStreamingDecoder
 * Signature: void ~CAEStreamingDecoder(CAEStreamingDecoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEStreamingDecoder @ 0x586a08 | CAEStreamingDecoder
 * TYPE: CAEStreamingDecoder * | CAEStreamingDecoder
 */

void __thiscall CAEStreamingDecoder::~CAEStreamingDecoder(CAEStreamingDecoder *this)

{
  ~CAEStreamingDecoder(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d96c` | **CALL** | `` | `(ram, 0x586a08, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEStreamingDecoder * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d960 | — |
| stmt_0 | StmtNode | call | 0x32d96c | 0 |
| expr_1 | ExprNode | None (ram, 0x586a08, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d96c | (ram, 0x586a08, 8)((register, 0x4000, 8)) |  | (ram, 0x586a08, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d96c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d960\n0x32d96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d960 | 0x32d96c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d960\n0x32d96f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d960 | 0x32d96f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x586a08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEStreamingDecoder["~CAEStreamingDecoder"]
    _CAEMP3Decoder_caller["~CAEMP3Decoder"]
    _CAEMP3Decoder_caller --> _CAEStreamingDecoder
    _CAEWaveDecoder_caller["~CAEWaveDecoder"]
    _CAEWaveDecoder_caller --> _CAEStreamingDecoder
    _CAEMP3Decoder_caller["~CAEMP3Decoder"]
    _CAEMP3Decoder_caller --> _CAEStreamingDecoder
    _CAEStreamingDecoder_callee["~CAEStreamingDecoder"]
    _CAEStreamingDecoder -->|"call"| _CAEStreamingDecoder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEMP3Decoder` | `CAEMP3Decoder` | `0x438ffc` |
| `~CAEWaveDecoder` | `CAEWaveDecoder` | `0x597378` |
| `~CAEMP3Decoder` | `CAEMP3Decoder` | `0x439068` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEStreamingDecoder` | `CAEStreamingDecoder` | `0x586a08` | `0x32d96c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4390c8` | CAEMP3Decoder::~CAEMP3Decoder | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597374` | CAEWaveDecoder::~CAEWaveDecoder | CAEWaveDecoder | UNCONDITIONAL_JUMP | No | Yes |
| `0x597388` | CAEWaveDecoder::~CAEWaveDecoder | CAEWaveDecoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439064` | CAEMP3Decoder::~CAEMP3Decoder | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAEStreamingDecoder::~CAEStreamingDecoder | CAEStreamingDecoder | DATA | Yes | Yes |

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
