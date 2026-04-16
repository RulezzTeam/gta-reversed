# Struct `FileColTriangle`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/FileLoader.cpp/CFileLoader/LoadCollisionModel` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | indices | int32[3] | 12 |  |  |
| 0xc | surfaceType | uint8 | 1 |  |  |
| 0xd | pieceType | uint8 | 1 |  |  |
| 0xe | audioType | uint8 | 1 |  |  |
| 0xf | lighting | uint8 | 1 |  |  |
