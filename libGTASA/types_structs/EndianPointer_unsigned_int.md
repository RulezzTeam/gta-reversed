# Struct `EndianPointer<unsigned_int>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Endianness.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`EndianBuffer`](EndianBuffer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | buffer | EndianBuffer | 16 |  |  |
| 0x10 | offset | int | 4 |  |  |
