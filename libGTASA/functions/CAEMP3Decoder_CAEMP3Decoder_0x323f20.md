# Function: `CAEMP3Decoder`

> **Qualified Name:** `CAEMP3Decoder::CAEMP3Decoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323f20` |
| **Signature** | `void CAEMP3Decoder(CAEMP3Decoder * this, CAEDataStream * stream, bool bEnforceMinLength)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3Decoder` |
| **Class** | `CAEMP3Decoder` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323f20` .. `0x323f2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323f20
 * Qualified namespace: CAEMP3Decoder
 * Class / struct (namespace): CAEMP3Decoder
 * Signature: void CAEMP3Decoder(CAEMP3Decoder * this, CAEDataStream * stream, bool bEnforceMinLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEMP3Decoder @ 0x438f98 | CAEMP3Decoder
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: bool | bool
 * TYPE: CAEMP3Decoder * | CAEMP3Decoder
 */

void __thiscall
CAEMP3Decoder::CAEMP3Decoder(CAEMP3Decoder *this,CAEDataStream *stream,bool bEnforceMinLength)

{
  CAEMP3Decoder(this,stream,bEnforceMinLength);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323f2c` | **CALL** | `` | `(ram, 0x438f98, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x323f2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bEnforceMinLength | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | CAEDataStream * | 1 |
| bEnforceMinLength | bool | 1 |
| this | CAEMP3Decoder * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323f20 | — |
| stmt_0 | StmtNode | call | 0x323f2c | 0 |
| expr_1 | ExprNode | None (ram, 0x438f98, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323f2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323f2c | (ram, 0x438f98, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x438f98, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x323f2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f20\n0x323f2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323f20 | 0x323f2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f20\n0x323f2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323f20 | 0x323f2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | CAEDataStream * |
| parameter | bEnforceMinLength | bool |
| parameter | this | CAEMP3Decoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x438f98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEMP3Decoder["CAEMP3Decoder"]
    Service_caller["Service"]
    Service_caller --> CAEMP3Decoder
    CAEMP3Decoder_callee["CAEMP3Decoder"]
    CAEMP3Decoder -->|"call"| CAEMP3Decoder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEStreamThread` | `0x586cfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEMP3Decoder` | `CAEMP3Decoder` | `0x438f98` | `0x323f2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586d88` | CAEStreamThread::Service | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586f08` | CAEStreamThread::Service | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEMP3Decoder::CAEMP3Decoder | CAEMP3Decoder | DATA | Yes | Yes |

## Class Context: `CAEMP3Decoder`

```mermaid
classDiagram
    class CAEMP3Decoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        bool m_bInitialised
        bool m_bEnforceMinLength
        undefined ?
        undefined ?
        DecodeEntireFile()
        CAEMP3Decoder()
        CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924de0`
