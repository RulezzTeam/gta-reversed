# Struct `gr_info_s`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/layer3.c` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`III_dequantize_sample`](../types_funcdefs/III_dequantize_sample.md) |
| `param_type` | [`III_get_scale_factors_1`](../types_funcdefs/III_get_scale_factors_1.md) |
| `param_type` | [`III_get_scale_factors_2`](../types_funcdefs/III_get_scale_factors_2.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | scfsi | int | 4 |  |  |
| 0x4 | part2_3_length | uint | 4 |  |  |
| 0x8 | big_values | uint | 4 |  |  |
| 0xc | scalefac_compress | uint | 4 |  |  |
| 0x10 | block_type | uint | 4 |  |  |
| 0x14 | mixed_block_flag | uint | 4 |  |  |
| 0x18 | table_select | uint[3] | 12 |  |  |
| 0x24 | maxband | int[3] | 12 |  |  |
| 0x30 | maxbandl | int | 4 |  |  |
| 0x34 | maxb | uint | 4 |  |  |
| 0x38 | region1start | uint | 4 |  |  |
| 0x3c | region2start | uint | 4 |  |  |
| 0x40 | preflag | uint | 4 |  |  |
| 0x44 | scalefac_scale | uint | 4 |  |  |
| 0x48 | count1table_select | uint | 4 |  |  |
| 0x50 | full_gain | double *[3] | 24 |  |  |
| 0x68 | pow2gain | double * | 8 |  |  |
