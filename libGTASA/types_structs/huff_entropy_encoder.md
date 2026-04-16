# Struct `huff_entropy_encoder`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JCHUFF.C` |
| **Size** | 184 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_entropy_encoder`](jpeg_entropy_encoder.md) |
| `struct_field` | [`savable_stateJC`](savable_stateJC.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`huff_entropy_ptr`](../types_typedefs/huff_entropy_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_entropy_encoder | 24 |  |  |
| 0x18 | saved | savable_stateJC | 24 |  |  |
| 0x30 | restarts_to_go | uint | 4 |  |  |
| 0x34 | next_restart_num | int | 4 |  |  |
| 0x38 | dc_derived_tbls | c_derived_tbl *[4] | 32 |  |  |
| 0x58 | ac_derived_tbls | c_derived_tbl *[4] | 32 |  |  |
| 0x78 | dc_count_ptrs | long *[4] | 32 |  |  |
| 0x98 | ac_count_ptrs | long *[4] | 32 |  |  |
