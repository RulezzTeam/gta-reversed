# Struct `my_color_converter`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JCCOLOR.C` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_color_converter`](jpeg_color_converter.md) |
| `struct_field` | [`INT32`](../types_typedefs/INT32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_cconvert_ptr`](../types_typedefs/my_cconvert_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_color_converter | 16 |  |  |
| 0x10 | rgb_ycc_tab | INT32 * | 8 |  |  |
