# Struct `tBoatHandlingData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/handlingMgr.h` |
| **Size** | 60 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`tVehicleType`](../types_enums/tVehicleType.md) |
| `struct_field` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CBoat`](CBoat.md) |
| `param_type` | [`ApplyBoatWaterResistance`](../types_funcdefs/ApplyBoatWaterResistance.md) |
| `return_type` | [`GetBoatPointer`](../types_funcdefs/GetBoatPointer.md) |
| `param_type` | [`ProcessBoatControl`](../types_funcdefs/ProcessBoatControl.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nVehicleID | tVehicleType | 4 |  |  |
| 0x4 | fThrustOffsetY | float | 4 |  |  |
| 0x8 | fThrustOffsetZ | float | 4 |  |  |
| 0xc | fThrustAppOffsetZ | float | 4 |  |  |
| 0x10 | fAquaplaneForce | float | 4 |  |  |
| 0x14 | fAquaplaneLimit | float | 4 |  |  |
| 0x18 | fAquaplaneOffsetY | float | 4 |  |  |
| 0x1c | fWaveAudioMult | float | 4 |  |  |
| 0x20 | Look_L_R_CamHeight | float | 4 |  |  |
| 0x24 | vecMoveResistance | CVector | 12 |  |  |
| 0x30 | vecTurnResistance | CVector | 12 |  |  |
