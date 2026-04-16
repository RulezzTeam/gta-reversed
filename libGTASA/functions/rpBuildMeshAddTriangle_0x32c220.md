# Function: `_rpBuildMeshAddTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c220` |
| **Signature** | `RpBuildMesh * _rpBuildMeshAddTriangle(RpBuildMesh * mesh, RpMaterial * material, RwInt32 vert1, RwInt32 vert2, RwInt32 vert3)` |
| **Return Type** | `RpBuildMesh *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c220` .. `0x32c22f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c220
 * Signature: RpBuildMesh * _rpBuildMeshAddTriangle(RpBuildMesh * mesh, RpMaterial * material, RwInt32 vert1, RwInt32 vert2, RwInt32 vert3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpBuildMeshAddTriangle @ 0x3bfa48 | (global)
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RpBuildMesh *
_rpBuildMeshAddTriangle
          (RpBuildMesh *mesh,RpMaterial *material,RwInt32 vert1,RwInt32 vert2,RwInt32 vert3)

{
  RpBuildMesh *pRVar1;
  
  pRVar1 = _rpBuildMeshAddTriangle(mesh,material,vert1,vert2,vert3);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c22c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bfa48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c22c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| mesh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| material | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vert1 | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| vert2 | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| vert3 | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpBuildMesh * | 1 |
| material | RpMaterial * | 1 |
| vert1 | typedef RwInt32 sdword | 1 |
| vert2 | typedef RwInt32 sdword | 1 |
| vert3 | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpBuildMesh * | (register, 0x4000, 8) |
| mesh | RpBuildMesh * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c220 | — |
| stmt_0 | StmtNode | call | 0x32c22c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bfa48, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c22c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c22c | (register, 0x4000, 8) = (ram, 0x3bfa48, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) | (register, 0x4000, 8) | (ram, 0x3bfa48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c22c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c220\n0x32c22c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c220 | 0x32c22c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c220\n0x32c22f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c220 | 0x32c22f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mesh | RpBuildMesh * |
| parameter | material | RpMaterial * |
| parameter | vert1 | typedef RwInt32 sdword |
| parameter | vert2 | typedef RwInt32 sdword |
| parameter | vert3 | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bfa48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpBuildMeshAddTriangle["_rpBuildMeshAddTriangle"]
    RpWorldUnlock_caller["RpWorldUnlock"]
    RpWorldUnlock_caller --> _rpBuildMeshAddTriangle
    RpGeometryUnlock_caller["RpGeometryUnlock"]
    RpGeometryUnlock_caller --> _rpBuildMeshAddTriangle
    _rpBuildMeshAddTriangle_callee["_rpBuildMeshAddTriangle"]
    _rpBuildMeshAddTriangle -->|"call"| _rpBuildMeshAddTriangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldUnlock` | `—` | `0x3c5ebc` |
| `RpGeometryUnlock` | `—` | `0x3bc590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpBuildMeshAddTriangle` | `—` | `0x3bfa48` | `0x32c22c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bc610` | RpGeometryUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5f60` | RpWorldUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | _rpBuildMeshAddTriangle | — | DATA | Yes | Yes |
