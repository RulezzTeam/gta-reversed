# Struct `CCompressedMatrix`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/matrix.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CCompressedMatrixNotAligned`](CCompressedMatrixNotAligned.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CObjectSaveStructure`](CObjectSaveStructure.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CCompressedMatrixNotAligned | CCompressedMatrixNotAligned | 20 |  |  |
| 0x14 | Pad1 | Int8 | 1 |  |  |
| 0x15 | Pad2 | Int8 | 1 |  |  |
