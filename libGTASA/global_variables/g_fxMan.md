# Global `g_fxMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06380` |
| **Type** | `FxManager_c` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 280 bytes |

## Comments

**EOL Comment:** fxManager.cpp:132

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_fxMan
// Address:  0xb06380
// Type:     FxManager_c
// Size:     280 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fxManager.cpp:132


FxManager_c g_fxMan;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 180 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c078` | — | — | DATA | No |
| `0x793904` | CHeli::~CHeli | CHeli | PARAM | No |
| `0x533acc` | Fx_c::Init | Fx_c | PARAM | No |
| `0x533adc` | Fx_c::Init | Fx_c | PARAM | No |
| `0x533af4` | Fx_c::Init | Fx_c | PARAM | No |
| `0x5d4484` | CFire::ProcessFire | CFire | PARAM | No |
| `0x5d42b0` | CFire::ProcessFire | CFire | PARAM | No |
| `0x533b4c` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533b6c` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533b8c` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533bac` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533bcc` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533bec` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533c0c` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533c2c` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533c4c` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533c6c` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533c8c` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533cac` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533ccc` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533cec` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533d0c` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533d2c` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x533d4c` | Fx_c::InitStaticSystems | Fx_c | PARAM | No |
| `0x7b3d04` | CVehicle::DoPlaneGunFireFX | CVehicle | PARAM | No |
| `0x7b3e28` | CVehicle::DoPlaneGunFireFX | CVehicle | PARAM | No |
| `0x333c88` | _GLOBAL__sub_I_fxManager.cpp | — | PARAM | No |
| `0x333cc8` | _GLOBAL__sub_I_fxManager.cpp | — | PARAM | No |
| `0x803db4` | CWeapon::TakePhotograph | CWeapon | PARAM | No |
| `0x533db0` | Fx_c::Exit | Fx_c | PARAM | No |
| `0x533ddc` | Fx_c::Exit | Fx_c | PARAM | No |
| `0x533e2c` | Fx_c::ExitEntitySystems | Fx_c | PARAM | No |
| `0x533e78` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533e84` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533e90` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533e9c` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533ea8` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533eb4` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533ec0` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533ecc` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533ed8` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533ee4` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533ef0` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533efc` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533f08` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533f14` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533f20` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533f2c` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x533f3c` | Fx_c::ExitStaticSystems | Fx_c | PARAM | No |
| `0x79c380` | CPlane::VehicleDamage | CPlane | PARAM | No |
| `0x533f4c` | Fx_c::Update | Fx_c | PARAM | No |
| `0x533f58` | Fx_c::Render | Fx_c | PARAM | No |
| `0x533f74` | Fx_c::Reset | Fx_c | PARAM | No |
| `0x69b268` | CPed::AddWeaponModel | CPed | PARAM | No |
| `0x69b2ec` | CPed::RemoveWeaponModel | CPed | PARAM | No |
| `0x5d3860` | CFireManager::Update | CFireManager | PARAM | No |
| `0x6538c0` | CObjectData::Initialise | CObjectData | PARAM | No |
| `0x79b6b4` | CPlane::PreRender | CPlane | PARAM | No |
| `0x79b710` | CPlane::PreRender | CPlane | PARAM | No |
| `0x79b76c` | CPlane::PreRender | CPlane | PARAM | No |
| `0x79b7c8` | CPlane::PreRender | CPlane | PARAM | No |
| `0x784df0` | CBike::ProcessControl | CBike | PARAM | No |
| `0x72a93c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | PARAM | No |
| `0x539950` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x53995c` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x539968` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x539a18` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x539a44` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x539aa4` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x539aac` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x539ab8` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x53908c` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x539098` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x5390a4` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x539144` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x539170` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x5391c8` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x5391d0` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x5391dc` | FxEmitter_c::AddParticle | FxEmitter_c | PARAM | No |
| `0x7713fc` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | PARAM | No |
| `0x7714d8` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | PARAM | No |
| `0x539248` | FxEmitter_c::CreateParticle | FxEmitter_c | PARAM | No |
| `0x53928c` | FxEmitter_c::CreateParticle | FxEmitter_c | PARAM | No |
| `0x539294` | FxEmitter_c::CreateParticle | FxEmitter_c | PARAM | No |
| `0x7992f4` | CPlane::~CPlane | CPlane | PARAM | No |
| `0x7588cc` | CTaskSimpleSwim::CreateFxSystem | CTaskSimpleSwim | PARAM | No |
| `0x728b6c` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | PARAM | No |
| `0x538d10` | FxEmitterBP_c::FreePrtFromPrim | FxEmitterBP_c | PARAM | No |
| `0x538eac` | FxEmitter_c::CreateParticles | FxEmitter_c | PARAM | No |
| `0x538eb8` | FxEmitter_c::CreateParticles | FxEmitter_c | PARAM | No |
| `0x538f20` | FxEmitter_c::CreateParticles | FxEmitter_c | PARAM | No |
| `0x538f4c` | FxEmitter_c::CreateParticles | FxEmitter_c | PARAM | No |
| `0x538fe0` | FxEmitter_c::CreateParticles | FxEmitter_c | PARAM | No |
| `0x538fe8` | FxEmitter_c::CreateParticles | FxEmitter_c | PARAM | No |
| `0x7810b4` | CAutomobile::DoHeliDustEffect | CAutomobile | PARAM | No |
| `0x8000c8` | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | PARAM | No |
| `0x758488` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | PARAM | No |
| `0x7584ec` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | PARAM | No |
| `0x758554` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | PARAM | No |
| `0x7585bc` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | PARAM | No |
| `0x758668` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | PARAM | No |
| `0x5385b8` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | PARAM | No |
| `0x5385e8` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | PARAM | No |
| `0x538634` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | PARAM | No |
| `0x5388fc` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | PARAM | No |
| `0x540588` | FxSystem_c::GetBoundingBox | FxSystem_c | PARAM | No |
| `0x540604` | FxSystem_c::GetBoundingBox | FxSystem_c | PARAM | No |
| `0x6987f0` | CPed::ProcessControl | CPed | PARAM | No |
| `0x698844` | CPed::ProcessControl | CPed | PARAM | No |
| `0x53f970` | FxSystem_c::GetBoundingSphereWld | FxSystem_c | PARAM | No |
| `0x53fa04` | FxSystem_c::GetBoundingSphereWld | FxSystem_c | PARAM | No |
| `0x53f928` | FxSystem_c::IsVisible | FxSystem_c | PARAM | No |
| `0x53fa7c` | FxSystem_c::Update | FxSystem_c | PARAM | No |
| `0x53fae8` | FxSystem_c::Update | FxSystem_c | PARAM | No |
| `0x53fb74` | FxSystem_c::Update | FxSystem_c | PARAM | No |
| `0x64fe10` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x50853c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x537240` | FxEmitterBP_c::Update | FxEmitterBP_c | PARAM | No |
| `0x5377fc` | FxEmitterBP_c::Render | FxEmitterBP_c | PARAM | No |
| `0x53782c` | FxEmitterBP_c::Render | FxEmitterBP_c | PARAM | No |
| `0x537950` | FxEmitterBP_c::Render | FxEmitterBP_c | PARAM | No |
| `0x537db8` | FxEmitterBP_c::Render | FxEmitterBP_c | PARAM | No |
| `0x64f9a4` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | PARAM | No |
| `0x536918` | Fx_c::TriggerTankFire | Fx_c | PARAM | No |
| `0x536940` | Fx_c::TriggerTankFire | Fx_c | PARAM | No |
| `0x536974` | Fx_c::TriggerTankFire | Fx_c | PARAM | No |
| `0x5369f8` | Fx_c::TriggerWaterSplash | Fx_c | PARAM | No |
| `0x63eb80` | CObject::Explode | CObject | PARAM | No |
| `0x536a88` | Fx_c::TriggerBulletSplash | Fx_c | PARAM | No |
| `0x536b18` | Fx_c::TriggerFootSplash | Fx_c | PARAM | No |
| `0x536b64` | Fx_c::CreateEntityFx | Fx_c | PARAM | No |
| `0x806e28` | CWeapon::DoWeaponEffect | CWeapon | PARAM | No |
| `0x536f3c` | RotateVecIntoVec | — | PARAM | No |
| `0x536fac` | RotateVecIntoVec | — | PARAM | No |
| `0x77f1cc` | CAutomobile::DoNitroEffect | CAutomobile | PARAM | No |
| `0x77f14c` | CAutomobile::DoNitroEffect | CAutomobile | PARAM | No |
| `0x7ae300` | CVehicle::AddDamagedVehicleParticles | CVehicle | PARAM | No |
| `0x527e9c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x527dd4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x527d34` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x527c6c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x7fe48c` | CProjectileInfo::RemoveFXSystem | CProjectileInfo | PARAM | No |
| `0x527bcc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x527b04` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x7fe4e0` | CProjectileInfo::Shutdown | CProjectileInfo | PARAM | No |
| `0x52653c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x536568` | Fx_c::TriggerWaterHydrant | Fx_c | PARAM | No |
| `0x7fed98` | CProjectileInfo::AddProjectile | CProjectileInfo | PARAM | No |
| `0x536710` | Fx_c::TriggerGunshot | Fx_c | PARAM | No |
| `0x536750` | Fx_c::TriggerGunshot | Fx_c | PARAM | No |
| `0x5366d4` | Fx_c::TriggerGunshot | Fx_c | PARAM | No |
| `0x5366a0` | Fx_c::TriggerGunshot | Fx_c | PARAM | No |
| `0x78e2e8` | CBoat::ProcessControl | CBoat | PARAM | No |
| `0x7fe1d0` | CExplosion::Update | CExplosion | PARAM | No |
| `0x7fe25c` | CExplosion::Update | CExplosion | PARAM | No |
| `0x7fe2e8` | CExplosion::Update | CExplosion | PARAM | No |
| `0x5d5570` | CFireManager::StartScriptFire | CFireManager | PARAM | No |
| `0x5d54f0` | CFireManager::StartScriptFire | CFireManager | PARAM | No |
| `0x7a5570` | CVehicle::~CVehicle | CVehicle | PARAM | No |
| `0x7a5588` | CVehicle::~CVehicle | CVehicle | PARAM | No |
| `0x7a55a0` | CVehicle::~CVehicle | CVehicle | PARAM | No |
| `0x5d4880` | CFire::CreateFxSysForStrength | CFire | PARAM | No |
| `0x5d4be8` | CFireManager::StartFire | CFireManager | PARAM | No |
| `0x5d51c8` | CFireManager::ExtinguishPointWithWater | CFireManager | PARAM | No |
| `0x63d344` | CObject::ObjectDamage | CObject | PARAM | No |
| `0x63d3dc` | CObject::ObjectDamage | CObject | PARAM | No |
| `0x78d42c` | CBoat::PreRender | CBoat | PARAM | No |
| `0x7fd874` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x7fdc30` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x7fd770` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x7fd404` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x7fd718` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x7fd564` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x7fd4b8` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x7fd910` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x7fdc44` | CExplosion::AddExplosion | CExplosion | PARAM | No |
| `0x74c1c8` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | PARAM | No |
| `0x74c21c` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | PARAM | No |
| `0x5d4738` | CFireManager::StartFire | CFireManager | PARAM | No |
