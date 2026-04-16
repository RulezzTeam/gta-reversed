# Struct `FileColBox`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/FileLoader.cpp/CFileLoader/LoadCollisionModel` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | min | CVector | 12 |  |  |
| 0xc | max | CVector | 12 |  |  |
| 0x18 | surfaceType | uint8 | 1 |  |  |
| 0x19 | pieceType | uint8 | 1 |  |  |
| 0x1a | audioType | uint8 | 1 |  |  |
| 0x1b | lighting | uint8 | 1 |  |  |
