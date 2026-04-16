# Struct `CBird`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/birds.h` |
| **Size** | 68 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Coors | CVector | 12 |  |  |
| 0xc | Speed | CVector | 12 |  |  |
| 0x18 | DesiredSpeed | CVector | 12 |  |  |
| 0x24 | Orientation | float | 4 |  |  |
| 0x28 | StartMovementTime | UInt32 | 4 |  |  |
| 0x2c | FlapTime | UInt32 | 4 |  |  |
| 0x30 | Scale | float | 4 |  |  |
| 0x34 | Range | float | 4 |  |  |
| 0x38 | Activity | UInt8 | 1 |  |  |
| 0x39 | R | UInt8 | 1 |  |  |
| 0x3a | G | UInt8 | 1 |  |  |
| 0x3b | B | UInt8 | 1 |  |  |
| 0x3c | WingR | UInt8 | 1 |  |  |
| 0x3d | WingG | UInt8 | 1 |  |  |
| 0x3e | WingB | UInt8 | 1 |  |  |
| 0x3f | bActive | bool | 1 |  |  |
| 0x40 | bCircle | bool | 1 |  |  |
