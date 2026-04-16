# Struct `jpeg_progress_mgr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGLIB.H` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_j_common_ptr`](../types_funcdefs/func_void_j_common_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_common_struct`](jpeg_common_struct.md) |
| `struct_field` | [`jpeg_compress_struct`](jpeg_compress_struct.md) |
| `struct_field` | [`jpeg_decompress_struct`](jpeg_decompress_struct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | progress_monitor | _func_void_j_common_ptr * | 8 |  |  |
| 0x8 | pass_counter | long | 8 |  |  |
| 0x10 | pass_limit | long | 8 |  |  |
| 0x18 | completed_passes | int | 4 |  |  |
| 0x1c | total_passes | int | 4 |  |  |
