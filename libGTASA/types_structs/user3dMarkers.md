# Struct `user3dMarkers`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/specialfx.h/C3dMarkers` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bActive | bool | 1 |  |  |
| 0x4 | pos | CVector | 12 |  |  |
| 0x10 | r | Int32 | 4 |  |  |
| 0x14 | g | Int32 | 4 |  |  |
| 0x18 | b | Int32 | 4 |  |  |
