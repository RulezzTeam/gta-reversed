# Struct `KeyPair`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/HIDKeyboard.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSKeyboardKey`](../types_enums/OSKeyboardKey.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<KeyPair>`](OSArray_KeyPair.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_key | OSKeyboardKey | 4 |  |  |
| 0x4 | m_szTag | char[8] | 8 |  |  |
