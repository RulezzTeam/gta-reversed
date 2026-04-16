# Struct `BreakGroup_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/BreakObject.h` |
| **Size** | 128 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`BreakTri_t`](BreakTri_t.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`BreakObject_c`](BreakObject_c.md) |
| `param_type` | [`CalcGroupCenter`](../types_funcdefs/CalcGroupCenter.md) |
| `param_type` | [`DoCollision`](../types_funcdefs/DoCollision.md) |
| `param_type` | [`DoCollisionResponse`](../types_funcdefs/DoCollisionResponse.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_mat | RwMatrix | 64 |  |  |
| 0x40 | m_vel | RwV3d | 12 |  |  |
| 0x4c | m_atRest | bool8 | 1 |  |  |
| 0x4e | m_numTris | uint16 | 2 |  |  |
| 0x50 | m_tris | BreakTri_t * | 8 |  |  |
| 0x58 | m_pTexture | RwTexture * | 8 |  |  |
| 0x60 | m_restAxisId | uint8 | 1 |  |  |
| 0x64 | m_restHeight | float | 4 |  |  |
| 0x68 | m_spinSpeed | float | 4 |  |  |
| 0x6c | m_spinAxis | RwV3d | 12 |  |  |
| 0x78 | m_timer | int32 | 4 |  |  |
