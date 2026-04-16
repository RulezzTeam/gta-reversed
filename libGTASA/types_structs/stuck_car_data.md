# Struct `stuck_car_data`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 36 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CarID | Int32 | 4 |  |  |
| 0x4 | LastPos | CVector | 12 |  |  |
| 0x10 | LastChecked | Int32 | 4 |  |  |
| 0x14 | StuckRadius | float | 4 |  |  |
| 0x18 | CheckTime | Int32 | 4 |  |  |
| 0x1c | bStuck | Bool8 | 1 |  |  |
| 0x1d | bWarpCar | Bool8 | 1 |  |  |
| 0x1e | bWarpIfStuckFlag | Bool8 | 1 |  |  |
| 0x1f | bWarpIfUpsideDownFlag | Bool8 | 1 |  |  |
| 0x20 | bWarpIfInWaterFlag | Bool8 | 1 |  |  |
| 0x21 | NumberOfNodesToCheck | Int8 | 1 |  |  |
