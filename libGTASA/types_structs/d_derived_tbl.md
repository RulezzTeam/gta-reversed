# Struct `d_derived_tbl`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDHUFF.H` |
| **Size** | 1432 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`JHUFF_TBL`](JHUFF_TBL.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`jpeg_huff_decode`](../types_funcdefs/jpeg_huff_decode.md) |
| `param_type` | [`jpeg_make_d_derived_tbl`](../types_funcdefs/jpeg_make_d_derived_tbl.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | maxcode | INT32[18] | 72 |  |  |
| 0x48 | valoffset | INT32[17] | 68 |  |  |
| 0x90 | pub | JHUFF_TBL * | 8 |  |  |
| 0x98 | look_nbits | int[256] | 1024 |  |  |
| 0x498 | look_sym | UINT8[256] | 256 |  |  |
