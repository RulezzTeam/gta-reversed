# Function: `GetRandomNumberInRange`

> **Qualified Name:** `CAEAudioUtility::GetRandomNumberInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a230` |
| **Signature** | `Int32 GetRandomNumberInRange(Int32 Min, Int32 Max)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a230` .. `0x31a23f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a230
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: Int32 GetRandomNumberInRange(Int32 Min, Int32 Max)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x56dbd0 | CAEAudioUtility
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 CAEAudioUtility::GetRandomNumberInRange(Int32 Min,Int32 Max)

{
  Int32 IVar1;
  
  IVar1 = GetRandomNumberInRange(Min,Max);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a23c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x56dbd0, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31a23c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31a23c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| Min | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| Max | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Min | typedef Int32 sdword | 1 |
| Max | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |
| Min | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a230 | — |
| stmt_0 | StmtNode | call | 0x31a23c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x56dbd0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a23c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a23c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a23c | (register, 0x4000, 4) = (ram, 0x56dbd0, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x56dbd0, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x31a23c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31a23c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a230\n0x31a23c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a230 | 0x31a23c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a230\n0x31a23f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a230 | 0x31a23f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Min | typedef Int32 sdword |
| parameter | Max | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56dbd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRandomNumberInRange["GetRandomNumberInRange"]
    ProcessDummyProp_caller["ProcessDummyProp"]
    ProcessDummyProp_caller --> GetRandomNumberInRange
    GetHornState_caller["GetHornState"]
    GetHornState_caller --> GetRandomNumberInRange
    Initialise_caller["Initialise"]
    Initialise_caller --> GetRandomNumberInRange
    HandleFootstepEvent_caller["HandleFootstepEvent"]
    HandleFootstepEvent_caller --> GetRandomNumberInRange
    ReportObjectDestruction_caller["ReportObjectDestruction"]
    ReportObjectDestruction_caller --> GetRandomNumberInRange
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> GetRandomNumberInRange
    PlayOneShotCollisionSound_caller["PlayOneShotCollisionSound"]
    PlayOneShotCollisionSound_caller --> GetRandomNumberInRange
    GetSoundAndBankIDs_caller["GetSoundAndBankIDs"]
    GetSoundAndBankIDs_caller --> GetRandomNumberInRange
    HandlePedHit_caller["HandlePedHit"]
    HandlePedHit_caller --> GetRandomNumberInRange
    Service_caller["Service"]
    Service_caller --> GetRandomNumberInRange
    HandleLandingEvent_caller["HandleLandingEvent"]
    HandleLandingEvent_caller --> GetRandomNumberInRange
    GetVoiceForMood_caller["GetVoiceForMood"]
    GetVoiceForMood_caller --> GetRandomNumberInRange
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> GetRandomNumberInRange
    ProcessVehicleSirenAlarmHorn_caller["ProcessVehicleSirenAlarmHorn"]
    ProcessVehicleSirenAlarmHorn_caller --> GetRandomNumberInRange
    Initialise_caller["Initialise"]
    Initialise_caller --> GetRandomNumberInRange
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> GetRandomNumberInRange
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> GetRandomNumberInRange
    SetUpConversation_caller["SetUpConversation"]
    SetUpConversation_caller --> GetRandomNumberInRange
    HandleSkateEvent_caller["HandleSkateEvent"]
    HandleSkateEvent_caller --> GetRandomNumberInRange
    ServiceAmbientGunFire_caller["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller --> GetRandomNumberInRange
    ChooseMusicTrackIndex_caller["ChooseMusicTrackIndex"]
    ChooseMusicTrackIndex_caller --> GetRandomNumberInRange
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> GetRandomNumberInRange
    ReportGlassCollisionEvent_caller["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent_caller --> GetRandomNumberInRange
    ProcessRainOnVehicle_caller["ProcessRainOnVehicle"]
    ProcessRainOnVehicle_caller --> GetRandomNumberInRange
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> GetRandomNumberInRange
    PlayBicycleSound_caller["PlayBicycleSound"]
    PlayBicycleSound_caller --> GetRandomNumberInRange
    ChooseDJBanterIndexFromList_caller["ChooseDJBanterIndexFromList"]
    ChooseDJBanterIndexFromList_caller --> GetRandomNumberInRange
    ProcessPlayerJet_caller["ProcessPlayerJet"]
    ProcessPlayerJet_caller --> GetRandomNumberInRange
    Reset_caller["Reset"]
    Reset_caller --> GetRandomNumberInRange
    ChooseTalkRadioShow_caller["ChooseTalkRadioShow"]
    ChooseTalkRadioShow_caller --> GetRandomNumberInRange
    PlayTwinLoopSound_caller["PlayTwinLoopSound"]
    PlayTwinLoopSound_caller --> GetRandomNumberInRange
    StopRadio_caller["StopRadio"]
    StopRadio_caller --> GetRandomNumberInRange
    ChooseTracksForStation_caller["ChooseTracksForStation"]
    ChooseTracksForStation_caller --> GetRandomNumberInRange
    Initialise_caller["Initialise"]
    Initialise_caller --> GetRandomNumberInRange
    SetNextPlayTime_caller["SetNextPlayTime"]
    SetNextPlayTime_caller --> GetRandomNumberInRange
    ChooseAdvertIndex_caller["ChooseAdvertIndex"]
    ChooseAdvertIndex_caller --> GetRandomNumberInRange
    Initialise_caller["Initialise"]
    Initialise_caller --> GetRandomNumberInRange
    QueueUpTracksForStation_caller["QueueUpTracksForStation"]
    QueueUpTracksForStation_caller --> GetRandomNumberInRange
    TrackRadioStation_caller["TrackRadioStation"]
    TrackRadioStation_caller --> GetRandomNumberInRange
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> GetRandomNumberInRange
    HandlePedJacked_caller["HandlePedJacked"]
    HandlePedJacked_caller --> GetRandomNumberInRange
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> GetRandomNumberInRange
    SwapSounds_caller["SwapSounds"]
    SwapSounds_caller --> GetRandomNumberInRange
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> GetRandomNumberInRange
    PickAmbientGunFire_caller["PickAmbientGunFire"]
    PickAmbientGunFire_caller --> GetRandomNumberInRange
    ChooseCollisionSoundID_caller["ChooseCollisionSoundID"]
    ChooseCollisionSoundID_caller --> GetRandomNumberInRange
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> GetRandomNumberInRange
    PlayBulletHitCollisionSound_caller["PlayBulletHitCollisionSound"]
    PlayBulletHitCollisionSound_caller --> GetRandomNumberInRange
    Reset_caller["Reset"]
    Reset_caller --> GetRandomNumberInRange
    ChooseIdentIndex_caller["ChooseIdentIndex"]
    ChooseIdentIndex_caller --> GetRandomNumberInRange
    CMenuManager_caller["CMenuManager"]
    CMenuManager_caller --> GetRandomNumberInRange
    StaticInitialise_caller["StaticInitialise"]
    StaticInitialise_caller --> GetRandomNumberInRange
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    GetRandomNumberInRange -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` |
| `GetHornState` | `CAEVehicleAudioEntity` | `0x5953fc` |
| `Initialise` | `CAEFrontendAudioEntity` | `0x6590f8` |
| `HandleFootstepEvent` | `CAEPedAudioEntity` | `0x5736dc` |
| `ReportObjectDestruction` | `CAECollisionAudioEntity` | `0x56f0fc` |
| `UpdateParameters` | `CAEScriptAudioEntity` | `0x580c14` |
| `PlayOneShotCollisionSound` | `CAECollisionAudioEntity` | `0x56e370` |
| `GetSoundAndBankIDs` | `CAEPedSpeechAudioEntity` | `0x576284` |
| `HandlePedHit` | `CAEPedAudioEntity` | `0x574114` |
| `Service` | `CAEAmbienceTrackManager` | `0x56b02c` |
| `HandleLandingEvent` | `CAEPedAudioEntity` | `0x573d78` |
| `GetVoiceForMood` | `CAEPedSpeechAudioEntity` | `0x578ce8` |
| `AddSayEvent` | `CAEPedlessSpeechAudioEntity` | `0x5790c4` |
| `ProcessVehicleSirenAlarmHorn` | `CAEVehicleAudioEntity` | `0x58cb24` |
| `Initialise` | `CAudioEngine` | `0x6586f4` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |
| `SetUpConversation` | `CAEPedSpeechAudioEntity` | `0x577898` |
| `HandleSkateEvent` | `CAEPedAudioEntity` | `0x573c34` |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x572904` |
| `ChooseMusicTrackIndex` | `CAERadioTrackManager` | `0x57f5b8` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `ReportGlassCollisionEvent` | `CAECollisionAudioEntity` | `0x56f3a4` |
| `ProcessRainOnVehicle` | `CAEVehicleAudioEntity` | `0x58bc1c` |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` |
| `PlayBicycleSound` | `CAEVehicleAudioEntity` | `0x595124` |
| `ChooseDJBanterIndexFromList` | `CAERadioTrackManager` | `0x5806d8` |
| `ProcessPlayerJet` | `CAEVehicleAudioEntity` | `0x591fe4` |
| `Reset` | `CAERadioTrackManager` | `0x57d808` |
| `ChooseTalkRadioShow` | `CAERadioTrackManager` | `0x5800b4` |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x58741c` |
| `StopRadio` | `CAERadioTrackManager` | `0x57eb78` |
| `ChooseTracksForStation` | `CAERadioTrackManager` | `0x57e638` |
| `Initialise` | `CAEVehicleAudioEntity` | `0x58928c` |
| `SetNextPlayTime` | `CAEPedSpeechAudioEntity` | `0x57673c` |
| `ChooseAdvertIndex` | `CAERadioTrackManager` | `0x57f954` |
| `Initialise` | `CAERadioTrackManager` | `0x658bcc` |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` |
| `TrackRadioStation` | `CAERadioTrackManager` | `0x57defc` |
| `StartRadio` | `CAERadioTrackManager` | `0x57dc90` |
| `HandlePedJacked` | `CAEPedAudioEntity` | `0x57477c` |
| `AddAudioEvent` | `CAEPoliceScannerAudioEntity` | `0x579e68` |
| `SwapSounds` | `CAETwinLoopSoundEntity` | `0x587340` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |
| `PickAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x573398` |
| `ChooseCollisionSoundID` | `CAECollisionAudioEntity` | `0x56fc3c` |
| `UpdateParameters` | `CAETwinLoopSoundEntity` | `0x587270` |
| `PlayBulletHitCollisionSound` | `CAECollisionAudioEntity` | `0x56ee5c` |
| `Reset` | `CAEPedSpeechAudioEntity` | `0x57728c` |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` |
| `CMenuManager` | `CMenuManager` | `0x6132bc` |
| `StaticInitialise` | `CAEPedSpeechAudioEntity` | `0x659264` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x56dbd0` | `0x31a23c` | No | No |  |

