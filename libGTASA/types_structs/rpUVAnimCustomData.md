# Struct `_rpUVAnimCustomData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rpuvanim.h` |
| **Size** | 68 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_rpUVAnimCustomDataStreamGetSize`](../types_funcdefs/rpUVAnimCustomDataStreamGetSize.md) |
| `return_type` | [`_rpUVAnimCustomDataStreamRead`](../types_funcdefs/rpUVAnimCustomDataStreamRead.md) |
| `return_type` | [`_rpUVAnimCustomDataStreamWrite`](../types_funcdefs/rpUVAnimCustomDataStreamWrite.md) |
| `param_type` | [`_rpUVAnimCustomDataStreamWrite`](../types_funcdefs/rpUVAnimCustomDataStreamWrite.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | RwChar[32] | 32 |  |  |
| 0x20 | nodeToUVChannelMap | RwUInt32[8] | 32 |  |  |
| 0x40 | refCount | RwUInt32 | 4 |  |  |
