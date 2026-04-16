# Function: `Initialise`

> **Qualified Name:** `CAESound::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c6b0` |
| **Signature** | `void Initialise(CAESound * this, Int16 BankSlotID, Int16 SoundID, CAEAudioEntity * pAudioEntity, CVector Position, float Volume, float RollOffFactor, float RelativeFrequency, float Doppler, UInt8 FrameDelay, UInt16 Environment, float FrequencyVariance, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c6b0` .. `0x32c6bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c6b0
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void Initialise(CAESound * this, Int16 BankSlotID, Int16 SoundID, CAEAudioEntity * pAudioEntity, CVector Position, float Volume, float RollOffFactor, float RelativeFrequency, float Doppler, UInt8 FrameDelay, UInt16 Environment, float FrequencyVariance, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x5836d4 | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: CAESound * | CAESound
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

void __thiscall
CAESound::Initialise
          (CAESound *this,Int16 BankSlotID,Int16 SoundID,CAEAudioEntity *pAudioEntity,
          CVector Position,float Volume,float RollOffFactor,float RelativeFrequency,float Doppler,
          UInt8 FrameDelay,UInt16 Environment,float FrequencyVariance,Int16 PlayTime)

{
  Initialise(this,BankSlotID,SoundID,pAudioEntity,Position,Volume,RollOffFactor,RelativeFrequency,
             Doppler,FrameDelay,Environment,FrequencyVariance,PlayTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c6bc` | **CALL** | `` | `(ram, 0x5836d4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32c6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SoundID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pAudioEntity | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RollOffFactor | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Volume | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Doppler | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| Environment | (register, 0x4028, 2) | ? | — | 11 | 11 | 0 |
| FrameDelay | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| PlayTime | (register, 0x4030, 2) | ? | — | 11 | 11 | 0 |
| FrequencyVariance | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundID | typedef Int16 sword | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| Position | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |
| this | CAESound * | 1 |
| RollOffFactor | float | 1 |
| Volume | float | 1 |
| Doppler | float | 1 |
| RelativeFrequency | float | 1 |
| Environment | typedef UInt16 word | 1 |
| FrameDelay | typedef UInt8 uchar | 1 |
| PlayTime | typedef Int16 sword | 1 |
| FrequencyVariance | float | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 13

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c6b0 | — |
| stmt_0 | StmtNode | call | 0x32c6bc | 0 |
| expr_1 | ExprNode | None (ram, 0x5836d4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c6bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c6bc | (ram, 0x5836d4, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x4020, 1), (register, 0x4028, 2), (register, 0x50e0, 4), (register, 0x4030, 2)) |  | (ram, 0x5836d4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32c6bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c6b0\n0x32c6bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c6b0 | 0x32c6bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c6b0\n0x32c6bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c6b0 | 0x32c6bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundID | typedef Int16 sword |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | Position | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | this | CAESound * |
| parameter | RollOffFactor | float |
| parameter | Volume | float |
| parameter | Doppler | float |
| parameter | RelativeFrequency | float |
| parameter | Environment | typedef UInt16 word |
| parameter | FrameDelay | typedef UInt8 uchar |
| parameter | PlayTime | typedef Int16 sword |
| parameter | FrequencyVariance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5836d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    HandleFootstepEvent_caller["HandleFootstepEvent"]
    HandleFootstepEvent_caller --> Initialise
    ReportObjectDestruction_caller["ReportObjectDestruction"]
    ReportObjectDestruction_caller --> Initialise
    PlayOneShotCollisionSound_caller["PlayOneShotCollisionSound"]
    PlayOneShotCollisionSound_caller --> Initialise
    PlayLoadedDialogue_caller["PlayLoadedDialogue"]
    PlayLoadedDialogue_caller --> Initialise
    HandlePedHit_caller["HandlePedHit"]
    HandlePedHit_caller --> Initialise
    UpdateTrainSound_caller["UpdateTrainSound"]
    UpdateTrainSound_caller --> Initialise
    PlayReverseSound_caller["PlayReverseSound"]
    PlayReverseSound_caller --> Initialise
    PlayWaterSounds_caller["PlayWaterSounds"]
    PlayWaterSounds_caller --> Initialise
    PlayLoadedSound_caller["PlayLoadedSound"]
    PlayLoadedSound_caller --> Initialise
    PlayDoorSound_caller["PlayDoorSound"]
    PlayDoorSound_caller --> Initialise
    Service_caller["Service"]
    Service_caller --> Initialise
    PlayLoopingCollisionSound_caller["PlayLoopingCollisionSound"]
    PlayLoopingCollisionSound_caller --> Initialise
    HandleLandingEvent_caller["HandleLandingEvent"]
    HandleLandingEvent_caller --> Initialise
    Service_caller["Service"]
    Service_caller --> Initialise
    HandleSwimWake_caller["HandleSwimWake"]
    HandleSwimWake_caller --> Initialise
    PlayMiniGunStopSound_caller["PlayMiniGunStopSound"]
    PlayMiniGunStopSound_caller --> Initialise
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> Initialise
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> Initialise
    UpdateGenericWaterCannonSound_caller["UpdateGenericWaterCannonSound"]
    UpdateGenericWaterCannonSound_caller --> Initialise
    ReportStealthKill_caller["ReportStealthKill"]
    ReportStealthKill_caller --> Initialise
    PlayFlameThrowerIdleGasLoop_caller["PlayFlameThrowerIdleGasLoop"]
    PlayFlameThrowerIdleGasLoop_caller --> Initialise
    HandleSkateEvent_caller["HandleSkateEvent"]
    HandleSkateEvent_caller --> Initialise
    PlayLoadedSound_caller["PlayLoadedSound"]
    PlayLoadedSound_caller --> Initialise
    ServiceAmbientGunFire_caller["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller --> Initialise
    PlayFlameThrowerSounds_caller["PlayFlameThrowerSounds"]
    PlayFlameThrowerSounds_caller --> Initialise
    ReportGlassCollisionEvent_caller["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent_caller --> Initialise
    ProcessRainOnVehicle_caller["ProcessRainOnVehicle"]
    ProcessRainOnVehicle_caller --> Initialise
    PlayFireSounds_caller["PlayFireSounds"]
    PlayFireSounds_caller --> Initialise
    PlayBicycleSound_caller["PlayBicycleSound"]
    PlayBicycleSound_caller --> Initialise
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> Initialise
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> Initialise
    PlayChainsawStopSound_caller["PlayChainsawStopSound"]
    PlayChainsawStopSound_caller --> Initialise
    RequestNewPlayerCarEngineSound_caller["RequestNewPlayerCarEngineSound"]
    RequestNewPlayerCarEngineSound_caller --> Initialise
    ProjectileFire_caller["ProjectileFire"]
    ProjectileFire_caller --> Initialise
    HandlePedSwing_caller["HandlePedSwing"]
    HandlePedSwing_caller --> Initialise
    PlayTwinLoopSound_caller["PlayTwinLoopSound"]
    PlayTwinLoopSound_caller --> Initialise
    StartVehicleEngineSound_caller["StartVehicleEngineSound"]
    StartVehicleEngineSound_caller --> Initialise
    PlayCameraSound_caller["PlayCameraSound"]
    PlayCameraSound_caller --> Initialise
    PlayWeaponLoopSound_caller["PlayWeaponLoopSound"]
    PlayWeaponLoopSound_caller --> Initialise
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> Initialise
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> Initialise
    PlayRoadNoiseSound_caller["PlayRoadNoiseSound"]
    PlayRoadNoiseSound_caller --> Initialise
    PlayGoggleSound_caller["PlayGoggleSound"]
    PlayGoggleSound_caller --> Initialise
    UpdateBoatSound_caller["UpdateBoatSound"]
    UpdateBoatSound_caller --> Initialise
    ReportChainsawEvent_caller["ReportChainsawEvent"]
    ReportChainsawEvent_caller --> Initialise
    PlayResidentSoundEvent_caller["PlayResidentSoundEvent"]
    PlayResidentSoundEvent_caller --> Initialise
    WeaponReload_caller["WeaponReload"]
    WeaponReload_caller --> Initialise
    PlayMissionBankSound_caller["PlayMissionBankSound"]
    PlayMissionBankSound_caller --> Initialise
    PlayLoadedMissionAudio_caller["PlayLoadedMissionAudio"]
    PlayLoadedMissionAudio_caller --> Initialise
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> Initialise
    HandlePedJacked_caller["HandlePedJacked"]
    HandlePedJacked_caller --> Initialise
    PlayAircraftSound_caller["PlayAircraftSound"]
    PlayAircraftSound_caller --> Initialise
    PlayHornOrSiren_caller["PlayHornOrSiren"]
    PlayHornOrSiren_caller --> Initialise
    ProcessGenericJet_caller["ProcessGenericJet"]
    ProcessGenericJet_caller --> Initialise
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> Initialise
    TurnOnJetPack_caller["TurnOnJetPack"]
    TurnOnJetPack_caller --> Initialise
    PlayBulletHitCollisionSound_caller["PlayBulletHitCollisionSound"]
    PlayBulletHitCollisionSound_caller --> Initialise
    UpdateGenericVehicleSound_caller["UpdateGenericVehicleSound"]
    UpdateGenericVehicleSound_caller --> Initialise
    PlayFlatTyreSound_caller["PlayFlatTyreSound"]
    PlayFlatTyreSound_caller --> Initialise
    HandleSwimSplash_caller["HandleSwimSplash"]
    HandleSwimSplash_caller --> Initialise
    PlayGunSounds_caller["PlayGunSounds"]
    PlayGunSounds_caller --> Initialise
    PlayMiniGunFireSounds_caller["PlayMiniGunFireSounds"]
    PlayMiniGunFireSounds_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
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
| `HandleSkateEvent` | `CAEPedAudioEntity` | `0x573c34` |
| `PlayLoadedSound` | `CAEPedlessSpeechAudioEntity` | `0x57967c` |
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
| `HandlePedSwing` | `CAEPedAudioEntity` | `0x573ef4` |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x58741c` |
| `StartVehicleEngineSound` | `CAEVehicleAudioEntity` | `0x59194c` |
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
| `Initialise` | `CAESound` | `0x5836d4` | `0x32c6bc` | No | No |  |

