# Struct `KeyMapping`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Pad.cpp/CPad/EditCodesForControls` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSKeyboardKey`](../types_enums/OSKeyboardKey.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | oskey | OSKeyboardKey | 4 |  |  |
| 0x4 | keyCode | RwInt32 | 4 |  |  |
