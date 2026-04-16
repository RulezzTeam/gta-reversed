# Struct `my_post_controller`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDPOSTCT.C` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_d_post_controller`](jpeg_d_post_controller.md) |
| `struct_field` | [`jvirt_sarray_ptr`](../types_typedefs/jvirt_sarray_ptr.md) |
| `struct_field` | [`JSAMPARRAY`](../types_typedefs/JSAMPARRAY.md) |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_post_ptr`](../types_typedefs/my_post_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_d_post_controller | 16 |  |  |
| 0x10 | whole_image | jvirt_sarray_ptr | 8 |  |  |
| 0x18 | buffer | JSAMPARRAY | 8 |  |  |
| 0x20 | strip_height | JDIMENSION | 4 |  |  |
| 0x24 | starting_row | JDIMENSION | 4 |  |  |
| 0x28 | next_row | JDIMENSION | 4 |  |  |
