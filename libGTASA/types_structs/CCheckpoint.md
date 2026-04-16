# Struct `CCheckpoint`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/specialfx.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CCheckpoint::CCheckpoint` |

Related class-like documentation: [`CCheckpoint`](CCheckpoint.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Render` | `0x7e8314` | No | [`function doc`](../functions/CCheckpoint_Render_0x7e8314.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`script_checkpoint_struct`](script_checkpoint_struct.md) |
| `return_type` | [`PlaceMarker`](../types_funcdefs/PlaceMarker.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nType | uint16 | 2 |  |  |
| 0x2 | m_bIsUsed | bool | 1 |  |  |
| 0x3 | m_rotFlag | bool | 1 |  |  |
| 0x4 | m_nIdentifier | uint32 | 4 |  |  |
| 0x8 | rwColour | RwRGBA | 4 |  |  |
| 0xc | m_nPulsePeriod | uint16 | 2 |  |  |
| 0xe | m_nRotateRate | int16 | 2 |  |  |
| 0x10 | m_pos | CVector | 12 |  |  |
| 0x1c | m_pointDir | CVector | 12 |  |  |
| 0x28 | m_fPulseFraction | float | 4 |  |  |
| 0x2c | m_fSize | float | 4 |  |  |
| 0x30 | m_fCameraRange | float | 4 |  |  |
| 0x34 | m_multiSize | float | 4 |  |  |
