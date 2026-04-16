# Struct `colModelNodeInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedModelInfo.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pName | char * | 8 |  |  |
| 0x8 | boneId | uint32 | 4 |  |  |
| 0xc | nPieceType | int32 | 4 |  |  |
| 0x10 | xOffset | float | 4 |  |  |
| 0x14 | yOffset | float | 4 |  |  |
| 0x18 | zOffset | float | 4 |  |  |
| 0x1c | fRadius | float | 4 |  |  |
