# Struct `RwSphere`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batypes.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rpMorphTarget`](rpMorphTarget.md) |
| `struct_field` | [`CRealTimeShadow`](CRealTimeShadow.md) |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |
| `struct_field` | [`RpMorphTarget`](RpMorphTarget.md) |
| `return_type` | [`RpAtomicGetWorldBoundingSphere`](../types_funcdefs/RpAtomicGetWorldBoundingSphere.md) |
| `param_type` | [`RpClumpGetBoundingSphere`](../types_funcdefs/RpClumpGetBoundingSphere.md) |
| `param_type` | [`RpMorphTargetCalcBoundingSphere`](../types_funcdefs/RpMorphTargetCalcBoundingSphere.md) |
| `param_type` | [`RwCameraFrustumTestSphere`](../types_funcdefs/RwCameraFrustumTestSphere.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | center | RwV3d | 12 |  |  |
| 0xc | radius | RwReal | 4 |  |  |
