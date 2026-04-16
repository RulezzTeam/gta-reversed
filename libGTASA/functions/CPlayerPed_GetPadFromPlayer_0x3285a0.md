# Function: `GetPadFromPlayer`

> **Qualified Name:** `CPlayerPed::GetPadFromPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3285a0` |
| **Signature** | `CPad * GetPadFromPlayer(CPlayerPed * this)` |
| **Return Type** | `CPad *` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3285a0` .. `0x3285af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3285a0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: CPad * GetPadFromPlayer(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPadFromPlayer @ 0x6c1f9c | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPad * __thiscall CPlayerPed::GetPadFromPlayer(CPlayerPed *this)

{
  CPad *pCVar1;
  
  pCVar1 = GetPadFromPlayer(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3285ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6c1f9c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3285ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPlayerPed * | (register, 0x4000, 8) |
| pCVar1 | CPad * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3285a0 | — |
| stmt_0 | StmtNode | call | 0x3285ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6c1f9c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3285ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3285ac | (register, 0x4000, 8) = (ram, 0x6c1f9c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6c1f9c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3285ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3285a0\n0x3285ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3285a0 | 0x3285ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3285a0\n0x3285af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3285a0 | 0x3285af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c1f9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPadFromPlayer["GetPadFromPlayer"]
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> GetPadFromPlayer
    Update_caller["Update"]
    Update_caller --> GetPadFromPlayer
    ProcessDummyRCPlane_caller["ProcessDummyRCPlane"]
    ProcessDummyRCPlane_caller --> GetPadFromPlayer
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetPadFromPlayer
    RemoveStanceAnims_caller["RemoveStanceAnims"]
    RemoveStanceAnims_caller --> GetPadFromPlayer
    ProcessBoatEngine_caller["ProcessBoatEngine"]
    ProcessBoatEngine_caller --> GetPadFromPlayer
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPadFromPlayer
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetPadFromPlayer
    ProcessPlayerHeli_caller["ProcessPlayerHeli"]
    ProcessPlayerHeli_caller --> GetPadFromPlayer
    GetAccelAndBrake_caller["GetAccelAndBrake"]
    GetAccelAndBrake_caller --> GetPadFromPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPadFromPlayer
    Update_caller["Update"]
    Update_caller --> GetPadFromPlayer
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetPadFromPlayer
    DoDriveByShootings_caller["DoDriveByShootings"]
    DoDriveByShootings_caller --> GetPadFromPlayer
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> GetPadFromPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPadFromPlayer
    HydraulicControl_caller["HydraulicControl"]
    HydraulicControl_caller --> GetPadFromPlayer
    ProcessBunnyHop_caller["ProcessBunnyHop"]
    ProcessBunnyHop_caller --> GetPadFromPlayer
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetPadFromPlayer
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> GetPadFromPlayer
    BoostJumpControl_caller["BoostJumpControl"]
    BoostJumpControl_caller --> GetPadFromPlayer
    ProcessPlayerJet_caller["ProcessPlayerJet"]
    ProcessPlayerJet_caller --> GetPadFromPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPadFromPlayer
    TankControl_caller["TankControl"]
    TankControl_caller --> GetPadFromPlayer
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> GetPadFromPlayer
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPadFromPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPadFromPlayer
    UpdateMovingCollision_caller["UpdateMovingCollision"]
    UpdateMovingCollision_caller --> GetPadFromPlayer
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> GetPadFromPlayer
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> GetPadFromPlayer
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> GetPadFromPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPadFromPlayer
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetPadFromPlayer
    PlayerControlFighter_caller["PlayerControlFighter"]
    PlayerControlFighter_caller --> GetPadFromPlayer
    SetupSteeringMode_caller["SetupSteeringMode"]
    SetupSteeringMode_caller --> GetPadFromPlayer
    Update_caller["Update"]
    Update_caller --> GetPadFromPlayer
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> GetPadFromPlayer
    PlayIdleAnimations_caller["PlayIdleAnimations"]
    PlayIdleAnimations_caller --> GetPadFromPlayer
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPadFromPlayer
    TowTruckControl_caller["TowTruckControl"]
    TowTruckControl_caller --> GetPadFromPlayer
    IsPlayerToQuitCarEnter_caller["IsPlayerToQuitCarEnter"]
    IsPlayerToQuitCarEnter_caller --> GetPadFromPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPadFromPlayer
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetPadFromPlayer
    NitrousControl_caller["NitrousControl"]
    NitrousControl_caller --> GetPadFromPlayer
    ProcessDummyRCHeli_caller["ProcessDummyRCHeli"]
    ProcessDummyRCHeli_caller --> GetPadFromPlayer
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetPadFromPlayer
    PlayerControlZeldaWeapon_caller["PlayerControlZeldaWeapon"]
    PlayerControlZeldaWeapon_caller --> GetPadFromPlayer
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetPadFromPlayer
    ProcessPlayerSeaPlane_caller["ProcessPlayerSeaPlane"]
    ProcessPlayerSeaPlane_caller --> GetPadFromPlayer
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPadFromPlayer
    ProcessPlayerVehicleEngine_caller["ProcessPlayerVehicleEngine"]
    ProcessPlayerVehicleEngine_caller --> GetPadFromPlayer
    MakePlayerSafe_caller["MakePlayerSafe"]
    MakePlayerSafe_caller --> GetPadFromPlayer
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    GetPadFromPlayer -->|"call"| GetPadFromPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `ProcessDummyRCPlane` | `CAEVehicleAudioEntity` | `0x59639c` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `RemoveStanceAnims` | `CTaskSimpleUseGun` | `0x6ddbd0` |
| `ProcessBoatEngine` | `CAEVehicleAudioEntity` | `0x58b914` |
| `ControlSubTask` | `CTaskComplexStuckInAir` | `0x74c6f0` |
| `ProcessAI` | `CQuadBike` | `0x79ddc4` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |
| `GetAccelAndBrake` | `CAEVehicleAudioEntity` | `0x590ba0` |
| `ProcessPed` | `CTaskSimpleLand` | `0x745f24` |
| `Update` | `CWidgetRegionDriveHybrid` | `0x4807dc` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `DoDriveByShootings` | `CVehicle` | `0x80801c` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `HydraulicControl` | `CAutomobile` | `0x76f384` |
| `ProcessBunnyHop` | `CBmx` | `0x78b684` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `BoostJumpControl` | `CAutomobile` | `0x776f80` |
| `ProcessPlayerJet` | `CAEVehicleAudioEntity` | `0x591fe4` |
| `ProcessPed` | `CTaskSimplePlayerOnFoot` | `0x755e28` |
| `TankControl` | `CAutomobile` | `0x776588` |
| `IsTouched` | `CWidgetRegionLook` | `0x4818a4` |
| `CreateNextSubTask` | `CTaskComplexInAirAndLand` | `0x744de8` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `UpdateMovingCollision` | `CAutomobile` | `0x76ff88` |
| `FUN_00705028` | `—` | `0x705028` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `SetupSteeringMode` | `CTouchInterface` | `0x46f018` |
| `Update` | `CWidgetRegionSprint` | `0x4835b0` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `PlayIdleAnimations` | `CTaskSimplePlayerOnFoot` | `0x754a8c` |
| `ControlSubTask` | `CTaskComplexGoPickUpEntity` | `0x760670` |
| `TowTruckControl` | `CAutomobile` | `0x776d28` |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x7191f8` |
| `ProcessPed` | `CTaskSimpleFall` | `0x744284` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `NitrousControl` | `CAutomobile` | `0x777034` |
| `ProcessDummyRCHeli` | `CAEVehicleAudioEntity` | `0x595e28` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `ProcessPlayerSeaPlane` | `CAEVehicleAudioEntity` | `0x594358` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` |
| `MakePlayerSafe` | `CPlayerInfo` | `0x5f0874` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPadFromPlayer` | `CPlayerPed` | `0x6c1f9c` | `0x3285ac` | No | No |  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7050b4` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f038` | CTouchInterface::SetupSteeringMode | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4808dc` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4808f8` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480954` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480964` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480998` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4809a8` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4818d0` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48362c` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483644` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e54bc` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e54c8` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ba44` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd64` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59217c` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5924c0` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593668` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59440c` | CAEVehicleAudioEntity::ProcessPlayerSeaPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590be4` | CAEVehicleAudioEntity::GetAccelAndBrake | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596008` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596584` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0898` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da43c` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddd1c` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e87d8` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719224` | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744340` | CTaskSimpleFall::ProcessPed | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74434c` | CTaskSimpleFall::ProcessPed | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744f78` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746080` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7485d8` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74afa8` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c7e0` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7532e4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754ab0` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754d98` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755320` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7555b0` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7559a0` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755e44` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756a04` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f208` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7607b4` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f718` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f9a0` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f9bc` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f9d8` | CAutomobile::HydraulicControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770044` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775e28` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776708` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776fa8` | CAutomobile::BoostJumpControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777068` | CAutomobile::NitrousControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776d68` | CAutomobile::TowTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b6d8` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79defc` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0d5c` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a973c` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aca40` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808060` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ac14` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b294` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c8e0` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778c74` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPlayerPed::GetPadFromPlayer | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
