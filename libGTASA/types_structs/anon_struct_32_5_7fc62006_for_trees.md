# Struct `anon_struct_32_5_7fc62006_for_trees`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/infutil.h/inflate_blocks_state/anon_union_32_3_5adfa79c_for_sub` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uInt`](../types_typedefs/uInt.md) |
| `struct_field` | [`uIntf`](../types_typedefs/uIntf.md) |
| `struct_field` | [`inflate_huft`](../types_typedefs/inflate_huft.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`anon_union_32_3_5adfa79c_for_sub`](../types_unions/anon_union_32_3_5adfa79c_for_sub.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | table | uInt | 4 |  |  |
| 0x4 | index | uInt | 4 |  |  |
| 0x8 | blens | uIntf * | 8 |  |  |
| 0x10 | bb | uInt | 4 |  |  |
| 0x18 | tb | inflate_huft * | 8 |  |  |
