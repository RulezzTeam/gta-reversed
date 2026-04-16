# Struct `my_prep_controller`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JCPREPCT.C` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_c_prep_controller`](jpeg_c_prep_controller.md) |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_prep_ptr`](../types_typedefs/my_prep_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_c_prep_controller | 16 |  |  |
| 0x10 | color_buf | JSAMPARRAY[4] | 32 |  |  |
| 0x30 | rows_to_go | JDIMENSION | 4 |  |  |
| 0x34 | next_buf_row | int | 4 |  |  |
