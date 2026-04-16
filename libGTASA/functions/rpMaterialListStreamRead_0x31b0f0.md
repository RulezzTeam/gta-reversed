# Function: `_rpMaterialListStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b0f0` |
| **Signature** | `RpMaterialList * _rpMaterialListStreamRead(RwStream * stream, RpMaterialList * matList)` |
| **Return Type** | `RpMaterialList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b0f0` .. `0x31b0ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b0f0
 * Signature: RpMaterialList * _rpMaterialListStreamRead(RwStream * stream, RpMaterialList * matList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMaterialListStreamRead @ 0x3bf32c | (global)
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: RwStream * | RwStream
 */

RpMaterialList * _rpMaterialListStreamRead(RwStream *stream,RpMaterialList *matList)

{
  RpMaterialList *pRVar1;
  
  pRVar1 = _rpMaterialListStreamRead(stream,matList);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b0fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bf32c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b0fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| matList | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| matList | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMaterialList * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b0f0 | — |
| stmt_0 | StmtNode | call | 0x31b0fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bf32c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b0fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b0fc | (register, 0x4000, 8) = (ram, 0x3bf32c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3bf32c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b0fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b0f0\n0x31b0fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b0f0 | 0x31b0fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b0f0\n0x31b0ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b0f0 | 0x31b0ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | matList | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bf32c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListStreamRead["_rpMaterialListStreamRead"]
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> _rpMaterialListStreamRead
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> _rpMaterialListStreamRead
    _rpMaterialListStreamRead_callee["_rpMaterialListStreamRead"]
    _rpMaterialListStreamRead -->|"call"| _rpMaterialListStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMaterialListStreamRead` | `—` | `0x3bf32c` | `0x31b0fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b8e08` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd824` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _rpMaterialListStreamRead | — | DATA | Yes | Yes |
