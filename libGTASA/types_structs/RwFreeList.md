# Struct `RwFreeList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamemory.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`MeshOpFreeLists`](MeshOpFreeLists.md) |
| `struct_field` | [`rpClumpGlobals`](rpClumpGlobals.md) |
| `struct_field` | [`RpHAnimAtomicGlobalVars`](RpHAnimAtomicGlobalVars.md) |
| `struct_field` | [`rpLightGlobals`](rpLightGlobals.md) |
| `struct_field` | [`rpMaterialGlobals`](rpMaterialGlobals.md) |
| `struct_field` | [`rpMeshGlobals`](rpMeshGlobals.md) |
| `struct_field` | [`RpMeshStatic`](RpMeshStatic.md) |
| `struct_field` | [`rpWorldGlobals`](rpWorldGlobals.md) |
| `struct_field` | [`rpWorldObjGlobals`](rpWorldObjGlobals.md) |
| `struct_field` | [`rwCameraGlobals`](rwCameraGlobals.md) |
| `struct_field` | [`rwFrameGlobals`](rwFrameGlobals.md) |
| `struct_field` | [`rwImageGlobals`](rwImageGlobals.md) |
| `struct_field` | [`RwMatFXInfo`](RwMatFXInfo.md) |
| `struct_field` | [`rwMatrixGlobals`](rwMatrixGlobals.md) |
| `struct_field` | [`rwPalQuant`](rwPalQuant.md) |
| `struct_field` | [`rwPipeGlobals`](rwPipeGlobals.md) |
| `struct_field` | [`rwRasterGlobals`](rwRasterGlobals.md) |
| `struct_field` | [`rwStreamGlobals`](rwStreamGlobals.md) |
| `struct_field` | [`rwTextureGlobals`](rwTextureGlobals.md) |
| `struct_field` | [`SkinGlobals`](SkinGlobals.md) |
| `return_type` | [`_func_RwFreeList_ptr_RwFreeList_ptr_void_ptr`](../types_funcdefs/func_RwFreeList_ptr_RwFreeList_ptr_void_ptr.md) |
| `param_type` | [`_func_RwFreeList_ptr_RwFreeList_ptr_void_ptr`](../types_funcdefs/func_RwFreeList_ptr_RwFreeList_ptr_void_ptr.md) |
| `param_type` | [`_func_void_ptr_RwFreeList_ptr`](../types_funcdefs/func_void_ptr_RwFreeList_ptr.md) |
| `param_type` | [`_rwFreeListAllocReal`](../types_funcdefs/rwFreeListAllocReal.md) |
| `return_type` | [`_rwFreeListFreeReal`](../types_funcdefs/rwFreeListFreeReal.md) |
| `param_type` | [`_rwFreeListFreeReal`](../types_funcdefs/rwFreeListFreeReal.md) |
| `return_type` | [`FreeListCreate`](../types_funcdefs/FreeListCreate.md) |
| `param_type` | [`FreeListCreate`](../types_funcdefs/FreeListCreate.md) |
| `return_type` | [`FreeWrapper`](../types_funcdefs/FreeWrapper.md) |
| `param_type` | [`FreeWrapper`](../types_funcdefs/FreeWrapper.md) |
| `param_type` | [`MallocWrapper`](../types_funcdefs/MallocWrapper.md) |
| `return_type` | [`RwFreeListCreate`](../types_funcdefs/RwFreeListCreate.md) |
| `return_type` | [`RwFreeListCreateAndPreallocateSpace`](../types_funcdefs/RwFreeListCreateAndPreallocateSpace.md) |
| `param_type` | [`RwFreeListCreateAndPreallocateSpace`](../types_funcdefs/RwFreeListCreateAndPreallocateSpace.md) |
| `param_type` | [`RwFreeListDestroy`](../types_funcdefs/RwFreeListDestroy.md) |
| `return_type` | [`RwFreeListForAllUsed`](../types_funcdefs/RwFreeListForAllUsed.md) |
| `param_type` | [`RwFreeListForAllUsed`](../types_funcdefs/RwFreeListForAllUsed.md) |
| `param_type` | [`RwFreeListGetFlags`](../types_funcdefs/RwFreeListGetFlags.md) |
| `param_type` | [`RwFreeListPurge`](../types_funcdefs/RwFreeListPurge.md) |
| `param_type` | [`RwFreeListSetFlags`](../types_funcdefs/RwFreeListSetFlags.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | entrySize | RwUInt32 | 4 |  |  |
| 0x4 | entriesPerBlock | RwUInt32 | 4 |  |  |
| 0x8 | heapSize | RwUInt32 | 4 |  |  |
| 0xc | alignment | RwUInt32 | 4 |  |  |
| 0x10 | blockList | RwLinkList | 16 |  |  |
| 0x20 | flags | RwUInt32 | 4 |  |  |
| 0x28 | link | RwLLLink | 16 |  |  |
