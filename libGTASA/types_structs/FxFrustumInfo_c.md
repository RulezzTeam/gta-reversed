# Struct `FxFrustumInfo_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxSystem.h` |
| **Size** | 84 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `FxFrustumInfo_c::FxFrustumInfo_c` |

Related class-like documentation: [`FxFrustumInfo_c`](FxFrustumInfo_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`FxSphere_c`](FxSphere_c.md) |  |
| `composes` | ← | [`FxManager_c`](FxManager_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IsCollision` | `0x322050` | No | [`function doc`](../functions/FxFrustumInfo_c_IsCollision_0x322050.md) |
| `IsCollision` | `0x53ecbc` | No | [`function doc`](../functions/FxFrustumInfo_c_IsCollision_0x53ecbc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`FxSphere_c`](FxSphere_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`FxManager_c`](FxManager_c.md) |
| `return_type` | [`GetFrustumInfo`](../types_funcdefs/GetFrustumInfo.md) |
| `param_type` | [`IsCollision`](../types_funcdefs/IsCollision.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_boundingSphere | FxSphere_c | 20 |  |  |
| 0x14 | m_planes | FxPlane_c[4] | 64 |  |  |
