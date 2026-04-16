# Global `Players`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc738` |
| **Type** | `CPlayerInfo[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 944 bytes |

## Comments

**EOL Comment:** World.h:68

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Players
// Address:  0xcdc738
// Type:     CPlayerInfo[2]
// Size:     944 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:68


CPlayerInfo[2] Players;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 296 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e7a8` | — | — | DATA | No |
| `0x6f3b34` | CTaskComplexSunbathe::CreateFirstSubTask | CTaskComplexSunbathe | DATA | No |
| `0x65bd68` | CCamera::Init | CCamera | DATA | No |
| `0x6f3ccc` | CTaskComplexSunbathe::ControlSubTask | CTaskComplexSunbathe | DATA | No |
| `0x50d234` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | DATA | No |
| `0x67bf88` | CPools::LoadPedPool | CPools | WRITE | No |
| `0x5bc0c4` | CCamera::UpdateTargetEntity | CCamera | DATA | No |
| `0x5bc0f0` | CCamera::UpdateTargetEntity | CCamera | DATA | No |
| `0x5bc138` | CCamera::UpdateTargetEntity | CCamera | DATA | No |
| `0x5bc14c` | CCamera::UpdateTargetEntity | CCamera | DATA | No |
| `0x5bc178` | CCamera::UpdateTargetEntity | CCamera | DATA | No |
| `0x5bc210` | CCamera::UpdateTargetEntity | CCamera | DATA | No |
| `0x5bc260` | CCamera::UpdateTargetEntity | CCamera | DATA | No |
| `0x60c60c` | CWorld::Process | CWorld | READ | No |
| `0x60c628` | CWorld::Process | CWorld | PARAM | No |
| `0x5bc1b4` | CCamera::UpdateTargetEntity | CCamera | DATA | No |
| `0x5bc1d4` | CCamera::UpdateTargetEntity | CCamera | DATA | No |
| `0x624574` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6cbf98` | CPopulation::AddToPopulation | CPopulation | DATA | No |
| `0x6cbfd0` | CPopulation::AddToPopulation | CPopulation | DATA | No |
| `0x50bf7c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | DATA | No |
| `0x514ffc` | CRunningScript::ProcessCommands900To999 | CRunningScript | DATA | No |
| `0x5fd2e4` | CStats::ConstructStatLine | CStats | READ | No |
| `0x6f338c` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | DATA | No |
| `0x6f3668` | CTaskComplexSunbathe::ShouldLoadSunbatheAnims | CTaskComplexSunbathe | DATA | No |
| `0x6f3914` | CTaskComplexSunbathe::CreateSubTask | CTaskComplexSunbathe | DATA | No |
| `0x51c830` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | DATA | No |
| `0x51c7f4` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | DATA | No |
| `0x51c8dc` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | DATA | No |
| `0x51c8f0` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | DATA | No |
| `0x5faf94` | CStats::IncrementStat | CStats | DATA | No |
| `0x5fb044` | CStats::IncrementStat | CStats | DATA | No |
| `0x5aa290` | CCam::Process_Cam_TwoPlayer_Separate_Cars_TopDown | CCam | READ | No |
| `0x5aa708` | CCam::Process_Editor | CCam | DATA | No |
| `0x72a638` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | DATA | No |
| `0x51a858` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | DATA | No |
| `0x739a54` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | DATA | No |
| `0x611d30` | CWorld::FindPlayerSlotWithPedPointer | CWorld | READ | No |
| `0x4f9d58` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | DATA | No |
| `0x5a9e24` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | READ | No |
| `0x5aa168` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | DATA | No |
| `0x5aa174` | CCam::Process_Cam_TwoPlayer_Separate_Cars | CCam | DATA | No |
| `0x679e20` | CPools::LoadVehiclePool | CPools | READ | No |
| `0x679fac` | CPools::LoadVehiclePool | CPools | READ | No |
| `0x611d90` | CWorld::FindPlayerSlotWithVehiclePointer | CWorld | READ | No |
| `0x67a2d4` | CPools::LoadVehiclePool | CPools | READ | No |
| `0x67a324` | CPools::LoadVehiclePool | CPools | READ | No |
| `0x759fdc` | CTaskComplexPolicePursuit::SetPursuit | CTaskComplexPolicePursuit | READ | No |
| `0x512be8` | CRunningScript::ProcessCommands800To899 | CRunningScript | DATA | No |
| `0x50b1f0` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | DATA | No |
| `0x6c10d0` | CPlayerPed::RemovePlayerPed | CPlayerPed | DATA | No |
| `0x6c1114` | CPlayerPed::RemovePlayerPed | CPlayerPed | DATA | No |
| `0x6c111c` | CPlayerPed::RemovePlayerPed | CPlayerPed | DATA | No |
| `0x6c1130` | CPlayerPed::RemovePlayerPed | CPlayerPed | DATA | No |
| `0x4c93b4` | CDarkel::RegisterKillByPlayer | CDarkel | DATA | No |
| `0x50aa50` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | DATA | No |
| `0x6c1168` | CPlayerPed::ReactivatePlayerPed | CPlayerPed | DATA | No |
| `0x6c1150` | CPlayerPed::DeactivatePlayerPed | CPlayerPed | DATA | No |
| `0x641170` | TryTattoo | — | READ | No |
| `0x641190` | TryTattoo | — | READ | No |
| `0x50a460` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | DATA | No |
| `0x4fa154` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | DATA | No |
| `0x50a0c0` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | DATA | No |
| `0x7291b8` | CTaskComplexGangLeader::ShouldLoadGangAnims | CTaskComplexGangLeader | DATA | No |
| `0x779288` | CAutomobile::ScanForCrimes | CAutomobile | DATA | No |
| `0x5a9380` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x5a93ec` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x489570` | CWidgetVitalStats::Draw | CWidgetVitalStats | DATA | No |
| `0x5b95ac` | CCamera::RestoreWithJumpCut | CCamera | DATA | No |
| `0x5b95c4` | CCamera::RestoreWithJumpCut | CCamera | DATA | No |
| `0x5b95e4` | CCamera::RestoreWithJumpCut | CCamera | DATA | No |
| `0x5b961c` | CCamera::RestoreWithJumpCut | CCamera | DATA | No |
| `0x5b9634` | CCamera::RestoreWithJumpCut | CCamera | READ | No |
| `0x5b965c` | CCamera::RestoreWithJumpCut | CCamera | READ | No |
| `0x5b957c` | CCamera::RestoreWithJumpCut | CCamera | DATA | No |
| `0x679c50` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x5f0b24` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | DATA | No |
| `0x728914` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | DATA | No |
| `0x5f0bd4` | CPlayerInfo::BlowUpRCBuggy | CPlayerInfo | DATA | No |
| `0x5a8de4` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5a900c` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5d8b88` | TemporaryFPSVisualization | — | READ | No |
| `0x5a8b6c` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5a8ba4` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x5a8cec` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
| `0x640cd0` | SetFatStat | — | READ | No |
| `0x808f68` | CWeaponEffects::Render | CWeaponEffects | READ | No |
| `0x5b8ecc` | CCamera::StartTransition | CCamera | DATA | No |
| `0x809920` | CWeaponEffects::Render | CWeaponEffects | READ | No |
| `0x640e18` | TryClothes | — | READ | No |
| `0x640de0` | SetMuscleStat | — | READ | No |
| `0x6410f8` | TryClothes | — | READ | No |
| `0x6c101c` | CPlayerPed::SetupPlayerPed | CPlayerPed | DATA | No |
| `0x6c102c` | CPlayerPed::SetupPlayerPed | CPlayerPed | DATA | No |
| `0x6c107c` | CPlayerPed::SetupPlayerPed | CPlayerPed | DATA | No |
| `0x6c1084` | CPlayerPed::SetupPlayerPed | CPlayerPed | DATA | No |
| `0x4f009c` | FUN_004f0008 | — | READ | No |
| `0x4f00e8` | FUN_004f0008 | — | READ | No |
| `0x4f0110` | FUN_004f0008 | — | READ | No |
| `0x4f011c` | FUN_004f0008 | — | READ | No |
| `0x4f0124` | FUN_004f0008 | — | READ | No |
| `0x4f0144` | FUN_004f0008 | — | READ | No |
| `0x4f01bc` | FUN_004f0008 | — | READ | No |
| `0x4f01f8` | FUN_004f0008 | — | READ | No |
| `0x4f0360` | FUN_004f0008 | — | READ | No |
| `0x4f0364` | FUN_004f0008 | — | PARAM | No |
| `0x7a83cc` | CVehicle::SetDriver | CVehicle | PARAM | No |
| `0x5f039c` | FindPlayerSpeed | — | DATA | No |
| `0x5f03d8` | IsPlayerRemotePlane | — | DATA | No |
| `0x5f0438` | FindPlayerEntity | — | DATA | No |
| `0x5f04cc` | FindPlayerCentreOfWorld | — | DATA | No |
| `0x5f04f0` | FindPlayerCentreOfWorld | — | DATA | No |
| `0x5f0558` | FindPlayerCentreOfWorld_NoSniperShift | — | DATA | No |
| `0x5f057c` | FindPlayerCentreOfWorld_NoSniperShift | — | DATA | No |
| `0x5f0658` | FindPlayerCentreOfWorldForMap | — | DATA | No |
| `0x5f067c` | FindPlayerCentreOfWorldForMap | — | DATA | No |
| `0x5f05f4` | FindPlayerCentreOfWorldForMap | — | DATA | No |
| `0x5f06f0` | FindPlayerHeading | — | DATA | No |
| `0x5f0714` | FindPlayerHeading | — | DATA | No |
| `0x5f0750` | FindPlayerHeight | — | DATA | No |
| `0x528b74` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | DATA | No |
| `0x72f9c4` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | DATA | No |
| `0x6c7a34` | CPlayerPed::GetPlayerInfoForThisPlayerPed | CPlayerPed | READ | No |
| `0x6c7a50` | CPlayerPed::GetPlayerInfoForThisPlayerPed | CPlayerPed | DATA | No |
| `0x5efb24` | FindPlayerPed | — | DATA | No |
| `0x52fdf8` | CShopping::StoreClothesState | CShopping | DATA | No |
| `0x5efe10` | FindPlayerVehicle | — | DATA | No |
| `0x5efe78` | FindPlayerTrain | — | DATA | No |
| `0x52fe4c` | CShopping::RestoreClothesState | CShopping | DATA | No |
| `0x500638` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | DATA | No |
| `0x5005e4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | DATA | No |
| `0x5efecc` | FindPlayerCoors | — | DATA | No |
| `0x5b8020` | CCamera::Restore | CCamera | DATA | No |
| `0x5b8038` | CCamera::Restore | CCamera | DATA | No |
| `0x5b8058` | CCamera::Restore | CCamera | DATA | No |
| `0x5b8090` | CCamera::Restore | CCamera | DATA | No |
| `0x5b7ff0` | CCamera::Restore | CCamera | DATA | No |
| `0x5f013c` | CPlayerCrossHair::Update | CPlayerCrossHair | DATA | No |
| `0x5f0174` | CPlayerCrossHair::Update | CPlayerCrossHair | DATA | No |
| `0x5f018c` | CPlayerCrossHair::Update | CPlayerCrossHair | DATA | No |
| `0x4e70e4` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | DATA | No |
| `0x509940` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | DATA | No |
| `0x4cf144` | CGameLogic::IsPlayerUse2PlayerControls | CGameLogic | READ | No |
| `0x5bf534` | CCamera::TakeControl | CCamera | DATA | No |
| `0x65f4ec` | ReadPlayerCoordsFile | — | READ | No |
| `0x50f5b8` | CRunningScript::ProcessCommands500To599 | CRunningScript | DATA | No |
| `0x50f550` | CRunningScript::ProcessCommands500To599 | CRunningScript | DATA | No |
| `0x65f59c` | CGame::Init2 | CGame | PARAM | No |
| `0x65f5ac` | CGame::Init2 | CGame | PARAM | No |
| `0x5bf7ac` | CCamera::TakeControlAttachToEntity | CCamera | DATA | No |
| `0x52f728` | CShopping::Buy | CShopping | DATA | No |
| `0x6f6908` | CTaskSimplePlayerOnFire::ProcessPed | CTaskSimplePlayerOnFire | READ | No |
| `0x4ce928` | CGameLogic::IsCoopGameGoingOn | CGameLogic | READ | No |
| `0x72ecc4` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | DATA | No |
| `0x4cee18` | CGameLogic::Remove2ndPlayerIfPresent | CGameLogic | READ | No |
| `0x4cee28` | CGameLogic::Remove2ndPlayerIfPresent | CGameLogic | READ | No |
| `0x4cee8c` | CGameLogic::StopPlayerMovingFromDirection | CGameLogic | DATA | No |
| `0x496f30` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x49723c` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x4cefc8` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | READ | No |
| `0x4cf080` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | READ | No |
| `0x527748` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | DATA | No |
| `0x4f6be8` | CRunningScript::ProcessCommands200To299 | CRunningScript | DATA | No |
| `0x51ec3c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | DATA | No |
| `0x51f540` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | DATA | No |
| `0x51f560` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | DATA | No |
| `0x4f6a00` | CRunningScript::ProcessCommands200To299 | CRunningScript | DATA | No |
| `0x4f6998` | CRunningScript::ProcessCommands200To299 | CRunningScript | DATA | No |
| `0x51eb5c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | DATA | No |
| `0x51eb0c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | DATA | No |
| `0x72e340` | CTaskComplexSignalAtPed::CreateFirstSubTask | CTaskComplexSignalAtPed | DATA | No |
| `0x72e454` | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | DATA | No |
| `0x5f585c` | CRenderer::RenderFirstPersonVehicle | CRenderer | READ | No |
| `0x50eb0c` | CRunningScript::ProcessCommands400To499 | CRunningScript | DATA | No |
| `0x5edf58` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5edff0` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee014` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ef3c0` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee04c` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eebb0` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5d59a0` | CGame::ShutdownRenderWare | CGame | PARAM | No |
| `0x5ee668` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eec34` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eec84` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x47d98c` | CWidgetPlayerInfo::RenderArmorBar | CWidgetPlayerInfo | DATA | No |
| `0x5eec5c` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee278` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x47d9ac` | CWidgetPlayerInfo::RenderArmorBar | CWidgetPlayerInfo | DATA | No |
| `0x5ee294` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee994` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee9b0` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee9e8` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eea04` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eea3c` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eea58` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eea90` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eeaac` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eeae0` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eeb58` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee094` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee564` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee530` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee2b8` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee518` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5edf0c` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ef070` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ef334` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ef52c` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x47db58` | CWidgetPlayerInfo::RenderBreathBar | CWidgetPlayerInfo | DATA | No |
| `0x72dbf0` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | DATA | No |
| `0x5d5b74` | CGame::Shutdown | CGame | READ | No |
| `0x5d5b80` | CGame::Shutdown | CGame | READ | No |
| `0x5d5b94` | CGame::Shutdown | CGame | WRITE | No |
| `0x5d5b98` | CGame::Shutdown | CGame | PARAM | No |
| `0x335bc8` | _GLOBAL__sub_I_World.cpp | — | PARAM | No |
| `0x5d5dc0` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x5d5f10` | CGame::ShutDownForRestart | CGame | PARAM | No |
| `0x72d61c` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | DATA | No |
| `0x4cd69c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd9a0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce598` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce624` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdd4c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce090` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4ce0b4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce100` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce17c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce18c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce1c4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce1d8` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce030` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdff8` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdcbc` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce344` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4ce368` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce3b4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce430` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce440` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce4a0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce4a8` | CGameLogic::Update | CGameLogic | READ | No |
| `0x47d7e4` | CWidgetPlayerInfo::RenderHealthBar | CWidgetPlayerInfo | DATA | No |
| `0x47d844` | CWidgetPlayerInfo::RenderHealthBar | CWidgetPlayerInfo | DATA | No |
| `0x4ce2e4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdc08` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cde00` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4cde24` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cde70` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdeec` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdefc` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdf38` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdf14` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cddc4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd754` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd778` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4cd7a0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd7bc` | CGameLogic::Update | CGameLogic | PARAM | No |
| `0x4cd7c4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x7b57e8` | CVehicle::FillVehicleWithPeds | CVehicle | READ | No |
| `0x4cd738` | CGameLogic::Update | CGameLogic | READ | No |
| `0x5b488c` | CCam::Get_TwoPlayer_AimVector | CCam | READ | No |
| `0x6049ac` | CPlaceName::GetForMap | CPlaceName | DATA | No |
| `0x4e4a78` | CPed::PedCanPickUpPickUp | CPed | READ | No |
| `0x4e4a90` | CPed::PedCanPickUpPickUp | CPed | READ | No |
| `0x604a70` | CPlaceName::Process | CPlaceName | DATA | No |
| `0x754ac0` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | READ | No |
| `0x604be8` | CCurrentVehicle::Process | CCurrentVehicle | DATA | No |
| `0x5b4cd0` | CCamera::CamControl | CCamera | DATA | No |
| `0x5b4da8` | CCamera::CamControl | CCamera | READ | No |
| `0x5b4e0c` | CCamera::CamControl | CCamera | DATA | No |
| `0x604cf4` | CUserDisplay::Process | CUserDisplay | DATA | No |
| `0x5b4f2c` | CCamera::CamControl | CCamera | DATA | No |
| `0x5b65bc` | CCamera::CamControl | CCamera | READ | No |
| `0x5b6720` | CCamera::CamControl | CCamera | DATA | No |
| `0x47d28c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | DATA | No |
| `0x4cd024` | CGameLogic::ResetStuffUponResurrection | CGameLogic | DATA | No |
| `0x4cd064` | CGameLogic::ResetStuffUponResurrection | CGameLogic | DATA | No |
| `0x5b40c4` | CCam::Process_Cam_TwoPlayer_CalcSource | CCam | READ | No |
| `0x5b413c` | CCam::Process_Cam_TwoPlayer_CalcSource | CCam | READ | No |
| `0x6d41f4` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | READ | No |
| `0x6d425c` | CGenericGameStorage::DoGameSpecificStuffBeforeSave | CGenericGameStorage | READ | No |
| `0x5b4240` | CCam::Process_Cam_TwoPlayer_TestLOSs | CCam | READ | No |
| `0x4e44b4` | CPickups::Update | CPickups | READ | No |
| `0x4e44f4` | CPickups::Update | CPickups | READ | No |
| `0x4e4510` | CPickups::Update | CPickups | READ | No |
| `0x4e44d4` | CPickups::Update | CPickups | READ | No |
| `0x4fd0b4` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | DATA | No |
| `0x4fcfa8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | DATA | No |
| `0x4f4da4` | CRunningScript::ProcessCommands0To99 | CRunningScript | DATA | No |
| `0x4f4ddc` | CRunningScript::ProcessCommands0To99 | CRunningScript | DATA | No |
| `0x4f4de4` | CRunningScript::ProcessCommands0To99 | CRunningScript | DATA | No |
| `0x4f4e30` | CRunningScript::ProcessCommands0To99 | CRunningScript | DATA | No |
| `0x4f4e5c` | CRunningScript::ProcessCommands0To99 | CRunningScript | DATA | No |
| `0x4f4b50` | CRunningScript::ProcessCommands0To99 | CRunningScript | DATA | No |
| `0x72c6e8` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | DATA | No |
| `0x61c6d8` | CHud::DrawCrossHairs | CHud | DATA | No |
