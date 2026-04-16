# Global `axisX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x850000` |
| **Type** | `RwV3d` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Entity.cpp:313

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: axisX
// Address:  0x850000
// Type:     RwV3d
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  Entity.cpp:313

// Raw bytes (hex): 00 00 80 3f 00 00 00 00 00 00 00 00

RwV3d axisX = 0x0000803f00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 209 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cad34` | CEntity::CreateEffects | CEntity | PARAM | No |
| `0x334ee8` | _GLOBAL__sub_I_LoadMonitor.cpp | — | DATA | No |
| `0x4883e0` | CWidgetSlider::Draw | CWidgetSlider | DATA | No |
| `0x4d0e10` | CGangWars::CheerVictory | CGangWars | DATA | No |
| `0x5cad10` | CEntity::CreateEffects | CEntity | DATA | No |
| `0x5cad28` | CEntity::CreateEffects | CEntity | DATA | No |
| `0x5cad40` | CEntity::CreateEffects | CEntity | DATA | No |
| `0x5cca2c` | CEntity::ModifyMatrixForTreeInWind | CEntity | DATA | No |
| `0x5cdddc` | CEntity::ModifyMatrixForBannerInWind | CEntity | DATA | No |
| `0x5d0ec0` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | DATA | No |
| `0x5d0ec4` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | DATA | No |
| `0x5d0efc` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | DATA | No |
| `0x5d0f00` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | DATA | No |
| `0x5d0f38` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | DATA | No |
| `0x5d0f3c` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | DATA | No |
| `0x5d12e4` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | DATA | No |
| `0x5d12e8` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | DATA | No |
| `0x5d131c` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | DATA | No |
| `0x5d1320` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | DATA | No |
| `0x5d1358` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | DATA | No |
| `0x5d135c` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | DATA | No |
| `0x5d1394` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | DATA | No |
| `0x5d1398` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | DATA | No |
| `0x5d13d0` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | DATA | No |
| `0x5d13d4` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | DATA | No |
| `0x5d2088` | CFileLoader::LoadObjectInstance | CFileLoader | DATA | No |
| `0x5d2154` | CFileLoader::LoadObjectInstance | CFileLoader | DATA | No |
| `0x5d218c` | CFileLoader::LoadObjectInstance | CFileLoader | DATA | No |
| `0x5d21c0` | CFileLoader::LoadObjectInstance | CFileLoader | DATA | No |
| `0x5d2470` | CFileLoader::LoadObjectInstance | CFileLoader | DATA | No |
| `0x5d3864` | CFireManager::Update | CFireManager | DATA | No |
| `0x5d38d0` | CFireManager::Update | CFireManager | DATA | No |
| `0x5d4148` | CFire::ProcessFire | CFire | DATA | No |
| `0x5d467c` | CFireManager::StartFire | CFireManager | DATA | No |
| `0x5d5080` | CFireManager::ExtinguishPointWithWater | CFireManager | DATA | No |
| `0x5d5084` | CFireManager::ExtinguishPointWithWater | CFireManager | DATA | No |
| `0x5d5a88` | CGame::Initialise | CGame | DATA | No |
| `0x5d5aa8` | CGame::Initialise | CGame | DATA | No |
| `0x5d5aac` | CGame::Initialise | CGame | DATA | No |
| `0x5d61f0` | CGame::InitialiseWhenRestarting | CGame | DATA | No |
| `0x5d61f4` | CGame::InitialiseWhenRestarting | CGame | DATA | No |
| `0x5d6528` | CGame::Process | CGame | DATA | No |
| `0x5d6550` | CGame::Process | CGame | DATA | No |
| `0x5d6f40` | CGeneral::GetATanOfXY | CGeneral | DATA | No |
| `0x5d6fa0` | CGeneral::GetATanOfXY | CGeneral | DATA | No |
| `0x5d711c` | CIniFile::LoadIniFile | CIniFile | DATA | No |
| `0x5d7364` | CLoadMonitor::CLoadMonitor | CLoadMonitor | DATA | No |
| `0x5d758c` | CLoadMonitor::EndFrame | CLoadMonitor | DATA | No |
| `0x5d79ac` | Diag_GetFPS | — | DATA | No |
| `0x5d7abc` | DisplayFPS | — | DATA | No |
| `0x5d7aec` | DisplayFPS | — | DATA | No |
| `0x5d8458` | NewTileRendererCB | — | DATA | No |
| `0x5d85d8` | TheGame | — | DATA | No |
| `0x5d85e4` | TheGame | — | DATA | No |
| `0x5d8d18` | TemporaryFPSVisualization | — | DATA | No |
| `0x5d8d60` | TemporaryFPSVisualization | — | DATA | No |
| `0x5d8d7c` | TemporaryFPSVisualization | — | DATA | No |
| `0x5d8de4` | TemporaryFPSVisualization | — | DATA | No |
| `0x5d9400` | InitialiseGame | — | DATA | No |
| `0x5d948c` | AppEventHandler | — | DATA | No |
| `0x5dbaf8` | CPad::Update | CPad | DATA | No |
| `0x5dbb54` | CPad::Update | CPad | DATA | No |
| `0x5dbc08` | CPad::Update | CPad | DATA | No |
| `0x5dbc7c` | CPad::Update | CPad | DATA | No |
| `0x5dbc80` | CPad::Update | CPad | DATA | No |
| `0x5dbc84` | CPad::Update | CPad | DATA | No |
| `0x5dbcac` | CPad::Update | CPad | DATA | No |
| `0x5dbe50` | CPad::Update | CPad | DATA | No |
| `0x5dbe64` | CPad::Update | CPad | DATA | No |
| `0x5dbe70` | CPad::Update | CPad | DATA | No |
| `0x5dbedc` | CPad::Update | CPad | DATA | No |
| `0x5dbf40` | CPad::Update | CPad | DATA | No |
| `0x5de1c0` | CPad::MeleeAttackJustDown | CPad | DATA | No |
| `0x5dedec` | CPad::GetAutoClimb | CPad | DATA | No |
| `0x5dfc74` | CPad::GetFreeAimAssistance | CPad | DATA | No |
| `0x5dfc8c` | CPad::GetFreeAimAssistance | CPad | DATA | No |
| `0x5dfce8` | CPad::GetFreeAimAssistance | CPad | DATA | No |
| `0x5e0484` | CPhysical::CPhysical | CPhysical | DATA | No |
| `0x5e163c` | CPhysical::ApplySpeed | CPhysical | DATA | No |
| `0x5e165c` | CPhysical::ApplySpeed | CPhysical | DATA | No |
| `0x5e1c1c` | CPhysical::ApplyFriction | CPhysical | DATA | No |
| `0x5e1eb0` | CPhysical::ApplyGravity | CPhysical | DATA | No |
| `0x5e1ee0` | CPhysical::ApplyGravity | CPhysical | DATA | No |
| `0x5e2560` | CPhysical::ProcessControl | CPhysical | DATA | No |
| `0x5e2584` | CPhysical::ProcessControl | CPhysical | DATA | No |
| `0x5e3114` | CPhysical::ProcessCollisionSectorList | CPhysical | DATA | No |
| `0x5e4e54` | CPhysical::ProcessShiftSectorList | CPhysical | DATA | No |
| `0x5e6c44` | CPhysical::ApplyCollision | CPhysical | DATA | No |
| `0x5e7428` | CPhysical::ApplyCollisionAlt | CPhysical | DATA | No |
| `0x5e74bc` | CPhysical::ApplyCollisionAlt | CPhysical | DATA | No |
| `0x5e7b14` | CPhysical::ApplySoftCollision | CPhysical | DATA | No |
| `0x5e91c8` | CPhysical::ApplySpringDampeningOld | CPhysical | DATA | No |
| `0x5e930c` | CPhysical::ApplyFriction | CPhysical | DATA | No |
| `0x5ea550` | CPhysical::PositionAttachedEntity | CPhysical | DATA | No |
| `0x5eaf30` | CPhysical::DettachEntityFromEntity | CPhysical | DATA | No |
| `0x5eb170` | CPhysical::GetLightingFromCol | CPhysical | DATA | No |
| `0x5eb18c` | CPhysical::GetLightingFromCol | CPhysical | DATA | No |
| `0x5eb25c` | CPhysical::GetLightingTotal | CPhysical | DATA | No |
| `0x5eb278` | CPhysical::GetLightingTotal | CPhysical | DATA | No |
| `0x5eb2f0` | CPhysical::CanPhysicalBeDamaged | CPhysical | DATA | No |
| `0x5eb758` | PrintNumMatrices | — | DATA | No |
| `0x5eb764` | PrintNumMatrices | — | DATA | No |
| `0x5ed680` | CPlayerInfo::Clear | CPlayerInfo | DATA | No |
| `0x5ee000` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ee7d8` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eec14` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5eed1c` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ef37c` | CPlayerInfo::Process | CPlayerInfo | DATA | No |
| `0x5ef794` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | DATA | No |
| `0x5ef800` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | DATA | No |
| `0x5f0da4` | CPlayerCrossHair::Render | CPlayerCrossHair | DATA | No |
| `0x5f0dd0` | CPlayerCrossHair::Render | CPlayerCrossHair | DATA | No |
| `0x5f0dec` | CPlayerCrossHair::Render | CPlayerCrossHair | DATA | No |
| `0x5f0e00` | CPlayerCrossHair::Render | CPlayerCrossHair | DATA | No |
| `0x5f0e04` | CPlayerCrossHair::Render | CPlayerCrossHair | DATA | No |
| `0x5f0e14` | CPlayerCrossHair::Render | CPlayerCrossHair | DATA | No |
| `0x5f259c` | CProfile::Initialise | CProfile | DATA | No |
| `0x5f25a8` | CProfile::Initialise | CProfile | DATA | No |
| `0x5f25b0` | CProfile::Initialise | CProfile | DATA | No |
| `0x5f25bc` | CProfile::Initialise | CProfile | DATA | No |
| `0x5f25d4` | CProfile::Initialise | CProfile | DATA | No |
| `0x5f25e0` | CProfile::Initialise | CProfile | DATA | No |
| `0x5f25f0` | CProfile::Initialise | CProfile | DATA | No |
| `0x5f25fc` | CProfile::Initialise | CProfile | DATA | No |
| `0x5f2614` | CProfile::Initialise | CProfile | DATA | No |
| `0x5f262c` | CProfile::Initialise | CProfile | DATA | No |
| `0x5f2eb8` | CQuadTreeNode::GetAllMatching | CQuadTreeNode | DATA | No |
| `0x5f2fd8` | CQuadTreeNode::InSector | CQuadTreeNode | DATA | No |
| `0x5f31f8` | CQuadTreeNode::ForAllMatching | CQuadTreeNode | DATA | No |
| `0x5f346c` | CQuadTreeNode::AddItem | CQuadTreeNode | DATA | No |
| `0x5f3470` | CQuadTreeNode::AddItem | CQuadTreeNode | DATA | No |
| `0x5f3824` | CQuadTreeNode::DeleteItem | CQuadTreeNode | DATA | No |
| `0x5f4324` | CRenderer::ConstructReflectionList | CRenderer | DATA | No |
| `0x5f55c0` | CRenderer::RenderEverythingBarRoads | CRenderer | DATA | No |
| `0x5f5a94` | CObject::SetupLighting | CObject | DATA | No |
| `0x5f5ab4` | CObject::SetupLighting | CObject | DATA | No |
| `0x5f5bc4` | CPed::SetupLighting | CPed | DATA | No |
| `0x5f5cbc` | CVehicle::SetupLighting | CVehicle | DATA | No |
| `0x5f5db4` | CCutsceneObject::SetupLighting | CCutsceneObject | DATA | No |
| `0x5f5ef0` | CRenderer::ScanSectorList | CRenderer | DATA | No |
| `0x5f5fdc` | CRenderer::ScanSectorList | CRenderer | DATA | No |
| `0x5f62bc` | CRenderer::ScanBigBuildingList | CRenderer | DATA | No |
| `0x5f6f40` | CRenderer::RequestObjectsInDirection | CRenderer | DATA | No |
| `0x5f6f50` | CRenderer::RequestObjectsInDirection | CRenderer | DATA | No |
| `0x5f7dd8` | CRope::Update | CRope | DATA | No |
| `0x5f814c` | CRope::Update | CRope | DATA | No |
| `0x5f8198` | CRope::Update | CRope | DATA | No |
| `0x5f82b4` | CRope::Update | CRope | DATA | No |
| `0x5f8394` | CRope::Update | CRope | DATA | No |
| `0x5f83a0` | CRope::Update | CRope | DATA | No |
| `0x5f88e0` | CRope::Update | CRope | DATA | No |
| `0x5f9a38` | CRopes::RegisterRope | CRopes | DATA | No |
| `0x5f9a3c` | CRopes::RegisterRope | CRopes | DATA | No |
| `0x5f9a5c` | CRopes::RegisterRope | CRopes | DATA | No |
| `0x5f9a88` | CRopes::RegisterRope | CRopes | DATA | No |
| `0x5f9ab4` | CRopes::RegisterRope | CRopes | DATA | No |
| `0x5fb164` | CStats::IncrementStat | CStats | DATA | No |
| `0x5fb31c` | CStats::IsStatCapped | CStats | DATA | No |
| `0x5fbd9c` | CStats::FindCriminalRatingString | CStats | DATA | No |
| `0x5fc134` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fc4f8` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fc928` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fcf3c` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fd304` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fdd80` | CStats::BuildStatLine | CStats | DATA | No |
| `0x5fde00` | CStats::BuildStatLine | CStats | DATA | No |
| `0x5fe160` | CStats::DisplayScriptStatUpdateMessage | CStats | DATA | No |
| `0x5fe22c` | CStats::DisplayScriptStatUpdateMessage | CStats | DATA | No |
| `0x5fe2d0` | CStats::FindMaxNumberOfGroupMembers | CStats | DATA | No |
| `0x5fe388` | CStats::UpdateRespectStat | CStats | DATA | No |
| `0x5fe4b8` | CStats::UpdateRespectStat | CStats | DATA | No |
| `0x5ffa38` | CStats::GetFatAndMuscleModifier | CStats | DATA | No |
| `0x61d1d0` | CHud::DrawRadar | CHud | DATA | No |
| `0x626584` | CRadar::DrawRotatingRadarSprite | CRadar | DATA | No |
| `0x629284` | CRadar::DrawRadarGangOverlay | CRadar | DATA | No |
| `0x63db2c` | CObject::ProcessTrainCrossingBehaviour | CObject | DATA | No |
| `0x63ecdc` | CObject::ObjectFireDamage | CObject | DATA | No |
| `0x63f5f0` | CObjectData::SetObjectData | CObjectData | DATA | No |
| `0x651cd0` | LoadingScreenLoadingFile | — | DATA | No |
| `0x651d70` | CFileLoader::LoadLevel | CFileLoader | DATA | No |
| `0x651e88` | CFileLoader::LoadLevel | CFileLoader | DATA | No |
| `0x657c5c` | CStreaming::LoadCdDirectory | CStreaming | DATA | No |
| `0x65f550` | CGame::Init2 | CGame | DATA | No |
| `0x65f600` | CGame::Init2 | CGame | DATA | No |
| `0x65f800` | CGame::Init3 | CGame | DATA | No |
| `0x671c68` | jpeg_fdct_float | — | DATA | No |
| `0x6bfd14` | CPedPlacement::FindZCoorForPed | CPedPlacement | DATA | No |
| `0x6f33fc` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | DATA | No |
| `0x6f398c` | CTaskComplexSunbathe::CreateSubTask | CTaskComplexSunbathe | DATA | No |
| `0x6f3be8` | CTaskComplexSunbathe::CreateFirstSubTask | CTaskComplexSunbathe | DATA | No |
| `0x71a1b8` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | DATA | No |
| `0x730b6c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | DATA | No |
| `0x750974` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | DATA | No |
| `0x7753f4` | CAutomobile::ProcessControl | CAutomobile | DATA | No |
| `0x782dc0` | CBike::ProcessControl | CBike | DATA | No |
| `0x783114` | CBike::ProcessControl | CBike | DATA | No |
| `0x784734` | CBike::ProcessControl | CBike | DATA | No |
| `0x787248` | CBike::ProcessControlInputs | CBike | DATA | No |
| `0x793a58` | CHeli::ProcessControl | CHeli | DATA | No |
| `0x7a0c90` | CTrain::ProcessControl | CTrain | DATA | No |
| `0x7a9688` | CVehicle::HeightAboveCeiling | CVehicle | DATA | No |
| `0x7a9e00` | CVehicle::FlyingControl | CVehicle | DATA | No |
| `0x7aa180` | CVehicle::FlyingControl | CVehicle | DATA | No |
| `0x7aa9cc` | CVehicle::FlyingControl | CVehicle | DATA | No |
| `0x7aaa50` | CVehicle::FlyingControl | CVehicle | DATA | No |
| `0x7aab0c` | CVehicle::FlyingControl | CVehicle | DATA | No |
| `0x7ab1b4` | CVehicle::FlyingControl | CVehicle | DATA | No |
| `0x7ad954` | CVehicle::DoBoatSplashes | CVehicle | DATA | No |
| `0x808e64` | CWeaponEffects::Render | CWeaponEffects | DATA | No |
