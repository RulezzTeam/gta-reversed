# Function: `~CAESound`

> **Qualified Name:** `CAESound::~CAESound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326db0` |
| **Signature** | `void ~CAESound(CAESound * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326db0` .. `0x326dbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326db0
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void ~CAESound(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAESound @ 0x583524 | CAESound
 * TYPE: CAESound * | CAESound
 */

void __thiscall CAESound::~CAESound(CAESound *this)

{
  ~CAESound(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326dbc` | **CALL** | `` | `(ram, 0x583524, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326dbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326db0 | — |
| stmt_0 | StmtNode | call | 0x326dbc | 0 |
| expr_1 | ExprNode | None (ram, 0x583524, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326dbc | (ram, 0x583524, 8)((register, 0x4000, 8)) |  | (ram, 0x583524, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326dbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326db0\n0x326dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326db0 | 0x326dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326db0\n0x326dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326db0 | 0x326dbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583524, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAESound["~CAESound"]
    RequestNewPlayerCarEngineSound_caller["RequestNewPlayerCarEngineSound"]
    RequestNewPlayerCarEngineSound_caller --> _CAESound
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _CAESound
    PlayTrainBrakeSound_caller["PlayTrainBrakeSound"]
    PlayTrainBrakeSound_caller --> _CAESound
    PlayOneShotCollisionSound_caller["PlayOneShotCollisionSound"]
    PlayOneShotCollisionSound_caller --> _CAESound
    PlayLoadedDialogue_caller["PlayLoadedDialogue"]
    PlayLoadedDialogue_caller --> _CAESound
    PlayTwinLoopSound_caller["PlayTwinLoopSound"]
    PlayTwinLoopSound_caller --> _CAESound
    StartVehicleEngineSound_caller["StartVehicleEngineSound"]
    StartVehicleEngineSound_caller --> _CAESound
    PlayReverseSound_caller["PlayReverseSound"]
    PlayReverseSound_caller --> _CAESound
    PlayWaterSounds_caller["PlayWaterSounds"]
    PlayWaterSounds_caller --> _CAESound
    PlayLoadedSound_caller["PlayLoadedSound"]
    PlayLoadedSound_caller --> _CAESound
    _CPed_caller["~CPed"]
    _CPed_caller --> _CAESound
    PlayDoorSound_caller["PlayDoorSound"]
    PlayDoorSound_caller --> _CAESound
    Service_caller["Service"]
    Service_caller --> _CAESound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> _CAESound
    PlayLoopingCollisionSound_caller["PlayLoopingCollisionSound"]
    PlayLoopingCollisionSound_caller --> _CAESound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> _CAESound
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> _CAESound
    ProcessPlayerTrainBrakes_caller["ProcessPlayerTrainBrakes"]
    ProcessPlayerTrainBrakes_caller --> _CAESound
    PlayRoadNoiseSound_caller["PlayRoadNoiseSound"]
    PlayRoadNoiseSound_caller --> _CAESound
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> _CAESound
    _CAEPoliceScannerAudioEntity_caller["~CAEPoliceScannerAudioEntity"]
    _CAEPoliceScannerAudioEntity_caller --> _CAESound
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _CAESound
    PlaySkidSound_caller["PlaySkidSound"]
    PlaySkidSound_caller --> _CAESound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> _CAESound
    PlayLoadedMissionAudio_caller["PlayLoadedMissionAudio"]
    PlayLoadedMissionAudio_caller --> _CAESound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> _CAESound
    PlayAircraftSound_caller["PlayAircraftSound"]
    PlayAircraftSound_caller --> _CAESound
    _FxSystem_c_caller["~FxSystem_c"]
    _FxSystem_c_caller --> _CAESound
    Terminate_caller["Terminate"]
    Terminate_caller --> _CAESound
    _CAEAudioEntity_caller["~CAEAudioEntity"]
    _CAEAudioEntity_caller --> _CAESound
    JustWreckedVehicle_caller["JustWreckedVehicle"]
    JustWreckedVehicle_caller --> _CAESound
    ProcessGenericJet_caller["ProcessGenericJet"]
    ProcessGenericJet_caller --> _CAESound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> _CAESound
    ServiceAmbientGunFire_caller["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller --> _CAESound
    PlayBulletHitCollisionSound_caller["PlayBulletHitCollisionSound"]
    PlayBulletHitCollisionSound_caller --> _CAESound
    _CAETwinLoopSoundEntity_caller["~CAETwinLoopSoundEntity"]
    _CAETwinLoopSoundEntity_caller --> _CAESound
    PlayFlatTyreSound_caller["PlayFlatTyreSound"]
    PlayFlatTyreSound_caller --> _CAESound
    _CAudioEngine_caller["~CAudioEngine"]
    _CAudioEngine_caller --> _CAESound
    PlayFireSounds_caller["PlayFireSounds"]
    PlayFireSounds_caller --> _CAESound
    PlayShirtFlap_caller["PlayShirtFlap"]
    PlayShirtFlap_caller --> _CAESound
    PlayBicycleSound_caller["PlayBicycleSound"]
    PlayBicycleSound_caller --> _CAESound
    JustGotOutOfVehicleAsDriver_caller["JustGotOutOfVehicleAsDriver"]
    JustGotOutOfVehicleAsDriver_caller --> _CAESound
    _CAESound_callee["~CAESound"]
    _CAESound -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` |
