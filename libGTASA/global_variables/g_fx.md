# Global `g_fx`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb062a8` |
| **Type** | `Fx_c` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 168 bytes |

## Comments

**EOL Comment:** fx.cpp:197

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_fx
// Address:  0xb062a8
// Type:     Fx_c
// Size:     168 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fx.cpp:197


Fx_c g_fx;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 92 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a68` | — | — | DATA | No |
| `0x7abdf8` | CVehicle::BladeColSectorList | CVehicle | PARAM | No |
| `0x333c68` | _GLOBAL__sub_I_fx.cpp | — | PARAM | No |
| `0x6dc288` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | PARAM | No |
| `0x534164` | Fx_c::AddBlood | Fx_c | READ | No |
| `0x5cb158` | CEntity::DestroyEffects | CEntity | PARAM | No |
| `0x60b6c4` | CWorld::TriggerExplosionSectorList | CWorld | PARAM | No |
| `0x6133bc` | CMenuManager::CMenuManager | CMenuManager | PARAM | No |
| `0x6134ec` | CMenuManager::CMenuManager | CMenuManager | PARAM | No |
| `0x61b630` | CMenuManager::ProcessPCMenuOptions | CMenuManager | PARAM | No |
| `0x61b644` | CMenuManager::ProcessPCMenuOptions | CMenuManager | PARAM | No |
| `0x61b864` | CMenuManager::ProcessPCMenuOptions | CMenuManager | PARAM | No |
| `0x61b878` | CMenuManager::ProcessPCMenuOptions | CMenuManager | PARAM | No |
| `0x61b88c` | CMenuManager::ProcessPCMenuOptions | CMenuManager | PARAM | No |
| `0x61b8a0` | CMenuManager::ProcessPCMenuOptions | CMenuManager | PARAM | No |
| `0x61b8b4` | CMenuManager::ProcessPCMenuOptions | CMenuManager | PARAM | No |
| `0x61b8c4` | CMenuManager::ProcessPCMenuOptions | CMenuManager | PARAM | No |
| `0x6135b8` | CMenuManager::SetDefaultPreferences | CMenuManager | PARAM | No |
| `0x5cadc8` | CEntity::CreateEffects | CEntity | PARAM | No |
| `0x63aa14` | BreakObject_c::DoCollisionResponse | BreakObject_c | PARAM | No |
| `0x69ae8c` | CPed::DoFootLanded | CPed | PARAM | No |
| `0x5e1d20` | CPhysical::ApplyFriction | CPhysical | PARAM | No |
| `0x7d948c` | CPostEffects::HeatHazeFX | CPostEffects | PARAM | No |
| `0x801e9c` | CWeapon::FireInstantHit | CWeapon | PARAM | No |
| `0x801d48` | CWeapon::FireInstantHit | CWeapon | PARAM | No |
| `0x5d891c` | RenderEffects | — | PARAM | No |
| `0x7e8ea4` | CMirrors::CreateBuffer | CMirrors | PARAM | No |
| `0x770fbc` | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | PARAM | No |
| `0x771194` | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | PARAM | No |
| `0x6983a8` | CPed::ProcessBuoyancy | CPed | PARAM | No |
| `0x7582a8` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | PARAM | No |
| `0x5d8554` | NewTileRendererCB | — | PARAM | No |
| `0x7d0514` | CFallingGlassPane::Update | CFallingGlassPane | PARAM | No |
| `0x7d0538` | CFallingGlassPane::Update | CFallingGlassPane | PARAM | No |
| `0x7d055c` | CFallingGlassPane::Update | CFallingGlassPane | PARAM | No |
| `0x7d0580` | CFallingGlassPane::Update | CFallingGlassPane | PARAM | No |
| `0x5e8040` | CPhysical::ApplySoftCollision | CPhysical | PARAM | No |
| `0x467d5c` | Menu_SaveSettings | — | PARAM | No |
| `0x467e74` | Menu_LoadSettings | — | PARAM | No |
| `0x509448` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x53f41c` | FxSystem_c::AddParticle | FxSystem_c | PARAM | No |
| `0x53f444` | FxSystem_c::AddParticle | FxSystem_c | PARAM | No |
| `0x53f548` | FxSystem_c::AddParticle | FxSystem_c | PARAM | No |
| `0x53f570` | FxSystem_c::AddParticle | FxSystem_c | PARAM | No |
| `0x51f870` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | PARAM | No |
| `0x64f8d4` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | PARAM | No |
| `0x806df4` | CWeapon::DoWeaponEffect | CWeapon | PARAM | No |
| `0x48efb8` | CGrassRenderer::DrawTriPlants | CGrassRenderer | PARAM | No |
| `0x7af1bc` | CVehicle::AddSingleWheelParticles | CVehicle | PARAM | No |
| `0x5d6698` | CGame::Process | CGame | PARAM | No |
| `0x527e5c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x527cf4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x53e420` | FxManager_c::CreateFxSystem | FxManager_c | PARAM | No |
| `0x53e430` | FxManager_c::CreateFxSystem | FxManager_c | PARAM | No |
| `0x53e45c` | FxManager_c::CreateFxSystem | FxManager_c | PARAM | No |
| `0x527b8c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x65e5d4` | CGame::Init1 | CGame | PARAM | No |
| `0x7ae53c` | CVehicle::AddWheelDirtAndWater | CVehicle | PARAM | No |
| `0x7ae57c` | CVehicle::AddWheelDirtAndWater | CVehicle | PARAM | No |
| `0x7ae5cc` | CVehicle::AddWheelDirtAndWater | CVehicle | PARAM | No |
| `0x7ae60c` | CVehicle::AddWheelDirtAndWater | CVehicle | PARAM | No |
| `0x7ae68c` | CVehicle::AddWheelDirtAndWater | CVehicle | PARAM | No |
| `0x7ae70c` | CVehicle::AddWheelDirtAndWater | CVehicle | PARAM | No |
| `0x7ae778` | CVehicle::AddWheelDirtAndWater | CVehicle | PARAM | No |
| `0x53e6c8` | FxManager_c::CreateFxSystem | FxManager_c | PARAM | No |
| `0x53e6d8` | FxManager_c::CreateFxSystem | FxManager_c | PARAM | No |
| `0x53e714` | FxManager_c::CreateFxSystem | FxManager_c | PARAM | No |
| `0x776cfc` | CAutomobile::TankControl | CAutomobile | PARAM | No |
| `0x5e6f80` | CPhysical::ApplyCollision | CPhysical | PARAM | No |
| `0x5d5bdc` | CGame::Shutdown | CGame | PARAM | No |
| `0x806658` | CWeapon::DoBulletImpact | CWeapon | PARAM | No |
| `0x80602c` | CWeapon::DoBulletImpact | CWeapon | PARAM | No |
| `0x8064fc` | CWeapon::DoBulletImpact | CWeapon | PARAM | No |
| `0x806210` | CWeapon::DoBulletImpact | CWeapon | PARAM | No |
| `0x80617c` | CWeapon::DoBulletImpact | CWeapon | PARAM | No |
| `0x5d5fac` | CGame::ShutDownForRestart | CGame | PARAM | No |
| `0x7a5fcc` | CVehicle::Render | CVehicle | PARAM | No |
| `0x7c49c8` | CClouds::VolumetricCloudsRender | CClouds | PARAM | No |
| `0x505db8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | PARAM | No |
| `0x63d31c` | CObject::ObjectDamage | CObject | PARAM | No |
| `0x69cf2c` | CPed::PreRenderAfterTest | CPed | PARAM | No |
| `0x6dc420` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | PARAM | No |
| `0x6dc610` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | PARAM | No |
| `0x5345b0` | Fx_c::AddWood | Fx_c | READ | No |
| `0x55484c` | CEventHandler::ComputeDamageResponse | CEventHandler | PARAM | No |
| `0x6dc878` | CTaskSimpleFight::FightHitObj | CTaskSimpleFight | PARAM | No |
| `0x7fcb5c` | CBulletInfo::Update | CBulletInfo | PARAM | No |
| `0x7fc96c` | CBulletInfo::Update | CBulletInfo | PARAM | No |
| `0x7fc910` | CBulletInfo::Update | CBulletInfo | PARAM | No |
| `0x7fcafc` | CBulletInfo::Update | CBulletInfo | PARAM | No |
| `0x615540` | CMenuManager::DrawStandardMenus | CMenuManager | PARAM | No |
