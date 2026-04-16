# Function: `RpSkinGetVertexBoneIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d110` |
| **Signature** | `RwUInt32 * RpSkinGetVertexBoneIndices(RpSkin * skin)` |
| **Return Type** | `RwUInt32 *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d110` .. `0x31d11f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d110
 * Signature: RwUInt32 * RpSkinGetVertexBoneIndices(RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGetVertexBoneIndices @ 0x35e25c | (global)
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwUInt32 * | RwUInt32
 */

RwUInt32 * RpSkinGetVertexBoneIndices(RpSkin *skin)

{
  RwUInt32 *pRVar1;
  
  pRVar1 = RpSkinGetVertexBoneIndices(skin);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d11c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35e25c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d11c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pRVar1 | RwUInt32 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d110 | — |
| stmt_0 | StmtNode | call | 0x31d11c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35e25c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d11c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d11c | (register, 0x4000, 8) = (ram, 0x35e25c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x35e25c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d11c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d110\n0x31d11c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d110 | 0x31d11c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d110\n0x31d11f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d110 | 0x31d11f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35e25c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinGetVertexBoneIndices["RpSkinGetVertexBoneIndices"]
    openglSkinAllInOneAtomicReinstanceCB_caller["openglSkinAllInOneAtomicReinstanceCB"]
    openglSkinAllInOneAtomicReinstanceCB_caller --> RpSkinGetVertexBoneIndices
    openglSkinAllInOneAtomicInstanceCB_caller["openglSkinAllInOneAtomicInstanceCB"]
    openglSkinAllInOneAtomicInstanceCB_caller --> RpSkinGetVertexBoneIndices
    _rpGeometryNativeWrite_caller["_rpGeometryNativeWrite"]
    _rpGeometryNativeWrite_caller --> RpSkinGetVertexBoneIndices
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpSkinGetVertexBoneIndices
    CopyGeometry_caller["CopyGeometry"]
    CopyGeometry_caller --> RpSkinGetVertexBoneIndices
    ConstructGeometryAndSkinArrays_caller["ConstructGeometryAndSkinArrays"]
    ConstructGeometryAndSkinArrays_caller --> RpSkinGetVertexBoneIndices
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> RpSkinGetVertexBoneIndices
    RpSkinGetVertexBoneIndices_callee["RpSkinGetVertexBoneIndices"]
    RpSkinGetVertexBoneIndices -->|"call"| RpSkinGetVertexBoneIndices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openglSkinAllInOneAtomicReinstanceCB` | `—` | `0x35c690` |
| `openglSkinAllInOneAtomicInstanceCB` | `—` | `0x35bfe8` |
| `_rpGeometryNativeWrite` | `—` | `0x3c9c54` |
| `BlendGeometry` | `CClothesBuilder` | `0x645254` |
| `CopyGeometry` | `CClothesBuilder` | `0x645e64` |
| `ConstructGeometryAndSkinArrays` | `CClothesBuilder` | `0x643344` |
| `BlendGeometry` | `CClothesBuilder` | `0x643fb4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGetVertexBoneIndices` | `—` | `0x35e25c` | `0x31d11c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35c3a0` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c824` | openglSkinAllInOneAtomicReinstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ca654` | _rpGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643644` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64407c` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6440bc` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6440fc` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6452ec` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645320` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645ef0` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645f2c` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646074` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6460a8` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RpSkinGetVertexBoneIndices | — | DATA | Yes | Yes |
