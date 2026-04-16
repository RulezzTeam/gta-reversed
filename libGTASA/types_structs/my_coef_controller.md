# Struct `my_coef_controller`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JCCOEFCT.C` |
| **Size** | 144 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_c_coef_controller`](jpeg_c_coef_controller.md) |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_coef_ptr`](../types_typedefs/my_coef_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_c_coef_controller | 16 |  |  |
| 0x10 | iMCU_row_num | JDIMENSION | 4 |  |  |
| 0x14 | mcu_ctr | JDIMENSION | 4 |  |  |
| 0x18 | MCU_vert_offset | int | 4 |  |  |
| 0x1c | MCU_rows_per_iMCU_row | int | 4 |  |  |
| 0x20 | MCU_buffer | JBLOCKROW[10] | 80 |  |  |
| 0x70 | whole_image | jvirt_barray_ptr[4] | 32 |  |  |
