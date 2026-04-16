# Struct `tree_desc_s.conflict`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/deflate.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ct_data`](../types_typedefs/ct_data.md) |
| `struct_field` | [`static_tree_desc.conflict`](../types_typedefs/static_tree_desc.conflict.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`internal_state.conflict2`](internal_state.conflict2.md) |
| `typedef_base` | [`tree_desc`](../types_typedefs/tree_desc.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | dyn_tree | ct_data * | 8 |  |  |
| 0x8 | max_code | int | 4 |  |  |
| 0x10 | stat_desc | static_tree_desc.conflict * | 8 |  |  |
