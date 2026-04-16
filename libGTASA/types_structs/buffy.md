# Struct `buffy`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/reader.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ssize_t`](../types_typedefs/ssize_t_2.md) |
| `struct_field` | [`buffy`](buffy.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`bufferchain`](bufferchain.md) |
| `struct_field` | [`buffy`](buffy.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | data | uchar * | 8 |  |  |
| 0x8 | size | ssize_t | 8 |  |  |
| 0x10 | realsize | ssize_t | 8 |  |  |
| 0x18 | next | buffy * | 8 |  |  |
