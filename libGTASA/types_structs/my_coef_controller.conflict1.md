# Struct `my_coef_controller.conflict1`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDCOEFCT.C` |
| **Size** | 136 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_d_coef_controller`](jpeg_d_coef_controller.md) |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_coef_ptr.conflict1`](../types_typedefs/my_coef_ptr.conflict1.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_d_coef_controller | 40 |  |  |
| 0x28 | MCU_ctr | JDIMENSION | 4 |  |  |
| 0x2c | MCU_vert_offset | int | 4 |  |  |
| 0x30 | MCU_rows_per_iMCU_row | int | 4 |  |  |
| 0x38 | MCU_buffer | JBLOCKROW[10] | 80 |  |  |
