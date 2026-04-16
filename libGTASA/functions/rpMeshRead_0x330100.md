# Function: `_rpMeshRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330100` |
| **Signature** | `RpMeshHeader * _rpMeshRead(RwStream * stream, void * object, RpMaterialList * matList)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330100` .. `0x33010f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330100
 * Signature: RpMeshHeader * _rpMeshRead(RwStream * stream, void * object, RpMaterialList * matList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshRead @ 0x3bff1c | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: RpMeshHeader * | RpMeshHeader
 */

RpMeshHeader * _rpMeshRead(RwStream *stream,void *object,RpMaterialList *matList)

{
  RpMeshHeader *pRVar1;
  
  pRVar1 = _rpMeshRead(stream,object,matList);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33010c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bff1c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33010c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| object | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| matList | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| object | void * | 1 |
| matList | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RpMeshHeader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330100 | — |
| stmt_0 | StmtNode | call | 0x33010c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bff1c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33010c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33010c | (register, 0x4000, 8) = (ram, 0x3bff1c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3bff1c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33010c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330100\n0x33010c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330100 | 0x33010c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330100\n0x33010f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330100 | 0x33010f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | object | void * |
| parameter | matList | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bff1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshRead["_rpMeshRead"]
    readSectorMesh_caller["readSectorMesh"]
    readSectorMesh_caller --> _rpMeshRead
    readGeometryMesh_caller["readGeometryMesh"]
    readGeometryMesh_caller --> _rpMeshRead
    _rpMeshRead_callee["_rpMeshRead"]
    _rpMeshRead -->|"call"| _rpMeshRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `readSectorMesh` | `—` | `0x3c77cc` |
| `readGeometryMesh` | `—` | `0x3c7764` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshRead` | `—` | `0x3bff1c` | `0x33010c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c7780` | readGeometryMesh | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c77f8` | readSectorMesh | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | _rpMeshRead | — | DATA | Yes | Yes |
