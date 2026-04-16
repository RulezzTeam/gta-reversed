# Struct `static_tree_desc_s.conflict`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/trees.c` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ct_data`](../types_typedefs/ct_data.md) |
| `struct_field` | [`intf`](../types_typedefs/intf.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`static_tree_desc.conflict`](../types_typedefs/static_tree_desc.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | static_tree | ct_data * | 8 |  |  |
| 0x8 | extra_bits | intf * | 8 |  |  |
| 0x10 | extra_base | int | 4 |  |  |
| 0x14 | elems | int | 4 |  |  |
| 0x18 | max_length | int | 4 |  |  |
