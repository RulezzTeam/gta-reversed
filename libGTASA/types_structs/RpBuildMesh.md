# Struct `RpBuildMesh`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamesh.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RpBuildMeshTriangle`](RpBuildMeshTriangle.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_func_RpMeshHeader_ptr_RpBuildMesh_ptr_void_ptr`](../types_funcdefs/func_RpMeshHeader_ptr_RpBuildMesh_ptr_void_ptr.md) |
| `return_type` | [`_rpBuildMeshAddTriangle`](../types_funcdefs/rpBuildMeshAddTriangle.md) |
| `param_type` | [`_rpBuildMeshAddTriangle`](../types_funcdefs/rpBuildMeshAddTriangle.md) |
| `return_type` | [`_rpBuildMeshCreate`](../types_funcdefs/rpBuildMeshCreate.md) |
| `param_type` | [`_rpBuildMeshDestroy`](../types_funcdefs/rpBuildMeshDestroy.md) |
| `param_type` | [`_rpMeshOptimise`](../types_funcdefs/rpMeshOptimise.md) |
| `param_type` | [`_rpTriListMeshGenerate`](../types_funcdefs/rpTriListMeshGenerate.md) |
| `param_type` | [`BuildMeshGenerateExhaustiveTriStrip`](../types_funcdefs/BuildMeshGenerateExhaustiveTriStrip.md) |
| `param_type` | [`RpBuildMeshGenerateDefaultIgnoreWindingTriStrip`](../types_funcdefs/RpBuildMeshGenerateDefaultIgnoreWindingTriStrip.md) |
| `param_type` | [`RpBuildMeshGenerateDefaultTriStrip`](../types_funcdefs/RpBuildMeshGenerateDefaultTriStrip.md) |
| `param_type` | [`RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip`](../types_funcdefs/RpBuildMeshGenerateExhaustiveIgnoreWindingTriStrip.md) |
| `param_type` | [`RpBuildMeshGenerateExhaustiveTriStrip`](../types_funcdefs/RpBuildMeshGenerateExhaustiveTriStrip.md) |
| `param_type` | [`RpBuildMeshGeneratePreprocessIgnoreWindingTriStrip`](../types_funcdefs/RpBuildMeshGeneratePreprocessIgnoreWindingTriStrip.md) |
| `param_type` | [`RpBuildMeshGeneratePreprocessTriStrip`](../types_funcdefs/RpBuildMeshGeneratePreprocessTriStrip.md) |
| `param_type` | [`RpBuildMeshGenerateTriStrip`](../types_funcdefs/RpBuildMeshGenerateTriStrip.md) |
| `param_type` | [`RpBuildMeshGenerateTrivialTriStrip`](../types_funcdefs/RpBuildMeshGenerateTrivialTriStrip.md) |
| `param_type` | [`TriStripMeshGenerate`](../types_funcdefs/TriStripMeshGenerate.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | triangleBufferSize | RwUInt32 | 4 |  |  |
| 0x4 | numTriangles | RwUInt32 | 4 |  |  |
| 0x8 | meshTriangles | RpBuildMeshTriangle * | 8 |  |  |
