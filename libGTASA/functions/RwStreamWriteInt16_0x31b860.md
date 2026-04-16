# Function: `RwStreamWriteInt16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b860` |
| **Signature** | `RwStream * RwStreamWriteInt16(RwStream * stream, RwInt16 * ints, RwUInt32 numBytes)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b860` .. `0x31b86f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b860
 * Signature: RwStream * RwStreamWriteInt16(RwStream * stream, RwInt16 * ints, RwUInt32 numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt16 @ 0x37cc08 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RwInt16 * | RwInt16
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwStream * RwStreamWriteInt16(RwStream *stream,RwInt16 *ints,RwUInt32 numBytes)

{
  RwStream *pRVar1;
  
  pRVar1 = RwStreamWriteInt16(stream,ints,numBytes);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b86c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37cc08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ints | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| ints | RwInt16 * | 1 |
| numBytes | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b860 | — |
| stmt_0 | StmtNode | call | 0x31b86c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37cc08, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b86c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b86c | (register, 0x4000, 8) = (ram, 0x37cc08, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x37cc08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b86c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b860\n0x31b86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b860 | 0x31b86c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b860\n0x31b86f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b860 | 0x31b86f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | ints | RwInt16 * |
| parameter | numBytes | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37cc08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamWriteInt16["RwStreamWriteInt16"]
    WorldSectorStreamWrite_caller["WorldSectorStreamWrite"]
    WorldSectorStreamWrite_caller --> RwStreamWriteInt16
    RwStreamWriteInt16_callee["RwStreamWriteInt16"]
    RwStreamWriteInt16 -->|"call"| RwStreamWriteInt16_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WorldSectorStreamWrite` | `—` | `0x3b86e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt16` | `—` | `0x37cc08` | `0x31b86c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b8920` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwStreamWriteInt16 | — | DATA | Yes | Yes |
