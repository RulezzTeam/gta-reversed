# Global `ms_pObjectPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3bd0` |
| **Type** | `CObjectPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:114

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pObjectPool
// Address:  0xcc3bd0
// Type:     CObjectPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:114


CObjectPool * ms_pObjectPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 178 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b7c0` | — | — | DATA | No |
| `0x6cb894` | CPopulation::ManagePopulation | CPopulation | READ | No |
| `0x5d3f90` | CFire::ProcessFire | CFire | READ | No |
| `0x5f3cfc` | CEntity::RegisterReference | CEntity | READ | No |
| `0x8040b4` | CWeapon::TakePhotograph | CWeapon | READ | No |
| `0x63be48` | CObject::~CObject | CObject | READ | No |
| `0x515264` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x51457c` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x5140d8` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x43b390` | CIplStore::RemoveIpl | CIplStore | READ | No |
| `0x4f3868` | CRunningScript::ShutdownThisScript | CRunningScript | READ | No |
| `0x51b818` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x51bd94` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x7cab4c` | CEscalator::Update | CEscalator | READ | No |
| `0x772be8` | CAutomobile::SpawnFlyingComponent | CAutomobile | READ | No |
| `0x772bfc` | CAutomobile::SpawnFlyingComponent | CAutomobile | READ | No |
| `0x67a384` | CPools::SaveObjectPool | CPools | READ | No |
| `0x67a468` | CPools::SaveObjectPool | CPools | READ | No |
| `0x7d236c` | CGlass::BreakGlassPhysically | CGlass | READ | No |
| `0x5f2478` | CPools::GetObject | CPools | READ | No |
| `0x5f2448` | CPools::GetObjectRef | CPools | READ | No |
| `0x5f24c8` | CPools::MakeSureSlotInObjectPoolIsEmpty | CPools | READ | No |
| `0x67a758` | CPools::LoadObjectPool | CPools | READ | No |
| `0x51ade8` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x51aa7c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x5f1f68` | CPools::ShutDown | CPools | READ | No |
| `0x503620` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5029bc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5027c8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x501fbc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x501f70` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x501f24` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x501ed8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x513230` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x5131ec` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x512f3c` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x4fb4d8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fb35c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x512b9c` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x512b48` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x5129d8` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x512980` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x50b140` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4fbc40` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x50addc` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x49929c` | CStreaming::RequestSpecialModel | CStreaming | READ | No |
| `0x4992c8` | CStreaming::RequestSpecialModel | CStreaming | READ | No |
| `0x4fa5f8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa5a4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa560` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x50a248` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x50a184` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x5f17ac` | CPools::Initialise | CPools | WRITE | No |
| `0x519550` | CRunningScript::ObjectInAreaCheckCommand | CRunningScript | READ | No |
| `0x4f9874` | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | READ | No |
| `0x4f8a94` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | READ | No |
| `0x510dc0` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x4f04a0` | FUN_004f0008 | — | READ | No |
| `0x8000d4` | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | READ | No |
| `0x8001b4` | CProjectileInfo::RemoveIfThisIsAProjectile | CProjectileInfo | READ | No |
| `0x5109ec` | CRunningScript::ProcessCommands600To699 | CRunningScript | READ | No |
| `0x518678` | CRunningScript::ObjectInAngledAreaCheckCommand | CRunningScript | READ | No |
| `0x768840` | CFormation::FindCoverPoints | CFormation | READ | No |
| `0x4ef94c` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | READ | No |
| `0x5297a4` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529370` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x63fa0c` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x63fa44` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x63fc44` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x497a5c` | CStreaming::RemoveBuildingsNotInArea | CStreaming | READ | No |
| `0x4efbb8` | CMissionCleanup::RemoveEntityFromList | CMissionCleanup | READ | No |
| `0x4ffb94` | CTheScripts::AddToListOfConnectedLodObjects | CTheScripts | READ | No |
| `0x517bf4` | CRunningScript::LocateObjectCommand | CRunningScript | READ | No |
| `0x777ce0` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |
| `0x4ffd48` | CTheScripts::ScriptConnectLodsFunction | CTheScripts | READ | No |
| `0x5014e0` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x501338` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x5f8b9c` | CRope::Update | CRope | READ | No |
| `0x500eec` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x500cd0` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x7ffff0` | CProjectileInfo::IsProjectileInRange | CProjectileInfo | READ | No |
| `0x500798` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x500504` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x508e08` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x63f030` | CObject::DeleteAllMissionObjects | CObject | READ | No |
| `0x4d70e4` | CGarage::FindDoorsWithGarage | CGarage | READ | No |
| `0x7b71b4` | WaterCreature_c::Init | WaterCreature_c | READ | No |
| `0x7b71d4` | WaterCreature_c::Init | WaterCreature_c | READ | No |
| `0x63f0e0` | CObject::DeleteAllTempObjectsInArea | CObject | READ | No |
| `0x50880c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x508698` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x50864c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x508590` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x627458` | CRadar::Draw3dMarkers | CRadar | READ | No |
| `0x5174c4` | CRunningScript::LocateCharObjectCommand | CRunningScript | READ | No |
| `0x51021c` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x63f4c4` | IsObjectPointerValid | — | READ | No |
| `0x63f53c` | IsObjectPointerValid_NotInWorld | — | READ | No |
| `0x60f6bc` | CWorld::RemoveReferencesToDeletedObject | CWorld | READ | No |
| `0x51fffc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x51ffbc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x51ff70` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x51fdec` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x51fdac` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x51fd60` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x51fce0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x63ef98` | CObject::DeleteAllTempObjects | CObject | READ | No |
| `0x7ff150` | CProjectileInfo::RemoveProjectile | CProjectileInfo | READ | No |
| `0x6ce080` | CPopulation::ConvertAllObjectsToDummyObjects | CPopulation | READ | No |
| `0x6ce0a8` | CPopulation::ConvertAllObjectsToDummyObjects | CPopulation | READ | No |
| `0x527954` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x5278f4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x6c6628` | CPlayerPed::HandleTapToTarget | CPlayerPed | READ | No |
| `0x51ed20` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x527504` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x5273c0` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527370` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x4f6798` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f6820` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x51ea10` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x4f6f84` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x526d20` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x526cb4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x528614` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x526750` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x7fee24` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x5079e0` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x507c58` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506b48` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506994` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506958` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506914` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x5068d8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506868` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506784` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506710` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x50ec30` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x50ea48` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x50e9fc` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x67db30` | CTheScripts::Save | CTheScripts | READ | No |
| `0x6c5d14` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | READ | No |
| `0x6cdd3c` | CPopulation::ManageAllPopulation | CPopulation | READ | No |
| `0x625400` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x6d5738` | CCover::Update | CCover | READ | No |
| `0x50e548` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x50e098` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x50e02c` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x6c4ccc` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | READ | No |
| `0x505cfc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x505578` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x51ded8` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51e108` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51d7cc` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51d5c0` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51d574` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x63c088` | CObject::operator_delete | CObject | READ | No |
| `0x5f4174` | CReferences::PruneAllReferencesInWorld | CReferences | READ | No |
| `0x63c038` | CObject::~CObject | CObject | READ | No |
| `0x63c0cc` | CObject::operator_new | CObject | READ | No |
| `0x63c150` | CObject::operator_new | CObject | READ | No |
| `0x63c1cc` | CObject::Create | CObject | READ | No |
| `0x63c274` | CObject::Create | CObject | READ | No |
| `0x63c338` | CObject::Create | CObject | READ | No |
| `0x63c428` | CObject::TryToFreeUpTempObjects | CObject | READ | No |
| `0x4fd478` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fd2d4` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fd310` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fcbc0` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fcb70` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fdd14` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fcb28` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fcadc` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fdd0c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x63c514` | CObject::Create | CObject | READ | No |
| `0x63c598` | CObject::Create | CObject | READ | No |
| `0x63c65c` | CObject::Create | CObject | READ | No |
| `0x60c840` | CWorld::ProcessAttachedEntities | CWorld | READ | No |
