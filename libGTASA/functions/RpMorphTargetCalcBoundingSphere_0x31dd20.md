# Function: `RpMorphTargetCalcBoundingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dd20` |
| **Signature** | `RpMorphTarget * RpMorphTargetCalcBoundingSphere(RpMorphTarget * morphTarget, RwSphere * boundingSphere)` |
| **Return Type** | `RpMorphTarget *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dd20` .. `0x31dd2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dd20
 * Signature: RpMorphTarget * RpMorphTargetCalcBoundingSphere(RpMorphTarget * morphTarget, RwSphere * boundingSphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMorphTargetCalcBoundingSphere @ 0x3bc400 | (global)
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: RwSphere * | RwSphere
 */

RpMorphTarget * RpMorphTargetCalcBoundingSphere(RpMorphTarget *morphTarget,RwSphere *boundingSphere)

{
  RpMorphTarget *pRVar1;
  
  pRVar1 = RpMorphTargetCalcBoundingSphere(morphTarget,boundingSphere);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dd2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bc400, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31dd2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| morphTarget | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| boundingSphere | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| morphTarget | RpMorphTarget * | 1 |
| boundingSphere | RwSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| morphTarget | RpMorphTarget * | (register, 0x4000, 8) |
| pRVar1 | RpMorphTarget * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dd20 | — |
| stmt_0 | StmtNode | call | 0x31dd2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bc400, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31dd2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dd2c | (register, 0x4000, 8) = (ram, 0x3bc400, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3bc400, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31dd2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dd20\n0x31dd2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dd20 | 0x31dd2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dd20\n0x31dd2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dd20 | 0x31dd2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | morphTarget | RpMorphTarget * |
| parameter | boundingSphere | RwSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bc400, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMorphTargetCalcBoundingSphere["RpMorphTargetCalcBoundingSphere"]
    RpGeometrySortByMaterial_caller["RpGeometrySortByMaterial"]
    RpGeometrySortByMaterial_caller --> RpMorphTargetCalcBoundingSphere
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RpMorphTargetCalcBoundingSphere
    ConstructGeometryAndSkinArrays_caller["ConstructGeometryAndSkinArrays"]
    ConstructGeometryAndSkinArrays_caller --> RpMorphTargetCalcBoundingSphere
    RpMorphTargetCalcBoundingSphere_callee["RpMorphTargetCalcBoundingSphere"]
    RpMorphTargetCalcBoundingSphere -->|"call"| RpMorphTargetCalcBoundingSphere_callee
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
| `RpMorphTargetCalcBoundingSphere` | `—` | `0x3bc400` | `0x31dd2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c971c` | RpGeometrySortByMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643544` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9a40` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RpMorphTargetCalcBoundingSphere | — | DATA | Yes | Yes |
