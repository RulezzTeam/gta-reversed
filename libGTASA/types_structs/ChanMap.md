# Struct `ChanMap`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ALu.c` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Channel`](../types_enums/Channel.md) |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | channel | Channel | 4 |  |  |
| 0x4 | angle | ALfloat | 4 |  |  |