## Reference Graph

**Incoming:** 168 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x570964` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5709b4` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5709fc` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570aa4` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570af0` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e668` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ec9c` | CAECollisionAudioEntity::PlayLoopingCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56efa4` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f190` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f220` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f298` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f760` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f7d4` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f8cc` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f928` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570628` | CAEDoorAudioEntity::PlayDoorSound | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570c88` | CAEFireAudioEntity::PlayWaterSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570cf4` | CAEFireAudioEntity::PlayWaterSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570dec` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570e70` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57277c` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572808` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5738a8` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573d10` | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573e94` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57403c` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5745a0` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574654` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574a50` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574b68` | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574c84` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575430` | CAEPedAudioEntity::TurnOnJetPack | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5754ac` | CAEPedAudioEntity::TurnOnJetPack | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575518` | CAEPedAudioEntity::TurnOnJetPack | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578ea8` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578f70` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5796f8` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5797b4` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a82c` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580b9c` | CAEScriptAudioEntity::PlayResidentSoundEvent | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581154` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58154c` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5874e4` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58755c` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5887d8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bce4` | CAEVehicleAudioEntity::ProcessRainOnVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596d7c` | CAEVehicleAudioEntity::UpdateGenericVehicleSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591d4c` | CAEVehicleAudioEntity::PlayRoadNoiseSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5955d0` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5957c4` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59585c` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595918` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595ac0` | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595b3c` | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595bb8` | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595ce8` | CAEVehicleAudioEntity::UpdateTrainSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595d54` | CAEVehicleAudioEntity::UpdateTrainSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595dc8` | CAEVehicleAudioEntity::UpdateTrainSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591e74` | CAEVehicleAudioEntity::PlayFlatTyreSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595258` | CAEVehicleAudioEntity::PlayBicycleSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5952e8` | CAEVehicleAudioEntity::PlayBicycleSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595344` | CAEVehicleAudioEntity::PlayBicycleSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594d78` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591b28` | CAEVehicleAudioEntity::PlayReverseSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591a00` | CAEVehicleAudioEntity::StartVehicleEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596f1c` | CAEWaterCannonAudioEntity::UpdateGenericWaterCannonSound | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597100` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597178` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597224` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5972e0` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5979d0` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597ab8` | CAEWeaponAudioEntity::PlayChainsawStopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598050` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5980ec` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5981a8` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598224` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5982b0` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598348` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598448` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5984ac` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598680` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598724` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59887c` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5989b0` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598cac` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598d08` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598fbc` | CAEWeaponAudioEntity::PlayFlameThrowerIdleGasLoop | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599124` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59923c` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59933c` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5993dc` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5995bc` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59961c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5996c8` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59977c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5999bc` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599b3c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a784` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a7ec` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a84c` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a8a4` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591388` | CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591438` | CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571164` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572030` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571210` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5712bc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571370` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5713cc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571430` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5714bc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571548` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5715d8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571668` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5716f8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571790` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571810` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571874` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571934` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5719dc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571a84` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572464` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571b88` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571c34` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571c9c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571e38` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571ec8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571f44` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571fd0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5720c4` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5721b4` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572274` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5722e0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572384` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f44` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572fac` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573014` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57313c` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572d48` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598b68` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594e98` | CAEVehicleAudioEntity::PlayAircraftSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594ef4` | CAEVehicleAudioEntity::PlayAircraftSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594f50` | CAEVehicleAudioEntity::PlayAircraftSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594fbc` | CAEVehicleAudioEntity::PlayAircraftSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595004` | CAEVehicleAudioEntity::PlayAircraftSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f490` | CAECollisionAudioEntity::ReportGlassCollisionEvent | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5878d0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5879d8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587ac8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587b80` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587c40` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587cdc` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587ef0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587e38` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587fc4` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5880b4` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588184` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588328` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5883d8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5884b8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588558` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5885ec` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58868c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5735cc` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573684` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598f0c` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57490c` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5749b4` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAESound::Initialise | CAESound | DATA | Yes | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

