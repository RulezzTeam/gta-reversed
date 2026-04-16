# Struct `CPCKeyboard`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PS2Keyboard.h` |
| **Size** | 1 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPCKeyboard::CPCKeyboard` |

Related class-like documentation: [`CPCKeyboard`](CPCKeyboard.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetKeyJustDown` | `0x325a60` | No | [`function doc`](../functions/CPCKeyboard_GetKeyJustDown_0x325a60.md) |
| `GetKeyDown` | `0x330280` | No | [`function doc`](../functions/CPCKeyboard_GetKeyDown_0x330280.md) |
| `GetKeyJustDown` | `0x5f27d0` | No | [`function doc`](../functions/CPCKeyboard_GetKeyJustDown_0x5f27d0.md) |
| `GetKeyDown` | `0x5f27d8` | No | [`function doc`](../functions/CPCKeyboard_GetKeyDown_0x5f27d8.md) |
| `GetCurrentKeyPressed` | `0x5f27e0` | No | [`function doc`](../functions/CPCKeyboard_GetCurrentKeyPressed_0x5f27e0.md) |
| `KeyToAscii` | `0x5f27e8` | No | [`function doc`](../functions/CPCKeyboard_KeyToAscii_0x5f27e8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`GetCurrentKeyPressed`](../types_funcdefs/GetCurrentKeyPressed.md) |
| `param_type` | [`GetKeyDown`](../types_funcdefs/GetKeyDown.md) |
| `param_type` | [`GetKeyJustDown`](../types_funcdefs/GetKeyJustDown.md) |
| `param_type` | [`KeyToAscii`](../types_funcdefs/KeyToAscii.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CurrentKeyboardMode | uint8 | 1 |  |  |
