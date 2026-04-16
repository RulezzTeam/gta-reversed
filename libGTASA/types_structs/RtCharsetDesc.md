# Struct `RtCharsetDesc`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rtcharse.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_rtCharsetAtariFontGet`](../types_funcdefs/rtCharsetAtariFontGet.md) |
| `param_type` | [`RtCharsetGetDesc`](../types_funcdefs/RtCharsetGetDesc.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | width | RwInt32 | 4 |  |  |
| 0x4 | height | RwInt32 | 4 |  |  |
| 0x8 | width_internal | RwInt32 | 4 |  |  |
| 0xc | height_internal | RwInt32 | 4 |  |  |
| 0x10 | count | RwInt32 | 4 |  |  |
| 0x14 | tilewidth | RwInt32 | 4 |  |  |
| 0x18 | tileheight | RwInt32 | 4 |  |  |
