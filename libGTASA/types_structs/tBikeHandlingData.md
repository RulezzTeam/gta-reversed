# Struct `tBikeHandlingData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/handlingMgr.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`tVehicleType`](../types_enums/tVehicleType.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CBike`](CBike.md) |
| `struct_field` | [`CQuadBike`](CQuadBike.md) |
| `param_type` | [`ConvertBikeDataToGameUnits`](../types_funcdefs/ConvertBikeDataToGameUnits.md) |
| `param_type` | [`ConvertBikeDataToWorldUnits`](../types_funcdefs/ConvertBikeDataToWorldUnits.md) |
| `param_type` | [`ProcessRiderAnims`](../types_funcdefs/ProcessRiderAnims.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nVehicleID | tVehicleType | 4 |  |  |
| 0x4 | fLeanFwdCOMMult | float | 4 |  |  |
| 0x8 | fLeanFwdForceMult | float | 4 |  |  |
| 0xc | fLeanBakCOMMult | float | 4 |  |  |
| 0x10 | fLeanBakForceMult | float | 4 |  |  |
| 0x14 | fMaxBankAngle | float | 4 |  |  |
| 0x18 | fFullAnimAngle | float | 4 |  |  |
| 0x1c | fDesLeanReturnFrac | float | 4 |  |  |
| 0x20 | fSpeedSteerFrac | float | 4 |  |  |
| 0x24 | fSlippySpeedSteerMult | float | 4 |  |  |
| 0x28 | fNoRiderCOMz | float | 4 |  |  |
| 0x2c | fWheelieBalancePoint | float | 4 |  |  |
| 0x30 | fStoppieBalancePoint | float | 4 |  |  |
| 0x34 | fWheelieSteerMult | float | 4 |  |  |
| 0x38 | fRearBalanceMult | float | 4 |  |  |
| 0x3c | fFrontBalanceMult | float | 4 |  |  |
