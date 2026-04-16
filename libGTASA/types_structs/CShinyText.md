# Struct `CShinyText`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/specialfx.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Coors1 | CVector | 12 |  |  |
| 0xc | Coors2 | CVector | 12 |  |  |
| 0x18 | Coors3 | CVector | 12 |  |  |
| 0x24 | Coors4 | CVector | 12 |  |  |
| 0x30 | Tex1U | float | 4 |  |  |
| 0x34 | Tex1V | float | 4 |  |  |
| 0x38 | Tex2U | float | 4 |  |  |
| 0x3c | Tex2V | float | 4 |  |  |
| 0x40 | Tex3U | float | 4 |  |  |
| 0x44 | Tex3V | float | 4 |  |  |
| 0x48 | Tex4U | float | 4 |  |  |
| 0x4c | Tex4V | float | 4 |  |  |
| 0x50 | DistToCam | float | 4 |  |  |
| 0x54 | Type | UInt8 | 1 |  |  |
| 0x55 | Red | UInt8 | 1 |  |  |
| 0x56 | Green | UInt8 | 1 |  |  |
| 0x57 | Blue | UInt8 | 1 |  |  |
