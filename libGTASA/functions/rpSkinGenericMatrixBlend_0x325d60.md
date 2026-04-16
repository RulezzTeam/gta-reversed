# Function: `_rpSkinGenericMatrixBlend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325d60` |
| **Signature** | `void _rpSkinGenericMatrixBlend(RwInt32 numVertices, RwMatrixWeights * matrixWeightsMap, RwUInt32 * matrixIndexMap, RwMatrix * matrixArray, RwUInt8 * vertices, RwV3d * originalVertices, RwUInt8 * normals, RwV3d * originalNormals, RwUInt32 stride)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325d60` .. `0x325d6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325d60
 * Signature: void _rpSkinGenericMatrixBlend(RwInt32 numVertices, RwMatrixWeights * matrixWeightsMap, RwUInt32 * matrixIndexMap, RwMatrix * matrixArray, RwUInt8 * vertices, RwV3d * originalVertices, RwUInt8 * normals, RwV3d * originalNormals, RwUInt32 stride)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinGenericMatrixBlend @ 0x35cdd0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

void _rpSkinGenericMatrixBlend
               (RwInt32 numVertices,RwMatrixWeights *matrixWeightsMap,RwUInt32 *matrixIndexMap,
               RwMatrix *matrixArray,RwUInt8 *vertices,RwV3d *originalVertices,RwUInt8 *normals,
               RwV3d *originalNormals,RwUInt32 stride)

{
  _rpSkinGenericMatrixBlend
            (numVertices,matrixWeightsMap,matrixIndexMap,matrixArray,vertices,originalVertices,
             normals,originalNormals,stride);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325d6c` | **CALL** | `` | `(ram, 0x35cdd0, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x325d6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numVertices | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| matrixWeightsMap | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| matrixIndexMap | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| matrixArray | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| vertices | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| originalVertices | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| normals | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| originalNormals | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| stride | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numVertices | typedef RwInt32 sdword | 1 |
| matrixWeightsMap | RwMatrixWeights * | 1 |
| matrixIndexMap | RwUInt32 * | 1 |
| matrixArray | RwMatrix * | 1 |
| vertices | RwUInt8 * | 1 |
| originalVertices | RwV3d * | 1 |
| normals | RwUInt8 * | 1 |
| originalNormals | RwV3d * | 1 |
| stride | typedef RwUInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325d60 | — |
| stmt_0 | StmtNode | call | 0x325d6c | 0 |
| expr_1 | ExprNode | None (ram, 0x35cdd0, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325d6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325d6c | (ram, 0x35cdd0, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (stack, 0x0, 4)) |  | (ram, 0x35cdd0, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325d6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | stride | typedef RwUInt32 dword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d60\n0x325d6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325d60 | 0x325d6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d60\n0x325d6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325d60 | 0x325d6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numVertices | typedef RwInt32 sdword |
| parameter | matrixWeightsMap | RwMatrixWeights * |
| parameter | matrixIndexMap | RwUInt32 * |
| parameter | matrixArray | RwMatrix * |
| parameter | vertices | RwUInt8 * |
| parameter | originalVertices | RwV3d * |
| parameter | normals | RwUInt8 * |
| parameter | originalNormals | RwV3d * |
| parameter | stride | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35cdd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpSkinGenericMatrixBlend["_rpSkinGenericMatrixBlend"]
    openglSkinAllInOneAtomicReinstanceCB_caller["openglSkinAllInOneAtomicReinstanceCB"]
    openglSkinAllInOneAtomicReinstanceCB_caller --> _rpSkinGenericMatrixBlend
    _rpSkinGenericMatrixBlend_callee["_rpSkinGenericMatrixBlend"]
    _rpSkinGenericMatrixBlend -->|"call"| _rpSkinGenericMatrixBlend_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openglSkinAllInOneAtomicReinstanceCB` | `—` | `0x35c690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinGenericMatrixBlend` | `—` | `0x35cdd0` | `0x325d6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35c89c` | openglSkinAllInOneAtomicReinstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | _rpSkinGenericMatrixBlend | — | DATA | Yes | Yes |
