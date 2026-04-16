# Struct `my_upsampler`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDSAMPLE.C` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_upsampler`](jpeg_upsampler.md) |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_upsample_ptr`](../types_typedefs/my_upsample_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_upsampler | 24 |  |  |
| 0x18 | color_buf | JSAMPARRAY[4] | 32 |  |  |
| 0x38 | methods | upsample1_ptr[4] | 32 |  |  |
| 0x58 | next_row_out | int | 4 |  |  |
| 0x5c | rows_to_go | JDIMENSION | 4 |  |  |
| 0x60 | rowgroup_height | int[4] | 16 |  |  |
| 0x70 | h_expand | UINT8[4] | 4 |  |  |
| 0x74 | v_expand | UINT8[4] | 4 |  |  |
