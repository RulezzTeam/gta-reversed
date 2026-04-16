# Struct `CColDisk`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColSphere.h` |
| **Size** | 36 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CColDisk::CColDisk` |

Related class-like documentation: [`CColDisk`](CColDisk.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CColSphere`](CColSphere.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Set` | `0x324e30` | No | [`function doc`](../functions/CColDisk_Set_0x324e30.md) |
| `Set` | `0x4a5090` | No | [`function doc`](../functions/CColDisk_Set_0x4a5090.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CColSphere`](CColSphere.md) |
| `struct_field` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`ProcessDiscCollision`](../types_funcdefs/ProcessDiscCollision.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `union_field` | [`anon_union_8_2_000c636a_for_CCollisionData_10`](../types_unions/anon_union_8_2_000c636a_for_CCollisionData_10.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CColSphere | CColSphere | 20 |  |  |
| 0x14 | m_vecThickness | CVector | 12 |  |  |
| 0x20 | m_fThickness | float | 4 |  |  |
