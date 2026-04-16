# Struct `bs2b`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bs2b.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`t_last_sample`](t_last_sample.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALCdevice_struct`](ALCdevice_struct.md) |
| `param_type` | [`bs2b_clear`](../types_funcdefs/bs2b_clear.md) |
| `param_type` | [`bs2b_cross_feed`](../types_funcdefs/bs2b_cross_feed.md) |
| `param_type` | [`bs2b_get_level`](../types_funcdefs/bs2b_get_level.md) |
| `param_type` | [`bs2b_get_srate`](../types_funcdefs/bs2b_get_srate.md) |
| `param_type` | [`bs2b_set_level`](../types_funcdefs/bs2b_set_level.md) |
| `param_type` | [`bs2b_set_srate`](../types_funcdefs/bs2b_set_srate.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | level | int | 4 |  |  |
| 0x4 | srate | int | 4 |  |  |
| 0x8 | a0_lo | double | 8 |  |  |
| 0x10 | b1_lo | double | 8 |  |  |
| 0x18 | a0_hi | double | 8 |  |  |
| 0x20 | a1_hi | double | 8 |  |  |
| 0x28 | b1_hi | double | 8 |  |  |
| 0x30 | gain | float | 4 |  |  |
| 0x38 | last_sample | t_last_sample | 48 |  |  |
