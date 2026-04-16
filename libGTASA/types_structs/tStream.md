# Struct `tStream`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEMP3TrackLoader.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`unsigned short`](../types_typedefs/unsigned_short.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | NumBytes | uint | 4 |  |  |
| 0x4 | Frequency | unsigned short | 2 |  |  |
| 0x6 | Headroom | short | 2 |  |  |
