# Struct `RpMorphTarget`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bageomet.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpGeometry`](RpGeometry.md) |
| `struct_field` | [`RwSphere`](RwSphere.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpGeometry`](RpGeometry.md) |
| `return_type` | [`RpMorphTargetCalcBoundingSphere`](../types_funcdefs/RpMorphTargetCalcBoundingSphere.md) |
| `param_type` | [`RpMorphTargetCalcBoundingSphere`](../types_funcdefs/RpMorphTargetCalcBoundingSphere.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | parentGeom | RpGeometry * | 8 |  |  |
| 0x8 | boundingSphere | RwSphere | 16 |  |  |
| 0x18 | verts | RwV3d * | 8 |  |  |
| 0x20 | normals | RwV3d * | 8 |  |  |
