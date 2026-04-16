# Struct `JHUFF_TBL`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGLIB.H` |
| **Size** | 274 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`d_derived_tbl`](d_derived_tbl.md) |
| `param_type` | [`add_huff_table`](../types_funcdefs/add_huff_table.md) |
| `return_type` | [`jpeg_alloc_huff_table`](../types_funcdefs/jpeg_alloc_huff_table.md) |
| `param_type` | [`jpeg_gen_optimal_table`](../types_funcdefs/jpeg_gen_optimal_table.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bits | UINT8[17] | 17 |  |  |
| 0x11 | huffval | UINT8[256] | 256 |  |  |
| 0x111 | sent_table | boolean | 1 |  |  |
