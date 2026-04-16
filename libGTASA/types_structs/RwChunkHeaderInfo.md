# Struct `RwChunkHeaderInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babinary.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`RwStreamReadChunkHeaderInfo`](../types_funcdefs/RwStreamReadChunkHeaderInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | RwUInt32 | 4 |  |  |
| 0x4 | length | RwUInt32 | 4 |  |  |
| 0x8 | version | RwUInt32 | 4 |  |  |
| 0xc | buildNum | RwUInt32 | 4 |  |  |
| 0x10 | isComplex | RwBool | 4 |  |  |
