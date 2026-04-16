# Struct `ConfigBlock`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcConfig.c` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ConfigEntry`](ConfigEntry.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | char * | 8 |  |  |
| 0x8 | entries | ConfigEntry * | 8 |  |  |
| 0x10 | entryCount | uint | 4 |  |  |
