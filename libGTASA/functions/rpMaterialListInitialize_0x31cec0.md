# Function: `_rpMaterialListInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cec0` |
| **Signature** | `RpMaterialList * _rpMaterialListInitialize(RpMaterialList * matList)` |
| **Return Type** | `RpMaterialList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cec0` .. `0x31cecf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cec0
 * Signature: RpMaterialList * _rpMaterialListInitialize(RpMaterialList * matList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMaterialListInitialize @ 0x3bed34 | (global)
 * TYPE: RpMaterialList * | RpMaterialList
 */

RpMaterialList * _rpMaterialListInitialize(RpMaterialList *matList)

{
  RpMaterialList *pRVar1;
  
  pRVar1 = _rpMaterialListInitialize(matList);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cecc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bed34, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31cecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matList | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMaterialList * | (register, 0x4000, 8) |
| matList | RpMaterialList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cec0 | — |
| stmt_0 | StmtNode | call | 0x31cecc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bed34, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cecc | (register, 0x4000, 8) = (ram, 0x3bed34, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3bed34, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31cecc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cec0\n0x31cecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cec0 | 0x31cecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cec0\n0x31cecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cec0 | 0x31cecf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bed34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListInitialize["_rpMaterialListInitialize"]
    RpGeometryCreate_caller["RpGeometryCreate"]
    RpGeometryCreate_caller --> _rpMaterialListInitialize
    RpWorldCreate_caller["RpWorldCreate"]
    RpWorldCreate_caller --> _rpMaterialListInitialize
    _rpMaterialListInitialize_callee["_rpMaterialListInitialize"]
    _rpMaterialListInitialize -->|"call"| _rpMaterialListInitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryCreate` | `—` | `0x3bc7a8` |
| `RpWorldCreate` | `—` | `0x3c6714` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMaterialListInitialize` | `—` | `0x3bed34` | `0x31cecc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bc88c` | RpGeometryCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c676c` | RpWorldCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | _rpMaterialListInitialize | — | DATA | Yes | Yes |
