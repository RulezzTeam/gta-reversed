# Struct `CBox`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColBox.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CBox::CBox` |

Related class-like documentation: [`CBox`](CBox.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CColBox`](CColBox.md) |  |
| `composes` | ← | [`CBoundingBox`](CBoundingBox.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Set` | `0x31f5c0` | No | [`function doc`](../functions/CBox_Set_0x31f5c0.md) |
| `Recalc` | `0x330440` | No | [`function doc`](../functions/CBox_Recalc_0x330440.md) |
| `Set` | `0x49c1a4` | No | [`function doc`](../functions/CBox_Set_0x49c1a4.md) |
| `Recalc` | `0x49c1c8` | No | [`function doc`](../functions/CBox_Recalc_0x49c1c8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CBoundingBox`](CBoundingBox.md) |
| `struct_field` | [`CColBox`](CColBox.md) |
| `struct_field` | [`CColModelSection`](CColModelSection.md) |
| `struct_field` | [`CTimeCycleBox`](CTimeCycleBox.md) |
| `param_type` | [`AddOne`](../types_funcdefs/AddOne.md) |
| `param_type` | [`CalculateColPointInsideBox`](../types_funcdefs/CalculateColPointInsideBox.md) |
| `param_type` | [`FindObjectsIntersectingAngledCollisionBox`](../types_funcdefs/FindObjectsIntersectingAngledCollisionBox.md) |
| `param_type` | [`FindObjectsIntersectingAngledCollisionBoxSectorList`](../types_funcdefs/FindObjectsIntersectingAngledCollisionBoxSectorList.md) |
| `param_type` | [`Recalc`](../types_funcdefs/Recalc.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`TestLineBox`](../types_funcdefs/TestLineBox.md) |
| `param_type` | [`TestLineBox_DW`](../types_funcdefs/TestLineBox_DW.md) |
| `param_type` | [`TestSphereBox`](../types_funcdefs/TestSphereBox.md) |
| `param_type` | [`TestVerticalLineBox`](../types_funcdefs/TestVerticalLineBox.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_vecMin | CVector | 12 |  |  |
| 0xc | m_vecMax | CVector | 12 |  |  |
