# Function: `RwFreeListCreateAndPreallocateSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322520` |
| **Signature** | `RwFreeList * RwFreeListCreateAndPreallocateSpace(RwInt32 entrySize, RwInt32 entriesPerBlock, RwInt32 alignment, RwInt32 numBlocksToPreallocate, RwFreeList * inPlaceSpaceForFreeListStruct)` |
| **Return Type** | `RwFreeList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322520` .. `0x32252f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322520
 * Signature: RwFreeList * RwFreeListCreateAndPreallocateSpace(RwInt32 entrySize, RwInt32 entriesPerBlock, RwInt32 alignment, RwInt32 numBlocksToPreallocate, RwFreeList * inPlaceSpaceForFreeListStruct)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x37f4a8 | (global)
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwFreeList *
RwFreeListCreateAndPreallocateSpace
          (RwInt32 entrySize,RwInt32 entriesPerBlock,RwInt32 alignment,
          RwInt32 numBlocksToPreallocate,RwFreeList *inPlaceSpaceForFreeListStruct)

{
  RwFreeList *pRVar1;
  
  pRVar1 = RwFreeListCreateAndPreallocateSpace
                     (entrySize,entriesPerBlock,alignment,numBlocksToPreallocate,
                      inPlaceSpaceForFreeListStruct);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32252c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37f4a8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32252c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inPlaceSpaceForFreeListStruct | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| entrySize | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| entriesPerBlock | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| alignment | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| numBlocksToPreallocate | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inPlaceSpaceForFreeListStruct | RwFreeList * | 1 |
| entrySize | typedef RwInt32 sdword | 1 |
| entriesPerBlock | typedef RwInt32 sdword | 1 |
| alignment | typedef RwInt32 sdword | 1 |
| numBlocksToPreallocate | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFreeList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322520 | — |
| stmt_0 | StmtNode | call | 0x32252c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37f4a8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32252c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32252c | (register, 0x4000, 8) = (ram, 0x37f4a8, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 8)) | (register, 0x4000, 8) | (ram, 0x37f4a8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32252c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322520\n0x32252c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322520 | 0x32252c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322520\n0x32252f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322520 | 0x32252f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inPlaceSpaceForFreeListStruct | RwFreeList * |
| parameter | entrySize | typedef RwInt32 sdword |
| parameter | entriesPerBlock | typedef RwInt32 sdword |
| parameter | alignment | typedef RwInt32 sdword |
| parameter | numBlocksToPreallocate | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37f4a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFreeListCreateAndPreallocateSpace["RwFreeListCreateAndPreallocateSpace"]
    _rwPluginRegistryOpen_caller["_rwPluginRegistryOpen"]
    _rwPluginRegistryOpen_caller --> RwFreeListCreateAndPreallocateSpace
    _rpClumpOpen_caller["_rpClumpOpen"]
    _rpClumpOpen_caller --> RwFreeListCreateAndPreallocateSpace
    _rwStreamModuleOpen_caller["_rwStreamModuleOpen"]
    _rwStreamModuleOpen_caller --> RwFreeListCreateAndPreallocateSpace
    WorldObjectOpen_caller["WorldObjectOpen"]
    WorldObjectOpen_caller --> RwFreeListCreateAndPreallocateSpace
    _rpMaterialOpen_caller["_rpMaterialOpen"]
    _rpMaterialOpen_caller --> RwFreeListCreateAndPreallocateSpace
    _rwImageOpen_caller["_rwImageOpen"]
    _rwImageOpen_caller --> RwFreeListCreateAndPreallocateSpace
    _rwRasterOpen_caller["_rwRasterOpen"]
    _rwRasterOpen_caller --> RwFreeListCreateAndPreallocateSpace
    HAnimOpen_caller["HAnimOpen"]
    HAnimOpen_caller --> RwFreeListCreateAndPreallocateSpace
    _rxPipelineOpen_caller["_rxPipelineOpen"]
    _rxPipelineOpen_caller --> RwFreeListCreateAndPreallocateSpace
    MatFXOpen_caller["MatFXOpen"]
    MatFXOpen_caller --> RwFreeListCreateAndPreallocateSpace
    _rpLightOpen_caller["_rpLightOpen"]
    _rpLightOpen_caller --> RwFreeListCreateAndPreallocateSpace
    _rwCameraOpen_caller["_rwCameraOpen"]
    _rwCameraOpen_caller --> RwFreeListCreateAndPreallocateSpace
    _rwFrameOpen_caller["_rwFrameOpen"]
    _rwFrameOpen_caller --> RwFreeListCreateAndPreallocateSpace
    WorldOpen_caller["WorldOpen"]
    WorldOpen_caller --> RwFreeListCreateAndPreallocateSpace
    _rwMatrixOpen_caller["_rwMatrixOpen"]
    _rwMatrixOpen_caller --> RwFreeListCreateAndPreallocateSpace
    UVAnimOpen_caller["UVAnimOpen"]
    UVAnimOpen_caller --> RwFreeListCreateAndPreallocateSpace
    AnimOpen_caller["AnimOpen"]
    AnimOpen_caller --> RwFreeListCreateAndPreallocateSpace
    SkinOpen_caller["SkinOpen"]
    SkinOpen_caller --> RwFreeListCreateAndPreallocateSpace
    _rwTextureOpen_caller["_rwTextureOpen"]
    _rwTextureOpen_caller --> RwFreeListCreateAndPreallocateSpace
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    RwFreeListCreateAndPreallocateSpace -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryOpen` | `—` | `0x381374` |
| `_rpClumpOpen` | `—` | `0x3b9e58` |
| `_rwStreamModuleOpen` | `—` | `0x3806cc` |
| `WorldObjectOpen` | `—` | `0x3c7258` |
| `_rpMaterialOpen` | `—` | `0x3be434` |
| `_rwImageOpen` | `—` | `0x3704a8` |
| `_rwRasterOpen` | `—` | `0x372fe8` |
| `HAnimOpen` | `—` | `0x354bcc` |
| `_rxPipelineOpen` | `—` | `0x377450` |
| `MatFXOpen` | `—` | `0x359d3c` |
| `_rpLightOpen` | `—` | `0x3be358` |
| `_rwCameraOpen` | `—` | `0x36ceb8` |
| `_rwFrameOpen` | `—` | `0x36f4fc` |
| `WorldOpen` | `—` | `0x3c6d88` |
| `_rwMatrixOpen` | `—` | `0x37df9c` |
| `UVAnimOpen` | `—` | `0x35e9b8` |
| `AnimOpen` | `—` | `0x387d80` |
| `SkinOpen` | `—` | `0x35d4f0` |
| `_rwTextureOpen` | `—` | `0x3746c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x37f4a8` | `0x32252c` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x354c00` | HAnimOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359d88` | MatFXOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d560` | SkinOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e9e8` | UVAnimOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cefc` | _rwCameraOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f540` | _rwFrameOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3704ec` | _rwImageOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37052c` | _rwImageOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3730c0` | _rwRasterOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374710` | _rwTextureOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374764` | _rwTextureOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3774c4` | _rxPipelineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37dfd8` | _rwMatrixOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380708` | _rwStreamModuleOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38139c` | _rwPluginRegistryOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387db0` | AnimOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9e9c` | _rpClumpOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9ee4` | _rpClumpOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be398` | _rpLightOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be474` | _rpMaterialOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6dc0` | WorldOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7298` | WorldObjectOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c72dc` | WorldObjectOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RwFreeListCreateAndPreallocateSpace | — | DATA | Yes | Yes |
