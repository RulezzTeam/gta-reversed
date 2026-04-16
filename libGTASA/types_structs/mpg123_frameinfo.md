# Struct `mpg123_frameinfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/mpg123.h.in` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`mpg123_version`](../types_enums/mpg123_version.md) |
| `struct_field` | [`mpg123_mode`](../types_enums/mpg123_mode.md) |
| `struct_field` | [`mpg123_flags`](../types_enums/mpg123_flags.md) |
| `struct_field` | [`mpg123_vbr`](../types_enums/mpg123_vbr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEMP3Decoder`](CAEMP3Decoder.md) |
| `param_type` | [`mpg123_info`](../types_funcdefs/mpg123_info.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | version | mpg123_version | 4 |  |  |
| 0x4 | layer | int | 4 |  |  |
| 0x8 | rate | long | 8 |  |  |
| 0x10 | mode | mpg123_mode | 4 |  |  |
| 0x14 | mode_ext | int | 4 |  |  |
| 0x18 | framesize | int | 4 |  |  |
| 0x1c | flags | mpg123_flags | 4 |  |  |
| 0x20 | emphasis | int | 4 |  |  |
| 0x24 | bitrate | int | 4 |  |  |
| 0x28 | abr_rate | int | 4 |  |  |
| 0x2c | vbr | mpg123_vbr | 4 |  |  |
