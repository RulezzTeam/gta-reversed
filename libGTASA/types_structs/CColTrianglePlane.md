# Struct `CColTrianglePlane`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColTriangle.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CColTrianglePlane::CColTrianglePlane` |

Related class-like documentation: [`CColTrianglePlane`](CColTrianglePlane.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CCollisionData`](CCollisionData.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Set` | `0x324640` | No | [`function doc`](../functions/CColTrianglePlane_Set_0x324640.md) |
| `Set` | `0x4a6674` | No | [`function doc`](../functions/CColTrianglePlane_Set_0x4a6674.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CollisionVector`](../types_typedefs/CollisionVector.md) |
| `struct_field` | [`CollisionFloat`](../types_typedefs/CollisionFloat.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CCollisionData`](CCollisionData.md) |
| `return_type` | [`Fixup`](../types_funcdefs/Fixup.md) |
| `param_type` | [`ProcessLineTriangle`](../types_funcdefs/ProcessLineTriangle.md) |
| `param_type` | [`ProcessSphereTriangle`](../types_funcdefs/ProcessSphereTriangle.md) |
| `param_type` | [`ProcessVerticalLineTriangle`](../types_funcdefs/ProcessVerticalLineTriangle.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`SphereCastVersusVsPoly`](../types_funcdefs/SphereCastVersusVsPoly.md) |
| `param_type` | [`TestLineTriangle`](../types_funcdefs/TestLineTriangle.md) |
| `param_type` | [`TestSphereTriangle`](../types_funcdefs/TestSphereTriangle.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_compressedNormal | CollisionVector | 12 |  |  |
| 0xc | m_compressedNormalOffset | CollisionFloat | 4 |  |  |
| 0x10 | m_nPrincipalAxis | uint8 | 1 |  |  |
