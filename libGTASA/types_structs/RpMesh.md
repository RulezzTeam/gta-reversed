# Struct `RpMesh`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamesh.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RxVertexIndex`](../types_typedefs/RxVertexIndex.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RpMaterial`](RpMaterial.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`_func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr`](../types_funcdefs/func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr.md) |
| `param_type` | [`_func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr`](../types_funcdefs/func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr.md) |
| `param_type` | [`_rpTriStripMeshCreateOutput`](../types_funcdefs/rpTriStripMeshCreateOutput.md) |
| `param_type` | [`GetMeshPriority`](../types_funcdefs/GetMeshPriority.md) |
| `return_type` | [`SortPolygonsInTriListMesh`](../types_funcdefs/SortPolygonsInTriListMesh.md) |
| `param_type` | [`SortPolygonsInTriListMesh`](../types_funcdefs/SortPolygonsInTriListMesh.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | indices | RxVertexIndex * | 8 |  |  |
| 0x8 | numIndices | RwUInt32 | 4 |  |  |
| 0x10 | material | RpMaterial * | 8 |  |  |
| 0x18 | indexOffset | RwUInt32 | 4 |  |  |
