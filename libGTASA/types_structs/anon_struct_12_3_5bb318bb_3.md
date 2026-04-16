# Struct `anon_struct_12_3_5bb318bb`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alBuffer.c/DecomposeUserFormat` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALenum`](../types_typedefs/ALenum.md) |
| `struct_field` | [`DevFmtChannels`](../types_enums/DevFmtChannels.md) |
| `struct_field` | [`DevFmtType`](../types_enums/DevFmtType.md) |
| `struct_field` | [`FmtChannels`](../types_enums/FmtChannels.md) |
| `struct_field` | [`FmtType`](../types_enums/FmtType.md) |
| `struct_field` | [`UserFmtChannels`](../types_enums/UserFmtChannels.md) |
| `struct_field` | [`UserFmtType`](../types_enums/UserFmtType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | format | ALenum | 4 |  |  |
| 0x4 | channels | UserFmtChannels | 4 |  |  |
| 0x8 | type | UserFmtType | 4 |  |  |
