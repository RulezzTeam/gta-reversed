# Struct `tHandlingData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/handlingMgr.h` |
| **Size** | 224 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`tVehicleType`](../types_enums/tVehicleType.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`cTransmission`](cTransmission.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `param_type` | [`ConvertDataToGameUnits`](../types_funcdefs/ConvertDataToGameUnits.md) |
| `param_type` | [`ConvertDataToWorldUnits`](../types_funcdefs/ConvertDataToWorldUnits.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nVehicleID | tVehicleType | 4 |  |  |
| 0x4 | fMass | float | 4 |  |  |
| 0x8 | fOneOverMass | float | 4 |  |  |
| 0xc | fTurnMass | float | 4 |  |  |
| 0x10 | fDragCoeff | float | 4 |  |  |
| 0x14 | CentreOfMass | CVector | 12 |  |  |
| 0x20 | nPercentSubmerged | uint8 | 1 |  |  |
| 0x24 | fBuoyancyConstant | float | 4 |  |  |
| 0x28 | fTractionMultiplier | float | 4 |  |  |
| 0x2c | Transmission | cTransmission | 104 |  |  |
| 0x94 | fBrakeDeceleration | float | 4 |  |  |
| 0x98 | fBrakeBias | float | 4 |  |  |
| 0x9c | bABS | bool | 1 |  |  |
| 0xa0 | fSteeringLock | float | 4 |  |  |
| 0xa4 | fTractionLoss | float | 4 |  |  |
| 0xa8 | fTractionBias | float | 4 |  |  |
| 0xac | fSuspensionForce | float | 4 |  |  |
| 0xb0 | fSuspensionDamping | float | 4 |  |  |
| 0xb4 | fSuspensionHighSpdComDamp | float | 4 |  |  |
| 0xb8 | fSuspensionUpperLimit | float | 4 |  |  |
| 0xbc | fSuspensionLowerLimit | float | 4 |  |  |
| 0xc0 | fSuspensionBias | float | 4 |  |  |
| 0xc4 | fSuspensionAntiDive | float | 4 |  |  |
| 0xc8 | fCollisionDamageMultiplier | float | 4 |  |  |
| 0xcc | mFlags | uint32 | 4 |  |  |
| 0xd0 | hFlags | uint32 | 4 |  |  |
| 0xd4 | fSeatOffsetDist | float | 4 |  |  |
| 0xd8 | nMonetaryValue | uint32 | 4 |  |  |
| 0xdc | HeadLightType | UInt8 | 1 |  |  |
| 0xdd | RearLightType | UInt8 | 1 |  |  |
| 0xde | AnimGroup | UInt8 | 1 |  |  |
