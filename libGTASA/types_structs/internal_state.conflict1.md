# Struct `internal_state.conflict1`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/inflate.c` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`inflate_mode`](../types_enums/inflate_mode.md) |
| `struct_field` | [`anon_union_16_3_c5e351ef_for_sub`](../types_unions/anon_union_16_3_c5e351ef_for_sub.md) |
| `struct_field` | [`uInt`](../types_typedefs/uInt.md) |
| `struct_field` | [`inflate_blocks_statef.conflict`](../types_typedefs/inflate_blocks_statef.conflict.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`z_stream_s.conflict1`](z_stream_s.conflict1.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | mode | inflate_mode | 4 |  |  |
| 0x8 | sub | anon_union_16_3_c5e351ef_for_sub | 16 |  |  |
| 0x18 | nowrap | int | 4 |  |  |
| 0x1c | wbits | uInt | 4 |  |  |
| 0x20 | blocks | inflate_blocks_statef.conflict * | 8 |  |  |
