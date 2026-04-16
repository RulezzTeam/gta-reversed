# Function: `RpGeometryStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326970` |
| **Signature** | `RpGeometry * RpGeometryStreamRead(RwStream * stream)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326970` .. `0x32697f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326970
 * Signature: RpGeometry * RpGeometryStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryStreamRead @ 0x3bd4f8 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpGeometry * | RpGeometry
 */

RpGeometry * RpGeometryStreamRead(RwStream *stream)

{
  RpGeometry *pRVar1;
  
  pRVar1 = RpGeometryStreamRead(stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32697c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bd4f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32697c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326970 | — |
| stmt_0 | StmtNode | call | 0x32697c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bd4f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32697c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32697c | (register, 0x4000, 8) = (ram, 0x3bd4f8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3bd4f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32697c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326970\n0x32697c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326970 | 0x32697c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326970\n0x32697f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326970 | 0x32697f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bd4f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryStreamRead["RpGeometryStreamRead"]
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> RpGeometryStreamRead
    RpClumpGtaStreamRead2_caller["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2_caller --> RpGeometryStreamRead
    RpClumpGtaStreamRead_caller["RpClumpGtaStreamRead"]
    RpClumpGtaStreamRead_caller --> RpGeometryStreamRead
    ClumpAtomicGtaStreamRead_caller["ClumpAtomicGtaStreamRead"]
    ClumpAtomicGtaStreamRead_caller --> RpGeometryStreamRead
    RpClumpGtaStreamRead1_caller["RpClumpGtaStreamRead1"]
    RpClumpGtaStreamRead1_caller --> RpGeometryStreamRead
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> RpGeometryStreamRead
    RpGeometryStreamRead_callee["RpGeometryStreamRead"]
    RpGeometryStreamRead -->|"call"| RpGeometryStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `RpClumpGtaStreamRead2` | `—` | `0x7f4bbc` |
| `RpClumpGtaStreamRead` | `—` | `0x7f4650` |
| `ClumpAtomicGtaStreamRead` | `—` | `0x7f4904` |
| `RpClumpGtaStreamRead1` | `—` | `0x7f4a10` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` | `0x32697c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bb910` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbbf0` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f475c` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f49c4` | ClumpAtomicGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4b64` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4c38` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RpGeometryStreamRead | — | DATA | Yes | Yes |
