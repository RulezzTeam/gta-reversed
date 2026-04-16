# Struct `tm`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/time.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`png_convert_from_struct_tm`](../types_funcdefs/png_convert_from_struct_tm.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tm_sec | int | 4 |  |  |
| 0x4 | tm_min | int | 4 |  |  |
| 0x8 | tm_hour | int | 4 |  |  |
| 0xc | tm_mday | int | 4 |  |  |
| 0x10 | tm_mon | int | 4 |  |  |
| 0x14 | tm_year | int | 4 |  |  |
| 0x18 | tm_wday | int | 4 |  |  |
| 0x1c | tm_yday | int | 4 |  |  |
| 0x20 | tm_isdst | int | 4 |  |  |
| 0x28 | tm_gmtoff | long | 8 |  |  |
| 0x30 | tm_zone | char * | 8 |  |  |
