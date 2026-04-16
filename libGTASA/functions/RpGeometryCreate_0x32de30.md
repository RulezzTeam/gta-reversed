# Function: `RpGeometryCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32de30` |
| **Signature** | `RpGeometry * RpGeometryCreate(RwInt32 numVerts, RwInt32 numTriangles, RwUInt32 format)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32de30` .. `0x32de3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32de30
 * Signature: RpGeometry * RpGeometryCreate(RwInt32 numVerts, RwInt32 numTriangles, RwUInt32 format)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryCreate @ 0x3bc7a8 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpGeometry * | RpGeometry
 */

RpGeometry * RpGeometryCreate(RwInt32 numVerts,RwInt32 numTriangles,RwUInt32 format)

{
  RpGeometry *pRVar1;
  
  pRVar1 = RpGeometryCreate(numVerts,numTriangles,format);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32de3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bc7a8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32de3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numTriangles | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| format | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| numVerts | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numTriangles | typedef RwInt32 sdword | 1 |
| format | typedef RwUInt32 dword | 1 |
| numVerts | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32de30 | — |
| stmt_0 | StmtNode | call | 0x32de3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bc7a8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32de3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32de3c | (register, 0x4000, 8) = (ram, 0x3bc7a8, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x3bc7a8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32de3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de30\n0x32de3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32de30 | 0x32de3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de30\n0x32de3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32de30 | 0x32de3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numTriangles | typedef RwInt32 sdword |
| parameter | format | typedef RwUInt32 dword |
| parameter | numVerts | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bc7a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryCreate["RpGeometryCreate"]
    RpGeometrySortByMaterial_caller["RpGeometrySortByMaterial"]
    RpGeometrySortByMaterial_caller --> RpGeometryCreate
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RpGeometryCreate
    ConstructGeometryAndSkinArrays_caller["ConstructGeometryAndSkinArrays"]
    ConstructGeometryAndSkinArrays_caller --> RpGeometryCreate
    RpGeometryCreate_callee["RpGeometryCreate"]
    RpGeometryCreate -->|"call"| RpGeometryCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometrySortByMaterial` | `—` | `0x3c9124` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |
| `ConstructGeometryAndSkinArrays` | `CClothesBuilder` | `0x643344` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryCreate` | `—` | `0x3bc7a8` | `0x32de3c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c939c` | RpGeometrySortByMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6433d8` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9750` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RpGeometryCreate | — | DATA | Yes | Yes |
