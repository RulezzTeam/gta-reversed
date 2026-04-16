# Function: `RpGeometryLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3257b0` |
| **Signature** | `RpGeometry * RpGeometryLock(RpGeometry * geometry, RwInt32 lockMode)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3257b0` .. `0x3257bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3257b0
 * Signature: RpGeometry * RpGeometryLock(RpGeometry * geometry, RwInt32 lockMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryLock @ 0x3bc3c0 | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RpGeometry * RpGeometryLock(RpGeometry *geometry,RwInt32 lockMode)

{
  RpGeometry *pRVar1;
  
  pRVar1 = RpGeometryLock(geometry,lockMode);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3257bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bc3c0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3257bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| lockMode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |
| lockMode | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3257b0 | — |
| stmt_0 | StmtNode | call | 0x3257bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bc3c0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3257bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3257bc | (register, 0x4000, 8) = (ram, 0x3bc3c0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x3bc3c0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3257bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3257b0\n0x3257bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3257b0 | 0x3257bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3257b0\n0x3257bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3257b0 | 0x3257bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | lockMode | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bc3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryLock["RpGeometryLock"]
    RpAtomicConvertGeometryToTS_caller["RpAtomicConvertGeometryToTS"]
    RpAtomicConvertGeometryToTS_caller --> RpGeometryLock
    RpGeometrySortByMaterial_caller["RpGeometrySortByMaterial"]
    RpGeometrySortByMaterial_caller --> RpGeometryLock
    atomicConvertToTScb_caller["atomicConvertToTScb"]
    atomicConvertToTScb_caller --> RpGeometryLock
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpGeometryLock
    CopyGeometry_caller["CopyGeometry"]
    CopyGeometry_caller --> RpGeometryLock
    RpAtomicConvertGeometryToTL_caller["RpAtomicConvertGeometryToTL"]
    RpAtomicConvertGeometryToTL_caller --> RpGeometryLock
    atomicConvertToTLcb_caller["atomicConvertToTLcb"]
    atomicConvertToTLcb_caller --> RpGeometryLock
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpGeometryLock
    RpGeometryLock_callee["RpGeometryLock"]
    RpGeometryLock -->|"call"| RpGeometryLock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAtomicConvertGeometryToTS` | `—` | `0x7f5ae4` |
| `RpGeometrySortByMaterial` | `—` | `0x3c9124` |
| `atomicConvertToTScb` | `—` | `0x7f5bf4` |
| `BlendGeometry` | `CClothesBuilder` | `0x645254` |
| `CopyGeometry` | `CClothesBuilder` | `0x645e64` |
| `RpAtomicConvertGeometryToTL` | `—` | `0x7f5a90` |
| `atomicConvertToTLcb` | `—` | `0x7f5b68` |
| `BlendGeometry` | `CClothesBuilder` | `0x643fb4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryLock` | `—` | `0x3bc3c0` | `0x3257bc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c93a4` | RpGeometrySortByMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644118` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64533c` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645f48` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5abc` | RpAtomicConvertGeometryToTL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5b14` | RpAtomicConvertGeometryToTS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5b98` | atomicConvertToTLcb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5c28` | atomicConvertToTScb | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RpGeometryLock | — | DATA | Yes | Yes |
