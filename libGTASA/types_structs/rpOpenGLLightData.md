# Struct `_rpOpenGLLightData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/opengllights.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RpOpenGLLightAttentuation`](RpOpenGLLightAttentuation.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | softSpotExponent | RwReal | 4 |  |  |
| 0x4 | attenuationParams | RpOpenGLLightAttentuation | 12 |  |  |
