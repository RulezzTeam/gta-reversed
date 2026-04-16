# Struct `ConfigEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcConfig.c` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ConfigBlock`](ConfigBlock.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | key | char * | 8 |  |  |
| 0x8 | value | char * | 8 |  |  |
