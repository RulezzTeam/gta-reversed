# Struct `CScrollBar`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fluff.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | TimerInString | UInt32 | 4 |  |  |
| 0x8 | String | char * | 8 |  |  |
| 0x10 | Coors | CVector | 12 |  |  |
| 0x1c | CurrCharInString | UInt32 | 4 |  |  |
| 0x20 | NumCharsInCurrString | UInt32 | 4 |  |  |
| 0x24 | dX | float | 4 |  |  |
| 0x28 | dY | float | 4 |  |  |
| 0x2c | dZ | float | 4 |  |  |
| 0x30 | Brightness | float | 4 |  |  |
| 0x34 | ScrollValues | UInt8[40] | 40 |  |  |
| 0x5c | Type | UInt8 | 1 |  |  |
| 0x5d | Active | bool | 1 |  |  |
| 0x5e | R | UInt8 | 1 |  |  |
| 0x5f | G | UInt8 | 1 |  |  |
| 0x60 | B | UInt8 | 1 |  |  |
| 0x64 | SpriteSize | float | 4 |  |  |
