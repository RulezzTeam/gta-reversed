# Struct `working_state`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JCHUFF.C` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`JOCTET`](../types_typedefs/JOCTET.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |
| `struct_field` | [`savable_stateJC`](savable_stateJC.md) |
| `struct_field` | [`j_compress_ptr`](../types_typedefs/j_compress_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | next_output_byte | JOCTET * | 8 |  |  |
| 0x8 | free_in_buffer | size_t | 8 |  |  |
| 0x10 | cur | savable_stateJC | 24 |  |  |
| 0x28 | cinfo | j_compress_ptr | 8 |  |  |
