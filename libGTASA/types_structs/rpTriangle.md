# Struct `RpTriangle`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bageomet.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt16`](../types_typedefs/RwInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpGeometry`](RpGeometry.md) |
| `param_type` | [`RpGeometryTriangleGetMaterial`](../types_funcdefs/RpGeometryTriangleGetMaterial.md) |
| `param_type` | [`RpGeometryTriangleGetVertexIndices`](../types_funcdefs/RpGeometryTriangleGetVertexIndices.md) |
| `param_type` | [`RpGeometryTriangleSetMaterial`](../types_funcdefs/RpGeometryTriangleSetMaterial.md) |
| `param_type` | [`RpGeometryTriangleSetVertexIndices`](../types_funcdefs/RpGeometryTriangleSetVertexIndices.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | vertIndex | RwUInt16[3] | 6 |  |  |
| 0x6 | matIndex | RwInt16 | 2 |  |  |
