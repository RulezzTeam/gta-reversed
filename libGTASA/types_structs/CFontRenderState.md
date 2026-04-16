# Struct `CFontRenderState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/font.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`CRGBA`](CRGBA.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | id | int32 | 4 |  |  |
| 0x4 | x | float | 4 |  |  |
| 0x8 | y | float | 4 |  |  |
| 0xc | ScaleX | float | 4 |  |  |
| 0x10 | ScaleY | float | 4 |  |  |
| 0x14 | Colour | CRGBA | 4 |  |  |
| 0x18 | PixelsToAdd | float | 4 |  |  |
| 0x1c | Slope | float | 4 |  |  |
| 0x20 | SlopeRefX | float | 4 |  |  |
| 0x24 | SlopeRefY | float | 4 |  |  |
| 0x28 | Shadow | bool8 | 1 |  |  |
| 0x29 | ExtraFont | uint8 | 1 |  |  |
| 0x2a | Proportional | bool8 | 1 |  |  |
| 0x2c | Style | int16 | 2 |  |  |
| 0x2e | EdgeAmount | Int8 | 1 |  |  |
