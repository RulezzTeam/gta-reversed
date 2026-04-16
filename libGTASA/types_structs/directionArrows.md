# Struct `directionArrows`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/specialfx.h/C3dMarkers` |
| **Size** | 48 bytes |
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
| 0x10 | fSize | float | 4 |  |  |
| 0x14 | normal | CVector | 12 |  |  |
| 0x20 | r | Int32 | 4 |  |  |
| 0x24 | g | Int32 | 4 |  |  |
| 0x28 | b | Int32 | 4 |  |  |
| 0x2c | a | Int32 | 4 |  |  |
