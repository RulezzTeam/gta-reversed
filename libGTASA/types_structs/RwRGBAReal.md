# Struct `RwRGBAReal`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bacolor.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPostEffectsSaveStructure`](CPostEffectsSaveStructure.md) |
| `struct_field` | [`LeafNode`](LeafNode.md) |
| `struct_field` | [`RpLight`](RpLight.md) |
| `param_type` | [`ImageResampleGetSpan`](../types_funcdefs/ImageResampleGetSpan.md) |
| `param_type` | [`RpLightSetColor`](../types_funcdefs/RpLightSetColor.md) |
| `param_type` | [`SetAmbientColours.conflict`](../types_funcdefs/SetAmbientColours.conflict.md) |
| `param_type` | [`SetDirectionalColours`](../types_funcdefs/SetDirectionalColours.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | red | RwReal | 4 |  |  |
| 0x4 | green | RwReal | 4 |  |  |
| 0x8 | blue | RwReal | 4 |  |  |
| 0xc | alpha | RwReal | 4 |  |  |