## Reference Graph

**Incoming:** 102 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613534` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6588a4` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658ce0` | CAERadioTrackManager::Initialise | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659358` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e528` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e53c` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56eeb8` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56eef4` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ef48` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f024` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f048` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f0b4` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f0e0` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f250` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f380` | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fc78` | CAECollisionAudioEntity::ChooseCollisionSoundID | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56fc8c` | CAECollisionAudioEntity::ChooseCollisionSoundID | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5733bc` | CAEGlobalWeaponAudioEntity::PickAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5733d4` | CAEGlobalWeaponAudioEntity::PickAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5733f8` | CAEGlobalWeaponAudioEntity::PickAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573410` | CAEGlobalWeaponAudioEntity::PickAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573724` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5737d4` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57384c` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573950` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573c7c` | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573dec` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575c30` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57658c` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5767b0` | CAEPedSpeechAudioEntity::SetNextPlayTime | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5772bc` | CAEPedSpeechAudioEntity::Reset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577908` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57794c` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577960` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5779d8` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577a08` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577a84` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578d00` | CAEPedSpeechAudioEntity::GetVoiceForMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579314` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579eb0` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57de38` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e4d0` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e8f8` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f08c` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f624` | CAERadioTrackManager::ChooseMusicTrackIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580594` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f7c4` | CAERadioTrackManager::ChooseIdentIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fa90` | CAERadioTrackManager::ChooseAdvertIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580710` | CAERadioTrackManager::ChooseDJBanterIndexFromList | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d914` | CAERadioTrackManager::Reset | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580ed8` | CAEScriptAudioEntity::UpdateParameters | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587330` | CAETwinLoopSoundEntity::UpdateParameters | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5873ac` | CAETwinLoopSoundEntity::SwapSounds | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587498` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587514` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58758c` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589428` | CAEVehicleAudioEntity::Initialise | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bc8c` | CAEVehicleAudioEntity::ProcessRainOnVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cc5c` | CAEVehicleAudioEntity::ProcessVehicleSirenAlarmHorn | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5951f0` | CAEVehicleAudioEntity::PlayBicycleSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592284` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592858` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593418` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595490` | CAEVehicleAudioEntity::GetHornState | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659170` | CAEFrontendAudioEntity::Initialise | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5718f0` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571998` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571a40` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572420` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b2a0` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5732d0` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5732e8` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573314` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573334` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5731c0` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5731d8` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57334c` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573364` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f428` | CAECollisionAudioEntity::ReportGlassCollisionEvent | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f438` | CAECollisionAudioEntity::ReportGlassCollisionEvent | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57433c` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574754` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574358` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5746ec` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5742e8` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57476c` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57644c` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587b2c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588384` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588504` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588638` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cdc0` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d014` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cee0` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573624` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574804` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574868` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574888` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5748a4` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574944` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581920` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5829f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEAudioUtility::GetRandomNumberInRange | CAEAudioUtility | DATA | Yes | Yes |

## Class Context: `CAEAudioUtility`

```mermaid
classDiagram
    class CAEAudioUtility {
        undefined ?
        GetRandomNumberInRange()
        GetPiecewiseLinear()
        GetCurrentTimeInMilliseconds()
        ConvertFromMSToBytes()
        GetRandomNumberInRange()
    }
    note "No inheritance relations found"
```

