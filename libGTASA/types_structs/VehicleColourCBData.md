# Struct `VehicleColourCBData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/VehicleModelInfo.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVehicleModelInfo`](CVehicleModelInfo.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pModelInfo | CVehicleModelInfo * | 8 |  |  |
| 0x8 | numMat1 | int32 | 4 |  |  |
| 0xc | numMat2 | int32 | 4 |  |  |
| 0x10 | numMat3 | int32 | 4 |  |  |
| 0x14 | numMat4 | int32 | 4 |  |  |
| 0x18 | numDirt | int32 | 4 |  |  |
