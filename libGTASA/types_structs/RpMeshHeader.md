# Struct `RpMeshHeader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamesh.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpGeometry`](RpGeometry.md) |
| `struct_field` | [`RpMeshopStatic`](RpMeshopStatic.md) |
| `struct_field` | [`RpWorldSector`](RpWorldSector.md) |
| `param_type` | [`_func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr`](../types_funcdefs/func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr.md) |
| `return_type` | [`_func_RpMeshHeader_ptr_RpBuildMesh_ptr_void_ptr`](../types_funcdefs/func_RpMeshHeader_ptr_RpBuildMesh_ptr_void_ptr.md) |
| `param_type` | [`_func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack`](../types_funcdefs/func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack.md) |
| `param_type` | [`_rpMeshDestroy`](../types_funcdefs/rpMeshDestroy.md) |
| `return_type` | [`_rpMeshHeaderCreate`](../types_funcdefs/rpMeshHeaderCreate.md) |
| `param_type` | [`_rpMeshHeaderDestroy`](../types_funcdefs/rpMeshHeaderDestroy.md) |
| `return_type` | [`_rpMeshHeaderForAllMeshes`](../types_funcdefs/rpMeshHeaderForAllMeshes.md) |
| `param_type` | [`_rpMeshHeaderForAllMeshes`](../types_funcdefs/rpMeshHeaderForAllMeshes.md) |
| `return_type` | [`_rpMeshOptimise`](../types_funcdefs/rpMeshOptimise.md) |
| `return_type` | [`_rpMeshRead`](../types_funcdefs/rpMeshRead.md) |
| `param_type` | [`_rpMeshSize`](../types_funcdefs/rpMeshSize.md) |
| `param_type` | [`_rpMeshWrite`](../types_funcdefs/rpMeshWrite.md) |
| `return_type` | [`_rpTriListMeshGenerate`](../types_funcdefs/rpTriListMeshGenerate.md) |
| `param_type` | [`_rxOpenGLInstance`](../types_funcdefs/rxOpenGLInstance.md) |
| `param_type` | [`_rxOpenGLReinstance`](../types_funcdefs/rxOpenGLReinstance.md) |
| `return_type` | [`BuildMeshGenerateExhaustiveTriStrip`](../types_funcdefs/BuildMeshGenerateExhaustiveTriStrip.md) |
| `param_type` | [`openglDefaultAtomicReinstanceCB`](../types_funcdefs/openglDefaultAtomicReinstanceCB.md) |
| `param_type` | [`openglSkinAllInOneAtomicReinstanceCB`](../types_funcdefs/openglSkinAllInOneAtomicReinstanceCB.md) |
| `return_type` | [`RpBuildMeshGenerateDefaultIgnoreWindingTriStrip`](../types_funcdefs/RpBuildMeshGenerateDefaultIgnoreWindingTriStrip.md) |
| `return_type` | [`RpBuildMeshGenerateDefaultTriStrip`](../types_funcdefs/RpBuildMeshGenerateDefaultTriStrip.md) |
| `return_type` | [`RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip`](../types_funcdefs/RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip.md) |
| `return_type` | [`RpBuildMeshGenerateExhaustiveTriStrip`](../types_funcdefs/RpBuildMeshGenerateExhaustiveTriStrip.md) |
| `return_type` | [`RpBuildMeshGeneratePreprocessIgnoreWindingTriStrip`](../types_funcdefs/RpBuildMeshGeneratePreprocessIgnoreWindingTriStrip.md) |
| `return_type` | [`RpBuildMeshGeneratePreprocessTriStrip`](../types_funcdefs/RpBuildMeshGeneratePreprocessTriStrip.md) |
| `return_type` | [`RpBuildMeshGenerateTriStrip`](../types_funcdefs/RpBuildMeshGenerateTriStrip.md) |
| `return_type` | [`RpBuildMeshGenerateTrivialTriStrip`](../types_funcdefs/RpBuildMeshGenerateTrivialTriStrip.md) |
| `param_type` | [`SortPolygonsInTriListMesh`](../types_funcdefs/SortPolygonsInTriListMesh.md) |
| `return_type` | [`TriStripMeshGenerate`](../types_funcdefs/TriStripMeshGenerate.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | flags | RwUInt32 | 4 |  |  |
| 0x4 | numMeshes | RwUInt16 | 2 |  |  |
| 0x6 | serialNum | RwUInt16 | 2 |  |  |
| 0x8 | totalIndicesInMesh | RwUInt32 | 4 |  |  |
| 0xc | firstMeshOffset | RwUInt32 | 4 |  |  |
| 0x10 | indexBuffer | u_native | 8 |  |  |
