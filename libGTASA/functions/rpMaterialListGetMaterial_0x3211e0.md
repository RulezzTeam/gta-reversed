# Function: `_rpMaterialListGetMaterial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3211e0` |
| **Signature** | `RpMaterial * _rpMaterialListGetMaterial(RpMaterialList * matList, RwInt32 matIndex)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3211e0` .. `0x3211ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3211e0
 * Signature: RpMaterial * _rpMaterialListGetMaterial(RpMaterialList * matList, RwInt32 matIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMaterialListGetMaterial @ 0x3bee94 | (global)
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpMaterial * | RpMaterial
 */

RpMaterial * _rpMaterialListGetMaterial(RpMaterialList *matList,RwInt32 matIndex)

{
  RpMaterial *pRVar1;
  
  pRVar1 = _rpMaterialListGetMaterial(matList,matIndex);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3211ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bee94, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3211ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| matIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matList | RpMaterialList * | 1 |
| matIndex | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matList | RpMaterialList * | (register, 0x4000, 8) |
| pRVar1 | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3211e0 | — |
| stmt_0 | StmtNode | call | 0x3211ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bee94, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3211ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3211ec | (register, 0x4000, 8) = (ram, 0x3bee94, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x3bee94, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3211ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211e0\n0x3211ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3211e0 | 0x3211ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211e0\n0x3211ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3211e0 | 0x3211ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |
| parameter | matIndex | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bee94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListGetMaterial["_rpMaterialListGetMaterial"]
    _rpMeshRead_caller["_rpMeshRead"]
    _rpMeshRead_caller --> _rpMaterialListGetMaterial
    RpGeometryUnlock_caller["RpGeometryUnlock"]
    RpGeometryUnlock_caller --> _rpMaterialListGetMaterial
    _rpMaterialListGetMaterial_callee["_rpMaterialListGetMaterial"]
    _rpMaterialListGetMaterial -->|"call"| _rpMaterialListGetMaterial_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMeshRead` | `—` | `0x3bff1c` |
| `RpGeometryUnlock` | `—` | `0x3bc590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMaterialListGetMaterial` | `—` | `0x3bee94` | `0x3211ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bc5f0` | RpGeometryUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c0074` | _rpMeshRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rpMaterialListGetMaterial | — | DATA | Yes | Yes |
