# Function: `_rpMaterialListCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326e20` |
| **Signature** | `RpMaterialList * _rpMaterialListCopy(RpMaterialList * matListOut, RpMaterialList * matListIn)` |
| **Return Type** | `RpMaterialList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326e20` .. `0x326e2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326e20
 * Signature: RpMaterialList * _rpMaterialListCopy(RpMaterialList * matListOut, RpMaterialList * matListIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMaterialListCopy @ 0x3bed54 | (global)
 * TYPE: RpMaterialList * | RpMaterialList
 */

RpMaterialList * _rpMaterialListCopy(RpMaterialList *matListOut,RpMaterialList *matListIn)

{
  RpMaterialList *pRVar1;
  
  pRVar1 = _rpMaterialListCopy(matListOut,matListIn);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326e2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bed54, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x326e2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matListOut | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| matListIn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matListOut | RpMaterialList * | 1 |
| matListIn | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matListOut | RpMaterialList * | (register, 0x4000, 8) |
| pRVar1 | RpMaterialList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326e20 | — |
| stmt_0 | StmtNode | call | 0x326e2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bed54, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326e2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326e2c | (register, 0x4000, 8) = (ram, 0x3bed54, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3bed54, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x326e2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e20\n0x326e2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326e20 | 0x326e2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e20\n0x326e2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326e20 | 0x326e2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matListOut | RpMaterialList * |
| parameter | matListIn | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bed54, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListCopy["_rpMaterialListCopy"]
    RpGeometrySortByMaterial_caller["RpGeometrySortByMaterial"]
    RpGeometrySortByMaterial_caller --> _rpMaterialListCopy
    _rpMaterialListCopy_callee["_rpMaterialListCopy"]
    _rpMaterialListCopy -->|"call"| _rpMaterialListCopy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometrySortByMaterial` | `—` | `0x3c9124` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMaterialListCopy` | `—` | `0x3bed54` | `0x326e2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c978c` | RpGeometrySortByMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | _rpMaterialListCopy | — | DATA | Yes | Yes |
