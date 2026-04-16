# Struct `NvFileHandle`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_file.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`FILE`](../types_typedefs/FILE.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | int | 4 |  |  |
| 0x8 | handle | FILE * | 8 |  |  |
