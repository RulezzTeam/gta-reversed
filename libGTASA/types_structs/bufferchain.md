# Struct `bufferchain`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/reader.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`buffy`](buffy.md) |
| `struct_field` | [`ssize_t`](../types_typedefs/ssize_t_2.md) |
| `struct_field` | [`off_t`](../types_typedefs/off_t_2.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`reader_data`](reader_data.md) |
| `param_type` | [`bc_add`](../types_funcdefs/bc_add.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | first | buffy * | 8 |  |  |
| 0x8 | last | buffy * | 8 |  |  |
| 0x10 | size | ssize_t | 8 |  |  |
| 0x18 | pos | ssize_t | 8 |  |  |
| 0x20 | firstpos | ssize_t | 8 |  |  |
| 0x28 | fileoff | off_t | 8 |  |  |
