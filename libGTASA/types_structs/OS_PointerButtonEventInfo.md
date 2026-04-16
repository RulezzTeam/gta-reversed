# Struct `OS_PointerButtonEventInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OSPointer.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSPointerState`](../types_enums/OSPointerState.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | deviceId | int | 4 |  |  |
| 0x4 | buttonId | int | 4 |  |  |
| 0x8 | x | int | 4 |  |  |
| 0xc | y | int | 4 |  |  |
| 0x10 | time | double | 8 |  |  |
| 0x18 | force | float | 4 |  |  |
| 0x1c | state | OSPointerState | 4 |  |  |
