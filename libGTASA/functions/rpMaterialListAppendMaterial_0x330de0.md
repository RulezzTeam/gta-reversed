# Function: `_rpMaterialListAppendMaterial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330de0` |
| **Signature** | `RwInt32 _rpMaterialListAppendMaterial(RpMaterialList * matList, RpMaterial * material)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330de0` .. `0x330def` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330de0
 * Signature: RwInt32 _rpMaterialListAppendMaterial(RpMaterialList * matList, RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMaterialListAppendMaterial @ 0x3bef40 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: RpMaterial * | RpMaterial
 */

RwInt32 _rpMaterialListAppendMaterial(RpMaterialList *matList,RpMaterial *material)

{
  RwInt32 RVar1;
  
  RVar1 = _rpMaterialListAppendMaterial(matList,material);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330dec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bef40, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x330dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x330dec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| matList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| material | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matList | RpMaterialList * | 1 |
| material | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330de0 | — |
| stmt_0 | StmtNode | call | 0x330dec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3bef40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x330dec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x330dec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330dec | (register, 0x4000, 4) = (ram, 0x3bef40, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3bef40, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x330dec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x330dec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330de0\n0x330dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330de0 | 0x330dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330de0\n0x330def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330de0 | 0x330def | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bef40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListAppendMaterial["_rpMaterialListAppendMaterial"]
    RpGeometryTriangleSetMaterial_caller["RpGeometryTriangleSetMaterial"]
    RpGeometryTriangleSetMaterial_caller --> _rpMaterialListAppendMaterial
    ReduceMaterialsInVehicle_caller["ReduceMaterialsInVehicle"]
    ReduceMaterialsInVehicle_caller --> _rpMaterialListAppendMaterial
    UseReducedMaterialListCB_caller["UseReducedMaterialListCB"]
    UseReducedMaterialListCB_caller --> _rpMaterialListAppendMaterial
    _rpMaterialListAppendMaterial_callee["_rpMaterialListAppendMaterial"]
    _rpMaterialListAppendMaterial -->|"call"| _rpMaterialListAppendMaterial_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryTriangleSetMaterial` | `—` | `0x3bcdc8` |
| `ReduceMaterialsInVehicle` | `CVehicleModelInfo` | `0x55e994` |
| `UseReducedMaterialListCB` | `—` | `0x560a84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMaterialListAppendMaterial` | `—` | `0x3bef40` | `0x330dec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bce04` | RpGeometryTriangleSetMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ea34` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ea88` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560acc` | UseReducedMaterialListCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | _rpMaterialListAppendMaterial | — | DATA | Yes | Yes |
