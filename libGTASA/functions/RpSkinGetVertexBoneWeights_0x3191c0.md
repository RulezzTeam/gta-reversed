# Function: `RpSkinGetVertexBoneWeights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3191c0` |
| **Signature** | `RwMatrixWeights * RpSkinGetVertexBoneWeights(RpSkin * skin)` |
| **Return Type** | `RwMatrixWeights *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3191c0` .. `0x3191cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3191c0
 * Signature: RwMatrixWeights * RpSkinGetVertexBoneWeights(RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGetVertexBoneWeights @ 0x35e254 | (global)
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 */

RwMatrixWeights * RpSkinGetVertexBoneWeights(RpSkin *skin)

{
  RwMatrixWeights *pRVar1;
  
  pRVar1 = RpSkinGetVertexBoneWeights(skin);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3191cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35e254, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3191cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| skin | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| skin | RpSkin * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| skin | RpSkin * | (register, 0x4000, 8) |
| pRVar1 | RwMatrixWeights * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3191c0 | — |
| stmt_0 | StmtNode | call | 0x3191cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35e254, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3191cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3191cc | (register, 0x4000, 8) = (ram, 0x35e254, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x35e254, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3191cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191c0\n0x3191cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3191c0 | 0x3191cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191c0\n0x3191cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3191c0 | 0x3191cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35e254, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinGetVertexBoneWeights["RpSkinGetVertexBoneWeights"]
    SetClump_caller["SetClump"]
    SetClump_caller --> RpSkinGetVertexBoneWeights
    openglSkinAllInOneAtomicReinstanceCB_caller["openglSkinAllInOneAtomicReinstanceCB"]
    openglSkinAllInOneAtomicReinstanceCB_caller --> RpSkinGetVertexBoneWeights
    openglSkinAllInOneAtomicInstanceCB_caller["openglSkinAllInOneAtomicInstanceCB"]
    openglSkinAllInOneAtomicInstanceCB_caller --> RpSkinGetVertexBoneWeights
    _rpGeometryNativeSize_caller["_rpGeometryNativeSize"]
    _rpGeometryNativeSize_caller --> RpSkinGetVertexBoneWeights
    _rpGeometryNativeWrite_caller["_rpGeometryNativeWrite"]
    _rpGeometryNativeWrite_caller --> RpSkinGetVertexBoneWeights
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpSkinGetVertexBoneWeights
    _rpGeometryNeedsPreciseSkin_caller["_rpGeometryNeedsPreciseSkin"]
    _rpGeometryNeedsPreciseSkin_caller --> RpSkinGetVertexBoneWeights
    CopyGeometry_caller["CopyGeometry"]
    CopyGeometry_caller --> RpSkinGetVertexBoneWeights
    ConstructGeometryAndSkinArrays_caller["ConstructGeometryAndSkinArrays"]
    ConstructGeometryAndSkinArrays_caller --> RpSkinGetVertexBoneWeights
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpSkinGetVertexBoneWeights
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    RpSkinGetVertexBoneWeights -->|"call"| RpSkinGetVertexBoneWeights_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x55b7f8` |
| `openglSkinAllInOneAtomicReinstanceCB` | `—` | `0x35c690` |
| `openglSkinAllInOneAtomicInstanceCB` | `—` | `0x35bfe8` |
| `_rpGeometryNativeSize` | `—` | `0x3cb2bc` |
| `_rpGeometryNativeWrite` | `—` | `0x3c9c54` |
| `BlendGeometry` | `CClothesBuilder` | `0x645254` |
| `_rpGeometryNeedsPreciseSkin` | `—` | `0x3c9b24` |
| `CopyGeometry` | `CClothesBuilder` | `0x645e64` |
| `ConstructGeometryAndSkinArrays` | `CClothesBuilder` | `0x643344` |
| `BlendGeometry` | `CClothesBuilder` | `0x643fb4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGetVertexBoneWeights` | `—` | `0x35e254` | `0x3191cc` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35c1d0` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c384` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c818` | openglSkinAllInOneAtomicReinstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c9b48` | _rpGeometryNeedsPreciseSkin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ca460` | _rpGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ca47c` | _rpGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb39c` | _rpGeometryNativeSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b95c` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b97c` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643684` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644088` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6440c8` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644108` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6452f8` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64532c` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645efc` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645f38` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64607c` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6460b0` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RpSkinGetVertexBoneWeights | — | DATA | Yes | Yes |
