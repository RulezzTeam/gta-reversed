# Struct `CLightFx`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/specialfx.h` |
| **Size** | 80 bytes |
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
| 0x0 | Coors | CVector | 12 |  |  |
| 0xc | Up | CVector | 12 |  |  |
| 0x18 | Side | CVector | 12 |  |  |
| 0x24 | Front | CVector | 12 |  |  |
| 0x30 | DistToCam | float | 4 |  |  |
| 0x34 | Red | UInt8 | 1 |  |  |
| 0x35 | Green | UInt8 | 1 |  |  |
| 0x36 | Blue | UInt8 | 1 |  |  |
| 0x37 | Alpha | UInt8 | 1 |  |  |
| 0x38 | intensityMin | float | 4 |  |  |
| 0x3c | intensityMax | float | 4 |  |  |
| 0x40 | sizeXMin | float | 4 |  |  |
| 0x44 | sizeXMax | float | 4 |  |  |
| 0x48 | sizeYMin | float | 4 |  |  |
| 0x4c | sizeYMax | float | 4 |  |  |