| `__cxx_global_array_dtor` | `—` | `0x3333ec` |
| `PlayTrainBrakeSound` | `CAEVehicleAudioEntity` | `0x5899b8` |
| `PlayOneShotCollisionSound` | `CAECollisionAudioEntity` | `0x56e370` |
| `PlayLoadedDialogue` | `CAEPoliceScannerAudioEntity` | `0x57a618` |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x58741c` |
| `StartVehicleEngineSound` | `CAEVehicleAudioEntity` | `0x59194c` |
| `PlayReverseSound` | `CAEVehicleAudioEntity` | `0x591a4c` |
| `PlayWaterSounds` | `CAEFireAudioEntity` | `0x570bfc` |
| `PlayLoadedSound` | `CAEPedSpeechAudioEntity` | `0x578e2c` |
| `~CPed` | `CPed` | `0x69541c` |
| `PlayDoorSound` | `CAEDoorAudioEntity` | `0x570504` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |
| `AddAudioEvent` | `CAEExplosionAudioEntity` | `0x57087c` |
| `PlayLoopingCollisionSound` | `CAECollisionAudioEntity` | `0x56e9e4` |
| `AddAudioEvent` | `CAEWeatherAudioEntity` | `0x59a624` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `ProcessPlayerTrainBrakes` | `CAEVehicleAudioEntity` | `0x58c284` |
| `PlayRoadNoiseSound` | `CAEVehicleAudioEntity` | `0x591c70` |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `~CAEPoliceScannerAudioEntity` | `CAEPoliceScannerAudioEntity` | `0x5799c8` |
| `__cxx_global_array_dtor` | `—` | `0x339bcc` |
| `PlaySkidSound` | `CAEVehicleAudioEntity` | `0x58988c` |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |
| `PlayLoadedMissionAudio` | `CAEScriptAudioEntity` | `0x581378` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` |
| `~FxSystem_c` | `FxSystem_c` | `0x53f034` |
| `Terminate` | `CAEVehicleAudioEntity` | `0x5895dc` |
| `~CAEAudioEntity` | `CAEAudioEntity` | `0x7f2fa4` |
| `JustWreckedVehicle` | `CAEVehicleAudioEntity` | `0x589e2c` |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x572904` |
| `PlayBulletHitCollisionSound` | `CAECollisionAudioEntity` | `0x56ee5c` |
| `~CAETwinLoopSoundEntity` | `CAETwinLoopSoundEntity` | `0x587184` |
| `PlayFlatTyreSound` | `CAEVehicleAudioEntity` | `0x591d98` |
| `~CAudioEngine` | `CAudioEngine` | `0x59bb2c` |
| `PlayFireSounds` | `CAEFireAudioEntity` | `0x570d38` |
| `PlayShirtFlap` | `CAEPedAudioEntity` | `0x575294` |
| `PlayBicycleSound` | `CAEVehicleAudioEntity` | `0x595124` |
| `JustGotOutOfVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58ac60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAESound` | `CAESound` | `0x583524` | `0x326dbc` | No | No |  |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x333424` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339c10` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339c28` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b1c` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5736bc` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bb54` | CAudioEngine::~CAudioEngine | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bb64` | CAudioEngine::~CAudioEngine | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bb70` | CAudioEngine::~CAudioEngine | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bb8c` | CAudioEngine::~CAudioEngine | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bb98` | CAudioEngine::~CAudioEngine | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bba4` | CAudioEngine::~CAudioEngine | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f078` | FxSystem_c::~FxSystem_c | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e6cc` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ed18` | CAECollisionAudioEntity::PlayLoopingCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56efc0` | CAECollisionAudioEntity::PlayBulletHitCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570654` | CAEDoorAudioEntity::PlayDoorSound | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570d14` | CAEFireAudioEntity::PlayWaterSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570eb0` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57204c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573378` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575364` | CAEPedAudioEntity::PlayShirtFlap | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578fdc` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a958` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5815b8` | CAEScriptAudioEntity::PlayLoadedMissionAudio | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5875a4` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58841c` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58965c` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5896b4` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58999c` | CAEVehicleAudioEntity::PlaySkidSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589af8` | CAEVehicleAudioEntity::PlayTrainBrakeSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a07c` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591d80` | CAEVehicleAudioEntity::PlayRoadNoiseSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c454` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591ea8` | CAEVehicleAudioEntity::PlayFlatTyreSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595374` | CAEVehicleAudioEntity::PlayBicycleSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594da8` | CAEVehicleAudioEntity::ProcessGenericJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595038` | CAEVehicleAudioEntity::PlayAircraftSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591b54` | CAEVehicleAudioEntity::PlayReverseSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5913c0` | CAEVehicleAudioEntity::RequestNewPlayerCarEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591a34` | CAEVehicleAudioEntity::StartVehicleEngineSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599bfc` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a8d4` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b29c` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695590` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69559c` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6955c0` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5640` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339c4c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579af8` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bbd8` | CAudioEngine::~CAudioEngine | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2fb4` | CAEAudioEntity::~CAEAudioEntity | CAEAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5871ec` | CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b01c` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58aed4` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAESound::~CAESound | CAESound | DATA | Yes | Yes |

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

