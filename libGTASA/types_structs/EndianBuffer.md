# Struct `EndianBuffer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Endianness.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`EndianPointer<unsigned_int>`](EndianPointer_unsigned_int.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | data | uint8 * | 8 |  |  |
| 0x8 | size | size_t | 8 |  |  |
