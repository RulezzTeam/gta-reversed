# Struct `JoystickButtonMapping`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/HIDJoystick.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`HIDMapping`](../types_enums/HIDMapping.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<JoystickButtonMapping>`](OSArray_JoystickButtonMapping.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nButtonID | int | 4 |  |  |
| 0x4 | mapping | HIDMapping | 4 |  |  |
| 0x8 | bAnalogPressedThisFrame | bool | 1 |  |  |
| 0x9 | bAnalogReleasedThisFrame | bool | 1 |  |  |
| 0xc | fLastAnalogValue | float | 4 |  |  |
| 0x10 | fLastReleaseTime | float | 4 |  |  |
