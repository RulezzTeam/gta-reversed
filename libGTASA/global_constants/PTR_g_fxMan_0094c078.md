# Global `PTR_g_fxMan_0094c078`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c078` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 63 b0 00 00 00 00 00`

**Decoded Value:** `00b06380`

### C-like Declaration

```c
// Global Variable: PTR_g_fxMan_0094c078
// Address:  0x94c078
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 63 b0 00 00 00 00 00
// Decoded value:   00b06380

pointer PTR_g_fxMan_0094c078 = 00b06380;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 199 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53b89c` | FxInfoWind_c::GetValue | FxInfoWind_c | READ | No |
| `0x53b938` | FxInfoJitter_c::FxInfoJitter_c | FxInfoJitter_c | READ | No |
| `0x7938ec` | CHeli::~CHeli | CHeli | READ | No |
| `0x53bac4` | FxInfoRotSpeed_c::FxInfoRotSpeed_c | FxInfoRotSpeed_c | READ | No |
| `0x533ac4` | Fx_c::Init | Fx_c | READ | No |
| `0x5d4484` | CFire::ProcessFire | CFire | READ | No |
| `0x5d42b0` | CFire::ProcessFire | CFire | READ | No |
| `0x533b34` | Fx_c::InitStaticSystems | Fx_c | READ | No |
| `0x7b3d04` | CVehicle::DoPlaneGunFireFX | CVehicle | READ | No |
| `0x53bc1c` | FxInfoColour_c::FxInfoColour_c | FxInfoColour_c | READ | No |
| `0x7b3e28` | CVehicle::DoPlaneGunFireFX | CVehicle | READ | No |
| `0x333c84` | _GLOBAL__sub_I_fxManager.cpp | — | READ | No |
| `0x53bcf4` | FxInfoSize_c::FxInfoSize_c | FxInfoSize_c | READ | No |
| `0x803db4` | CWeapon::TakePhotograph | CWeapon | READ | No |
| `0x533d98` | Fx_c::Exit | Fx_c | READ | No |
| `0x533ddc` | Fx_c::Exit | Fx_c | READ | No |
| `0x533e14` | Fx_c::ExitEntitySystems | Fx_c | READ | No |
| `0x53bde8` | FxInfoSpriteRect_c::FxInfoSpriteRect_c | FxInfoSpriteRect_c | READ | No |
| `0x533e74` | Fx_c::ExitStaticSystems | Fx_c | READ | No |
| `0x79c380` | CPlane::VehicleDamage | CPlane | READ | No |
| `0x53beec` | FxInfoTrail_c::FxInfoTrail_c | FxInfoTrail_c | READ | No |
| `0x533f4c` | Fx_c::Update | Fx_c | READ | No |
| `0x533f58` | Fx_c::Render | Fx_c | READ | No |
| `0x533f74` | Fx_c::Reset | Fx_c | READ | No |
| `0x53bfbc` | FxInfoFlat_c::FxInfoFlat_c | FxInfoFlat_c | READ | No |
| `0x53b0d0` | FxInfoForce_c::FxInfoForce_c | FxInfoForce_c | READ | No |
| `0x69b268` | CPed::AddWeaponModel | CPed | READ | No |
| `0x53b1b0` | FxInfoFriction_c::FxInfoFriction_c | FxInfoFriction_c | READ | No |
| `0x65b224` | FxInterpInfo32_c::Load | FxInterpInfo32_c | READ | No |
| `0x53b294` | FxInfoAttractPt_c::FxInfoAttractPt_c | FxInfoAttractPt_c | READ | No |
| `0x69b2ec` | CPed::RemoveWeaponModel | CPed | READ | No |
| `0x53b3e4` | FxInfoAttractLine_c::FxInfoAttractLine_c | FxInfoAttractLine_c | READ | No |
| `0x65b460` | FxInterpInfo255_c::Load | FxInterpInfo255_c | READ | No |
| `0x53b580` | FxInfoGroundCollide_c::FxInfoGroundCollide_c | FxInfoGroundCollide_c | READ | No |
| `0x5d3860` | CFireManager::Update | CFireManager | READ | No |
| `0x6538c0` | CObjectData::Initialise | CObjectData | READ | No |
| `0x53b834` | FxInfoWind_c::FxInfoWind_c | FxInfoWind_c | READ | No |
| `0x53a840` | FxInfoEmRate_c::FxInfoEmRate_c | FxInfoEmRate_c | READ | No |
| `0x53a970` | FxInfoEmSize_c::FxInfoEmSize_c | FxInfoEmSize_c | READ | No |
| `0x53aa40` | FxInfoEmSpeed_c::FxInfoEmSpeed_c | FxInfoEmSpeed_c | READ | No |
| `0x53aae8` | FxInfoEmDir_c::FxInfoEmDir_c | FxInfoEmDir_c | READ | No |
| `0x53ab98` | FxInfoEmAngle_c::FxInfoEmAngle_c | FxInfoEmAngle_c | READ | No |
| `0x79b6b4` | CPlane::PreRender | CPlane | READ | No |
| `0x79b710` | CPlane::PreRender | CPlane | READ | No |
| `0x79b76c` | CPlane::PreRender | CPlane | READ | No |
| `0x79b7c8` | CPlane::PreRender | CPlane | READ | No |
| `0x53ac40` | FxInfoEmLife_c::FxInfoEmLife_c | FxInfoEmLife_c | READ | No |
| `0x53ace8` | FxInfoEmPos_c::FxInfoEmPos_c | FxInfoEmPos_c | READ | No |
| `0x65adc4` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | READ | No |
| `0x53ad98` | FxInfoEmWeather_c::FxInfoEmWeather_c | FxInfoEmWeather_c | READ | No |
| `0x784df0` | CBike::ProcessControl | CBike | READ | No |
| `0x53ae38` | FxInfoEmRotation_c::FxInfoEmRotation_c | FxInfoEmRotation_c | READ | No |
| `0x53aee0` | FxInfoNoise_c::FxInfoNoise_c | FxInfoNoise_c | READ | No |
| `0x65afec` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | READ | No |
| `0x65a454` | FxInfoManager_c::Load | FxInfoManager_c | READ | No |
| `0x72a93c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x53994c` | FxEmitter_c::AddParticle | FxEmitter_c | READ | No |
| `0x539a14` | FxEmitter_c::AddParticle | FxEmitter_c | READ | No |
| `0x539a9c` | FxEmitter_c::AddParticle | FxEmitter_c | READ | No |
| `0x659b68` | FxSystemBP_c::Load | FxSystemBP_c | READ | No |
| `0x53a02c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539fec` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539fac` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539f6c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539c00` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539e14` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a06c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a4d8` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a488` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a438` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a3ec` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a3ac` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a36c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539ce4` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539edc` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a528` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a32c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a2dc` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a28c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a248` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a204` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a1c0` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539c7c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a180` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539dc4` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539f40` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539f18` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539d54` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a0dc` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a0b8` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x539e78` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53a128` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x65a148` | FxPrimBP_c::Load | FxPrimBP_c | READ | No |
| `0x539088` | FxEmitter_c::AddParticle | FxEmitter_c | READ | No |
| `0x539140` | FxEmitter_c::AddParticle | FxEmitter_c | READ | No |
| `0x5391c0` | FxEmitter_c::AddParticle | FxEmitter_c | READ | No |
| `0x7713fc` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | READ | No |
| `0x7714d8` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | READ | No |
| `0x539248` | FxEmitter_c::CreateParticle | FxEmitter_c | READ | No |
| `0x539288` | FxEmitter_c::CreateParticle | FxEmitter_c | READ | No |
| `0x7992dc` | CPlane::~CPlane | CPlane | READ | No |
| `0x7588cc` | CTaskSimpleSwim::CreateFxSystem | CTaskSimpleSwim | READ | No |
| `0x728b6c` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x538d10` | FxEmitterBP_c::FreePrtFromPrim | FxEmitterBP_c | READ | No |
| `0x538ea8` | FxEmitter_c::CreateParticles | FxEmitter_c | READ | No |
| `0x538f1c` | FxEmitter_c::CreateParticles | FxEmitter_c | READ | No |
| `0x538fd8` | FxEmitter_c::CreateParticles | FxEmitter_c | READ | No |
| `0x7810b4` | CAutomobile::DoHeliDustEffect | CAutomobile | READ | No |
| `0x80009c` | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | READ | No |
| `0x758488` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | READ | No |
| `0x7584ec` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | READ | No |
| `0x758554` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | READ | No |
| `0x7585bc` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | READ | No |
| `0x758668` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | READ | No |
| `0x538508` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x540588` | FxSystem_c::GetBoundingBox | FxSystem_c | READ | No |
| `0x540604` | FxSystem_c::GetBoundingBox | FxSystem_c | READ | No |
| `0x6987f0` | CPed::ProcessControl | CPed | READ | No |
| `0x698844` | CPed::ProcessControl | CPed | READ | No |
| `0x53f970` | FxSystem_c::GetBoundingSphereWld | FxSystem_c | READ | No |
| `0x53fa04` | FxSystem_c::GetBoundingSphereWld | FxSystem_c | READ | No |
| `0x53f928` | FxSystem_c::IsVisible | FxSystem_c | READ | No |
| `0x53fa7c` | FxSystem_c::Update | FxSystem_c | READ | No |
| `0x53fae8` | FxSystem_c::Update | FxSystem_c | READ | No |
| `0x53fb74` | FxSystem_c::Update | FxSystem_c | READ | No |
| `0x64fdfc` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x5370c4` | FxEmitterPrt_c::operator_new[] | FxEmitterPrt_c | READ | No |
| `0x50853c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x537140` | FxEmitterBP_c::operator_new | FxEmitterBP_c | READ | No |
| `0x5371dc` | FxEmitterBP_c::Update | FxEmitterBP_c | READ | No |
| `0x7d7ae0` | CPostEffects::Render | CPostEffects | READ | No |
| `0x53773c` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x537614` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x64f8a8` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x536914` | Fx_c::TriggerTankFire | Fx_c | READ | No |
| `0x536974` | Fx_c::TriggerTankFire | Fx_c | READ | No |
| `0x5369f8` | Fx_c::TriggerWaterSplash | Fx_c | READ | No |
| `0x63eb80` | CObject::Explode | CObject | READ | No |
| `0x536a88` | Fx_c::TriggerBulletSplash | Fx_c | READ | No |
| `0x536b18` | Fx_c::TriggerFootSplash | Fx_c | READ | No |
| `0x536b64` | Fx_c::CreateEntityFx | Fx_c | READ | No |
| `0x53ec34` | FxSphere_c::operator_new | FxSphere_c | READ | No |
| `0x53edf4` | FxSystemBP_c::operator_new | FxSystemBP_c | READ | No |
| `0x806e28` | CWeapon::DoWeaponEffect | CWeapon | READ | No |
| `0x536f2c` | RotateVecIntoVec | — | READ | No |
| `0x53efa0` | FxSystemBP_c::SetBoundingSphere | FxSystemBP_c | READ | No |
| `0x77f1cc` | CAutomobile::DoNitroEffect | CAutomobile | READ | No |
| `0x77f14c` | CAutomobile::DoNitroEffect | CAutomobile | READ | No |
| `0x53e0c0` | FxManager_c::DestroyFxSystem | FxManager_c | READ | No |
| `0x7ae300` | CVehicle::AddDamagedVehicleParticles | CVehicle | READ | No |
| `0x527e9c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527dd4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527d34` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527c6c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x7fe48c` | CProjectileInfo::RemoveFXSystem | CProjectileInfo | READ | No |
| `0x527bcc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527b04` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x7fe4d0` | CProjectileInfo::Shutdown | CProjectileInfo | READ | No |
| `0x52653c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x536568` | Fx_c::TriggerWaterHydrant | Fx_c | READ | No |
| `0x53e600` | FxManager_c::CreateFxSystem | FxManager_c | READ | No |
| `0x7fed98` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x536710` | Fx_c::TriggerGunshot | Fx_c | READ | No |
| `0x536750` | Fx_c::TriggerGunshot | Fx_c | READ | No |
| `0x5366d4` | Fx_c::TriggerGunshot | Fx_c | READ | No |
| `0x5366a0` | Fx_c::TriggerGunshot | Fx_c | READ | No |
| `0x53e7a4` | FxManager_c::ShouldCreate | FxManager_c | READ | No |
| `0x78e2e8` | CBoat::ProcessControl | CBoat | READ | No |
| `0x7fe1d0` | CExplosion::Update | CExplosion | READ | No |
| `0x7fe25c` | CExplosion::Update | CExplosion | READ | No |
| `0x7fe2e8` | CExplosion::Update | CExplosion | READ | No |
| `0x5d5570` | CFireManager::StartScriptFire | CFireManager | READ | No |
| `0x5d54f0` | CFireManager::StartScriptFire | CFireManager | READ | No |
| `0x7a5570` | CVehicle::~CVehicle | CVehicle | READ | No |
| `0x7a5588` | CVehicle::~CVehicle | CVehicle | READ | No |
| `0x7a55a0` | CVehicle::~CVehicle | CVehicle | READ | No |
| `0x5d4880` | CFire::CreateFxSysForStrength | CFire | READ | No |
| `0x5d4be8` | CFireManager::StartFire | CFireManager | READ | No |
| `0x5d51c8` | CFireManager::ExtinguishPointWithWater | CFireManager | READ | No |
| `0x63d344` | CObject::ObjectDamage | CObject | READ | No |
| `0x63d3dc` | CObject::ObjectDamage | CObject | READ | No |
| `0x78d3a8` | CBoat::PreRender | CBoat | READ | No |
| `0x7fd874` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x7fdc30` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x7fd770` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x7fd404` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x7fd718` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x7fd564` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x7fd4b8` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x7fd910` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x7fdc44` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x53c0bc` | FxInfoDir_c::FxInfoDir_c | FxInfoDir_c | READ | No |
| `0x53c1a0` | FxInfoAnimTexture_c::FxInfoAnimTexture_c | FxInfoAnimTexture_c | READ | No |
| `0x74c1c8` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | READ | No |
| `0x74c21c` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | READ | No |
| `0x53c25c` | FxInfoColourRange_c::FxInfoColourRange_c | FxInfoColourRange_c | READ | No |
| `0x53c3b0` | FxInfoColourBright_c::FxInfoColourBright_c | FxInfoColourBright_c | READ | No |
| `0x53c49c` | FxInfoSmoke_c::FxInfoSmoke_c | FxInfoSmoke_c | READ | No |
| `0x5d4738` | CFireManager::StartFire | CFireManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb06380` | — | — | — | DATA | No |
