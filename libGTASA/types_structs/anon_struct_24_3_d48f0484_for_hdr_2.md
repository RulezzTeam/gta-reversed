# Struct `anon_struct_24_3_d48f0484_for_hdr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JMEMMGR.C/small_pool_struct` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`large_pool_ptr`](../types_typedefs/large_pool_ptr.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |
| `struct_field` | [`small_pool_ptr`](../types_typedefs/small_pool_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`large_pool_struct`](../types_unions/large_pool_struct.md) |
| `union_field` | [`small_pool_struct`](../types_unions/small_pool_struct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | next | small_pool_ptr | 8 |  |  |
| 0x8 | bytes_used | size_t | 8 |  |  |
| 0x10 | bytes_left | size_t | 8 |  |  |
