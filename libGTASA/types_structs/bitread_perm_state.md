# Struct `bitread_perm_state`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDHUFF.H` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`bit_buf_type`](../types_typedefs/bit_buf_type.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`huff_entropy_decoder`](huff_entropy_decoder.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | get_buffer | bit_buf_type | 4 |  |  |
| 0x4 | bits_left | int | 4 |  |  |
