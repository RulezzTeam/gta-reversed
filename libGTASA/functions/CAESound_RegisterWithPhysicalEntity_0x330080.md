# Function: `RegisterWithPhysicalEntity`

> **Qualified Name:** `CAESound::RegisterWithPhysicalEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330080` |
| **Signature** | `void RegisterWithPhysicalEntity(CAESound * this, CEntity * pPhysicalEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330080` .. `0x33008f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330080
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void RegisterWithPhysicalEntity(CAESound * this, CEntity * pPhysicalEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterWithPhysicalEntity @ 0x583994 | CAESound
 * TYPE: CAESound * | CAESound
 * TYPE: CEntity * | CEntity
 */

void __thiscall CAESound::RegisterWithPhysicalEntity(CAESound *this,CEntity *pPhysicalEntity)

{
  RegisterWithPhysicalEntity(this,pPhysicalEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33008c` | **CALL** | `` | `(ram, 0x583994, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33008c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPhysicalEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |
| pPhysicalEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330080 | — |
| stmt_0 | StmtNode | call | 0x33008c | 0 |
| expr_1 | ExprNode | None (ram, 0x583994, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33008c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33008c | (ram, 0x583994, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x583994, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33008c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330080\n0x33008c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330080 | 0x33008c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330080\n0x33008f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330080 | 0x33008f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |
| parameter | pPhysicalEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583994, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterWithPhysicalEntity["RegisterWithPhysicalEntity"]
    HandleFootstepEvent_caller["HandleFootstepEvent"]
    HandleFootstepEvent_caller --> RegisterWithPhysicalEntity
    ProjectileFire_caller["ProjectileFire"]
    ProjectileFire_caller --> RegisterWithPhysicalEntity
    HandlePedSwing_caller["HandlePedSwing"]
    HandlePedSwing_caller --> RegisterWithPhysicalEntity
    HandlePedHit_caller["HandlePedHit"]
    HandlePedHit_caller --> RegisterWithPhysicalEntity
    PlayCameraSound_caller["PlayCameraSound"]
    PlayCameraSound_caller --> RegisterWithPhysicalEntity
    PlayWeaponLoopSound_caller["PlayWeaponLoopSound"]
    PlayWeaponLoopSound_caller --> RegisterWithPhysicalEntity
    HandleLandingEvent_caller["HandleLandingEvent"]
    HandleLandingEvent_caller --> RegisterWithPhysicalEntity
    ReportChainsawEvent_caller["ReportChainsawEvent"]
    ReportChainsawEvent_caller --> RegisterWithPhysicalEntity
    PlayResidentSoundEvent_caller["PlayResidentSoundEvent"]
    PlayResidentSoundEvent_caller --> RegisterWithPhysicalEntity
    WeaponReload_caller["WeaponReload"]
    WeaponReload_caller --> RegisterWithPhysicalEntity
    PlayMissionBankSound_caller["PlayMissionBankSound"]
    PlayMissionBankSound_caller --> RegisterWithPhysicalEntity
    HandleSwimWake_caller["HandleSwimWake"]
    HandleSwimWake_caller --> RegisterWithPhysicalEntity
    PlayMiniGunStopSound_caller["PlayMiniGunStopSound"]
    PlayMiniGunStopSound_caller --> RegisterWithPhysicalEntity
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> RegisterWithPhysicalEntity
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> RegisterWithPhysicalEntity
    HandlePedJacked_caller["HandlePedJacked"]
    HandlePedJacked_caller --> RegisterWithPhysicalEntity
    ReportStealthKill_caller["ReportStealthKill"]
    ReportStealthKill_caller --> RegisterWithPhysicalEntity
    PlayFlameThrowerIdleGasLoop_caller["PlayFlameThrowerIdleGasLoop"]
    PlayFlameThrowerIdleGasLoop_caller --> RegisterWithPhysicalEntity
    HandleSkateEvent_caller["HandleSkateEvent"]
    HandleSkateEvent_caller --> RegisterWithPhysicalEntity
    PlayLoadedSound_caller["PlayLoadedSound"]
    PlayLoadedSound_caller --> RegisterWithPhysicalEntity
    PlayFlameThrowerSounds_caller["PlayFlameThrowerSounds"]
    PlayFlameThrowerSounds_caller --> RegisterWithPhysicalEntity
    HandleSwimSplash_caller["HandleSwimSplash"]
    HandleSwimSplash_caller --> RegisterWithPhysicalEntity
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> RegisterWithPhysicalEntity
    PlayGunSounds_caller["PlayGunSounds"]
    PlayGunSounds_caller --> RegisterWithPhysicalEntity
    PlayMiniGunFireSounds_caller["PlayMiniGunFireSounds"]
    PlayMiniGunFireSounds_caller --> RegisterWithPhysicalEntity
    PlayChainsawStopSound_caller["PlayChainsawStopSound"]
    PlayChainsawStopSound_caller --> RegisterWithPhysicalEntity
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    RegisterWithPhysicalEntity -->|"call"| RegisterWithPhysicalEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleFootstepEvent` | `CAEPedAudioEntity` | `0x5736dc` |
| `ProjectileFire` | `CAEGlobalWeaponAudioEntity` | `0x57268c` |
| `HandlePedSwing` | `CAEPedAudioEntity` | `0x573ef4` |
| `HandlePedHit` | `CAEPedAudioEntity` | `0x574114` |
| `PlayCameraSound` | `CAEWeaponAudioEntity` | `0x598908` |
| `PlayWeaponLoopSound` | `CAEWeaponAudioEntity` | `0x5987c8` |
| `HandleLandingEvent` | `CAEPedAudioEntity` | `0x573d78` |
| `ReportChainsawEvent` | `CAEWeaponAudioEntity` | `0x59901c` |
| `PlayResidentSoundEvent` | `CAEScriptAudioEntity` | `0x580a30` |
| `WeaponReload` | `CAEWeaponAudioEntity` | `0x598d90` |
| `PlayMissionBankSound` | `CAEScriptAudioEntity` | `0x580f64` |
| `HandleSwimWake` | `CAEPedAudioEntity` | `0x574bc8` |
| `PlayMiniGunStopSound` | `CAEWeaponAudioEntity` | `0x5978b0` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f4e0` |
| `HandlePedJacked` | `CAEPedAudioEntity` | `0x57477c` |
| `ReportStealthKill` | `CAEWeaponAudioEntity` | `0x59928c` |
| `PlayFlameThrowerIdleGasLoop` | `CAEWeaponAudioEntity` | `0x598f38` |
| `HandleSkateEvent` | `CAEPedAudioEntity` | `0x573c34` |
| `PlayLoadedSound` | `CAEPedlessSpeechAudioEntity` | `0x57967c` |
| `PlayFlameThrowerSounds` | `CAEWeaponAudioEntity` | `0x5985b0` |
| `HandleSwimSplash` | `CAEPedAudioEntity` | `0x574ac0` |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x5886b4` |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` |
| `PlayMiniGunFireSounds` | `CAEWeaponAudioEntity` | `0x598a2c` |
| `PlayChainsawStopSound` | `CAEWeaponAudioEntity` | `0x597a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x583994` | `0x33008c` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56f76c` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f7e0` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572788` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572814` | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5738b4` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573d1c` | CAEPedAudioEntity::HandleSkateEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573ea0` | CAEPedAudioEntity::HandleLandingEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574048` | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5745ac` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574660` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574a5c` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574b90` | CAEPedAudioEntity::HandleSwimSplash | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574ca4` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5797e8` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580bd8` | CAEScriptAudioEntity::PlayResidentSoundEvent | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58118c` | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5887f8` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5979dc` | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597ac4` | CAEWeaponAudioEntity::PlayChainsawStopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59805c` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5980f8` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5982bc` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598354` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59868c` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598730` | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598888` | CAEWeaponAudioEntity::PlayWeaponLoopSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5989bc` | CAEWeaponAudioEntity::PlayCameraSound | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598fc8` | CAEWeaponAudioEntity::PlayFlameThrowerIdleGasLoop | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599130` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599248` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599348` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5993e8` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598b74` | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587c70` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587ff4` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5880e0` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5881ac` | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598f18` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574918` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5749c0` | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAESound::RegisterWithPhysicalEntity | CAESound | DATA | Yes | Yes |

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

