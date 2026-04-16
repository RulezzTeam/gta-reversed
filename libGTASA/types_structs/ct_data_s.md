# Struct `ct_data_s`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/deflate.h` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`anon_union_2_2_314cc5cc_for_fc`](../types_unions/anon_union_2_2_314cc5cc_for_fc.md) |
| `struct_field` | [`anon_union_2_2_43a7fb4f_for_dl`](../types_unions/anon_union_2_2_43a7fb4f_for_dl.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`ct_data`](../types_typedefs/ct_data.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | fc | anon_union_2_2_314cc5cc_for_fc | 2 |  |  |
| 0x2 | dl | anon_union_2_2_43a7fb4f_for_dl | 2 |  |  |
