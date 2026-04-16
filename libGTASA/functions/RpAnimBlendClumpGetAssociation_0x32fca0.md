# Function: `RpAnimBlendClumpGetAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fca0` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpGetAssociation(RpClump * pClump, uint32 id)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fca0` .. `0x32fcaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fca0
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpGetAssociation(RpClump * pClump, uint32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x56ab48 | (global)
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RpClump * | RpClump
 */

CAnimBlendAssociation * RpAnimBlendClumpGetAssociation(RpClump *pClump,uint32 id)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = RpAnimBlendClumpGetAssociation(pClump,id);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fcac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56ab48, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32fcac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint32 dword | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fca0 | — |
| stmt_0 | StmtNode | call | 0x32fcac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56ab48, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32fcac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fcac | (register, 0x4000, 8) = (ram, 0x56ab48, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x56ab48, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32fcac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fca0\n0x32fcac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fca0 | 0x32fcac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fca0\n0x32fcaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fca0 | 0x32fcaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint32 dword |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56ab48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpGetAssociation["RpAnimBlendClumpGetAssociation"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RpAnimBlendClumpGetAssociation
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RpAnimBlendClumpGetAssociation
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> RpAnimBlendClumpGetAssociation
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> RpAnimBlendClumpGetAssociation
    RemoveStanceAnims_caller["RemoveStanceAnims"]
    RemoveStanceAnims_caller --> RpAnimBlendClumpGetAssociation
    StartLaunchAnim_caller["StartLaunchAnim"]
    StartLaunchAnim_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    IsPedStopped_caller["IsPedStopped"]
    IsPedStopped_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    ProcessFall_caller["ProcessFall"]
    ProcessFall_caller --> RpAnimBlendClumpGetAssociation
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RpAnimBlendClumpGetAssociation
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> RpAnimBlendClumpGetAssociation
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RpAnimBlendClumpGetAssociation
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RpAnimBlendClumpGetAssociation
    Launch_caller["Launch"]
    Launch_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RpAnimBlendClumpGetAssociation
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> RpAnimBlendClumpGetAssociation
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> RpAnimBlendClumpGetAssociation
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    ProcessSwimAnims_caller["ProcessSwimAnims"]
    ProcessSwimAnims_caller --> RpAnimBlendClumpGetAssociation
    RemoveWeaponAnims_caller["RemoveWeaponAnims"]
    RemoveWeaponAnims_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    DoDriveByShootings_caller["DoDriveByShootings"]
    DoDriveByShootings_caller --> RpAnimBlendClumpGetAssociation
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RpAnimBlendClumpGetAssociation
    CanAcceptLookAt_caller["CanAcceptLookAt"]
    CanAcceptLookAt_caller --> RpAnimBlendClumpGetAssociation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RpAnimBlendClumpGetAssociation
    ProcessBunnyHop_caller["ProcessBunnyHop"]
    ProcessBunnyHop_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> RpAnimBlendClumpGetAssociation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RpAnimBlendClumpGetAssociation
    ProcessDrivingAnims_caller["ProcessDrivingAnims"]
    ProcessDrivingAnims_caller --> RpAnimBlendClumpGetAssociation
    QuitEnteringCar_caller["QuitEnteringCar"]
    QuitEnteringCar_caller --> RpAnimBlendClumpGetAssociation
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> RpAnimBlendClumpGetAssociation
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RpAnimBlendClumpGetAssociation
    SetPlayerMoveAnim_caller["SetPlayerMoveAnim"]
    SetPlayerMoveAnim_caller --> RpAnimBlendClumpGetAssociation
    MakeChangesForNewWeapon_caller["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    SetBlendedMoveAnim_caller["SetBlendedMoveAnim"]
    SetBlendedMoveAnim_caller --> RpAnimBlendClumpGetAssociation
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> RpAnimBlendClumpGetAssociation
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> RpAnimBlendClumpGetAssociation
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> RpAnimBlendClumpGetAssociation
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RpAnimBlendClumpGetAssociation
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> RpAnimBlendClumpGetAssociation
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> RpAnimBlendClumpGetAssociation
    Update_caller["Update"]
    Update_caller --> RpAnimBlendClumpGetAssociation
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> RpAnimBlendClumpGetAssociation
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> RpAnimBlendClumpGetAssociation
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> RpAnimBlendClumpGetAssociation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RpAnimBlendClumpGetAssociation
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> RpAnimBlendClumpGetAssociation
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> RpAnimBlendClumpGetAssociation
    ProcessArmBopping_caller["ProcessArmBopping"]
    ProcessArmBopping_caller --> RpAnimBlendClumpGetAssociation
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RpAnimBlendClumpGetAssociation
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> RpAnimBlendClumpGetAssociation
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> RpAnimBlendClumpGetAssociation
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    RpAnimBlendClumpGetAssociation -->|"call"| RpAnimBlendClumpGetAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `StartAnim` | `CTaskSimpleBeHit` | `0x6e27e0` |
| `ControlSubTask` | `CTaskComplexUseMobilePhone` | `0x6f88f0` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `RemoveStanceAnims` | `CTaskSimpleUseGun` | `0x6ddbd0` |
| `StartLaunchAnim` | `CTaskSimpleJump` | `0x74746c` |
| `ProcessPed` | `CTaskSimpleFacial` | `0x75df94` |
| `IsPedStopped` | `CTheScripts` | `0x516974` |
| `ProcessPed` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8218` |
| `ProcessFall` | `CTaskSimpleFall` | `0x7444f8` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `SetMoveAnim` | `CTaskSimpleUseGun` | `0x6df684` |
| `ControlSubTask` | `CTaskComplexFacial` | `0x75e368` |
| `ControlSubTask` | `CTaskComplexStuckInAir` | `0x74c6f0` |
| `Launch` | `CTaskSimpleJump` | `0x747078` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `ProcessControl` | `CBmx` | `0x78a9ac` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |
| `ProcessPed` | `CTaskInteriorSitAtDesk` | `0x743058` |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `SetPedPosition` | `CTaskSimpleCarDrive` | `0x705ac8` |
| `ProcessPed` | `CTaskSimpleLand` | `0x745f24` |
| `ProcessPed` | `CTaskLeanOnVehicle` | `0x72efc4` |
| `ProcessPed` | `CTaskSimpleRunTimedAnim` | `0x6d7f58` |
| `ProcessPed` | `CTaskSimpleRunAnim` | `0x6d785c` |
| `ProcessPed` | `CTaskSimpleCarSlowBeDraggedOut` | `0x7134fc` |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |
| `RemoveWeaponAnims` | `CPed` | `0x6a6e7c` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |
| `DoDriveByShootings` | `CVehicle` | `0x80801c` |
| `ControlSubTask` | `CTaskComplexWalkAlongsidePed` | `0x75146c` |
| `CanAcceptLookAt` | `IKChainManager_c` | `0x6d36b8` |
| `StartAnim` | `CTaskSimpleFall` | `0x7443c0` |
| `ProcessBunnyHop` | `CBmx` | `0x78b684` |
| `ProcessPed` | `CTaskSimpleInAir` | `0x745550` |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x6ef6ec` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `StartAnim` | `CTaskSimpleBeHitWhileMoving` | `0x6e1ca8` |
| `ProcessDrivingAnims` | `CVehicle` | `0x7afacc` |
| `QuitEnteringCar` | `CCarEnterExit` | `0x71aec0` |
| `MakeAbortable` | `CTaskSimpleTired` | `0x6f1730` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `SetPlayerMoveAnim` | `CTaskSimpleFight` | `0x6d9cec` |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c43fc` |
| `ProcessPed` | `CTaskSimpleDuck` | `0x760da4` |
| `SetBlendedMoveAnim` | `CTaskSimpleGoToPointFine` | `0x72b324` |
| `CreateNextSubTask` | `CTaskComplexFallToDeath` | `0x7463fc` |
| `MakeAbortable` | `CTaskSimpleSwim` | `0x7560f0` |
| `FUN_00705028` | `—` | `0x705028` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `ControlSubTask` | `CTaskComplexFallToDeath` | `0x7465f0` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `Update` | `CWeapon` | `0x807730` |
| `MakeAbortable` | `CTaskComplexFallToDeath` | `0x746268` |
| `CreateFirstSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73ce84` |
| `MakeAbortable` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71bd4c` |
| `ProcessPed` | `CTaskInteriorLieInBed` | `0x7429b4` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `SetMoveAnim` | `CPed` | `0x696cb4` |
| `ProcessArmBopping` | `CTaskSimpleCarDrive` | `0x70621c` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `MakeAbortable` | `CTaskSimpleFacial` | `0x75df28` |
| `SetPedPosition` | `CTaskSimpleCarSlowBeDraggedOut` | `0x71375c` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `MakeAbortable` | `CTaskSimpleFall` | `0x7440ec` |
| `ProcessRiderAnims` | `CBike` | `0x788670` |
| `ProcessDrivingAnims` | `CBmx` | `0x78b948` |
| `ReApplyMoveAnims` | `CPlayerPed` | `0x6c40ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x56ab48` | `0x32fcac` | No | No |  |

## Reference Graph

**Incoming:** 219 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c11a0` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c11b4` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c11c8` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c11dc` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c11f0` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1204` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1218` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c122c` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1240` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1254` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7051b4` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705534` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706318` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3974` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5169d4` | CTheScripts::IsPedStopped | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5169e4` | CTheScripts::IsPedStopped | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5169f4` | CTheScripts::IsPedStopped | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516a04` | CTheScripts::IsPedStopped | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554f5c` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696d58` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699fa8` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d23c` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6ea8` | CPed::RemoveWeaponAnims | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c44f8` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3980` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4120` | CPlayerPed::ReApplyMoveAnims | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3774` | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3784` | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3794` | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d37a4` | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7888` | CTaskSimpleRunAnim::ProcessPed | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7ff4` | CTaskSimpleRunTimedAnim::ProcessPed | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d824c` | CTaskSimpleRunAnimLoopedMiddle::ProcessPed | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9d18` | CTaskSimpleFight::SetPlayerMoveAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9d2c` | CTaskSimpleFight::SetPlayerMoveAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9d40` | CTaskSimpleFight::SetPlayerMoveAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9d54` | CTaskSimpleFight::SetPlayerMoveAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db91c` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddc40` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddc68` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddc88` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddca8` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddcc8` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df6b8` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df6cc` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df6e0` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df6f4` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df708` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e067c` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1d30` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1e34` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e282c` | CTaskSimpleBeHit::StartAnim | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef804` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1750` | CTaskSimpleTired::MakeAbortable | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8940` | CTaskComplexUseMobilePhone::ControlSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8954` | CTaskComplexUseMobilePhone::ControlSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705b40` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705b54` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705b68` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705b7c` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705b90` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705ba4` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705bb8` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705bcc` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705be0` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705bf4` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705c08` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705c1c` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71352c` | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71353c` | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7137f4` | CTaskSimpleCarSlowBeDraggedOut::SetPedPosition | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714aec` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714b00` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714b14` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71af24` | CCarEnterExit::QuitEnteringCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bd88` | CTaskComplexEvasiveDiveAndGetUp::MakeAbortable | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728ce4` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728cf8` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728d0c` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728d20` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a53c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72aaac` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72aac0` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72aad4` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72aae8` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b354` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b368` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b37c` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b390` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b3a4` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cd68` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cd7c` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cef8` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f030` | CTaskLeanOnVehicle::ProcessPed | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d05c` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742214` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742a00` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7430a4` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74411c` | CTaskSimpleFall::MakeAbortable | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744138` | CTaskSimpleFall::MakeAbortable | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744160` | CTaskSimpleFall::MakeAbortable | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7443f8` | CTaskSimpleFall::StartAnim | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74440c` | CTaskSimpleFall::StartAnim | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74441c` | CTaskSimpleFall::StartAnim | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74458c` | CTaskSimpleFall::ProcessFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74459c` | CTaskSimpleFall::ProcessFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7445c4` | CTaskSimpleFall::ProcessFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7445d8` | CTaskSimpleFall::ProcessFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7456ec` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745740` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745754` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745fac` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745fc8` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745fe4` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746294` | CTaskComplexFallToDeath::MakeAbortable | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7462b4` | CTaskComplexFallToDeath::MakeAbortable | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746558` | CTaskComplexFallToDeath::CreateNextSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7466c4` | CTaskComplexFallToDeath::ControlSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7466e4` | CTaskComplexFallToDeath::ControlSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7470b4` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7470d8` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747490` | CTaskSimpleJump::StartLaunchAnim | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7474a4` | CTaskSimpleJump::StartLaunchAnim | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74753c` | CTaskSimpleJump::StartLaunchAnim | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747560` | CTaskSimpleJump::StartLaunchAnim | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747584` | CTaskSimpleJump::StartLaunchAnim | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c8ac` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c8dc` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c90c` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c93c` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c96c` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c99c` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7514b0` | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7514c8` | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753704` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753d54` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754608` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754a48` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755b60` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755b6c` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756150` | CTaskSimpleSwim::MakeAbortable | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7562e8` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756320` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757430` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75df58` | CTaskSimpleFacial::MakeAbortable | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dfd8` | CTaskSimpleFacial::ProcessPed | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dfec` | CTaskSimpleFacial::ProcessPed | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e3e4` | CTaskComplexFacial::ControlSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e3f4` | CTaskComplexFacial::ControlSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761078` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7610d0` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78348c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784a64` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788708` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78871c` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788730` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788744` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788758` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788774` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788788` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78879c` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7887b0` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78aa40` | CBmx::ProcessControl | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78aae4` | CBmx::ProcessControl | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b3a0` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b3c8` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b3dc` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b400` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b424` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b6a8` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b99c` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b9f4` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ba08` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ba1c` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ba30` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ba44` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ba58` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ba6c` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ba80` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afb10` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afc30` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afc44` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afc58` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afc6c` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afcd4` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afce4` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afcf4` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afd04` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afd8c` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806aa4` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808190` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8081dc` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8081f4` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808210` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808278` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8082a8` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b2c8` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807928` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807964` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757504` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75751c` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757534` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75754c` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757564` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75757c` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757594` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7576cc` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757710` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757750` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757798` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757978` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757ae4` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757808` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7578a8` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757bf8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757c0c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757d38` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757e08` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757e18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RpAnimBlendClumpGetAssociation | — | DATA | Yes | Yes |
