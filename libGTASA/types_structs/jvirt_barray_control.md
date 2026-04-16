# Struct `jvirt_barray_control`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JMEMMGR.C` |
| **Size** | 144 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`JBLOCKARRAY`](../types_typedefs/JBLOCKARRAY.md) |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |
| `struct_field` | [`jvirt_barray_ptr`](../types_typedefs/jvirt_barray_ptr.md) |
| `struct_field` | [`backing_store_info`](../types_typedefs/backing_store_info.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`jvirt_barray_ptr`](../types_typedefs/jvirt_barray_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | mem_buffer | JBLOCKARRAY | 8 |  |  |
| 0x8 | rows_in_array | JDIMENSION | 4 |  |  |
| 0xc | blocksperrow | JDIMENSION | 4 |  |  |
| 0x10 | maxaccess | JDIMENSION | 4 |  |  |
| 0x14 | rows_in_mem | JDIMENSION | 4 |  |  |
| 0x18 | rowsperchunk | JDIMENSION | 4 |  |  |
| 0x1c | cur_start_row | JDIMENSION | 4 |  |  |
| 0x20 | first_undef_row | JDIMENSION | 4 |  |  |
| 0x24 | pre_zero | boolean | 1 |  |  |
| 0x25 | dirty | boolean | 1 |  |  |
| 0x26 | b_s_open | boolean | 1 |  |  |
| 0x28 | next | jvirt_barray_ptr | 8 |  |  |
| 0x30 | b_s_info | backing_store_info | 96 |  |  |
