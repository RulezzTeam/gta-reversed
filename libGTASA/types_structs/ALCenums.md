# Struct `ALCenums`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ALc.c` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALCchar`](../types_typedefs/ALCchar.md) |
| `struct_field` | [`ALCenum`](../types_typedefs/ALCenum.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | enumName | ALCchar * | 8 |  |  |
| 0x8 | value | ALCenum | 4 |  |  |
