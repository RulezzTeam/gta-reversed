# Struct `CSphere`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColSphere.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CSphere::CSphere` |

Related class-like documentation: [`CSphere`](CSphere.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CColSphere`](CColSphere.md) |  |
| `composes` | ← | [`CBoundingBox`](CBoundingBox.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Set` | `0x319ee0` | No | [`function doc`](../functions/CSphere_Set_0x319ee0.md) |
| `Set` | `0x4a4cf4` | No | [`function doc`](../functions/CSphere_Set_0x4a4cf4.md) |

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
| `struct_field` | [`CColSphere`](CColSphere.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`TestSphereBox`](../types_funcdefs/TestSphereBox.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_vecCentre | CVector | 12 |  |  |
| 0xc | m_fRadius | float | 4 |  |  |
