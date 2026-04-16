# Function: `RwFreeListDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321f10` |
| **Signature** | `RwBool RwFreeListDestroy(RwFreeList * freeList)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321f10` .. `0x321f1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321f10
 * Signature: RwBool RwFreeListDestroy(RwFreeList * freeList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x37f4ac | (global)
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RwFreeListDestroy(RwFreeList *freeList)

{
  RwBool RVar1;
  
  RVar1 = RwFreeListDestroy(freeList);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321f1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37f4ac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321f1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x321f1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| freeList | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| freeList | RwFreeList * | 1 |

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
| block_0 | BlockNode | B0 | 0x321f10 | — |
| stmt_0 | StmtNode | call | 0x321f1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37f4ac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321f1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x321f1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321f1c | (register, 0x4000, 4) = (ram, 0x37f4ac, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x37f4ac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321f1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x321f1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f10\n0x321f1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321f10 | 0x321f1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f10\n0x321f1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321f10 | 0x321f1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | freeList | RwFreeList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37f4ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFreeListDestroy["RwFreeListDestroy"]
    UVAnimClose_caller["UVAnimClose"]
    UVAnimClose_caller --> RwFreeListDestroy
    SkinClose_caller["SkinClose"]
    SkinClose_caller --> RwFreeListDestroy
    _rpClumpClose_caller["_rpClumpClose"]
    _rpClumpClose_caller --> RwFreeListDestroy
    TriStripMeshGenerate_caller["TriStripMeshGenerate"]
    TriStripMeshGenerate_caller --> RwFreeListDestroy
    WorldObjectOpen_caller["WorldObjectOpen"]
    WorldObjectOpen_caller --> RwFreeListDestroy
    _rxPipelineClose_caller["_rxPipelineClose"]
    _rxPipelineClose_caller --> RwFreeListDestroy
    _rwCameraClose_caller["_rwCameraClose"]
    _rwCameraClose_caller --> RwFreeListDestroy
    WorldObjectClose_caller["WorldObjectClose"]
    WorldObjectClose_caller --> RwFreeListDestroy
    _rwPalQuantTerm_caller["_rwPalQuantTerm"]
    _rwPalQuantTerm_caller --> RwFreeListDestroy
    _rwFrameClose_caller["_rwFrameClose"]
    _rwFrameClose_caller --> RwFreeListDestroy
    AnimClose_caller["AnimClose"]
    AnimClose_caller --> RwFreeListDestroy
    _rwTextureOpen_caller["_rwTextureOpen"]
    _rwTextureOpen_caller --> RwFreeListDestroy
    _rwTextureClose_caller["_rwTextureClose"]
    _rwTextureClose_caller --> RwFreeListDestroy
    _rpClumpOpen_caller["_rpClumpOpen"]
    _rpClumpOpen_caller --> RwFreeListDestroy
    BuildMeshGenerateExhaustiveTriStrip_caller["BuildMeshGenerateExhaustiveTriStrip"]
    BuildMeshGenerateExhaustiveTriStrip_caller --> RwFreeListDestroy
    _rwImageClose_caller["_rwImageClose"]
    _rwImageClose_caller --> RwFreeListDestroy
    _rpLightClose_caller["_rpLightClose"]
    _rpLightClose_caller --> RwFreeListDestroy
    _rwImageOpen_caller["_rwImageOpen"]
    _rwImageOpen_caller --> RwFreeListDestroy
    _rwMatrixClose_caller["_rwMatrixClose"]
    _rwMatrixClose_caller --> RwFreeListDestroy
    _rwPluginRegistryClose_caller["_rwPluginRegistryClose"]
    _rwPluginRegistryClose_caller --> RwFreeListDestroy
    HAnimClose_caller["HAnimClose"]
    HAnimClose_caller --> RwFreeListDestroy
    WorldClose_caller["WorldClose"]
    WorldClose_caller --> RwFreeListDestroy
    MatFXClose_caller["MatFXClose"]
    MatFXClose_caller --> RwFreeListDestroy
    _rwRasterClose_caller["_rwRasterClose"]
    _rwRasterClose_caller --> RwFreeListDestroy
    _rpMeshClose_caller["_rpMeshClose"]
    _rpMeshClose_caller --> RwFreeListDestroy
    _rwStreamModuleClose_caller["_rwStreamModuleClose"]
    _rwStreamModuleClose_caller --> RwFreeListDestroy
    _rpMaterialClose_caller["_rpMaterialClose"]
    _rpMaterialClose_caller --> RwFreeListDestroy
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    RwFreeListDestroy -->|"call"| RwFreeListDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UVAnimClose` | `—` | `0x35ea40` |
| `SkinClose` | `—` | `0x35d5c0` |
| `_rpClumpClose` | `—` | `0x3b9d68` |
| `TriStripMeshGenerate` | `—` | `0x3c03c4` |
| `WorldObjectOpen` | `—` | `0x3c7258` |
| `_rxPipelineClose` | `—` | `0x3773c4` |
| `_rwCameraClose` | `—` | `0x36ce3c` |
| `WorldObjectClose` | `—` | `0x3c7350` |
| `_rwPalQuantTerm` | `—` | `0x33cdbc` |
| `_rwFrameClose` | `—` | `0x36f5a4` |
| `AnimClose` | `—` | `0x387dd8` |
| `_rwTextureOpen` | `—` | `0x3746c8` |
| `_rwTextureClose` | `—` | `0x374510` |
| `_rpClumpOpen` | `—` | `0x3b9e58` |
| `BuildMeshGenerateExhaustiveTriStrip` | `—` | `0x3c13fc` |
| `_rwImageClose` | `—` | `0x3707e4` |
| `_rpLightClose` | `—` | `0x3be270` |
| `_rwImageOpen` | `—` | `0x3704a8` |
| `_rwMatrixClose` | `—` | `0x37df20` |
| `_rwPluginRegistryClose` | `—` | `0x3813c0` |
| `HAnimClose` | `—` | `0x354ca8` |
| `WorldClose` | `—` | `0x3c6e28` |
| `MatFXClose` | `—` | `0x359db8` |
| `_rwRasterClose` | `—` | `0x372f64` |
| `_rpMeshClose` | `—` | `0x3bf6e8` |
| `_rwStreamModuleClose` | `—` | `0x380754` |
| `_rpMaterialClose` | `—` | `0x3be4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x37f4ac` | `0x321f1c` | No | No |  |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36ce70` | _rwCameraClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377400` | _rxPipelineClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33cde0` | _rwPalQuantTerm | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354ccc` | HAnimClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359de8` | MatFXClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d5f0` | SkinClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ea7c` | UVAnimClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f5d8` | _rwFrameClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3706b4` | _rwImageOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3706d0` | _rwImageOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3708c4` | _rwImageClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3708e4` | _rwImageClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372f9c` | _rwRasterClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37463c` | _rwTextureClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374660` | _rwTextureClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3748c4` | _rwTextureOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3748e4` | _rwTextureOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37df54` | _rwMatrixClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380784` | _rwStreamModuleClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3814a0` | _rwPluginRegistryClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387e04` | AnimClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9dd4` | _rpClumpClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9de8` | _rpClumpClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9f28` | _rpClumpOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be2bc` | _rpLightClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be4f4` | _rpMaterialClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf71c` | _rpMeshClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1048` | TriStripMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c10a4` | TriStripMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1200` | TriStripMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1db4` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1e04` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1f64` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6e5c` | WorldClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7328` | WorldObjectOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7388` | WorldObjectClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c73a8` | WorldObjectClose | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RwFreeListDestroy | — | DATA | Yes | Yes |
