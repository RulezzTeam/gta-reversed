# Struct `icy_meta`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/icy.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`off_t`](../types_typedefs/off_t_2.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`mpg123_handle_struct`](mpg123_handle_struct.md) |
| `param_type` | [`INT123_clear_icy`](../types_funcdefs/INT123_clear_icy.md) |
| `param_type` | [`INT123_init_icy`](../types_funcdefs/INT123_init_icy.md) |
| `param_type` | [`INT123_reset_icy`](../types_funcdefs/INT123_reset_icy.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | data | char * | 8 |  |  |
| 0x8 | interval | off_t | 8 |  |  |
| 0x10 | next | off_t | 8 |  |  |
