# Function: `RpLightStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323a50` |
| **Signature** | `RpLight * RpLightStreamRead(RwStream * stream)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323a50` .. `0x323a5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323a50
 * Signature: RpLight * RpLightStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightStreamRead @ 0x3bde34 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpLight * | RpLight
 */

RpLight * RpLightStreamRead(RwStream *stream)

{
  RpLight *pRVar1;
  
  pRVar1 = RpLightStreamRead(stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bde34, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323a5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pRVar1 | RpLight * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323a50 | — |
| stmt_0 | StmtNode | call | 0x323a5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bde34, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323a5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323a5c | (register, 0x4000, 8) = (ram, 0x3bde34, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3bde34, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323a5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a50\n0x323a5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323a50 | 0x323a5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a50\n0x323a5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323a50 | 0x323a5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bde34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightStreamRead["RpLightStreamRead"]
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> RpLightStreamRead
    RpLightStreamRead_callee["RpLightStreamRead"]
    RpLightStreamRead -->|"call"| RpLightStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamRead` | `—` | `0x3bba10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightStreamRead` | `—` | `0x3bde34` | `0x323a5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bbd8c` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpLightStreamRead | — | DATA | Yes | Yes |
