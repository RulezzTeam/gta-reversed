# Function: `_rpMaterialListStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3299f0` |
| **Signature** | `RpMaterialList * _rpMaterialListStreamWrite(RpMaterialList * matList, RwStream * stream)` |
| **Return Type** | `RpMaterialList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3299f0` .. `0x3299ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3299f0
 * Signature: RpMaterialList * _rpMaterialListStreamWrite(RpMaterialList * matList, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMaterialListStreamWrite @ 0x3bf100 | (global)
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: RwStream * | RwStream
 */

RpMaterialList * _rpMaterialListStreamWrite(RpMaterialList *matList,RwStream *stream)

{
  RpMaterialList *pRVar1;
  
  pRVar1 = _rpMaterialListStreamWrite(matList,stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3299fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bf100, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3299fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| matList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matList | RpMaterialList * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMaterialList * | (register, 0x4000, 8) |
| matList | RpMaterialList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3299f0 | — |
| stmt_0 | StmtNode | call | 0x3299fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bf100, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3299fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3299fc | (register, 0x4000, 8) = (ram, 0x3bf100, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3bf100, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3299fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3299f0\n0x3299fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3299f0 | 0x3299fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3299f0\n0x3299ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3299f0 | 0x3299ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bf100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListStreamWrite["_rpMaterialListStreamWrite"]
    RpWorldStreamWrite_caller["RpWorldStreamWrite"]
    RpWorldStreamWrite_caller --> _rpMaterialListStreamWrite
    RpGeometryStreamWrite_caller["RpGeometryStreamWrite"]
    RpGeometryStreamWrite_caller --> _rpMaterialListStreamWrite
    _rpMaterialListStreamWrite_callee["_rpMaterialListStreamWrite"]
    _rpMaterialListStreamWrite -->|"call"| _rpMaterialListStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldStreamWrite` | `—` | `0x3b84fc` |
| `RpGeometryStreamWrite` | `—` | `0x3bd130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMaterialListStreamWrite` | `—` | `0x3bf100` | `0x3299fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b8670` | RpWorldStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd4b4` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | _rpMaterialListStreamWrite | — | DATA | Yes | Yes |
