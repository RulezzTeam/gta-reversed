# Struct `my_comp_master`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JCMASTER.C` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_comp_master`](jpeg_comp_master.md) |
| `struct_field` | [`c_pass_type`](../types_enums/c_pass_type.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_master_ptr`](../types_typedefs/my_master_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_comp_master | 32 |  |  |
| 0x20 | pass_type | c_pass_type | 4 |  |  |
| 0x24 | pass_number | int | 4 |  |  |
| 0x28 | total_passes | int | 4 |  |  |
| 0x2c | scan_number | int | 4 |  |  |
