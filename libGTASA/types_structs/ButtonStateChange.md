# Struct `ButtonStateChange`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBInput.cpp` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSPointerState`](../types_enums/OSPointerState.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<ButtonStateChange>`](OSArray_ButtonStateChange.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | buttonIndex | int | 4 |  |  |
| 0x4 | state | OSPointerState | 4 |  |  |
| 0x8 | x | int | 4 |  |  |
| 0xc | y | int | 4 |  |  |
| 0x10 | timeStamp | double | 8 |  |  |
| 0x18 | force | float | 4 |  |  |
