# Function: `RequestNewSound`

> **Qualified Name:** `CAESoundManager::RequestNewSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f950` |
| **Signature** | `CAESound * RequestNewSound(CAESoundManager * this, CAESound * pRequestedSound)` |
| **Return Type** | `CAESound *` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f950` .. `0x32f95f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f950
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: CAESound * RequestNewSound(CAESoundManager * this, CAESound * pRequestedSound)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestNewSound @ 0x584a2c | CAESoundManager
 * TYPE: CAESound * | CAESound
 * TYPE: CAESoundManager * | CAESoundManager
 */

CAESound * __thiscall
CAESoundManager::RequestNewSound(CAESoundManager *this,CAESound *pRequestedSound)

{
  CAESound *pCVar1;
  
  pCVar1 = RequestNewSound(this,pRequestedSound);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f95c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x584a2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32f95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRequestedSound | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRequestedSound | CAESound * | 1 |
| this | CAESoundManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAESoundManager * | (register, 0x4000, 8) |
| pCVar1 | CAESound * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f950 | — |
| stmt_0 | StmtNode | call | 0x32f95c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x584a2c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f95c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f95c | (register, 0x4000, 8) = (ram, 0x584a2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x584a2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32f95c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f950\n0x32f95c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f950 | 0x32f95c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f950\n0x32f95f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f950 | 0x32f95f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRequestedSound | CAESound * |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584a2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RequestNewSound["RequestNewSound"]
    HandleFootstepEvent_caller["HandleFootstepEvent"]
    HandleFootstepEvent_caller --> RequestNewSound
    ReportObjectDestruction_caller["ReportObjectDestruction"]
    ReportObjectDestruction_caller --> RequestNewSound
    PlayOneShotCollisionSound_caller["PlayOneShotCollisionSound"]
    PlayOneShotCollisionSound_caller --> RequestNewSound
    PlayLoadedDialogue_caller["PlayLoadedDialogue"]
    PlayLoadedDialogue_caller --> RequestNewSound
    HandlePedHit_caller["HandlePedHit"]
    HandlePedHit_caller --> RequestNewSound
    UpdateTrainSound_caller["UpdateTrainSound"]
    UpdateTrainSound_caller --> RequestNewSound
    PlayReverseSound_caller["PlayReverseSound"]
    PlayReverseSound_caller --> RequestNewSound
    PlayWaterSounds_caller["PlayWaterSounds"]
    PlayWaterSounds_caller --> RequestNewSound
    PlayLoadedSound_caller["PlayLoadedSound"]
    PlayLoadedSound_caller --> RequestNewSound
    PlayDoorSound_caller["PlayDoorSound"]
    PlayDoorSound_caller --> RequestNewSound
    Service_caller["Service"]
    Service_caller --> RequestNewSound
    PlayLoopingCollisionSound_caller["PlayLoopingCollisionSound"]
    PlayLoopingCollisionSound_caller --> RequestNewSound
    HandleLandingEvent_caller["HandleLandingEvent"]
    HandleLandingEvent_caller --> RequestNewSound
    Service_caller["Service"]
    Service_caller --> RequestNewSound
    HandleSwimWake_caller["HandleSwimWake"]
    HandleSwimWake_caller --> RequestNewSound
    PlayMiniGunStopSound_caller["PlayMiniGunStopSound"]
    PlayMiniGunStopSound_caller --> RequestNewSound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> RequestNewSound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> RequestNewSound
    UpdateGenericWaterCannonSound_caller["UpdateGenericWaterCannonSound"]
    UpdateGenericWaterCannonSound_caller --> RequestNewSound
    ReportStealthKill_caller["ReportStealthKill"]
    ReportStealthKill_caller --> RequestNewSound
    PlayFlameThrowerIdleGasLoop_caller["PlayFlameThrowerIdleGasLoop"]
    PlayFlameThrowerIdleGasLoop_caller --> RequestNewSound
    PlayLoadedSound_caller["PlayLoadedSound"]
    PlayLoadedSound_caller --> RequestNewSound
    HandleSkateEvent_caller["HandleSkateEvent"]
    HandleSkateEvent_caller --> RequestNewSound
    ServiceAmbientGunFire_caller["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller --> RequestNewSound
    PlayFlameThrowerSounds_caller["PlayFlameThrowerSounds"]
    PlayFlameThrowerSounds_caller --> RequestNewSound
    ReportGlassCollisionEvent_caller["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent_caller --> RequestNewSound
    ProcessRainOnVehicle_caller["ProcessRainOnVehicle"]
    ProcessRainOnVehicle_caller --> RequestNewSound
    PlayFireSounds_caller["PlayFireSounds"]
    PlayFireSounds_caller --> RequestNewSound
    PlayBicycleSound_caller["PlayBicycleSound"]
    PlayBicycleSound_caller --> RequestNewSound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> RequestNewSound
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> RequestNewSound
    PlayChainsawStopSound_caller["PlayChainsawStopSound"]
    PlayChainsawStopSound_caller --> RequestNewSound
    RequestNewPlayerCarEngineSound_caller["RequestNewPlayerCarEngineSound"]
    RequestNewPlayerCarEngineSound_caller --> RequestNewSound
    ProjectileFire_caller["ProjectileFire"]
    ProjectileFire_caller --> RequestNewSound
    PlayTwinLoopSound_caller["PlayTwinLoopSound"]
    PlayTwinLoopSound_caller --> RequestNewSound
    StartVehicleEngineSound_caller["StartVehicleEngineSound"]
    StartVehicleEngineSound_caller --> RequestNewSound
    HandlePedSwing_caller["HandlePedSwing"]
    HandlePedSwing_caller --> RequestNewSound
    PlayCameraSound_caller["PlayCameraSound"]
    PlayCameraSound_caller --> RequestNewSound
    PlayWeaponLoopSound_caller["PlayWeaponLoopSound"]
    PlayWeaponLoopSound_caller --> RequestNewSound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> RequestNewSound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> RequestNewSound
    PlayRoadNoiseSound_caller["PlayRoadNoiseSound"]
    PlayRoadNoiseSound_caller --> RequestNewSound
    PlayGoggleSound_caller["PlayGoggleSound"]
    PlayGoggleSound_caller --> RequestNewSound
    UpdateBoatSound_caller["UpdateBoatSound"]
    UpdateBoatSound_caller --> RequestNewSound
    ReportChainsawEvent_caller["ReportChainsawEvent"]
    ReportChainsawEvent_caller --> RequestNewSound
    PlayResidentSoundEvent_caller["PlayResidentSoundEvent"]
    PlayResidentSoundEvent_caller --> RequestNewSound
    WeaponReload_caller["WeaponReload"]
    WeaponReload_caller --> RequestNewSound
    PlayMissionBankSound_caller["PlayMissionBankSound"]
    PlayMissionBankSound_caller --> RequestNewSound
    PlayLoadedMissionAudio_caller["PlayLoadedMissionAudio"]
    PlayLoadedMissionAudio_caller --> RequestNewSound
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> RequestNewSound
    HandlePedJacked_caller["HandlePedJacked"]
    HandlePedJacked_caller --> RequestNewSound
    PlayAircraftSound_caller["PlayAircraftSound"]
    PlayAircraftSound_caller --> RequestNewSound
    PlayHornOrSiren_caller["PlayHornOrSiren"]
    PlayHornOrSiren_caller --> RequestNewSound
    ProcessGenericJet_caller["ProcessGenericJet"]
    ProcessGenericJet_caller --> RequestNewSound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> RequestNewSound
    TurnOnJetPack_caller["TurnOnJetPack"]
    TurnOnJetPack_caller --> RequestNewSound
    PlayBulletHitCollisionSound_caller["PlayBulletHitCollisionSound"]
    PlayBulletHitCollisionSound_caller --> RequestNewSound
    UpdateGenericVehicleSound_caller["UpdateGenericVehicleSound"]
    UpdateGenericVehicleSound_caller --> RequestNewSound
    PlayFlatTyreSound_caller["PlayFlatTyreSound"]
    PlayFlatTyreSound_caller --> RequestNewSound
    HandleSwimSplash_caller["HandleSwimSplash"]
    HandleSwimSplash_caller --> RequestNewSound
    PlayGunSounds_caller["PlayGunSounds"]
    PlayGunSounds_caller --> RequestNewSound
    PlayMiniGunFireSounds_caller["PlayMiniGunFireSounds"]
    PlayMiniGunFireSounds_caller --> RequestNewSound
    RequestNewSound_callee["RequestNewSound"]
    RequestNewSound -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleFootstepEvent` | `CAEPedAudioEntity` | `0x5736dc` |
| `ReportObjectDestruction` | `CAECollisionAudioEntity` | `0x56f0fc` |
| `PlayOneShotCollisionSound` | `CAECollisionAudioEntity` | `0x56e370` |
| `PlayLoadedDialogue` | `CAEPoliceScannerAudioEntity` | `0x57a618` |
| `HandlePedHit` | `CAEPedAudioEntity` | `0x574114` |
| `UpdateTrainSound` | `CAEVehicleAudioEntity` | `0x595bfc` |
| `PlayReverseSound` | `CAEVehicleAudioEntity` | `0x591a4c` |
| `PlayWaterSounds` | `CAEFireAudioEntity` | `0x570bfc` |
| `PlayLoadedSound` | `CAEPedSpeechAudioEntity` | `0x578e2c` |
| `PlayDoorSound` | `CAEDoorAudioEntity` | `0x570504` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |
| `PlayLoopingCollisionSound` | `CAECollisionAudioEntity` | `0x56e9e4` |
| `HandleLandingEvent` | `CAEPedAudioEntity` | `0x573d78` |
| `Service` | `CAEWaterCannonAudioEntity` | `0x596fb4` |
| `HandleSwimWake` | `CAEPedAudioEntity` | `0x574bc8` |
| `PlayMiniGunStopSound` | `CAEWeaponAudioEntity` | `0x5978b0` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |
| `UpdateGenericWaterCannonSound` | `CAEWaterCannonAudioEntity` | `0x596e50` |
| `ReportStealthKill` | `CAEWeaponAudioEntity` | `0x59928c` |
| `PlayFlameThrowerIdleGasLoop` | `CAEWeaponAudioEntity` | `0x598f38` |
| `PlayLoadedSound` | `CAEPedlessSpeechAudioEntity` | `0x57967c` |
| `HandleSkateEvent` | `CAEPedAudioEntity` | `0x573c34` |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x572904` |
| `PlayFlameThrowerSounds` | `CAEWeaponAudioEntity` | `0x5985b0` |
| `ReportGlassCollisionEvent` | `CAECollisionAudioEntity` | `0x56f3a4` |
| `ProcessRainOnVehicle` | `CAEVehicleAudioEntity` | `0x58bc1c` |
| `PlayFireSounds` | `CAEFireAudioEntity` | `0x570d38` |
| `PlayBicycleSound` | `CAEVehicleAudioEntity` | `0x595124` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x5886b4` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f818` |
| `PlayChainsawStopSound` | `CAEWeaponAudioEntity` | `0x597a10` |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` |
| `ProjectileFire` | `CAEGlobalWeaponAudioEntity` | `0x57268c` |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x58741c` |
| `StartVehicleEngineSound` | `CAEVehicleAudioEntity` | `0x59194c` |
| `HandlePedSwing` | `CAEPedAudioEntity` | `0x573ef4` |
| `PlayCameraSound` | `CAEWeaponAudioEntity` | `0x598908` |
| `PlayWeaponLoopSound` | `CAEWeaponAudioEntity` | `0x5987c8` |
| `AddAudioEvent` | `CAEExplosionAudioEntity` | `0x57087c` |
| `AddAudioEvent` | `CAEWeatherAudioEntity` | `0x59a624` |
| `PlayRoadNoiseSound` | `CAEVehicleAudioEntity` | `0x591c70` |
| `PlayGoggleSound` | `CAEWeaponAudioEntity` | `0x598bf0` |
| `UpdateBoatSound` | `CAEVehicleAudioEntity` | `0x5959bc` |
| `ReportChainsawEvent` | `CAEWeaponAudioEntity` | `0x59901c` |
| `PlayResidentSoundEvent` | `CAEScriptAudioEntity` | `0x580a30` |
| `WeaponReload` | `CAEWeaponAudioEntity` | `0x598d90` |
| `PlayMissionBankSound` | `CAEScriptAudioEntity` | `0x580f64` |
| `PlayLoadedMissionAudio` | `CAEScriptAudioEntity` | `0x581378` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f4e0` |
| `HandlePedJacked` | `CAEPedAudioEntity` | `0x57477c` |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` |
| `PlayHornOrSiren` | `CAEVehicleAudioEntity` | `0x5954cc` |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |
| `TurnOnJetPack` | `CAEPedAudioEntity` | `0x57537c` |
| `PlayBulletHitCollisionSound` | `CAECollisionAudioEntity` | `0x56ee5c` |
| `UpdateGenericVehicleSound` | `CAEVehicleAudioEntity` | `0x596cb4` |
| `PlayFlatTyreSound` | `CAEVehicleAudioEntity` | `0x591d98` |
| `HandleSwimSplash` | `CAEPedAudioEntity` | `0x574ac0` |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` |
| `PlayMiniGunFireSounds` | `CAEWeaponAudioEntity` | `0x598a2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestNewSound` | `CAESoundManager` | `0x584a2c` | `0x32f95c` | No | No |  |

## Reference Graph

**Incoming:** 129 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x570978` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5709c0` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570a08` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570ab0` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570afc` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e678` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ecac` | CAECollisionAudioEntity::PlayLoopingCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56efb4` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f234` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f788` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f8e8` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57064c` | CAEDoorAudioEntity::PlayDoorSound | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570cac` | CAEFireAudioEntity::PlayWaterSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570d08` | CAEFireAudioEntity::PlayWaterSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570dfc` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570e90` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572798` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5745f0` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574cb4` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575454` | CAEPedAudioEntity::TurnOnJetPack | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5754c0` | CAEPedAudioEntity::TurnOnJetPack | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57552c` | CAEPedAudioEntity::TurnOnJetPack | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578ed0` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579808` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a854` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5815a4` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5874f8` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587570` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596d9c` | CAEVehicleAudioEntity::UpdateGenericVehicleSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591d74` | CAEVehicleAudioEntity::PlayRoadNoiseSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5957f4` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595888` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595944` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595bdc` | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595e04` | CAEVehicleAudioEntity::UpdateTrainSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591e9c` | CAEVehicleAudioEntity::PlayFlatTyreSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595368` | CAEVehicleAudioEntity::PlayBicycleSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594d9c` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59502c` | CAEVehicleAudioEntity::PlayAircraftSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591b48` | CAEVehicleAudioEntity::PlayReverseSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5913b0` | CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591a28` | CAEVehicleAudioEntity::StartVehicleEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596f3c` | CAEWaterCannonAudioEntity::UpdateGenericWaterCannonSound | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597130` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5971a4` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597250` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59730c` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5979f4` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597adc` | CAEWeaponAudioEntity::PlayChainsawStopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598084` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598120` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5981d0` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59824c` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5982e4` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59837c` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59846c` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5984bc` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59869c` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598cc8` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598fd8` | CAEWeaponAudioEntity::PlayFlameThrowerIdleGasLoop | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599144` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59925c` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599374` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5995d8` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59962c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5996e0` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599794` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5999d4` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599b54` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a7a0` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a7fc` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a860` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a8b4` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f2e4` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f814` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f968` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572838` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5738d0` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573d3c` | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573ebc` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57409c` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5746c4` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574a90` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574ba8` | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580c0c` | CAEScriptAudioEntity::PlayResidentSoundEvent | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5811c0` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588820` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bd1c` | CAEVehicleAudioEntity::ProcessRainOnVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59875c` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5988b0` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5989dc` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598d30` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599420` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571184` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572044` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571230` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5712dc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57138c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571450` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5714dc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571568` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5715f8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571688` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571718` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571834` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571888` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57248c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571ba4` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571c5c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571cb4` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571f64` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571ff0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572298` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f6c` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572fcc` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573034` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573160` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572d70` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598b88` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588414` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587ad8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5884f8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58862c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573600` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5736b4` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574934` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5749dc` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f4dc` | CAECollisionAudioEntity::ReportGlassCollisionEvent | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598f34` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAESoundManager::RequestNewSound | CAESoundManager | DATA | Yes | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

