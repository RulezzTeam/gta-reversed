# Struct `WaterCreatureInfo_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WaterCreatures.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pModelIndex | uint16 * | 8 |  |  |
| 0x8 | minNum | uint8 | 1 |  |  |
| 0x9 | maxNum | uint8 | 1 |  |  |
| 0xc | minDepth | float | 4 |  |  |
| 0x10 | minSpacing | float | 4 |  |  |
| 0x14 | minGrouping | float | 4 |  |  |
| 0x18 | maxGrouping | float | 4 |  |  |
| 0x1c | minSpeed | float | 4 |  |  |
| 0x20 | maxSpeed | float | 4 |  |  |
| 0x24 | maxTurnAngle | float | 4 |  |  |
| 0x28 | turnFreq | float | 4 |  |  |
| 0x2c | collCheckDist | float | 4 |  |  |
