# Struct `CLightAttr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2DEffect.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwRGBA_Base`](RwRGBA_Base.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`anon_union_48_9_3a14e0a3_for_attr`](../types_unions/anon_union_48_9_3a14e0a3_for_attr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_colour | RwRGBA_Base | 4 |  |  |
| 0x4 | m_lodDistance | float | 4 |  |  |
| 0x8 | m_size | float | 4 |  |  |
| 0xc | m_coronaSize | float | 4 |  |  |
| 0x10 | m_shadowSize | float | 4 |  |  |
| 0x14 | m_flags | uint16 | 2 |  |  |
| 0x16 | m_flashiness | uint8 | 1 |  |  |
| 0x17 | m_reflectionType | uint8 | 1 |  |  |
| 0x18 | m_lensFlareType | uint8 | 1 |  |  |
| 0x19 | m_shadowAlpha | uint8 | 1 |  |  |
| 0x1a | m_shadowDepth | uint8 | 1 |  |  |
| 0x1b | m_lightDirX | int8 | 1 |  |  |
| 0x1c | m_lightDirY | int8 | 1 |  |  |
| 0x1d | m_lightDirZ | int8 | 1 |  |  |
| 0x20 | m_pCoronaTex | RwTexture * | 8 |  |  |
| 0x28 | m_pShadowTex | RwTexture * | 8 |  |  |
