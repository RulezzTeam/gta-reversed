# Global `NumTrackNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3000` |
| **Type** | `Int32[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** train.cpp:65

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumTrackNodes
// Address:  0xdb3000
// Type:     Int32[4]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  train.cpp:65


Int32[4] NumTrackNodes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 130 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f398` | — | — | DATA | No |
| `0x7a3f5c` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a405c` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a4074` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a3440` | CTrain::FindPositionOnTrackFromCoors | CTrain | DATA | No |
| `0x7a3750` | CTrain::FindPositionOnTrackFromCoors | CTrain | DATA | No |
| `0x7a2d9c` | CTrain::FindCoorsFromPositionOnTrack | CTrain | DATA | No |
| `0x7a3018` | CTrain::CreateMissionTrain | CTrain | READ | No |
| `0x7a091c` | CTrain::FindClosestTrackNode | CTrain | READ | No |
| `0x7a0984` | CTrain::FindClosestTrackNode | CTrain | READ | No |
| `0x7a0b0c` | CTrain::ProcessControl | CTrain | DATA | No |
| `0x7a0620` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a0840` | CTrain::InitTrains | CTrain | PARAM | No |
| `0x337fc4` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x337fe0` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x337ffc` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x338018` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x338078` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x33809c` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x3380a8` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x3380b0` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x3380b8` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x3380d8` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x338110` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x338138` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x338144` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x338170` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x338198` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x3381bc` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x3381c4` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x3381cc` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x3381d8` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x3381f8` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x338218` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x338248` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x338250` | _GLOBAL__sub_I_Vehicle.cpp | — | DATA | No |
| `0x7a0848` | CTrain::InitTrains | CTrain | DATA | No |
| `0x7a086c` | CTrain::InitTrains | CTrain | DATA | No |
| `0x7a08a0` | CTrain::InitTrains | CTrain | DATA | No |
| `0x7a08d4` | CTrain::InitTrains | CTrain | DATA | No |
| `0x7a0af8` | CTrain::ProcessControl | CTrain | DATA | No |
| `0x7a10f0` | CTrain::ProcessControl | CTrain | DATA | No |
| `0x7a1fbc` | CTrain::FindMaximumSpeedToStopAtStations | CTrain | DATA | No |
| `0x7a37cc` | CTrain::FindPositionOnTrackFromCoors | CTrain | DATA | No |
| `0x7a3bf8` | CTrain::DoTrainGenerationAndRemoval | CTrain | DATA | No |
| `0x7a3d38` | CTrain::DoTrainGenerationAndRemoval | CTrain | DATA | No |
| `0x7a40bc` | CTrain::DoTrainGenerationAndRemoval | CTrain | DATA | No |
| `0x7a4474` | CTrain::DoTrainGenerationAndRemoval | CTrain | DATA | No |
| `0x7a4c7c` | cTransmission::InitGearRatios | cTransmission | DATA | No |
| `0x7a4c80` | cTransmission::InitGearRatios | cTransmission | DATA | No |
| `0x7a4cb4` | cTransmission::CalculateDriveAcceleration | cTransmission | DATA | No |
| `0x7a4ddc` | cTransmission::CalculateDriveAcceleration | cTransmission | DATA | No |
| `0x7a4e54` | cTransmission::CalculateDriveAcceleration | cTransmission | DATA | No |
| `0x7a6a1c` | CVehicle::ProcessWheel | CVehicle | DATA | No |
| `0x7a6a54` | CVehicle::ProcessWheel | CVehicle | DATA | No |
| `0x7a6a88` | CVehicle::ProcessWheel | CVehicle | DATA | No |
| `0x7a6d4c` | CVehicle::ProcessWheel | CVehicle | DATA | No |
| `0x7a7014` | CVehicle::ProcessBikeWheel | CVehicle | DATA | No |
| `0x7a7024` | CVehicle::ProcessBikeWheel | CVehicle | DATA | No |
| `0x7a703c` | CVehicle::ProcessBikeWheel | CVehicle | DATA | No |
| `0x7a704c` | CVehicle::ProcessBikeWheel | CVehicle | DATA | No |
| `0x7a7064` | CVehicle::ProcessBikeWheel | CVehicle | DATA | No |
| `0x7a7088` | CVehicle::ProcessBikeWheel | CVehicle | DATA | No |
| `0x7a7138` | CVehicle::ProcessBikeWheel | CVehicle | DATA | No |
| `0x7a734c` | CVehicle::ProcessBikeWheel | CVehicle | DATA | No |
| `0x7a7374` | CVehicle::ProcessBikeWheel | CVehicle | DATA | No |
| `0x7a73bc` | CVehicle::ProcessBikeWheel | CVehicle | DATA | No |
| `0x7ab708` | CVehicle::DoBladeCollision | CVehicle | DATA | No |
| `0x7ab758` | CVehicle::DoBladeCollision | CVehicle | DATA | No |
| `0x7ab75c` | CVehicle::DoBladeCollision | CVehicle | DATA | No |
| `0x7ab854` | CVehicle::DoBladeCollision | CVehicle | DATA | No |
| `0x7ab94c` | CVehicle::DoBladeCollision | CVehicle | DATA | No |
| `0x7ab980` | CVehicle::DoBladeCollision | CVehicle | DATA | No |
| `0x7abf24` | CVehicle::BladeColSectorList | CVehicle | DATA | No |
| `0x7ac014` | FUN_007ac004 | — | DATA | No |
| `0x7aec60` | CVehicle::AddExhaustParticles | CVehicle | DATA | No |
| `0x7aec70` | CVehicle::AddExhaustParticles | CVehicle | DATA | No |
| `0x7aeca4` | CVehicle::AddExhaustParticles | CVehicle | DATA | No |
| `0x7aecac` | CVehicle::AddExhaustParticles | CVehicle | DATA | No |
| `0x7aecc0` | CVehicle::AddExhaustParticles | CVehicle | DATA | No |
| `0x7b07dc` | CVehicle::RemoveVehicleUpgrade | CVehicle | DATA | No |
| `0x7b09a8` | CVehicle::RemoveVehicleUpgrade | CVehicle | DATA | No |
| `0x7b0c8c` | CVehicle::RemoveReplacementUpgrade | CVehicle | DATA | No |
| `0x7b0ea8` | CopyObjectsCB | — | DATA | No |
| `0x7b2aa8` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | DATA | No |
| `0x7b2adc` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | DATA | No |
| `0x7b2ae8` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | DATA | No |
| `0x7b2af4` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | DATA | No |
| `0x7b2b00` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | DATA | No |
| `0x7b2b20` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | DATA | No |
| `0x7b2b2c` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | DATA | No |
| `0x7b2d7c` | CVehicle::FireHeatSeakingMissile | CVehicle | DATA | No |
| `0x7b2db0` | CVehicle::FireHeatSeakingMissile | CVehicle | DATA | No |
| `0x7b2dbc` | CVehicle::FireHeatSeakingMissile | CVehicle | DATA | No |
| `0x7b2dc8` | CVehicle::FireHeatSeakingMissile | CVehicle | DATA | No |
| `0x7b2dd4` | CVehicle::FireHeatSeakingMissile | CVehicle | DATA | No |
| `0x7b2df4` | CVehicle::FireHeatSeakingMissile | CVehicle | DATA | No |
| `0x7b2e00` | CVehicle::FireHeatSeakingMissile | CVehicle | DATA | No |
| `0x7b30cc` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b3100` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b310c` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b3118` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b3124` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b3144` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b3150` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b323c` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b3270` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b327c` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b3288` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b3294` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b32b4` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b32c0` | CVehicle::FireUnguidedMissile | CVehicle | DATA | No |
| `0x7b369c` | CVehicle::GetPlaneGunsPosition | CVehicle | DATA | No |
| `0x7b36c8` | CVehicle::GetPlaneGunsPosition | CVehicle | DATA | No |
| `0x7b36ec` | CVehicle::GetPlaneGunsPosition | CVehicle | DATA | No |
| `0x7b36f8` | CVehicle::GetPlaneGunsPosition | CVehicle | DATA | No |
| `0x7b3704` | CVehicle::GetPlaneGunsPosition | CVehicle | DATA | No |
| `0x7b3710` | CVehicle::GetPlaneGunsPosition | CVehicle | DATA | No |
| `0x7b371c` | CVehicle::GetPlaneGunsPosition | CVehicle | DATA | No |
| `0x7b3728` | CVehicle::GetPlaneGunsPosition | CVehicle | DATA | No |
| `0x7b3734` | CVehicle::GetPlaneGunsPosition | CVehicle | DATA | No |
| `0x7b374c` | CVehicle::GetPlaneGunsPosition | CVehicle | DATA | No |
| `0x7b3880` | CVehicle::GetPlaneOrdnancePosition | CVehicle | DATA | No |
| `0x7b38b4` | CVehicle::GetPlaneOrdnancePosition | CVehicle | DATA | No |
| `0x7b38d0` | CVehicle::GetPlaneOrdnancePosition | CVehicle | DATA | No |
| `0x7b38dc` | CVehicle::GetPlaneOrdnancePosition | CVehicle | DATA | No |
| `0x7b38e8` | CVehicle::GetPlaneOrdnancePosition | CVehicle | DATA | No |
| `0x7b3908` | CVehicle::GetPlaneOrdnancePosition | CVehicle | DATA | No |
| `0x7b3914` | CVehicle::GetPlaneOrdnancePosition | CVehicle | DATA | No |
