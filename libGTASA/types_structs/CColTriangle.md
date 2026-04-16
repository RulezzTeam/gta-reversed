# Struct `CColTriangle`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColTriangle.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CCollisionData`](CCollisionData.md) |
| `param_type` | [`CalculateHorizontalSize`](../types_funcdefs/CalculateHorizontalSize.md) |
| `param_type` | [`ClosestPointOnPoly`](../types_funcdefs/ClosestPointOnPoly.md) |
| `param_type` | [`ClosestPointsOnPoly`](../types_funcdefs/ClosestPointsOnPoly.md) |
| `param_type` | [`DoLineCheckWithinObject`](../types_funcdefs/DoLineCheckWithinObject.md) |
| `param_type` | [`Find2HighestPoints`](../types_funcdefs/Find2HighestPoints.md) |
| `param_type` | [`FindVectorFromFirstToMissingVertex`](../types_funcdefs/FindVectorFromFirstToMissingVertex.md) |
| `return_type` | [`Fixup`](../types_funcdefs/Fixup.md) |
| `param_type` | [`PointInPoly`](../types_funcdefs/PointInPoly.md) |
| `param_type` | [`ProcessLineTriangle`](../types_funcdefs/ProcessLineTriangle.md) |
| `param_type` | [`ProcessSphereTriangle`](../types_funcdefs/ProcessSphereTriangle.md) |
| `param_type` | [`ProcessVerticalLineTriangle`](../types_funcdefs/ProcessVerticalLineTriangle.md) |
| `param_type` | [`RayPolyPOP`](../types_funcdefs/RayPolyPOP.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`SphereCastVersusVsPoly`](../types_funcdefs/SphereCastVersusVsPoly.md) |
| `param_type` | [`SwapEndianness<CColTriangle>`](../types_funcdefs/SwapEndianness_CColTriangle.md) |
| `param_type` | [`TestLineTriangle`](../types_funcdefs/TestLineTriangle.md) |
| `param_type` | [`TestSphereTriangle`](../types_funcdefs/TestSphereTriangle.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nIndex1 | int32 | 4 |  |  |
| 0x4 | m_nIndex2 | int32 | 4 |  |  |
| 0x8 | m_nIndex3 | int32 | 4 |  |  |
| 0xc | m_nSurfaceType | uint8 | 1 |  |  |
| 0xd | m_nLighting | uint8 | 1 |  |  |
