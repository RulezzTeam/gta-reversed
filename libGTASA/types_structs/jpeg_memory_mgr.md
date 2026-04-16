# Struct `jpeg_memory_mgr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGLIB.H` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_ptr_j_common_ptr_int_size_t`](../types_funcdefs/func_void_ptr_j_common_ptr_int_size_t.md) |
| `struct_field` | [`_func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION`](../types_funcdefs/func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION.md) |
| `struct_field` | [`_func_JBLOCKARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION`](../types_funcdefs/func_JBLOCKARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION.md) |
| `struct_field` | [`_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION`](../types_funcdefs/func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION.md) |
| `struct_field` | [`_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION`](../types_funcdefs/func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION.md) |
| `struct_field` | [`_func_void_j_common_ptr`](../types_funcdefs/func_void_j_common_ptr.md) |
| `struct_field` | [`_func_JSAMPARRAY_j_common_ptr_jvirt_sarray_ptr_JDIMENSION_JDIMENSION_boolean`](../types_funcdefs/func_JSAMPARRAY_j_common_ptr_jvirt_sarray_ptr_JDIMENSION_JDIMENSION_boolean.md) |
| `struct_field` | [`_func_JBLOCKARRAY_j_common_ptr_jvirt_barray_ptr_JDIMENSION_JDIMENSION_boolean`](../types_funcdefs/func_JBLOCKARRAY_j_common_ptr_jvirt_barray_ptr_JDIMENSION_JDIMENSION_boolean.md) |
| `struct_field` | [`_func_void_j_common_ptr_int`](../types_funcdefs/func_void_j_common_ptr_int.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_common_struct`](jpeg_common_struct.md) |
| `struct_field` | [`jpeg_compress_struct`](jpeg_compress_struct.md) |
| `struct_field` | [`jpeg_decompress_struct`](jpeg_decompress_struct.md) |
| `struct_field` | [`my_memory_mgr`](my_memory_mgr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | alloc_small | _func_void_ptr_j_common_ptr_int_size_t * | 8 |  |  |
| 0x8 | alloc_large | _func_void_ptr_j_common_ptr_int_size_t * | 8 |  |  |
| 0x10 | alloc_sarray | _func_JSAMPARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION * | 8 |  |  |
| 0x18 | alloc_barray | _func_JBLOCKARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION * | 8 |  |  |
| 0x20 | request_virt_sarray | _func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION * | 8 |  |  |
| 0x28 | request_virt_barray | _func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION * | 8 |  |  |
| 0x30 | realize_virt_arrays | _func_void_j_common_ptr * | 8 |  |  |
| 0x38 | access_virt_sarray | _func_JSAMPARRAY_j_common_ptr_jvirt_sarray_ptr_JDIMENSION_JDIMENSION_boolean * | 8 |  |  |
| 0x40 | access_virt_barray | _func_JBLOCKARRAY_j_common_ptr_jvirt_barray_ptr_JDIMENSION_JDIMENSION_boolean * | 8 |  |  |
| 0x48 | free_pool | _func_void_j_common_ptr_int * | 8 |  |  |
| 0x50 | self_destruct | _func_void_j_common_ptr * | 8 |  |  |
| 0x58 | max_memory_to_use | long | 8 |  |  |
| 0x60 | max_alloc_chunk | long | 8 |  |  |
