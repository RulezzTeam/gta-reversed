# Struct `KeyboardButtonMapping`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/HIDKeyboard.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSKeyboardKey`](../types_enums/OSKeyboardKey.md) |
| `struct_field` | [`HIDMapping`](../types_enums/HIDMapping.md) |
| `struct_field` | [`MouseButtons`](../types_enums/MouseButtons.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<KeyboardButtonMapping>`](OSArray_KeyboardButtonMapping.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | key | OSKeyboardKey | 4 |  |  |
| 0x4 | mapping | HIDMapping | 4 |  |  |
| 0x8 | bNegate | bool | 1 |  |  |
| 0xc | MouseButton | MouseButtons | 4 |  |  |
| 0x10 | fLastReleaseTime | float | 4 |  |  |
