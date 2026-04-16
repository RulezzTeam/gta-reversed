# Struct `my_source_mgr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDATASRC.C` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_source_mgr`](jpeg_source_mgr.md) |
| `struct_field` | [`FILE`](../types_typedefs/FILE.md) |
| `struct_field` | [`JOCTET`](../types_typedefs/JOCTET.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_src_ptr`](../types_typedefs/my_src_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_source_mgr | 56 |  |  |
| 0x38 | infile | FILE * | 8 |  |  |
| 0x40 | buffer | JOCTET * | 8 |  |  |
| 0x48 | start_of_file | boolean | 1 |  |  |
