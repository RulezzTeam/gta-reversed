# Struct `backing_store_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JMEMSYS.H` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_j_common_ptr_backing_store_ptr_void_ptr_long_long`](../types_funcdefs/func_void_j_common_ptr_backing_store_ptr_void_ptr_long_long.md) |
| `struct_field` | [`_func_void_j_common_ptr_backing_store_ptr`](../types_funcdefs/func_void_j_common_ptr_backing_store_ptr.md) |
| `struct_field` | [`FILE`](../types_typedefs/FILE.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`backing_store_info`](../types_typedefs/backing_store_info.md) |
| `typedef_base` | [`backing_store_ptr`](../types_typedefs/backing_store_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | read_backing_store | _func_void_j_common_ptr_backing_store_ptr_void_ptr_long_long * | 8 |  |  |
| 0x8 | write_backing_store | _func_void_j_common_ptr_backing_store_ptr_void_ptr_long_long * | 8 |  |  |
| 0x10 | close_backing_store | _func_void_j_common_ptr_backing_store_ptr * | 8 |  |  |
| 0x18 | temp_file | FILE * | 8 |  |  |
| 0x20 | temp_name | char[64] | 64 |  |  |
