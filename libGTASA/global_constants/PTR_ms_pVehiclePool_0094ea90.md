# Global `PTR_ms_pVehiclePool_0094ea90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ea90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 3b cc 00 00 00 00 00`

**Decoded Value:** `00cc3bc0`

### C-like Declaration

```c
// Global Variable: PTR_ms_pVehiclePool_0094ea90
// Address:  0x94ea90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 3b cc 00 00 00 00 00
// Decoded value:   00cc3bc0

pointer PTR_ms_pVehiclePool_0094ea90 = 00cc3bc0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 397 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a3878` | CTrain::RemoveMissionTrains | CTrain | READ | No |
| `0x7a3978` | CTrain::RemoveAllTrains | CTrain | READ | No |
| `0x4c3ab8` | CCheat::VehicleCheat | CCheat | READ | No |
| `0x7a3a58` | CTrain::ReleaseMissionTrains | CTrain | READ | No |
| `0x5d3e4c` | CFire::ProcessFire | CFire | READ | No |
| `0x5f3c54` | CEntity::RegisterReference | CEntity | READ | No |
| `0x7a3d74` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x50c254` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50c1f8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50c0e4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x51520c` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x5159f8` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x514b64` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x514898` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x5147d8` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x514734` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x5146d8` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x51c588` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51c53c` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51bc4c` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51c39c` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51bb80` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51baa8` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51c204` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51c1b0` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51b91c` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51c86c` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x4c2234` | CCheat::BlowUpCarsCheat | CCheat | READ | No |
| `0x5f23fc` | CPools::GetVehicle | CPools | READ | No |
| `0x5f23c0` | CPools::GetVehicleRef | CPools | READ | No |
| `0x4aa6ec` | CCarAI::MakeWayForCarWithSiren | CCarAI | READ | No |
| `0x51b5dc` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51b260` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51b138` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51b0d8` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51b594` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51af74` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51aef4` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51aabc` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51a994` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51a910` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51a7e8` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x611cb8` | CWorld::StopAllLawEnforcersInTheirTracks | CWorld | READ | No |
| `0x5f1eb4` | CPools::ShutDown | CPools | READ | No |
| `0x503110` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5030b0` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x502ef4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x611dcc` | CWorld::FindUnsuspectingTargetCar | CWorld | READ | No |
| `0x502e64` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x67a130` | CPools::LoadVehiclePool | CPools | READ | No |
| `0x502a50` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4d1f00` | CGangWars::EndGangWar | CGangWars | READ | No |
| `0x5025cc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x50239c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x502344` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x502258` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x502174` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x502134` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5020f0` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4fb654` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x5135fc` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x5134a8` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x50b6bc` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x50b660` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4fafe8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4faf9c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x50b538` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4faf4c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x529010` | FUN_00529008 | — | READ | No |
| `0x50b3ac` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4fac04` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x50b358` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x50b2bc` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x50b274` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4fabc8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fab5c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x50afbc` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x50af70` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x50ae50` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4fa904` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x50ad50` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4fa8b8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa7e8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa79c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x5124b8` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x4fa6f4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x50a9f8` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x512128` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x4fa6a0` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa62c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x50a860` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x512050` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x511fe8` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x50a690` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4fa39c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa330` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fba74` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa26c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x50a2ec` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x50a28c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x50a1e0` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4fa1d8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa170` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x50b858` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4fa0e0` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x5191f8` | CRunningScript::CarInAreaCheckCommand | CRunningScript | READ | No |
| `0x50a00c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x7a92e8` | IsVehiclePointerValid | — | READ | No |
| `0x61129c` | CWorld::ExtinguishAllCarFiresInArea | CWorld | READ | No |
| `0x7a936c` | IsVehiclePointerValid_NotInWorld | — | READ | No |
| `0x611374` | CWorld::ClearCarsFromArea | CWorld | READ | No |
| `0x5f1670` | CPools::Initialise | CPools | READ | No |
| `0x4f1478` | CStuckCarCheck::AddCarToCheck | CStuckCarCheck | READ | No |
| `0x67956c` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x52242c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x611684` | CWorld::SetAllCarsCanBeDamaged | CWorld | READ | No |
| `0x521e20` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x521bdc` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x521ab4` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x521a60` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x521a0c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x5219b8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x521978` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x52192c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x5218d8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x52188c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x4b095c` | CCarCtrl::RemoveCarsIfThePoolGetsFull | CCarCtrl | READ | No |
| `0x4d09d8` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | READ | No |
| `0x610a80` | CWorld::PrintCarChanges | CWorld | READ | No |
| `0x4f0a0c` | CUpsideDownCarCheck::IsCarUpsideDown | CUpsideDownCarCheck | READ | No |
| `0x511bd0` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x51173c` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x5116ec` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x5114a0` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x4f0b8c` | CUpsideDownCarCheck::UpdateTimers | CUpsideDownCarCheck | READ | No |
| `0x511088` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x510fbc` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x510f70` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x510d28` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x510cd4` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x510abc` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x4d8d98` | CGarage::IsAnyOtherCarTouchingGarage | CGarage | READ | No |
| `0x4d0d30` | CGangWars::ReleaseCarsInAttackWave | CGangWars | READ | No |
| `0x610e7c` | CWorld::ClearExcitingStuffFromArea | CWorld | READ | No |
| `0x611188` | CWorld::ClearExcitingStuffFromArea | CWorld | READ | No |
| `0x4f1024` | CStuckCarCheck::Process | CStuckCarCheck | READ | No |
| `0x4f12bc` | CStuckCarCheck::Process | CStuckCarCheck | READ | No |
| `0x4d1500` | CGangWars::Update | CGangWars | READ | No |
| `0x4b0020` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | READ | No |
| `0x4d8040` | CGarage::IsAnyCarBlockingDoor | CGarage | READ | No |
| `0x4d12a8` | CGangWars::Update | CGangWars | READ | No |
| `0x4d114c` | CGangWars::Update | CGangWars | READ | No |
| `0x4f0418` | FUN_004f0008 | — | READ | No |
| `0x790184` | CCarGenerator::Process | CCarGenerator | READ | No |
| `0x4d8188` | CGarage::CountCarsWithCenterPointWithinGarage | CGarage | READ | No |
| `0x4e04c4` | CPathFind::UpdateStreaming | CPathFind | READ | No |
| `0x4b0314` | CCarCtrl::RemoveDistantCars | CCarCtrl | READ | No |
| `0x4c031c` | CCarCtrl::IsPoliceVehicleInPursuit | CCarCtrl | READ | No |
| `0x4d82b4` | CGarage::RemoveCarsBlockingDoorNotInside | CGarage | READ | No |
| `0x4d842c` | CGarage::StoreAndRemoveCarsForThisHideOut | CGarage | READ | No |
| `0x510880` | CRunningScript::ProcessCommands600To699 | CRunningScript | READ | No |
| `0x510804` | CRunningScript::ProcessCommands600To699 | CRunningScript | READ | No |
| `0x510434` | CRunningScript::ProcessCommands600To699 | CRunningScript | READ | No |
| `0x808918` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | READ | No |
| `0x7686f4` | CFormation::FindCoverPoints | CFormation | READ | No |
| `0x4d8834` | CGarage::StoreAndRemoveCarsForThisImpoundingGarage | CGarage | READ | No |
| `0x529ff8` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529fac` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529f60` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x6107b0` | CWorld::UseDetonator | CWorld | READ | No |
| `0x529e28` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529afc` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529aac` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x4ef87c` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | READ | No |
| `0x529988` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529934` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529858` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529748` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x5296bc` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529674` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529628` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x5295d8` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x5292b4` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529260` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529128` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x5290bc` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x528fc4` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x528eb8` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x52a090` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x4afc0c` | CCarCtrl::CreateCarForScript | CCarCtrl | READ | No |
| `0x60fa64` | CWorld::SetCarsOnFire | CWorld | READ | No |
| `0x4afd3c` | CCarCtrl::CreateCarForScript | CCarCtrl | READ | No |
| `0x4efb20` | CMissionCleanup::RemoveEntityFromList | CMissionCleanup | READ | No |
| `0x4d7b20` | CGarage::ThrowCarsNearDoorOutOfGarage | CGarage | READ | No |
| `0x5012bc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x50115c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x5f8a34` | CRope::Update | CRope | READ | No |
| `0x501b04` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x500ae4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x500a64` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x5007ec` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x5006e4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x500420` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x5003ac` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x500134` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x50974c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x50005c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x5095dc` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x4ffef4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x5094d0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x50925c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x5091bc` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x509084` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x508c94` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x5170f8` | CRunningScript::LocateCharCarCommand | CRunningScript | READ | No |
| `0x508c20` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x508a74` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x5089f4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x508968` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x508748` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x5086cc` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x5084d0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x5083c8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x508360` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x508324` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x50829c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x6274b4` | CRadar::Draw3dMarkers | CRadar | READ | No |
| `0x50fe98` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x50fbdc` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x50fb8c` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x50fb08` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x50f9e0` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x50f918` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x50f7e4` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x50f758` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x50f704` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x78fc7c` | CCarGenerator::DoInternalProcessing | CCarGenerator | READ | No |
| `0x50f4dc` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x60f634` | CWorld::RemoveReferencesToDeletedObject | CWorld | READ | No |
| `0x5207e4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x520790` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x520744` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x5206f8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x5206ac` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x520650` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x521254` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x51f8b0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x51783c` | CRunningScript::LocateCarCommand | CRunningScript | READ | No |
| `0x51f71c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x4d6b80` | CGarage::TidyUpGarage | CGarage | READ | No |
| `0x78ec4c` | CBoat::FillBoatList | CBoat | READ | No |
| `0x806c38` | CWeapon::PickTargetForHeatSeekingMissile | CWeapon | READ | No |
| `0x4d6cd4` | CGarage::TidyUpGarageClose | CGarage | READ | No |
| `0x5279f0` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527990` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x5278ac` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527860` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527814` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x6c686c` | CPlayerPed::HandleTapToTarget | CPlayerPed | READ | No |
| `0x5276ec` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x51ef84` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x5276a0` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527654` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x51ee80` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x4f6c34` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x527554` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x51ec78` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x527464` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x4f6b6c` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x527404` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x51ebe4` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x51eb98` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x5280e4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x51e9b0` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x527274` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x5271cc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x51f274` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x5270d4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x51e83c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x52704c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x51e7d8` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x52700c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x4f6c70` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x51e6b4` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x4f6d30` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x526f3c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x51e5b4` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x51e574` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x526d64` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x51f07c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x51e480` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x526c40` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x526bd4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x526850` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x507b44` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x507af8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x507984` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x50732c` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506d90` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506c20` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506bd8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x50f048` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x50ef90` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x50ef10` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x50eed4` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x7a585c` | CVehicle::operator_new | CVehicle | READ | No |
| `0x50ecac` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x50ebdc` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x50eb44` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x7a58e0` | CVehicle::operator_new | CVehicle | READ | No |
| `0x7a5938` | CVehicle::operator_delete | CVehicle | READ | No |
| `0x4a5c74` | CColStore::LoadCollision | CColStore | READ | No |
| `0x715b94` | CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | READ | No |
| `0x6c5e28` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | READ | No |
| `0x715c18` | CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | READ | No |
| `0x715ed4` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | READ | No |
| `0x60545c` | CWanted::WorkOutPolicePresence | CWanted | READ | No |
| `0x62535c` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x7a5498` | CVehicle::~CVehicle | CVehicle | READ | No |
| `0x79d510` | CPlane::SwitchAmbientPlanes | CPlane | READ | No |
| `0x6d5804` | CCover::Update | CCover | READ | No |
| `0x5be02c` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x7a5748` | CVehicle::~CVehicle | CVehicle | READ | No |
| `0x5bddec` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x50e1d8` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x50dfd8` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x7a57a0` | CVehicle::operator_delete | CVehicle | READ | No |
| `0x50df90` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x79c944` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x50d9d8` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x50d820` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x6c4e08` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | READ | No |
| `0x43cb10` | CIplStore::LoadIpls | CIplStore | READ | No |
| `0x4ecb0c` | CRemote::TakeRemoteControlledCarFromPlayer | CRemote | READ | No |
| `0x505f68` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x505f1c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x4e51e8` | CPickup::Update | CPickup | READ | No |
| `0x60cb8c` | CWorld::RemoveFallenCars | CWorld | READ | No |
| `0x4e5100` | CPickup::Update | CPickup | READ | No |
| `0x505df8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x505bd4` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x5054e8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x5051b4` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x505168` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x50510c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x5050d0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x505030` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x51e174` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51de0c` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51db40` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51d93c` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x4b4d18` | CCarCtrl::IsAnyoneParking | CCarCtrl | READ | No |
| `0x51d708` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51d6b8` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51d664` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51d2fc` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51d2b0` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51d264` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51d014` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51cf4c` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x4f58d4` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f5888` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f57f0` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f57b0` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f5774` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f5728` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f56dc` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f5678` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f563c` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f55f0` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f54d0` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f5478` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x5f40e0` | CReferences::PruneAllReferencesInWorld | CReferences | READ | No |
| `0x4fd424` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fd35c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fd304` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fd1f4` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fd1a0` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fd0ec` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fcf50` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fd66c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fcefc` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fd620` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fd998` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fc984` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fc938` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fc8f0` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fc8a4` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fc740` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fc6e4` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fc54c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x7a458c` | CTrain::FindNearestTrain | CTrain | READ | No |
| `0x79c6d4` | CPlane::CountPlanesAndHelis | CPlane | READ | No |
| `0x4b4c20` | CCarCtrl::IsThisAnAppropriateNode | CCarCtrl | READ | No |
| `0x60c7a0` | CWorld::ProcessAttachedEntities | CWorld | READ | No |
| `0x4b4a80` | CCarCtrl::IsThisAnAppropriateNode | CCarCtrl | READ | No |
| `0x52a538` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3bc0` | — | — | — | DATA | No |
