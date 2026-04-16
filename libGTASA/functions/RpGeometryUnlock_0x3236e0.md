# Function: `RpGeometryUnlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3236e0` |
| **Signature** | `RpGeometry * RpGeometryUnlock(RpGeometry * geometry)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3236e0` .. `0x3236ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3236e0
 * Signature: RpGeometry * RpGeometryUnlock(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryUnlock @ 0x3bc590 | (global)
 * TYPE: RpGeometry * | RpGeometry
 */

RpGeometry * RpGeometryUnlock(RpGeometry *geometry)

{
  RpGeometry *pRVar1;
  
  pRVar1 = RpGeometryUnlock(geometry);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3236ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bc590, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3236ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3236e0 | — |
| stmt_0 | StmtNode | call | 0x3236ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bc590, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3236ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3236ec | (register, 0x4000, 8) = (ram, 0x3bc590, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3bc590, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3236ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3236e0\n0x3236ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3236e0 | 0x3236ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3236e0\n0x3236ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3236e0 | 0x3236ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bc590, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryUnlock["RpGeometryUnlock"]
    RpAtomicConvertGeometryToTS_caller["RpAtomicConvertGeometryToTS"]
    RpAtomicConvertGeometryToTS_caller --> RpGeometryUnlock
    RpGeometrySortByMaterial_caller["RpGeometrySortByMaterial"]
    RpGeometrySortByMaterial_caller --> RpGeometryUnlock
    atomicConvertToTScb_caller["atomicConvertToTScb"]
    atomicConvertToTScb_caller --> RpGeometryUnlock
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpGeometryUnlock
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RpGeometryUnlock
    CopyGeometry_caller["CopyGeometry"]
    CopyGeometry_caller --> RpGeometryUnlock
    RpAtomicConvertGeometryToTL_caller["RpAtomicConvertGeometryToTL"]
    RpAtomicConvertGeometryToTL_caller --> RpGeometryUnlock
    atomicConvertToTLcb_caller["atomicConvertToTLcb"]
    atomicConvertToTLcb_caller --> RpGeometryUnlock
    ConstructGeometryAndSkinArrays_caller["ConstructGeometryAndSkinArrays"]
    ConstructGeometryAndSkinArrays_caller --> RpGeometryUnlock
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpGeometryUnlock
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    RpGeometryUnlock -->|"call"| RpGeometryUnlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAtomicConvertGeometryToTS` | `—` | `0x7f5ae4` |
| `RpGeometrySortByMaterial` | `—` | `0x3c9124` |
| `atomicConvertToTScb` | `—` | `0x7f5bf4` |
| `BlendGeometry` | `CClothesBuilder` | `0x645254` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |
| `CopyGeometry` | `CClothesBuilder` | `0x645e64` |
| `RpAtomicConvertGeometryToTL` | `—` | `0x7f5a90` |
| `atomicConvertToTLcb` | `—` | `0x7f5b68` |
| `ConstructGeometryAndSkinArrays` | `CClothesBuilder` | `0x643344` |
| `BlendGeometry` | `CClothesBuilder` | `0x643fb4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryUnlock` | `—` | `0x3bc590` | `0x3236ec` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c97f4` | RpGeometrySortByMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643554` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645208` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645e18` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646048` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9a50` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5ac8` | RpAtomicConvertGeometryToTL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5b20` | RpAtomicConvertGeometryToTS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5ba4` | atomicConvertToTLcb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5c34` | atomicConvertToTScb | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpGeometryUnlock | — | DATA | Yes | Yes |
