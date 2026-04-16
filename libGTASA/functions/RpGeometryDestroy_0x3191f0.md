# Function: `RpGeometryDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3191f0` |
| **Signature** | `RwBool RpGeometryDestroy(RpGeometry * geometry)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3191f0` .. `0x3191ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3191f0
 * Signature: RwBool RpGeometryDestroy(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryDestroy @ 0x3bc668 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpGeometry * | RpGeometry
 */

RwBool RpGeometryDestroy(RpGeometry *geometry)

{
  RwBool RVar1;
  
  RVar1 = RpGeometryDestroy(geometry);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3191fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bc668, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3191fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3191fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| geometry | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3191f0 | — |
| stmt_0 | StmtNode | call | 0x3191fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3bc668, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3191fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3191fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3191fc | (register, 0x4000, 4) = (ram, 0x3bc668, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3bc668, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3191fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3191fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191f0\n0x3191fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3191f0 | 0x3191fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191f0\n0x3191ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3191f0 | 0x3191ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bc668, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryDestroy["RpGeometryDestroy"]
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> RpGeometryDestroy
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> RpGeometryDestroy
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpGeometryDestroy
    RpClumpDestroy_caller["RpClumpDestroy"]
    RpClumpDestroy_caller --> RpGeometryDestroy
    RpAtomicDestroy_caller["RpAtomicDestroy"]
    RpAtomicDestroy_caller --> RpGeometryDestroy
    RpGeometrySortByMaterial_caller["RpGeometrySortByMaterial"]
    RpGeometrySortByMaterial_caller --> RpGeometryDestroy
    RpClumpStreamGetSize_caller["RpClumpStreamGetSize"]
    RpClumpStreamGetSize_caller --> RpGeometryDestroy
    RpClumpCreateSpace_caller["RpClumpCreateSpace"]
    RpClumpCreateSpace_caller --> RpGeometryDestroy
    RpAtomicClone_caller["RpAtomicClone"]
    RpAtomicClone_caller --> RpGeometryDestroy
    RpClumpGtaStreamRead2_caller["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2_caller --> RpGeometryDestroy
    RpClumpGtaCancelStream_caller["RpClumpGtaCancelStream"]
    RpClumpGtaCancelStream_caller --> RpGeometryDestroy
    RpClumpGtaStreamRead_caller["RpClumpGtaStreamRead"]
    RpClumpGtaStreamRead_caller --> RpGeometryDestroy
    ClumpAtomicGtaStreamRead_caller["ClumpAtomicGtaStreamRead"]
    ClumpAtomicGtaStreamRead_caller --> RpGeometryDestroy
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> RpGeometryDestroy
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RpGeometryDestroy
    RpAtomicSetGeometry_caller["RpAtomicSetGeometry"]
    RpAtomicSetGeometry_caller --> RpGeometryDestroy
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpGeometryDestroy -->|"call"| RpGeometryDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `RpClumpDestroy` | `—` | `0x3baab0` |
| `RpAtomicDestroy` | `—` | `0x3ba534` |
| `RpGeometrySortByMaterial` | `—` | `0x3c9124` |
| `RpClumpStreamGetSize` | `—` | `0x3bada4` |
| `RpClumpCreateSpace` | `—` | `0x3ba1c8` |
| `RpAtomicClone` | `—` | `0x3ba76c` |
| `RpClumpGtaStreamRead2` | `—` | `0x7f4bbc` |
| `RpClumpGtaCancelStream` | `—` | `0x7f4e38` |
| `RpClumpGtaStreamRead` | `—` | `0x7f4650` |
| `ClumpAtomicGtaStreamRead` | `—` | `0x7f4904` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |
| `RpAtomicSetGeometry` | `—` | `0x3ba5f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryDestroy` | `—` | `0x3bc668` | `0x3191fc` | No | No |  |

## Reference Graph

**Incoming:** 43 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bab2c` | RpClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba568` | RpAtomicDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba348` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba37c` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba3b0` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba3e4` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba634` | RpAtomicSetGeometry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba8a4` | RpAtomicClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bae58` | RpClumpStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb5e0` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb660` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb878` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb938` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb96c` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbec0` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbf24` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbf58` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbf8c` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c95a4` | RpGeometrySortByMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c9814` | RpGeometrySortByMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642b24` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642b44` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642b5c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642b74` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642b8c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642ba4` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642bbc` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642bd4` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642bec` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642c04` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642c1c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9a78` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9ad4` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9b10` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4818` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4868` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f48a8` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f49e4` | ClumpAtomicGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4d00` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4d54` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4da0` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4de4` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4e74` | RpClumpGtaCancelStream | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RpGeometryDestroy | — | DATA | Yes | Yes |
