# Struct `huff_entropy_decoder`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDHUFF.C` |
| **Size** | 304 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_entropy_decoder`](jpeg_entropy_decoder.md) |
| `struct_field` | [`bitread_perm_state`](bitread_perm_state.md) |
| `struct_field` | [`savable_state`](savable_state.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`huff_entropy_ptr.conflict`](../types_typedefs/huff_entropy_ptr.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_entropy_decoder | 24 |  |  |
| 0x18 | bitstate | bitread_perm_state | 8 |  |  |
| 0x20 | saved | savable_state | 16 |  |  |
| 0x30 | restarts_to_go | uint | 4 |  |  |
| 0x38 | dc_derived_tbls | d_derived_tbl *[4] | 32 |  |  |
| 0x58 | ac_derived_tbls | d_derived_tbl *[4] | 32 |  |  |
| 0x78 | dc_cur_tbls | d_derived_tbl *[10] | 80 |  |  |
| 0xc8 | ac_cur_tbls | d_derived_tbl *[10] | 80 |  |  |
| 0x118 | dc_needed | boolean[10] | 10 |  |  |
| 0x122 | ac_needed | boolean[10] | 10 |  |  |
