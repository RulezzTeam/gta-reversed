# Struct `CVehicleStateEachFrame`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/record.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`InterpolateInfoForCar`](../types_funcdefs/InterpolateInfoForCar.md) |
| `param_type` | [`RestoreInfoForCar`](../types_funcdefs/RestoreInfoForCar.md) |
| `param_type` | [`RestoreInfoForMatrix`](../types_funcdefs/RestoreInfoForMatrix.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | TimeInRecording | UInt32 | 4 |  |  |
| 0x4 | SpeedX | Int16 | 2 |  |  |
| 0x6 | SpeedY | Int16 | 2 |  |  |
| 0x8 | SpeedZ | Int16 | 2 |  |  |
| 0xa | Matrix_xx | Int8 | 1 |  |  |
| 0xb | Matrix_yx | Int8 | 1 |  |  |
| 0xc | Matrix_zx | Int8 | 1 |  |  |
| 0xd | Matrix_xy | Int8 | 1 |  |  |
| 0xe | Matrix_yy | Int8 | 1 |  |  |
| 0xf | Matrix_zy | Int8 | 1 |  |  |
| 0x10 | SteerAngle | Int8 | 1 |  |  |
| 0x11 | Gas | Int8 | 1 |  |  |
| 0x12 | Brake | Int8 | 1 |  |  |
| 0x13 | HandBrake | Int8 | 1 |  |  |
| 0x14 | CoorsX | float | 4 |  |  |
| 0x18 | CoorsY | float | 4 |  |  |
| 0x1c | CoorsZ | float | 4 |  |  |
