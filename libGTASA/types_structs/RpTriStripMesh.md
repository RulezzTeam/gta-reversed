# Struct `RpTriStripMesh`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bameshop.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`_func_RpTriStripMesh_ptr_RpTriStripMesh_ptr_void_ptr`](../types_funcdefs/func_RpTriStripMesh_ptr_RpTriStripMesh_ptr_void_ptr.md) |
| `param_type` | [`_func_RpTriStripMesh_ptr_RpTriStripMesh_ptr_void_ptr`](../types_funcdefs/func_RpTriStripMesh_ptr_RpTriStripMesh_ptr_void_ptr.md) |
| `return_type` | [`_rpTriStripMeshCreate`](../types_funcdefs/rpTriStripMeshCreate.md) |
| `param_type` | [`_rpTriStripMeshCreateOutput`](../types_funcdefs/rpTriStripMeshCreateOutput.md) |
| `return_type` | [`RpTriStripMeshQuick`](../types_funcdefs/RpTriStripMeshQuick.md) |
| `param_type` | [`RpTriStripMeshQuick`](../types_funcdefs/RpTriStripMeshQuick.md) |
| `return_type` | [`RpTriStripMeshTunnel`](../types_funcdefs/RpTriStripMeshTunnel.md) |
| `param_type` | [`RpTriStripMeshTunnel`](../types_funcdefs/RpTriStripMeshTunnel.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numPolygons | RwUInt32 | 4 |  |  |
| 0x8 | polygonEndList | RwLinkList | 16 |  |  |
| 0x18 | polygonUsedList | RwLinkList | 16 |  |  |
| 0x28 | polygonFreeList | RwLinkList | 16 |  |  |
| 0x38 | edgeUsedList | RwLinkList | 16 |  |  |
| 0x48 | edgeFreeList | RwLinkList | 16 |  |  |
