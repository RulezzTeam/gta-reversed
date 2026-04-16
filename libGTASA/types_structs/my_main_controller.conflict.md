# Struct `my_main_controller.conflict`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDMAINCT.C` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_d_main_controller`](jpeg_d_main_controller.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_main_ptr.conflict`](../types_typedefs/my_main_ptr.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_d_main_controller | 16 |  |  |
| 0x10 | buffer | JSAMPARRAY[4] | 32 |  |  |
| 0x30 | buffer_full | boolean | 1 |  |  |
| 0x34 | rowgroup_ctr | JDIMENSION | 4 |  |  |
| 0x38 | xbuffer | JSAMPIMAGE[2] | 16 |  |  |
| 0x48 | whichptr | int | 4 |  |  |
| 0x4c | context_state | int | 4 |  |  |
| 0x50 | rowgroups_avail | JDIMENSION | 4 |  |  |
| 0x54 | iMCU_row_ctr | JDIMENSION | 4 |  |  |
