# Struct `CColBox`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColBox.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CColBox::CColBox` |

Related class-like documentation: [`CColBox`](CColBox.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CBox`](CBox.md) |  |
| `composes` | ← | [`CCollisionData`](CCollisionData.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Set` | `0x3241b0` | No | [`function doc`](../functions/CColBox_Set_0x3241b0.md) |
| `operator=` | `0x32e010` | No | [`function doc`](../functions/CColBox_operator=_0x32e010.md) |
| `Set` | `0x49c214` | No | [`function doc`](../functions/CColBox_Set_0x49c214.md) |
| `operator=` | `0x49c244` | No | [`function doc`](../functions/CColBox_operator=_0x49c244.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CBox`](CBox.md) |
| `struct_field` | [`ColData`](ColData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CCollisionData`](CCollisionData.md) |
| `struct_field` | [`CColModelFile`](CColModelFile.md) |
| `param_type` | [`CheckCameraCollisionBuildings`](../types_funcdefs/CheckCameraCollisionBuildings.md) |
| `param_type` | [`CheckCameraCollisionObjects`](../types_funcdefs/CheckCameraCollisionObjects.md) |
| `param_type` | [`CheckCameraCollisionVehicles`](../types_funcdefs/CheckCameraCollisionVehicles.md) |
| `param_type` | [`GetBoundingBoxFromTwoSpheres`](../types_funcdefs/GetBoundingBoxFromTwoSpheres.md) |
| `return_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`ProcessLineBox`](../types_funcdefs/ProcessLineBox.md) |
| `param_type` | [`ProcessSphereBox`](../types_funcdefs/ProcessSphereBox.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`SphereCastVsBBox`](../types_funcdefs/SphereCastVsBBox.md) |
| `param_type` | [`SwapEndianness<CColBox>`](../types_funcdefs/SwapEndianness_CColBox.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CBox | CBox | 24 |  |  |
| 0x18 | m_data | ColData | 3 |  |  |
