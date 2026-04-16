# Struct `jpeg_common_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGLIB.H` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_error_mgr`](jpeg_error_mgr.md) |
| `struct_field` | [`jpeg_memory_mgr`](jpeg_memory_mgr.md) |
| `struct_field` | [`jpeg_progress_mgr`](jpeg_progress_mgr.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`j_common_ptr`](../types_typedefs/j_common_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | err | jpeg_error_mgr * | 8 |  |  |
| 0x8 | mem | jpeg_memory_mgr * | 8 |  |  |
| 0x10 | progress | jpeg_progress_mgr * | 8 |  |  |
| 0x18 | client_data | void * | 8 |  |  |
| 0x20 | is_decompressor | boolean | 1 |  |  |
| 0x24 | global_state | int | 4 |  |  |
