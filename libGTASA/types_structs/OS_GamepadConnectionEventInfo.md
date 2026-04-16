# Struct `OS_GamepadConnectionEventInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OSGamepad.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSGamepadType`](../types_enums/OSGamepadType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | padId | int | 4 |  |  |
| 0x4 | padType | OSGamepadType | 4 |  |  |
| 0x8 | isConnected | int | 4 |  |  |
