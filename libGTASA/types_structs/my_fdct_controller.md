# Struct `my_fdct_controller`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JCDCTMGR.C` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_forward_dct`](jpeg_forward_dct.md) |
| `struct_field` | [`forward_DCT_method_ptr`](../types_typedefs/forward_DCT_method_ptr.md) |
| `struct_field` | [`float_DCT_method_ptr`](../types_typedefs/float_DCT_method_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_fdct_ptr`](../types_typedefs/my_fdct_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_forward_dct | 16 |  |  |
| 0x10 | do_dct | forward_DCT_method_ptr | 8 |  |  |
| 0x18 | divisors | DCTELEM *[4] | 32 |  |  |
| 0x38 | do_float_dct | float_DCT_method_ptr | 8 |  |  |
| 0x40 | float_divisors | float *[4] | 32 |  |  |
