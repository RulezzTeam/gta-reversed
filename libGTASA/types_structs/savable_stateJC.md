# Struct `savable_stateJC`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JCHUFF.C` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`INT32`](../types_typedefs/INT32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`huff_entropy_encoder`](huff_entropy_encoder.md) |
| `struct_field` | [`working_state`](working_state.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | put_buffer | INT32 | 4 |  |  |
| 0x4 | put_bits | int | 4 |  |  |
| 0x8 | last_dc_val | int[4] | 16 |  |  |
