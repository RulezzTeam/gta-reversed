# Struct `frame_index`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/index.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`off_t`](../types_typedefs/off_t_2.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`INT123_fi_add`](../types_funcdefs/INT123_fi_add.md) |
| `param_type` | [`INT123_fi_exit`](../types_funcdefs/INT123_fi_exit.md) |
| `param_type` | [`INT123_fi_init`](../types_funcdefs/INT123_fi_init.md) |
| `param_type` | [`INT123_fi_reset`](../types_funcdefs/INT123_fi_reset.md) |
| `param_type` | [`INT123_fi_resize`](../types_funcdefs/INT123_fi_resize.md) |
| `param_type` | [`INT123_fi_set`](../types_funcdefs/INT123_fi_set.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | data | off_t * | 8 |  |  |
| 0x8 | step | off_t | 8 |  |  |
| 0x10 | next | off_t | 8 |  |  |
| 0x18 | size | size_t | 8 |  |  |
| 0x20 | fill | size_t | 8 |  |  |
| 0x28 | grow_size | size_t | 8 |  |  |
