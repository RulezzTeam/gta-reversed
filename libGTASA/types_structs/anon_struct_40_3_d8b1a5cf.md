# Struct `anon_struct_40_3_d8b1a5cf`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ALc.c/alcOpenDevice` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`DevFmtChannels`](../types_enums/DevFmtChannels.md) |
| `struct_field` | [`DevFmtType`](../types_enums/DevFmtType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | char[32] | 32 |  |  |
| 0x20 | channels | DevFmtChannels | 4 |  |  |
| 0x24 | type | DevFmtType | 4 |  |  |
