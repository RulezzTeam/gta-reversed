# Struct `my_color_deconverter`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDCOLOR.C` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_color_deconverter`](jpeg_color_deconverter.md) |
| `struct_field` | [`INT32`](../types_typedefs/INT32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_cconvert_ptr.conflict`](../types_typedefs/my_cconvert_ptr.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_color_deconverter | 16 |  |  |
| 0x10 | Cr_r_tab | int * | 8 |  |  |
| 0x18 | Cb_b_tab | int * | 8 |  |  |
| 0x20 | Cr_g_tab | INT32 * | 8 |  |  |
| 0x28 | Cb_g_tab | INT32 * | 8 |  |  |
