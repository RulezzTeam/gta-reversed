# Struct `my_idct_controller`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDDCTMGR.C` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_inverse_dct`](jpeg_inverse_dct.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_idct_ptr`](../types_typedefs/my_idct_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_inverse_dct | 40 |  |  |
| 0x28 | cur_method | int[4] | 16 |  |  |
