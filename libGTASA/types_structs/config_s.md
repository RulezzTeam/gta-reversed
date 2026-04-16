# Struct `config_s`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/deflate.c` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ush`](../types_typedefs/ush.md) |
| `struct_field` | [`compress_func`](../types_typedefs/compress_func.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`config`](../types_typedefs/config.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | good_length | ush | 2 |  |  |
| 0x2 | max_lazy | ush | 2 |  |  |
| 0x4 | nice_length | ush | 2 |  |  |
| 0x6 | max_chain | ush | 2 |  |  |
| 0x8 | func | compress_func | 8 |  |  |
