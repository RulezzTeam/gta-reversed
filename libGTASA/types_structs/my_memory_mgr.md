# Struct `my_memory_mgr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JMEMMGR.C` |
| **Size** | 168 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_memory_mgr`](jpeg_memory_mgr.md) |
| `struct_field` | [`jvirt_sarray_ptr`](../types_typedefs/jvirt_sarray_ptr.md) |
| `struct_field` | [`jvirt_barray_ptr`](../types_typedefs/jvirt_barray_ptr.md) |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_mem_ptr`](../types_typedefs/my_mem_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_memory_mgr | 104 |  |  |
| 0x68 | small_list | small_pool_ptr.conflict[2] | 16 |  |  |
| 0x78 | large_list | large_pool_ptr.conflict[2] | 16 |  |  |
| 0x88 | virt_sarray_list | jvirt_sarray_ptr | 8 |  |  |
| 0x90 | virt_barray_list | jvirt_barray_ptr | 8 |  |  |
| 0x98 | total_space_allocated | long | 8 |  |  |
| 0xa0 | last_rowsperchunk | JDIMENSION | 4 |  |  |
