# Struct `OS_KeyboardEventInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OSKeyboard.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSKeyboardKey`](../types_enums/OSKeyboardKey.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | key | OSKeyboardKey | 4 |  |  |
| 0x4 | keyChar | uint | 4 |  |  |
