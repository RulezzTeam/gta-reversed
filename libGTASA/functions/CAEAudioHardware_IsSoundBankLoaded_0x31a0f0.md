# Function: `IsSoundBankLoaded`

> **Qualified Name:** `CAEAudioHardware::IsSoundBankLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a0f0` |
| **Signature** | `Bool8 IsSoundBankLoaded(CAEAudioHardware * this, UInt16 BankID, Int16 BankSlotID)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a0f0` .. `0x31a0ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a0f0
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: Bool8 IsSoundBankLoaded(CAEAudioHardware * this, UInt16 BankID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x56d248 | CAEAudioHardware
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

Bool8 __thiscall
CAEAudioHardware::IsSoundBankLoaded(CAEAudioHardware *this,UInt16 BankID,Int16 BankSlotID)

{
  Bool8 BVar1;
  
  BVar1 = IsSoundBankLoaded(this,BankID,BankSlotID);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a0fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x56d248, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31a0fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a0fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| BankID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| BankID | typedef UInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a0f0 | — |
| stmt_0 | StmtNode | call | 0x31a0fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x56d248, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a0fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a0fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a0fc | (register, 0x4000, 1) = (ram, 0x56d248, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x56d248, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31a0fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a0fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a0f0\n0x31a0fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a0f0 | 0x31a0fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a0f0\n0x31a0ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a0f0 | 0x31a0ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | BankID | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d248, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSoundBankLoaded["IsSoundBankLoaded"]
    ProcessDummyProp_caller["ProcessDummyProp"]
    ProcessDummyProp_caller --> IsSoundBankLoaded
    JustGotInVehicleAsDriver_caller["JustGotInVehicleAsDriver"]
    JustGotInVehicleAsDriver_caller --> IsSoundBankLoaded
    HandleFootstepEvent_caller["HandleFootstepEvent"]
    HandleFootstepEvent_caller --> IsSoundBankLoaded
    PlayTrainBrakeSound_caller["PlayTrainBrakeSound"]
    PlayTrainBrakeSound_caller --> IsSoundBankLoaded
    PlayOneShotCollisionSound_caller["PlayOneShotCollisionSound"]
    PlayOneShotCollisionSound_caller --> IsSoundBankLoaded
    ProcessPlayerBicycle_caller["ProcessPlayerBicycle"]
    ProcessPlayerBicycle_caller --> IsSoundBankLoaded
    HandlePedHit_caller["HandlePedHit"]
    HandlePedHit_caller --> IsSoundBankLoaded
    UpdateTrainSound_caller["UpdateTrainSound"]
    UpdateTrainSound_caller --> IsSoundBankLoaded
    ProcessDummyTrainEngine_caller["ProcessDummyTrainEngine"]
    ProcessDummyTrainEngine_caller --> IsSoundBankLoaded
    ProcessDummyRCPlane_caller["ProcessDummyRCPlane"]
    ProcessDummyRCPlane_caller --> IsSoundBankLoaded
    PlayDoorSound_caller["PlayDoorSound"]
    PlayDoorSound_caller --> IsSoundBankLoaded
    ProcessBoatEngine_caller["ProcessBoatEngine"]
    ProcessBoatEngine_caller --> IsSoundBankLoaded
    Service_caller["Service"]
    Service_caller --> IsSoundBankLoaded
    ProcessDummyBicycle_caller["ProcessDummyBicycle"]
    ProcessDummyBicycle_caller --> IsSoundBankLoaded
    ProcessDummyHeli_caller["ProcessDummyHeli"]
    ProcessDummyHeli_caller --> IsSoundBankLoaded
    HandleLandingEvent_caller["HandleLandingEvent"]
    HandleLandingEvent_caller --> IsSoundBankLoaded
    Service_caller["Service"]
    Service_caller --> IsSoundBankLoaded
    ProcessPlayerHeli_caller["ProcessPlayerHeli"]
    ProcessPlayerHeli_caller --> IsSoundBankLoaded
    ReportCollision_caller["ReportCollision"]
    ReportCollision_caller --> IsSoundBankLoaded
    HandleSwimWake_caller["HandleSwimWake"]
    HandleSwimWake_caller --> IsSoundBankLoaded
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> IsSoundBankLoaded
    PlayMiniGunStopSound_caller["PlayMiniGunStopSound"]
    PlayMiniGunStopSound_caller --> IsSoundBankLoaded
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> IsSoundBankLoaded
    ReportStealthKill_caller["ReportStealthKill"]
    ReportStealthKill_caller --> IsSoundBankLoaded
    InitialisePostLoading_caller["InitialisePostLoading"]
    InitialisePostLoading_caller --> IsSoundBankLoaded
    HandleSkateEvent_caller["HandleSkateEvent"]
    HandleSkateEvent_caller --> IsSoundBankLoaded
    ProcessDummySeaPlane_caller["ProcessDummySeaPlane"]
    ProcessDummySeaPlane_caller --> IsSoundBankLoaded
    ServiceAmbientGunFire_caller["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller --> IsSoundBankLoaded
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> IsSoundBankLoaded
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> IsSoundBankLoaded
    ProcessDummyGolfCart_caller["ProcessDummyGolfCart"]
    ProcessDummyGolfCart_caller --> IsSoundBankLoaded
    PlayFlameThrowerSounds_caller["PlayFlameThrowerSounds"]
    PlayFlameThrowerSounds_caller --> IsSoundBankLoaded
    ProcessDummyRCCar_caller["ProcessDummyRCCar"]
    ProcessDummyRCCar_caller --> IsSoundBankLoaded
    ProcessRainOnVehicle_caller["ProcessRainOnVehicle"]
    ProcessRainOnVehicle_caller --> IsSoundBankLoaded
    PlayFireSounds_caller["PlayFireSounds"]
    PlayFireSounds_caller --> IsSoundBankLoaded
    ProcessTrainTrackSound_caller["ProcessTrainTrackSound"]
    ProcessTrainTrackSound_caller --> IsSoundBankLoaded
    PlayBicycleSound_caller["PlayBicycleSound"]
    PlayBicycleSound_caller --> IsSoundBankLoaded
    ProcessPlayerJet_caller["ProcessPlayerJet"]
    ProcessPlayerJet_caller --> IsSoundBankLoaded
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> IsSoundBankLoaded
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> IsSoundBankLoaded
    PlayChainsawStopSound_caller["PlayChainsawStopSound"]
    PlayChainsawStopSound_caller --> IsSoundBankLoaded
    RequestNewPlayerCarEngineSound_caller["RequestNewPlayerCarEngineSound"]
    RequestNewPlayerCarEngineSound_caller --> IsSoundBankLoaded
    ProcessDummyVehicleEngine_caller["ProcessDummyVehicleEngine"]
    ProcessDummyVehicleEngine_caller --> IsSoundBankLoaded
    IsAccInhibited_caller["IsAccInhibited"]
    IsAccInhibited_caller --> IsSoundBankLoaded
    ProjectileFire_caller["ProjectileFire"]
    ProjectileFire_caller --> IsSoundBankLoaded
    HandlePedSwing_caller["HandlePedSwing"]
    HandlePedSwing_caller --> IsSoundBankLoaded
    PlayCameraSound_caller["PlayCameraSound"]
    PlayCameraSound_caller --> IsSoundBankLoaded
    PlayWeaponLoopSound_caller["PlayWeaponLoopSound"]
    PlayWeaponLoopSound_caller --> IsSoundBankLoaded
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> IsSoundBankLoaded
    ProcessDummyHovercraft_caller["ProcessDummyHovercraft"]
    ProcessDummyHovercraft_caller --> IsSoundBankLoaded
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> IsSoundBankLoaded
    ProcessPlayerTrainBrakes_caller["ProcessPlayerTrainBrakes"]
    ProcessPlayerTrainBrakes_caller --> IsSoundBankLoaded
    ProcessAIProp_caller["ProcessAIProp"]
    ProcessAIProp_caller --> IsSoundBankLoaded
    PlayGoggleSound_caller["PlayGoggleSound"]
    PlayGoggleSound_caller --> IsSoundBankLoaded
    UpdateBoatSound_caller["UpdateBoatSound"]
    UpdateBoatSound_caller --> IsSoundBankLoaded
    ProcessPlayerCombine_caller["ProcessPlayerCombine"]
    ProcessPlayerCombine_caller --> IsSoundBankLoaded
    ReportChainsawEvent_caller["ReportChainsawEvent"]
    ReportChainsawEvent_caller --> IsSoundBankLoaded
    PlayResidentSoundEvent_caller["PlayResidentSoundEvent"]
    PlayResidentSoundEvent_caller --> IsSoundBankLoaded
    WeaponReload_caller["WeaponReload"]
    WeaponReload_caller --> IsSoundBankLoaded
    PlayMissionBankSound_caller["PlayMissionBankSound"]
    PlayMissionBankSound_caller --> IsSoundBankLoaded
    ProcessAIHeli_caller["ProcessAIHeli"]
    ProcessAIHeli_caller --> IsSoundBankLoaded
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> IsSoundBankLoaded
    HandlePedJacked_caller["HandlePedJacked"]
    HandlePedJacked_caller --> IsSoundBankLoaded
    Terminate_caller["Terminate"]
    Terminate_caller --> IsSoundBankLoaded
    PlayHornOrSiren_caller["PlayHornOrSiren"]
    PlayHornOrSiren_caller --> IsSoundBankLoaded
    ProcessGenericJet_caller["ProcessGenericJet"]
    ProcessGenericJet_caller --> IsSoundBankLoaded
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> IsSoundBankLoaded
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    IsSoundBankLoaded -->|"call"| IsSoundBankLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` |
| `JustGotInVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58a19c` |
| `HandleFootstepEvent` | `CAEPedAudioEntity` | `0x5736dc` |
| `PlayTrainBrakeSound` | `CAEVehicleAudioEntity` | `0x5899b8` |
| `PlayOneShotCollisionSound` | `CAECollisionAudioEntity` | `0x56e370` |
| `ProcessPlayerBicycle` | `CAEVehicleAudioEntity` | `0x58ed1c` |
| `HandlePedHit` | `CAEPedAudioEntity` | `0x574114` |
| `UpdateTrainSound` | `CAEVehicleAudioEntity` | `0x595bfc` |
| `ProcessDummyTrainEngine` | `CAEVehicleAudioEntity` | `0x58bfcc` |
| `ProcessDummyRCPlane` | `CAEVehicleAudioEntity` | `0x59639c` |
| `PlayDoorSound` | `CAEDoorAudioEntity` | `0x570504` |
| `ProcessBoatEngine` | `CAEVehicleAudioEntity` | `0x58b914` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |
| `ProcessDummyBicycle` | `CAEVehicleAudioEntity` | `0x58eff8` |
| `ProcessDummyHeli` | `CAEVehicleAudioEntity` | `0x593f48` |
| `HandleLandingEvent` | `CAEPedAudioEntity` | `0x573d78` |
| `Service` | `CAEWaterCannonAudioEntity` | `0x596fb4` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |
| `ReportCollision` | `CAECollisionAudioEntity` | `0x56df34` |
| `HandleSwimWake` | `CAEPedAudioEntity` | `0x574bc8` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` |
| `PlayMiniGunStopSound` | `CAEWeaponAudioEntity` | `0x5978b0` |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |
| `ReportStealthKill` | `CAEWeaponAudioEntity` | `0x59928c` |
| `InitialisePostLoading` | `CAudioEngine` | `0x59ac38` |
| `HandleSkateEvent` | `CAEPedAudioEntity` | `0x573c34` |
| `ProcessDummySeaPlane` | `CAEVehicleAudioEntity` | `0x594778` |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x572904` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |
| `ProcessDummyGolfCart` | `CAEVehicleAudioEntity` | `0x596a38` |
| `PlayFlameThrowerSounds` | `CAEWeaponAudioEntity` | `0x5985b0` |
| `ProcessDummyRCCar` | `CAEVehicleAudioEntity` | `0x596188` |
| `ProcessRainOnVehicle` | `CAEVehicleAudioEntity` | `0x58bc1c` |
| `PlayFireSounds` | `CAEFireAudioEntity` | `0x570d38` |
| `ProcessTrainTrackSound` | `CAEVehicleAudioEntity` | `0x58be10` |
| `PlayBicycleSound` | `CAEVehicleAudioEntity` | `0x595124` |
| `ProcessPlayerJet` | `CAEVehicleAudioEntity` | `0x591fe4` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x5886b4` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f818` |
| `PlayChainsawStopSound` | `CAEWeaponAudioEntity` | `0x597a10` |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` |
| `ProcessDummyVehicleEngine` | `CAEVehicleAudioEntity` | `0x58e800` |
| `IsAccInhibited` | `CAEVehicleAudioEntity` | `0x590a78` |
| `ProjectileFire` | `CAEGlobalWeaponAudioEntity` | `0x57268c` |
| `HandlePedSwing` | `CAEPedAudioEntity` | `0x573ef4` |
| `PlayCameraSound` | `CAEWeaponAudioEntity` | `0x598908` |
| `PlayWeaponLoopSound` | `CAEWeaponAudioEntity` | `0x5987c8` |
| `AddAudioEvent` | `CAEExplosionAudioEntity` | `0x57087c` |
| `ProcessDummyHovercraft` | `CAEVehicleAudioEntity` | `0x5966f8` |
| `AddAudioEvent` | `CAEWeatherAudioEntity` | `0x59a624` |
| `ProcessPlayerTrainBrakes` | `CAEVehicleAudioEntity` | `0x58c284` |
| `ProcessAIProp` | `CAEVehicleAudioEntity` | `0x592a9c` |
| `PlayGoggleSound` | `CAEWeaponAudioEntity` | `0x598bf0` |
| `UpdateBoatSound` | `CAEVehicleAudioEntity` | `0x5959bc` |
| `ProcessPlayerCombine` | `CAEVehicleAudioEntity` | `0x58fa34` |
| `ReportChainsawEvent` | `CAEWeaponAudioEntity` | `0x59901c` |
| `PlayResidentSoundEvent` | `CAEScriptAudioEntity` | `0x580a30` |
| `WeaponReload` | `CAEWeaponAudioEntity` | `0x598d90` |
| `PlayMissionBankSound` | `CAEScriptAudioEntity` | `0x580f64` |
| `ProcessAIHeli` | `CAEVehicleAudioEntity` | `0x593a10` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f4e0` |
| `HandlePedJacked` | `CAEPedAudioEntity` | `0x57477c` |
| `Terminate` | `CAEVehicleAudioEntity` | `0x5895dc` |
| `PlayHornOrSiren` | `CAEVehicleAudioEntity` | `0x5954cc` |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |
| `ProcessDummyRCHeli` | `CAEVehicleAudioEntity` | `0x595e28` |
| `UpdateGenericVehicleSound` | `CAEVehicleAudioEntity` | `0x596cb4` |
| `ReportBulletHit` | `CAECollisionAudioEntity` | `0x56edb8` |
| `HandleSwimSplash` | `CAEPedAudioEntity` | `0x574ac0` |
| `ProcessPlayerSeaPlane` | `CAEVehicleAudioEntity` | `0x594358` |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` |
| `JustGotOutOfVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58ac60` |
| `PlayMiniGunFireSounds` | `CAEWeaponAudioEntity` | `0x598a2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x56d248` | `0x31a0fc` | No | No |  |

## Reference Graph

**Incoming:** 177 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5708c4` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56df90` | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e484` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e4e4` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56edf0` | CAECollisionAudioEntity::ReportBulletHit | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f570` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f85c` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570548` | CAEDoorAudioEntity::PlayDoorSound | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570e14` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572704` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5727ac` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573754` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5737c0` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573838` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57393c` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5739d8` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573a18` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573ae0` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573b60` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573be0` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573c94` | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573dd8` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573e28` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573f30` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574168` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5747b0` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5749f0` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574ae4` | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574c0c` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580a88` | CAEScriptAudioEntity::PlayResidentSoundEvent | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580ffc` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587770` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58778c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5877a8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5886e4` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588700` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589680` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589a04` | CAEVehicleAudioEntity::PlayTrainBrakeSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bc40` | CAEVehicleAudioEntity::ProcessRainOnVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5961e4` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596d1c` | CAEVehicleAudioEntity::UpdateGenericVehicleSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59554c` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595568` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59569c` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5956d0` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595748` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595764` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5958b0` | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596760` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b968` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595a60` | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595adc` | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595b58` | CAEVehicleAudioEntity::UpdateBoatSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58be60` | CAEVehicleAudioEntity::ProcessTrainTrackSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595c88` | CAEVehicleAudioEntity::UpdateTrainSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595d68` | CAEVehicleAudioEntity::UpdateTrainSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c038` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c420` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd28` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e84c` | CAEVehicleAudioEntity::ProcessDummyVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ed54` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5951c0` | CAEVehicleAudioEntity::PlayBicycleSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f054` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f2e4` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592014` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59235c` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592378` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592b18` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592b34` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592f10` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592f2c` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5935bc` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5935d8` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593a64` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593a80` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593f90` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5943a0` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594888` | CAEVehicleAudioEntity::ProcessDummySeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5949a0` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593fac` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5943bc` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fa5c` | CAEVehicleAudioEntity::ProcessPlayerCombine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590a9c` | CAEVehicleAudioEntity::IsAccInhibited | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5911dc` | CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595e84` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5963fc` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596a90` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596fe4` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597000` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5978e8` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597a3c` | CAEWeaponAudioEntity::PlayChainsawStopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597f04` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5985f4` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5986b0` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59880c` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59893c` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598c34` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598dc4` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59904c` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5992c8` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599388` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59955c` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599674` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599728` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5999f0` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599b70` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a68c` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59acf8` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ad10` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ad28` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ad40` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ad58` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ad70` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ad88` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ada0` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59adb8` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59add0` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ade8` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ae00` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5710f8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5711a4` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571250` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5712fc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5713e4` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571470` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5714fc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57158c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57161c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5716ac` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571748` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5717ac` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5718b0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571958` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571a00` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571aa8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571b40` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571be8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571cdc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571da0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571dec` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571e54` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571e80` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571ef8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571f84` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57207c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5720f0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57214c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57231c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572ed0` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5730e8` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572cec` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58aea0` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598af8` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a2d4` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58aa78` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a978` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5746d8` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587b14` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587bb0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587f68` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588058` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588128` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588294` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588370` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588454` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588588` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573538` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d34c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d534` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d620` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d724` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d7b8` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5819e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581b58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582a40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58209c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582b18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEAudioHardware::IsSoundBankLoaded | CAEAudioHardware | DATA | Yes | Yes |

## Class Context: `CAEAudioHardware`

```mermaid
classDiagram
    class CAEAudioHardware {
        Bool8 m_bInitialised
        Bool8 m_bEffectsLoadingDisabled
        Bool8 m_bLoudestFrontendSoundWasSmoothDucking
        Bool8 m_bLoudestOverallSoundWasSmoothDucking
        Bool8 m_bHardwareMixing
        SetMusicMasterScalingFactor()
        SetMusicFaderScalingFactor()
        Service()
        IsSoundBankLoaded()
        PlaySound()
    }
    note "No inheritance relations found"
```

