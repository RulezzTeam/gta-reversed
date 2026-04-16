# Global `PlayerInFocus`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcae8` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** World.h:69

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PlayerInFocus
// Address:  0xcdcae8
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:69


uchar PlayerInFocus;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 195 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9516d8` | — | — | DATA | No |
| `0x6cb8a4` | CPopulation::ManagePopulation | CPopulation | READ | No |
| `0x4e3908` | CPhoneInfo::Update | CPhoneInfo | READ | No |
| `0x5fbe08` | CStats::FindCriminalRatingString | CStats | READ | No |
| `0x6f3b24` | CTaskComplexSunbathe::CreateFirstSubTask | CTaskComplexSunbathe | READ | No |
| `0x65bd58` | CCamera::Init | CCamera | READ | No |
| `0x543c20` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | READ | No |
| `0x543ce8` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | READ | No |
| `0x543e58` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | READ | No |
| `0x6f3cbc` | CTaskComplexSunbathe::ControlSubTask | CTaskComplexSunbathe | READ | No |
| `0x4abccc` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x50d224` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x6cbe28` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x5fbe9c` | CStats::FindCriminalRatingNumber | CStats | READ | No |
| `0x5bc0b8` | CCamera::UpdateTargetEntity | CCamera | READ | No |
| `0x5bc0d8` | CCamera::UpdateTargetEntity | CCamera | READ | No |
| `0x5bc12c` | CCamera::UpdateTargetEntity | CCamera | READ | No |
| `0x5bc16c` | CCamera::UpdateTargetEntity | CCamera | READ | No |
| `0x5bc204` | CCamera::UpdateTargetEntity | CCamera | READ | No |
| `0x5bc254` | CCamera::UpdateTargetEntity | CCamera | READ | No |
| `0x5bc1a8` | CCamera::UpdateTargetEntity | CCamera | READ | No |
| `0x5bc1c8` | CCamera::UpdateTargetEntity | CCamera | READ | No |
| `0x6cbee0` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cbf1c` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x61c058` | CHud::ReInitialise | CHud | READ | No |
| `0x6c3174` | CPlayerPed::HandleSprintEnergy | CPlayerPed | READ | No |
| `0x6f337c` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | READ | No |
| `0x6235a8` | CRadar::DrawMap | CRadar | READ | No |
| `0x6cb794` | CPopulation::Update | CPopulation | READ | No |
| `0x6f365c` | CTaskComplexSunbathe::ShouldLoadSunbatheAnims | CTaskComplexSunbathe | READ | No |
| `0x6f3904` | CTaskComplexSunbathe::CreateSubTask | CTaskComplexSunbathe | READ | No |
| `0x5faf78` | CStats::IncrementStat | CStats | READ | No |
| `0x55a2f8` | CEventHandler::RegisterKill | CEventHandler | READ | No |
| `0x5aa6f0` | CCam::Process_Editor | CCam | READ | No |
| `0x72a620` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x519854` | CRunningScript::DoDeatharrestCheck | CRunningScript | READ | No |
| `0x519870` | CRunningScript::DoDeatharrestCheck | CRunningScript | READ | No |
| `0x771dac` | CAutomobile::VehicleDamage | CAutomobile | READ | No |
| `0x739a44` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | READ | No |
| `0x4c1b84` | CCheat::MoneyArmourHealthCheat | CCheat | READ | No |
| `0x4b1e6c` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | READ | No |
| `0x6c9cd0` | CPopCycle::Update | CPopCycle | READ | No |
| `0x4f9d48` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | READ | No |
| `0x5ca048` | CCrime::ReportCrime | CCrime | READ | No |
| `0x512bd8` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x7291ac` | CTaskComplexGangLeader::ShouldLoadGangAnims | CTaskComplexGangLeader | READ | No |
| `0x779274` | CAutomobile::ScanForCrimes | CAutomobile | READ | No |
| `0x4e95f0` | CPickups::PictureTaken | CPickups | READ | No |
| `0x489560` | CWidgetVitalStats::Draw | CWidgetVitalStats | READ | No |
| `0x5b959c` | CCamera::RestoreWithJumpCut | CCamera | READ | No |
| `0x5b9610` | CCamera::RestoreWithJumpCut | CCamera | READ | No |
| `0x5b956c` | CCamera::RestoreWithJumpCut | CCamera | READ | No |
| `0x5f0b18` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | READ | No |
| `0x7288fc` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x650a34` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | READ | No |
| `0x650acc` | CCutsceneMgr::FinishCutscene | CCutsceneMgr | READ | No |
| `0x511580` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x5f0bc8` | CPlayerInfo::BlowUpRCBuggy | CPlayerInfo | READ | No |
| `0x8013c0` | CWeapon::Fire | CWeapon | READ | No |
| `0x5b8ebc` | CCamera::StartTransition | CCamera | READ | No |
| `0x4f0340` | FUN_004f0008 | — | READ | No |
| `0x7789a0` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x778d74` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x7a838c` | CVehicle::SetDriver | CVehicle | READ | No |
| `0x790240` | CCarGenerator::CheckIfWithinRangeOfAnyPlayers | CCarGenerator | READ | No |
| `0x4b0370` | CCarCtrl::RemoveDistantCars | CCarCtrl | READ | No |
| `0x5f0388` | FindPlayerSpeed | — | READ | No |
| `0x4d8568` | CGarage::StoreAndRemoveCarsForThisHideOut | CGarage | READ | No |
| `0x5f03c8` | IsPlayerRemotePlane | — | READ | No |
| `0x5f0468` | FindPlayerWanted | — | READ | No |
| `0x5f0424` | FindPlayerEntity | — | READ | No |
| `0x4b069c` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | READ | No |
| `0x53051c` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |
| `0x5f04b0` | FindPlayerCentreOfWorld | — | READ | No |
| `0x5f054c` | FindPlayerCentreOfWorld_NoSniperShift | — | READ | No |
| `0x65093c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x5f0640` | FindPlayerCentreOfWorldForMap | — | READ | No |
| `0x5f05dc` | FindPlayerCentreOfWorldForMap | — | READ | No |
| `0x5f06e4` | FindPlayerHeading | — | READ | No |
| `0x6c8848` | CPlayerPed::ControlButtonSprint | CPlayerPed | READ | No |
| `0x5f0744` | FindPlayerHeight | — | READ | No |
| `0x4d8970` | CGarage::StoreAndRemoveCarsForThisImpoundingGarage | CGarage | READ | No |
| `0x7a794c` | CVehicle::InflictDamage | CVehicle | READ | No |
| `0x72f9b0` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | READ | No |
| `0x5efb18` | FindPlayerPed | — | READ | No |
| `0x5e7e10` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x64ff6c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x52fde4` | CShopping::StoreClothesState | CShopping | READ | No |
| `0x5efdfc` | FindPlayerVehicle | — | READ | No |
| `0x5efe64` | FindPlayerTrain | — | READ | No |
| `0x52fe38` | CShopping::RestoreClothesState | CShopping | READ | No |
| `0x5efeb8` | FindPlayerCoors | — | READ | No |
| `0x5b8010` | CCamera::Restore | CCamera | READ | No |
| `0x5b8084` | CCamera::Restore | CCamera | READ | No |
| `0x5b7fe0` | CCamera::Restore | CCamera | READ | No |
| `0x4e70c0` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |
| `0x509930` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x4cf17c` | CGameLogic::IsPlayerUse2PlayerControls | CGameLogic | READ | No |
| `0x4bf3c4` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | READ | No |
| `0x5bf524` | CCamera::TakeControl | CCamera | READ | No |
| `0x65f6e4` | CGame::Init2 | CGame | WRITE | No |
| `0x5bf79c` | CCamera::TakeControlAttachToEntity | CCamera | READ | No |
| `0x52f714` | CShopping::Buy | CShopping | READ | No |
| `0x52fb70` | CShopping::Buy | CShopping | READ | No |
| `0x8078f0` | CWeapon::Update | CWeapon | READ | No |
| `0x796a20` | CHeli::BlowUpCar | CHeli | READ | No |
| `0x72ecb0` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | READ | No |
| `0x6fec9c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x4cef3c` | CGameLogic::ForceDeathRestart | CGameLogic | READ | No |
| `0x4cf010` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | READ | No |
| `0x5fe358` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x72e330` | CTaskComplexSignalAtPed::CreateFirstSubTask | CTaskComplexSignalAtPed | READ | No |
| `0x6fe9a0` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |
| `0x72e440` | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | READ | No |
| `0x7769b0` | CAutomobile::TankControl | CAutomobile | READ | No |
| `0x64e9a4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x5edf40` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ef3b4` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eeba4` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee65c` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eec28` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eec78` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eec50` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee268` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee288` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee984` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee9a4` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee9d8` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee9f8` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eea2c` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eea4c` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eea80` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eeaa0` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eead4` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eeb4c` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee558` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee524` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee2ac` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee50c` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ededc` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ef064` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5e6ab0` | CPhysical::ApplyCollision | CPhysical | READ | No |
| `0x72dbdc` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | READ | No |
| `0x5d5dd8` | CGame::ReInitGameObjectVariables | CGame | WRITE | No |
| `0x6cdccc` | CPopulation::ManageAllPopulation | CPopulation | READ | No |
| `0x56de18` | CAEAudioUtility::FindVehicleOfPlayer | CAEAudioUtility | READ | No |
| `0x77d318` | CAutomobile::DebugCode | CAutomobile | READ | No |
| `0x77d420` | CAutomobile::BlowUpCar | CAutomobile | READ | No |
| `0x72d608` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | READ | No |
| `0x79d630` | CPlane::BlowUpCar | CPlane | READ | No |
| `0x5ed6dc` | CPlayerInfo::Clear | CPlayerInfo | READ | No |
| `0x4ce260` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce48c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce528` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdfc0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4eca54` | CRemote::GivePlayerRemoteControlledCar | CRemote | READ | No |
| `0x604994` | CPlaceName::GetForMap | CPlaceName | READ | No |
| `0x604a60` | CPlaceName::Process | CPlaceName | READ | No |
| `0x674ca8` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x4ecad8` | CRemote::TakeRemoteControlledCarFromPlayer | CRemote | READ | No |
| `0x4ecb08` | CRemote::TakeRemoteControlledCarFromPlayer | CRemote | READ | No |
| `0x4ecb58` | CRemote::TakeRemoteControlledCarFromPlayer | CRemote | READ | No |
| `0x604bd8` | CCurrentVehicle::Process | CCurrentVehicle | READ | No |
| `0x4e5ef8` | CPickup::Update | CPickup | READ | No |
| `0x4ecbd8` | CRemote::TakeRemoteControlOfCar | CRemote | READ | No |
| `0x4ecc88` | CRemote::TakeRemoteControlOfCar | CRemote | READ | No |
| `0x4ecca0` | CRemote::TakeRemoteControlOfCar | CRemote | READ | No |
| `0x5b4cc0` | CCamera::CamControl | CCamera | READ | No |
| `0x5b4e00` | CCamera::CamControl | CCamera | READ | No |
| `0x544d70` | CEventDamage::AffectsPed | CEventDamage | READ | No |
| `0x604ce4` | CUserDisplay::Process | CUserDisplay | READ | No |
| `0x51d5fc` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x5b6718` | CCamera::CamControl | CCamera | READ | No |
| `0x47d27c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x47d450` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x47d49c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x47d4c8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x47d544` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x47d56c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x47d5f8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x7fd054` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x4ccfe0` | CGameLogic::ResetStuffUponResurrection | CGameLogic | READ | No |
| `0x4cd0e0` | CGameLogic::ResetStuffUponResurrection | CGameLogic | READ | No |
| `0x5440a8` | CPedDamageResponseCalculator::AccountForPedArmour | CPedDamageResponseCalculator | READ | No |
| `0x6d4290` | CGenericGameStorage::DoGameSpecificStuffBeforeSave | CGenericGameStorage | READ | No |
| `0x4e45c4` | CPickups::Update | CPickups | READ | No |
| `0x6745d4` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x4d66bc` | CGarage::Update | CGarage | READ | No |
| `0x4d6180` | CGarage::Update | CGarage | READ | No |
| `0x4f4b40` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4d5f1c` | CGarage::Update | CGarage | READ | No |
| `0x4d5b28` | CGarage::Update | CGarage | READ | No |
| `0x72c6d4` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | READ | No |
| `0x61c6c8` | CHud::DrawCrossHairs | CHud | READ | No |
