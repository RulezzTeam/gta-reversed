# Struct `intro_script_rectangle`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 60 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`EScriptWindowType`](../types_enums/EScriptWindowType.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`CRGBA`](CRGBA.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | eWindowType | EScriptWindowType | 4 |  |  |
| 0x4 | ScriptRectBeforeFade | Bool8 | 1 |  |  |
| 0x6 | ScriptSpriteIndex | Int16 | 2 |  |  |
| 0x8 | ScriptRectMinX | float | 4 |  |  |
| 0xc | ScriptRectMinY | float | 4 |  |  |
| 0x10 | ScriptRectMaxX | float | 4 |  |  |
| 0x14 | ScriptRectMaxY | float | 4 |  |  |
| 0x18 | ScriptRectRotation | float | 4 |  |  |
| 0x1c | ScriptRectColour | CRGBA | 4 |  |  |
| 0x20 | pTitle | char[10] | 10 |  |  |
| 0x2a | pMessage | char[10] | 10 |  |  |
| 0x34 | nAlignment | int32 | 4 |  |  |
| 0x38 | nSwirl | int32 | 4 |  |  |
