# Struct `CFontDetails`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/font.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CRGBA`](CRGBA.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Color | CRGBA | 4 |  |  |
| 0x4 | ScaleX | float | 4 |  |  |
| 0x8 | ScaleY | float | 4 |  |  |
| 0xc | Slope | float | 4 |  |  |
| 0x10 | SlopeRefX | float | 4 |  |  |
| 0x14 | SlopeRefY | float | 4 |  |  |
| 0x18 | Justify | bool8 | 1 |  |  |
| 0x19 | Centre | bool8 | 1 |  |  |
| 0x1a | RightJustify | bool8 | 1 |  |  |
| 0x1b | Background | bool8 | 1 |  |  |
| 0x1c | BackgroundOutline | bool8 | 1 |  |  |
| 0x1d | Proportional | bool8 | 1 |  |  |
| 0x1e | Shadow | bool8 | 1 |  |  |
| 0x20 | AlphaFade | float | 4 |  |  |
| 0x24 | BGColor | CRGBA | 4 |  |  |
| 0x28 | WrapEnd | float | 4 |  |  |
| 0x2c | Centrex | float | 4 |  |  |
| 0x30 | RightJustifyWrap | float | 4 |  |  |
| 0x34 | Style | uint8 | 1 |  |  |
| 0x35 | ExtraFont | uint8 | 1 |  |  |
| 0x36 | DropAmount | Int8 | 1 |  |  |
| 0x37 | DropColor | CRGBA | 4 |  |  |
| 0x3b | EdgeAmount | Int8 | 1 |  |  |
| 0x3c | EdgeSpace | Int8 | 1 |  |  |
