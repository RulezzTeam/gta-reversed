# Struct `LightAttrFileStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2dEffect.cpp` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwRGBA_Base`](RwRGBA_Base.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`SwapEndianness<LightAttrFileStructure>`](../types_funcdefs/SwapEndianness_LightAttrFileStructure.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_colour | RwRGBA_Base | 4 |  |  |
| 0x4 | m_lodDistance | float | 4 |  |  |
| 0x8 | m_size | float | 4 |  |  |
| 0xc | m_coronaSize | float | 4 |  |  |
| 0x10 | m_shadowSize | float | 4 |  |  |
| 0x14 | m_flashiness | uint8 | 1 |  |  |
| 0x15 | m_reflectionType | uint8 | 1 |  |  |
| 0x16 | m_lensFlareType | uint8 | 1 |  |  |
| 0x17 | m_shadowAlpha | uint8 | 1 |  |  |
| 0x18 | m_flags | uint8 | 1 |  |  |
| 0x19 | m_coronaTex | char[24] | 24 |  |  |
| 0x31 | m_shadowTex | char[24] | 24 |  |  |
| 0x49 | m_shadowDepth | uint8 | 1 |  |  |
| 0x4a | m_extraFlags | uint8 | 1 |  |  |
| 0x4b | m_lightDirX | int8 | 1 |  |  |
| 0x4c | m_lightDirY | int8 | 1 |  |  |
| 0x4d | m_lightDirZ | int8 | 1 |  |  |
