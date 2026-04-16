# Struct `cVehicleParams`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEVehicleAudioEntity.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`cTransmission`](cTransmission.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`tWheelState`](../types_enums/tWheelState.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`GetAccelAndBrake`](../types_funcdefs/GetAccelAndBrake.md) |
| `param_type` | [`GetFreqForPlayerEngineSound`](../types_funcdefs/GetFreqForPlayerEngineSound.md) |
| `param_type` | [`GetHornState`](../types_funcdefs/GetHornState.md) |
| `param_type` | [`GetSirenState`](../types_funcdefs/GetSirenState.md) |
| `param_type` | [`GetVolForPlayerEngineSound`](../types_funcdefs/GetVolForPlayerEngineSound.md) |
| `param_type` | [`IsAccInhibited`](../types_funcdefs/IsAccInhibited.md) |
| `param_type` | [`IsAccInhibitedBackwards`](../types_funcdefs/IsAccInhibitedBackwards.md) |
| `param_type` | [`IsAccInhibitedForLowSpeed`](../types_funcdefs/IsAccInhibitedForLowSpeed.md) |
| `param_type` | [`PlayHornOrSiren`](../types_funcdefs/PlayHornOrSiren.md) |
| `param_type` | [`ProcessAIHeli`](../types_funcdefs/ProcessAIHeli.md) |
| `param_type` | [`ProcessAIProp`](../types_funcdefs/ProcessAIProp.md) |
| `param_type` | [`ProcessAircraft`](../types_funcdefs/ProcessAircraft.md) |
| `param_type` | [`ProcessBoatEngine`](../types_funcdefs/ProcessBoatEngine.md) |
| `param_type` | [`ProcessBoatMovingOverWater`](../types_funcdefs/ProcessBoatMovingOverWater.md) |
| `param_type` | [`ProcessDummyBicycle`](../types_funcdefs/ProcessDummyBicycle.md) |
| `param_type` | [`ProcessDummyGolfCart`](../types_funcdefs/ProcessDummyGolfCart.md) |
| `param_type` | [`ProcessDummyHeli`](../types_funcdefs/ProcessDummyHeli.md) |
| `param_type` | [`ProcessDummyHovercraft`](../types_funcdefs/ProcessDummyHovercraft.md) |
| `param_type` | [`ProcessDummyJet`](../types_funcdefs/ProcessDummyJet.md) |
| `param_type` | [`ProcessDummyProp`](../types_funcdefs/ProcessDummyProp.md) |
| `param_type` | [`ProcessDummyRCCar`](../types_funcdefs/ProcessDummyRCCar.md) |
| `param_type` | [`ProcessDummyRCHeli`](../types_funcdefs/ProcessDummyRCHeli.md) |
| `param_type` | [`ProcessDummyRCPlane`](../types_funcdefs/ProcessDummyRCPlane.md) |
| `param_type` | [`ProcessDummySeaPlane`](../types_funcdefs/ProcessDummySeaPlane.md) |
| `param_type` | [`ProcessDummyStateTransition`](../types_funcdefs/ProcessDummyStateTransition.md) |
| `param_type` | [`ProcessDummyTrainEngine`](../types_funcdefs/ProcessDummyTrainEngine.md) |
| `param_type` | [`ProcessDummyVehicleEngine`](../types_funcdefs/ProcessDummyVehicleEngine.md) |
| `param_type` | [`ProcessEngineDamage`](../types_funcdefs/ProcessEngineDamage.md) |
| `param_type` | [`ProcessGenericJet`](../types_funcdefs/ProcessGenericJet.md) |
| `param_type` | [`ProcessMovingParts`](../types_funcdefs/ProcessMovingParts.md) |
| `param_type` | [`ProcessNitro`](../types_funcdefs/ProcessNitro.md) |
| `param_type` | [`ProcessPlayerBicycle`](../types_funcdefs/ProcessPlayerBicycle.md) |
| `param_type` | [`ProcessPlayerCombine`](../types_funcdefs/ProcessPlayerCombine.md) |
| `param_type` | [`ProcessPlayerGolfCart`](../types_funcdefs/ProcessPlayerGolfCart.md) |
| `param_type` | [`ProcessPlayerHeli`](../types_funcdefs/ProcessPlayerHeli.md) |
| `param_type` | [`ProcessPlayerHovercraft`](../types_funcdefs/ProcessPlayerHovercraft.md) |
| `param_type` | [`ProcessPlayerJet`](../types_funcdefs/ProcessPlayerJet.md) |
| `param_type` | [`ProcessPlayerProp`](../types_funcdefs/ProcessPlayerProp.md) |
| `param_type` | [`ProcessPlayerRCCar`](../types_funcdefs/ProcessPlayerRCCar.md) |
| `param_type` | [`ProcessPlayerRCHeli`](../types_funcdefs/ProcessPlayerRCHeli.md) |
| `param_type` | [`ProcessPlayerRCPlane`](../types_funcdefs/ProcessPlayerRCPlane.md) |
| `param_type` | [`ProcessPlayerSeaPlane`](../types_funcdefs/ProcessPlayerSeaPlane.md) |
| `param_type` | [`ProcessPlayerTrainBrakes`](../types_funcdefs/ProcessPlayerTrainBrakes.md) |
| `param_type` | [`ProcessPlayerTrainEngine`](../types_funcdefs/ProcessPlayerTrainEngine.md) |
| `param_type` | [`ProcessPlayerVehicleEngine`](../types_funcdefs/ProcessPlayerVehicleEngine.md) |
| `param_type` | [`ProcessRainOnVehicle`](../types_funcdefs/ProcessRainOnVehicle.md) |
| `param_type` | [`ProcessReverseGear`](../types_funcdefs/ProcessReverseGear.md) |
| `param_type` | [`ProcessSpecialVehicle`](../types_funcdefs/ProcessSpecialVehicle.md) |
| `param_type` | [`ProcessTrainTrackSound`](../types_funcdefs/ProcessTrainTrackSound.md) |
| `param_type` | [`ProcessVehicleFlatTyre`](../types_funcdefs/ProcessVehicleFlatTyre.md) |
| `param_type` | [`ProcessVehicleRoadNoise`](../types_funcdefs/ProcessVehicleRoadNoise.md) |
| `param_type` | [`ProcessVehicleSirenAlarmHorn`](../types_funcdefs/ProcessVehicleSirenAlarmHorn.md) |
| `param_type` | [`ProcessVehicleSkidding`](../types_funcdefs/ProcessVehicleSkidding.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nSpecificVehicleType | Int32 | 4 |  |  |
| 0x4 | nBaseVehicleType | int32 | 4 |  |  |
| 0x8 | bDistanceCalculated | Bool8 | 1 |  |  |
| 0xc | fDistSqr | float | 4 |  |  |
| 0x10 | pVehicle | CVehicle * | 8 |  |  |
| 0x18 | pTransmission | cTransmission * | 8 |  |  |
| 0x20 | nModelIndexMinusOffset | UInt32 | 4 |  |  |
| 0x24 | fSpeed | float | 4 |  |  |
| 0x28 | ThisAccel | Int16 | 2 |  |  |
| 0x2a | ThisBrake | Int16 | 2 |  |  |
| 0x2c | fAbsSpeed | float | 4 |  |  |
| 0x30 | fZOverSpeed | float | 4 |  |  |
| 0x34 | fSpeedRatio | float | 4 |  |  |
| 0x38 | p_fGasPedalAudioRevs | float * | 8 |  |  |
| 0x40 | fPrevSpeed | float | 4 |  |  |
| 0x44 | RealGear | UInt8 | 1 |  |  |
| 0x45 | bHandbrakeOn | Bool8 | 1 |  |  |
| 0x48 | fRealRevsRatio | float | 4 |  |  |
| 0x4c | fWheelSpin | float | 4 |  |  |
| 0x50 | NumGears | Int16 | 2 |  |  |
| 0x52 | NumDriveWheelsOnGround | UInt8 | 1 |  |  |
| 0x53 | NumDriveWheelsOnGroundLastFrame | UInt8 | 1 |  |  |
| 0x58 | pWheelState | tWheelState * | 8 |  |  |
