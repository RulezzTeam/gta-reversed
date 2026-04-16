# Function: `_rpMaterialListDeinitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328530` |
| **Signature** | `RpMaterialList * _rpMaterialListDeinitialize(RpMaterialList * matList)` |
| **Return Type** | `RpMaterialList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328530` .. `0x32853f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328530
 * Signature: RpMaterialList * _rpMaterialListDeinitialize(RpMaterialList * matList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMaterialListDeinitialize @ 0x3becc0 | (global)
 * TYPE: RpMaterialList * | RpMaterialList
 */

RpMaterialList * _rpMaterialListDeinitialize(RpMaterialList *matList)

{
  RpMaterialList *pRVar1;
  
  pRVar1 = _rpMaterialListDeinitialize(matList);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32853c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3becc0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32853c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328530 | — |
| stmt_0 | StmtNode | call | 0x32853c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3becc0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32853c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32853c | (register, 0x4000, 8) = (ram, 0x3becc0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3becc0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32853c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328530\n0x32853c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328530 | 0x32853c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328530\n0x32853f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328530 | 0x32853f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3becc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListDeinitialize["_rpMaterialListDeinitialize"]
    RpGeometryCreate_caller["RpGeometryCreate"]
    RpGeometryCreate_caller --> _rpMaterialListDeinitialize
    RpGeometryDestroy_caller["RpGeometryDestroy"]
    RpGeometryDestroy_caller --> _rpMaterialListDeinitialize
    RpWorldDestroy_caller["RpWorldDestroy"]
    RpWorldDestroy_caller --> _rpMaterialListDeinitialize
    ReduceMaterialsInVehicle_caller["ReduceMaterialsInVehicle"]
    ReduceMaterialsInVehicle_caller --> _rpMaterialListDeinitialize
    _rpMaterialListDeinitialize_callee["_rpMaterialListDeinitialize"]
    _rpMaterialListDeinitialize -->|"call"| _rpMaterialListDeinitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryCreate` | `—` | `0x3bc7a8` |
| `RpGeometryDestroy` | `—` | `0x3bc668` |
| `RpWorldDestroy` | `—` | `0x3c6288` |
| `ReduceMaterialsInVehicle` | `CVehicleModelInfo` | `0x55e994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMaterialListDeinitialize` | `—` | `0x3becc0` | `0x32853c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bc6f8` | RpGeometryDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc9a0` | RpGeometryCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6350` | RpWorldDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55eac0` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | _rpMaterialListDeinitialize | — | DATA | Yes | Yes |
