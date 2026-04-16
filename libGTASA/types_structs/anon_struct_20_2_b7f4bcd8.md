# Struct `anon_struct_20_2_b7f4bcd8`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ALc.c/alcOpenDevice` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`char16`](../types_typedefs/char16.md) |
| `struct_field` | [`DevFmtChannels`](../types_enums/DevFmtChannels.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | char[16] | 16 |  |  |
| 0x10 | chans | DevFmtChannels | 4 |  |  |
