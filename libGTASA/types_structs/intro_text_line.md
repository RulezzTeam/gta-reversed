# Struct `intro_text_line`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 68 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CRGBA`](CRGBA.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ScriptTextXScale | float | 4 |  |  |
| 0x4 | ScriptTextYScale | float | 4 |  |  |
| 0x8 | ScriptTextColor | CRGBA | 4 |  |  |
| 0xc | ScriptTextJustify | Bool8 | 1 |  |  |
| 0xd | ScriptTextCentre | Bool8 | 1 |  |  |
| 0xe | ScriptTextBackgrnd | Bool8 | 1 |  |  |
| 0xf | ScriptTextBackgrndOnlyText | Bool8 | 1 |  |  |
| 0x10 | ScriptTextWrapX | float | 4 |  |  |
| 0x14 | ScriptTextCentreSize | float | 4 |  |  |
| 0x18 | ScriptTextBackgrndColor | CRGBA | 4 |  |  |
| 0x1c | ScriptTextProportional | Bool8 | 1 |  |  |
| 0x1d | ScriptTextDropShadowColour | CRGBA | 4 |  |  |
| 0x21 | ScriptTextDropShadow | Int8 | 1 |  |  |
| 0x22 | ScriptTextEdge | Int8 | 1 |  |  |
| 0x23 | ScriptTextBeforeFade | Bool8 | 1 |  |  |
| 0x24 | ScriptTextRightJustify | Bool8 | 1 |  |  |
| 0x25 | Pad | UInt8 | 1 |  |  |
| 0x28 | ScriptTextFontStyle | Int32 | 4 |  |  |
| 0x2c | ScriptTextAtX | float | 4 |  |  |
| 0x30 | ScriptTextAtY | float | 4 |  |  |
| 0x34 | ScriptTextLabel | Char[8] | 8 |  |  |
| 0x3c | NumberToInsert1 | Int32 | 4 |  |  |
| 0x40 | NumberToInsert2 | Int32 | 4 |  |  |
