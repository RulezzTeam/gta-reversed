# Struct `JQUANT_TBL`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGLIB.H` |
| **Size** | 130 bytes |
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
| `struct_field` | [`jpeg_component_info`](jpeg_component_info.md) |
| `return_type` | [`jpeg_alloc_quant_table`](../types_funcdefs/jpeg_alloc_quant_table.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | quantval | UINT16[64] | 128 |  |  |
| 0x80 | sent_table | boolean | 1 |  |  |
