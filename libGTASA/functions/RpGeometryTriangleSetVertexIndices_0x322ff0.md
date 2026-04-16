# Function: `RpGeometryTriangleSetVertexIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322ff0` |
| **Signature** | `RpGeometry * RpGeometryTriangleSetVertexIndices(RpGeometry * geometry, RpTriangle * triangle, RwUInt16 vert1, RwUInt16 vert2, RwUInt16 vert3)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322ff0` .. `0x322fff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322ff0
 * Signature: RpGeometry * RpGeometryTriangleSetVertexIndices(RpGeometry * geometry, RpTriangle * triangle, RwUInt16 vert1, RwUInt16 vert2, RwUInt16 vert3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryTriangleSetVertexIndices @ 0x3bcdb8 | (global)
 * TYPE: RpTriangle * | RpTriangle
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: RpGeometry * | RpGeometry
 */

RpGeometry *
RpGeometryTriangleSetVertexIndices
          (RpGeometry *geometry,RpTriangle *triangle,RwUInt16 vert1,RwUInt16 vert2,RwUInt16 vert3)

{
  RpGeometry *pRVar1;
  
  pRVar1 = RpGeometryTriangleSetVertexIndices(geometry,triangle,vert1,vert2,vert3);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bcdb8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| triangle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vert1 | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| vert2 | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| vert3 | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| geometry | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| triangle | RpTriangle * | 1 |
| vert1 | typedef RwUInt16 word | 1 |
| vert2 | typedef RwUInt16 word | 1 |
| vert3 | typedef RwUInt16 word | 1 |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322ff0 | — |
| stmt_0 | StmtNode | call | 0x322ffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bcdb8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x322ffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322ffc | (register, 0x4000, 8) = (ram, 0x3bcdb8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 2), (register, 0x4018, 2), (register, 0x4020, 2)) | (register, 0x4000, 8) | (ram, 0x3bcdb8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322ffc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ff0\n0x322ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322ff0 | 0x322ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ff0\n0x322fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322ff0 | 0x322fff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | triangle | RpTriangle * |
| parameter | vert1 | typedef RwUInt16 word |
| parameter | vert2 | typedef RwUInt16 word |
| parameter | vert3 | typedef RwUInt16 word |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bcdb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryTriangleSetVertexIndices["RpGeometryTriangleSetVertexIndices"]
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RpGeometryTriangleSetVertexIndices
    ConstructGeometryAndSkinArrays_caller["ConstructGeometryAndSkinArrays"]
    ConstructGeometryAndSkinArrays_caller --> RpGeometryTriangleSetVertexIndices
    RpGeometryTriangleSetVertexIndices_callee["RpGeometryTriangleSetVertexIndices"]
    RpGeometryTriangleSetVertexIndices -->|"call"| RpGeometryTriangleSetVertexIndices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |
| `ConstructGeometryAndSkinArrays` | `CClothesBuilder` | `0x643344` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryTriangleSetVertexIndices` | `—` | `0x3bcdb8` | `0x322ffc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6434f0` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c99cc` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c99f8` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpGeometryTriangleSetVertexIndices | — | DATA | Yes | Yes |
