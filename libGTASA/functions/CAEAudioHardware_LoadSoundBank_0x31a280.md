# Function: `LoadSoundBank`

> **Qualified Name:** `CAEAudioHardware::LoadSoundBank`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a280` |
| **Signature** | `void LoadSoundBank(CAEAudioHardware * this, UInt16 BankID, Int16 BankSlotID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a280` .. `0x31a28f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a280
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void LoadSoundBank(CAEAudioHardware * this, UInt16 BankID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSoundBank @ 0x56d234 | CAEAudioHardware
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

void __thiscall
CAEAudioHardware::LoadSoundBank(CAEAudioHardware *this,UInt16 BankID,Int16 BankSlotID)

{
  LoadSoundBank(this,BankID,BankSlotID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a28c` | **CALL** | `` | `(ram, 0x56d234, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31a28c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| BankID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| BankID | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a280 | — |
| stmt_0 | StmtNode | call | 0x31a28c | 0 |
| expr_1 | ExprNode | None (ram, 0x56d234, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a28c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a28c | (ram, 0x56d234, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x56d234, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31a28c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a280\n0x31a28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a280 | 0x31a28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a280\n0x31a28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a280 | 0x31a28f | 4 |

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
| call_arg | callee: (ram, 0x56d234, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSoundBank["LoadSoundBank"]
    JustGotInVehicleAsDriver_caller["JustGotInVehicleAsDriver"]
    JustGotInVehicleAsDriver_caller --> LoadSoundBank
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadSoundBank
    HandleFootstepEvent_caller["HandleFootstepEvent"]
    HandleFootstepEvent_caller --> LoadSoundBank
    StaticInitialise_caller["StaticInitialise"]
    StaticInitialise_caller --> LoadSoundBank
    StaticInitialise_caller["StaticInitialise"]
    StaticInitialise_caller --> LoadSoundBank
    ProjectileFire_caller["ProjectileFire"]
    ProjectileFire_caller --> LoadSoundBank
    HandlePedSwing_caller["HandlePedSwing"]
    HandlePedSwing_caller --> LoadSoundBank
    HandlePedHit_caller["HandlePedHit"]
    HandlePedHit_caller --> LoadSoundBank
    PlayCameraSound_caller["PlayCameraSound"]
    PlayCameraSound_caller --> LoadSoundBank
    PlayDoorSound_caller["PlayDoorSound"]
    PlayDoorSound_caller --> LoadSoundBank
    Service_caller["Service"]
    Service_caller --> LoadSoundBank
    PlayWeaponLoopSound_caller["PlayWeaponLoopSound"]
    PlayWeaponLoopSound_caller --> LoadSoundBank
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> LoadSoundBank
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> LoadSoundBank
    StaticInitialise_caller["StaticInitialise"]
    StaticInitialise_caller --> LoadSoundBank
    HandleLandingEvent_caller["HandleLandingEvent"]
    HandleLandingEvent_caller --> LoadSoundBank
    PlayGoggleSound_caller["PlayGoggleSound"]
    PlayGoggleSound_caller --> LoadSoundBank
    ReportChainsawEvent_caller["ReportChainsawEvent"]
    ReportChainsawEvent_caller --> LoadSoundBank
    StaticInitialise_caller["StaticInitialise"]
    StaticInitialise_caller --> LoadSoundBank
    WeaponReload_caller["WeaponReload"]
    WeaponReload_caller --> LoadSoundBank
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadSoundBank
    HandleSwimWake_caller["HandleSwimWake"]
    HandleSwimWake_caller --> LoadSoundBank
    PlayMiniGunStopSound_caller["PlayMiniGunStopSound"]
    PlayMiniGunStopSound_caller --> LoadSoundBank
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> LoadSoundBank
    HandlePedJacked_caller["HandlePedJacked"]
    HandlePedJacked_caller --> LoadSoundBank
    PreloadMissionAudio_caller["PreloadMissionAudio"]
    PreloadMissionAudio_caller --> LoadSoundBank
    ReportStealthKill_caller["ReportStealthKill"]
    ReportStealthKill_caller --> LoadSoundBank
    StaticInitialise_caller["StaticInitialise"]
    StaticInitialise_caller --> LoadSoundBank
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> LoadSoundBank
    HandleSkateEvent_caller["HandleSkateEvent"]
    HandleSkateEvent_caller --> LoadSoundBank
    PlayFlameThrowerSounds_caller["PlayFlameThrowerSounds"]
    PlayFlameThrowerSounds_caller --> LoadSoundBank
    InitialisePostLoading_caller["InitialisePostLoading"]
    InitialisePostLoading_caller --> LoadSoundBank
    RequestBankSlot_caller["RequestBankSlot"]
    RequestBankSlot_caller --> LoadSoundBank
    PlayFireSounds_caller["PlayFireSounds"]
    PlayFireSounds_caller --> LoadSoundBank
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadSoundBank
    HandleSwimSplash_caller["HandleSwimSplash"]
    HandleSwimSplash_caller --> LoadSoundBank
    PlayGunSounds_caller["PlayGunSounds"]
    PlayGunSounds_caller --> LoadSoundBank
    StaticInitialise_caller["StaticInitialise"]
    StaticInitialise_caller --> LoadSoundBank
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> LoadSoundBank
    PlayMiniGunFireSounds_caller["PlayMiniGunFireSounds"]
    PlayMiniGunFireSounds_caller --> LoadSoundBank
    LoadSoundBank_callee["LoadSoundBank"]
    LoadSoundBank -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JustGotInVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58a19c` |
| `Initialise` | `CAEFrontendAudioEntity` | `0x6590f8` |
| `HandleFootstepEvent` | `CAEPedAudioEntity` | `0x5736dc` |
| `StaticInitialise` | `CAEFireAudioEntity` | `0x659530` |
| `StaticInitialise` | `CAEExplosionAudioEntity` | `0x6594f4` |
| `ProjectileFire` | `CAEGlobalWeaponAudioEntity` | `0x57268c` |
| `HandlePedSwing` | `CAEPedAudioEntity` | `0x573ef4` |
| `HandlePedHit` | `CAEPedAudioEntity` | `0x574114` |
| `PlayCameraSound` | `CAEWeaponAudioEntity` | `0x598908` |
| `PlayDoorSound` | `CAEDoorAudioEntity` | `0x570504` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |
| `PlayWeaponLoopSound` | `CAEWeaponAudioEntity` | `0x5987c8` |
| `AddAudioEvent` | `CAEExplosionAudioEntity` | `0x57087c` |
| `AddAudioEvent` | `CAEWeatherAudioEntity` | `0x59a624` |
| `StaticInitialise` | `CAEWeatherAudioEntity` | `0x659508` |
| `HandleLandingEvent` | `CAEPedAudioEntity` | `0x573d78` |
| `PlayGoggleSound` | `CAEWeaponAudioEntity` | `0x598bf0` |
| `ReportChainsawEvent` | `CAEWeaponAudioEntity` | `0x59901c` |
| `StaticInitialise` | `CAEPedAudioEntity` | `0x659228` |
| `WeaponReload` | `CAEWeaponAudioEntity` | `0x598d90` |
| `Initialise` | `CAudioEngine` | `0x6586f4` |
| `HandleSwimWake` | `CAEPedAudioEntity` | `0x574bc8` |
| `PlayMiniGunStopSound` | `CAEWeaponAudioEntity` | `0x5978b0` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f4e0` |
| `HandlePedJacked` | `CAEPedAudioEntity` | `0x57477c` |
| `PreloadMissionAudio` | `CAEScriptAudioEntity` | `0x5811c4` |
| `ReportStealthKill` | `CAEWeaponAudioEntity` | `0x59928c` |
| `StaticInitialise` | `CAEDoorAudioEntity` | `0x65951c` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |
| `HandleSkateEvent` | `CAEPedAudioEntity` | `0x573c34` |
| `PlayFlameThrowerSounds` | `CAEWeaponAudioEntity` | `0x5985b0` |
| `InitialisePostLoading` | `CAECollisionAudioEntity` | `0x56def8` |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` |
| `PlayFireSounds` | `CAEFireAudioEntity` | `0x570d38` |
| `Initialise` | `CAEWeaponAudioEntity` | `0x597b00` |
| `HandleSwimSplash` | `CAEPedAudioEntity` | `0x574ac0` |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` |
| `StaticInitialise` | `CAEVehicleAudioEntity` | `0x659450` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f818` |
| `PlayMiniGunFireSounds` | `CAEWeaponAudioEntity` | `0x598a2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSoundBank` | `CAEAudioHardware` | `0x56d234` | `0x31a28c` | No | No |  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56df18` | CAECollisionAudioEntity::InitialisePostLoading | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b14` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658878` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658888` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658898` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658948` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658958` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658984` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658994` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6589a4` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6589f0` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658a00` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658a10` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658a20` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5705ec` | CAEDoorAudioEntity::PlayDoorSound | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570ea8` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5737fc` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581284` | CAEScriptAudioEntity::PreloadMissionAudio | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5890cc` | CAEVehicleAudioEntity::RequestBankSlot | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597fbc` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599644` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5996f8` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5997ac` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599bf4` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a8cc` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659144` | CAEFrontendAudioEntity::Initialise | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659154` | CAEFrontendAudioEntity::Initialise | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659164` | CAEFrontendAudioEntity::Initialise | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659248` | CAEPedAudioEntity::StaticInitialise | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659488` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659498` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6594a8` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56df30` | CAECollisionAudioEntity::InitialisePostLoading | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f680` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f9c4` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5728a0` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5738f0` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573d74` | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573ef0` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5740c0` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574258` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574abc` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574bc4` | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574d08` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59797c` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597b40` | CAEWeaponAudioEntity::Initialise | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5987c4` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598904` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598a28` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598d8c` | CAEWeaponAudioEntity::PlayGoggleSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598e3c` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59919c` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59949c` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659260` | CAEPedAudioEntity::StaticInitialise | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659504` | CAEExplosionAudioEntity::StaticInitialise | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659518` | CAEWeatherAudioEntity::StaticInitialise | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65952c` | CAEDoorAudioEntity::StaticInitialise | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659540` | CAEFireAudioEntity::StaticInitialise | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571b1c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a31c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58aa94` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598bec` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a9a8` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581a30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEAudioHardware::LoadSoundBank | CAEAudioHardware | DATA | Yes | Yes |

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

