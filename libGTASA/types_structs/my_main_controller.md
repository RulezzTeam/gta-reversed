# Struct `my_main_controller`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JCMAINCT.C` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_c_main_controller`](jpeg_c_main_controller.md) |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |
| `struct_field` | [`J_BUF_MODE`](../types_enums/J_BUF_MODE.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_main_ptr`](../types_typedefs/my_main_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_c_main_controller | 16 |  |  |
| 0x10 | cur_iMCU_row | JDIMENSION | 4 |  |  |
| 0x14 | rowgroup_ctr | JDIMENSION | 4 |  |  |
| 0x18 | suspended | boolean | 1 |  |  |
| 0x1c | pass_mode | J_BUF_MODE | 4 |  |  |
| 0x20 | buffer | JSAMPARRAY[4] | 32 |  |  |
