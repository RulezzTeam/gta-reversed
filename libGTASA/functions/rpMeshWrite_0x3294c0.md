# Function: `_rpMeshWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3294c0` |
| **Signature** | `RwStream * _rpMeshWrite(RpMeshHeader * meshHeader, void * object, RwStream * stream, RpMaterialList * matList)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3294c0` .. `0x3294cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3294c0
 * Signature: RwStream * _rpMeshWrite(RpMeshHeader * meshHeader, void * object, RwStream * stream, RpMaterialList * matList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshWrite @ 0x3bfbcc | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: void * | void
 * TYPE: RpMaterialList * | RpMaterialList
 */

RwStream *
_rpMeshWrite(RpMeshHeader *meshHeader,void *object,RwStream *stream,RpMaterialList *matList)

{
  RwStream *pRVar1;
  
  pRVar1 = _rpMeshWrite(meshHeader,object,stream,matList);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3294cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bfbcc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3294cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| meshHeader | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| object | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| matList | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| meshHeader | RpMeshHeader * | 1 |
| object | void * | 1 |
| stream | RwStream * | 1 |
| matList | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| meshHeader | RpMeshHeader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3294c0 | — |
| stmt_0 | StmtNode | call | 0x3294cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bfbcc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3294cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3294cc | (register, 0x4000, 8) = (ram, 0x3bfbcc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x3bfbcc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3294cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3294c0\n0x3294cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3294c0 | 0x3294cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3294c0\n0x3294cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3294c0 | 0x3294cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | meshHeader | RpMeshHeader * |
| parameter | object | void * |
| parameter | stream | RwStream * |
| parameter | matList | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bfbcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshWrite["_rpMeshWrite"]
    writeGeometryMesh_caller["writeGeometryMesh"]
    writeGeometryMesh_caller --> _rpMeshWrite
    writeSectorMesh_caller["writeSectorMesh"]
    writeSectorMesh_caller --> _rpMeshWrite
    _rpMeshWrite_callee["_rpMeshWrite"]
    _rpMeshWrite -->|"call"| _rpMeshWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `writeGeometryMesh` | `—` | `0x3c77a0` |
| `writeSectorMesh` | `—` | `0x3c7818` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshWrite` | `—` | `0x3bfbcc` | `0x3294cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c77b8` | writeGeometryMesh | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7854` | writeSectorMesh | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | _rpMeshWrite | — | DATA | Yes | Yes |
