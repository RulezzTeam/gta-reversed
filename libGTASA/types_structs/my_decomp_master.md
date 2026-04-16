# Struct `my_decomp_master`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDMASTER.C` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_decomp_master`](jpeg_decomp_master.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |
| `struct_field` | [`jpeg_color_quantizer`](jpeg_color_quantizer.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_master_ptr.conflict`](../types_typedefs/my_master_ptr.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_decomp_master | 24 |  |  |
| 0x18 | pass_number | int | 4 |  |  |
| 0x1c | using_merged_upsample | boolean | 1 |  |  |
| 0x20 | quantizer_1pass | jpeg_color_quantizer * | 8 |  |  |
| 0x28 | quantizer_2pass | jpeg_color_quantizer * | 8 |  |  |
