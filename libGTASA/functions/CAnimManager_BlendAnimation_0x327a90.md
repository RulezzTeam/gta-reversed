# Function: `BlendAnimation`

> **Qualified Name:** `CAnimManager::BlendAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327a90` |
| **Signature** | `CAnimBlendAssociation * BlendAnimation(RpClump * pClump, AssocGroupId groupId, AnimationId animId, float delta)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327a90` .. `0x327a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327a90
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendAssociation * BlendAnimation(RpClump * pClump, AssocGroupId groupId, AnimationId animId, float delta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x566f3c | CAnimManager
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: float | float
 */

CAnimBlendAssociation *
CAnimManager::BlendAnimation(RpClump *pClump,AssocGroupId groupId,AnimationId animId,float delta)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = BlendAnimation(pClump,groupId,animId,delta);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327a9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x566f3c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x327a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| animId | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| groupId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| delta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| animId | AnimationId | 1 |
| groupId | AssocGroupId | 1 |
| delta | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327a90 | — |
| stmt_0 | StmtNode | call | 0x327a9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x566f3c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327a9c | (register, 0x4000, 8) = (ram, 0x566f3c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x566f3c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x327a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a90\n0x327a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327a90 | 0x327a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a90\n0x327a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327a90 | 0x327a9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | animId | AnimationId |
| parameter | groupId | AssocGroupId |
| parameter | delta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566f3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BlendAnimation["BlendAnimation"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    Update_caller["Update"]
    Update_caller --> BlendAnimation
    DettachPedFromEntity_caller["DettachPedFromEntity"]
    DettachPedFromEntity_caller --> BlendAnimation
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> BlendAnimation
    RemoveCarSitAnim_caller["RemoveCarSitAnim"]
    RemoveCarSitAnim_caller --> BlendAnimation
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    UpdateChoke_caller["UpdateChoke"]
    UpdateChoke_caller --> BlendAnimation
    DoDriveByShootings_caller["DoDriveByShootings"]
    DoDriveByShootings_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> BlendAnimation
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> BlendAnimation
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    PlayIdleAnimations_caller["PlayIdleAnimations"]
    PlayIdleAnimations_caller --> BlendAnimation
    StartRandomOneOffAnim_caller["StartRandomOneOffAnim"]
    StartRandomOneOffAnim_caller --> BlendAnimation
    ProcessArmBopping_caller["ProcessArmBopping"]
    ProcessArmBopping_caller --> BlendAnimation
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    ProcessDrivingAnims_caller["ProcessDrivingAnims"]
    ProcessDrivingAnims_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    RemoveStanceAnims_caller["RemoveStanceAnims"]
    RemoveStanceAnims_caller --> BlendAnimation
    StartLaunchAnim_caller["StartLaunchAnim"]
    StartLaunchAnim_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> BlendAnimation
    ProcessFall_caller["ProcessFall"]
    ProcessFall_caller --> BlendAnimation
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> BlendAnimation
    ProcessAnims_caller["ProcessAnims"]
    ProcessAnims_caller --> BlendAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> BlendAnimation
    Launch_caller["Launch"]
    Launch_caller --> BlendAnimation
    BlendAnimation_callee["BlendAnimation"]
    BlendAnimation -->|"call"| BlendAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x761700` |
| `ManageAnim` | `CTaskSimpleGangDriveBy` | `0x6e8054` |
| `StartAnim` | `CTaskSimpleCarAlign` | `0x70e098` |
| `ProcessPed` | `CTaskSimpleCarFallOut` | `0x714fc4` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `StartAnim` | `CTaskSimpleBeHit` | `0x6e27e0` |
| `StartAnim` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8388` |
| `MakeAbortable` | `CTaskComplexLeaveCar` | `0x702ba8` |
| `StartAnim` | `CTaskSimpleCarJumpOut` | `0x7121ec` |
| `ProcessPed` | `CTaskSimpleCarCloseDoorFromInside` | `0x70f0fc` |
| `StartAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d860c` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `DettachPedFromEntity` | `CPed` | `0x69eb30` |
| `MakeAbortable` | `CTaskSimpleFight` | `0x6d9ba8` |
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x719650` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `StartAnim` | `CTaskSimpleCarSlowBeDraggedOut` | `0x7136b4` |
| `ProcessPed` | `CTaskSimpleLand` | `0x745f24` |
| `ManageAnim` | `CTaskSimpleStealthKill` | `0x6ecea4` |
| `ProcessPed` | `CTaskSimpleRunAnim` | `0x6d785c` |
| `ProcessPed` | `CTaskSimpleStandUp` | `0x6f2154` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |
| `StartAnim` | `CTaskSimpleRunAnim` | `0x6d78d0` |
| `UpdateChoke` | `CTaskSimpleChoking` | `0x6e24a8` |
| `DoDriveByShootings` | `CVehicle` | `0x80801c` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `ProcessPed` | `CTaskSimpleCarAlign` | `0x70de40` |
| `ProcessPed` | `CTaskSimpleInAir` | `0x745550` |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x6ef6ec` |
| `StartAnim` | `CTaskSimpleBeHitWhileMoving` | `0x6e1ca8` |
| `StartAnim` | `CTaskSimpleCarShuffle` | `0x71000c` |
| `SetMoveAnim` | `CTaskSimpleDuck` | `0x7611bc` |
| `ProcessPed` | `CTaskSimpleGiveCPR` | `0x721f78` |
| `FUN_00705028` | `—` | `0x705028` |
| `ProcessPed` | `CTaskSimpleCarSlowDragPedOut` | `0x712ccc` |
| `ProcessPed` | `CTaskSimpleEvasiveStep` | `0x71b5ec` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `ProcessPed` | `CTaskSimplePickUpBike` | `0x70ec88` |
| `StartAnim` | `CTaskSimpleEvasiveStep` | `0x71b69c` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `ProcessPed` | `CTaskSimpleSitDown` | `0x6f18f4` |
| `ProcessPed` | `CTaskSimpleShakeFist` | `0x75ddc0` |
| `PlayIdleAnimations` | `CTaskSimplePlayerOnFoot` | `0x754a8c` |
| `StartRandomOneOffAnim` | `CTaskInteriorSitAtDesk` | `0x743700` |
| `ProcessArmBopping` | `CTaskSimpleCarDrive` | `0x70621c` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `StartAnim` | `CTaskSimpleBeKickedOnGround` | `0x6e19dc` |
| `StartAnim` | `CTaskSimpleHitHead` | `0x71b42c` |
| `StartAnim` | `CTaskSimpleEvasiveDive` | `0x71bb80` |
| `StartAnim` | `CTaskSimpleGiveCPR` | `0x7220bc` |
| `StartAnim` | `CTaskSimpleClimb` | `0x74894c` |
| `StartAnim` | `CTaskSimpleCarGetIn` | `0x70fc98` |
| `ProcessDrivingAnims` | `CBmx` | `0x78b948` |
| `StartAnim` | `CTaskSimpleThrowProjectile` | `0x6e1294` |
| `StartAnim` | `CTaskSimpleSitDown` | `0x6f1968` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromInside` | `0x70f280` |
| `RemoveStanceAnims` | `CTaskSimpleUseGun` | `0x6ddbd0` |
| `StartLaunchAnim` | `CTaskSimpleJump` | `0x74746c` |
| `ProcessPed` | `CTaskSimpleFacial` | `0x75df94` |
| `ProcessPed` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8218` |
| `ProcessFall` | `CTaskSimpleFall` | `0x7444f8` |
| `SetMoveAnim` | `CTaskSimpleUseGun` | `0x6df684` |
| `ProcessAnims` | `CTaskSimpleJetPack` | `0x74ae98` |
| `StartAnim` | `CTaskSimplePickUpBike` | `0x70edcc` |
| `Launch` | `CTaskSimpleJump` | `0x747078` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `StartAnim` | `CTaskSimpleSitIdle` | `0x6f1f34` |
| `MakeAbortable` | `CTaskSimpleUseGun` | `0x6ddb04` |
| `ProcessPed` | `CTaskInteriorSitAtDesk` | `0x743058` |
| `ProcessPed` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e4ac` |
| `ProcessPed` | `CTaskLeanOnVehicle` | `0x72efc4` |
| `ProcessPed` | `CTaskSimpleRunTimedAnim` | `0x6d7f58` |
| `ProcessPed` | `CTaskSimpleTurn180` | `0x6f2c40` |
| `ProcessPed` | `CTaskSimpleCarSlowBeDraggedOut` | `0x7134fc` |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |
| `RemoveWeaponAnims` | `CPed` | `0x6a6e7c` |
| `StartAnim` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70ea64` |
| `PhonePickUpCB` | `—` | `0x4e34d0` |
| `StartAnim` | `CTaskSimpleDie` | `0x6f0104` |
| `StartAnim` | `CTaskSimpleFall` | `0x7443c0` |
| `ProcessBunnyHop` | `CBmx` | `0x78b684` |
| `ProcessDrivingAnims` | `CVehicle` | `0x7afacc` |
| `QuitEnteringCar` | `CCarEnterExit` | `0x71aec0` |
| `StartAnim` | `CTaskSimpleTurn180` | `0x6f2cac` |
| `ProcessPed` | `CTaskSimpleHitHead` | `0x71b3bc` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |
| `ProcessPed` | `CTaskSimpleDuck` | `0x760da4` |
| `StartAnim` | `CTaskSimpleCarFallOut` | `0x7150e8` |
| `StartAnim` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e70c` |
| `SetBlendedMoveAnim` | `CTaskSimpleGoToPointFine` | `0x72b324` |
| `StartRandomLoopAnim` | `CTaskInteriorSitAtDesk` | `0x7435e4` |
| `MakeAbortable` | `CTaskSimplePlayerOnFoot` | `0x752f10` |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |
| `CreateNextSubTask` | `CTaskComplexFallToDeath` | `0x7463fc` |
| `MakeAbortable` | `CTaskSimpleSwim` | `0x7560f0` |
| `StartAnim` | `CTaskSimpleRunTimedAnim` | `0x6d8050` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `ProcessPed` | `CTaskSimpleChoking` | `0x6e2248` |
| `ProcessPed` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e9b8` |
| `AddInCarAnim` | `CCarEnterExit` | `0x7196f8` |
| `ProcessPed` | `CTaskSimpleCarShuffle` | `0x70ff74` |
| `CreateFirstSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73ce84` |
| `ProcessPed` | `CTaskInteriorLieInBed` | `0x7429b4` |
| `CreateFirstSubTask` | `CTaskComplexFallToDeath` | `0x7462dc` |
| `StartAnim` | `CTaskSimpleHoldEntity` | `0x75f4b4` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `StartAnim` | `CTaskSimpleStandUp` | `0x6f21c8` |
| `StartAnim` | `CTaskSimpleShakeFist` | `0x75de40` |
| `StartAnim` | `CTaskSimpleArrestPed` | `0x758de8` |
| `StartAnim` | `CTaskSimpleFight` | `0x6da8f4` |
| `ProcessPed` | `CTaskSimpleTired` | `0x6f1570` |
| `SetMoveAnim` | `CPed` | `0x696cb4` |
| `MakeAbortable` | `CTaskSimpleAnim` | `0x6d75f4` |
| `StartAnim` | `CTaskSimpleCarGetOut` | `0x71198c` |
| `StartAnim` | `CTaskSimpleTired` | `0x6f1694` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `ProcessPed` | `CTaskSimpleSitIdle` | `0x6f1b0c` |
| `ProcessRiderAnims` | `CBike` | `0x788670` |
| `StartAnim` | `CTaskSimpleUseGun` | `0x6deb50` |
| `MakeAbortable` | `CTaskSimpleDuck` | `0x760a4c` |
| `SendDownSwat` | `CHeli` | `0x794284` |
| `StartAnim` | `CTaskSimpleCarSlowDragPedOut` | `0x712fc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x566f3c` | `0x327a9c` | No | No |  |

## Reference Graph

**Incoming:** 194 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e364c` | PhonePickUpCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3678` | PhonePickUpCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c14e0` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c16e0` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1ab4` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1b0c` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1b7c` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1c78` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1d20` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7052c8` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70637c` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e399c` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3c0c` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554f8c` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ebcc` | CPed::DettachPedFromEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6598` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6ce0` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d76f0` | CTaskSimpleAnim::MakeAbortable | CTaskSimpleAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d789c` | CTaskSimpleRunAnim::ProcessPed | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d78ec` | CTaskSimpleRunAnim::StartAnim | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8024` | CTaskSimpleRunTimedAnim::ProcessPed | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d806c` | CTaskSimpleRunTimedAnim::StartAnim | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8280` | CTaskSimpleRunAnimLoopedMiddle::ProcessPed | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d83c0` | CTaskSimpleRunAnimLoopedMiddle::StartAnim | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8694` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d874c` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9ca8` | CTaskSimpleFight::MakeAbortable | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9f28` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da4c0` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddb54` | CTaskSimpleUseGun::MakeAbortable | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddd88` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dddd0` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df7d8` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df854` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfb2c` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e06b0` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e13e8` | CTaskSimpleThrowProjectile::StartAnim | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1a2c` | CTaskSimpleBeKickedOnGround::StartAnim | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1d58` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1ec8` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2370` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e23f0` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2538` | CTaskSimpleChoking::UpdateChoke | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2858` | CTaskSimpleBeHit::StartAnim | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e817c` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecefc` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecf74` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed068` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef7d0` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f013c` | CTaskSimpleDie::StartAnim | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0fe8` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f117c` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1628` | CTaskSimpleTired::ProcessPed | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1718` | CTaskSimpleTired::StartAnim | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1940` | CTaskSimpleSitDown::ProcessPed | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f199c` | CTaskSimpleSitDown::StartAnim | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1b90` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1f90` | CTaskSimpleSitIdle::StartAnim | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f21a0` | CTaskSimpleStandUp::ProcessPed | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f21fc` | CTaskSimpleStandUp::StartAnim | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2c84` | CTaskSimpleTurn180::ProcessPed | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2cd0` | CTaskSimpleTurn180::StartAnim | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702e84` | CTaskComplexLeaveCar::MakeAbortable | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70df20` | CTaskSimpleCarAlign::ProcessPed | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e150` | CTaskSimpleCarAlign::StartAnim | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e670` | CTaskSimpleCarOpenDoorFromOutside::ProcessPed | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e784` | CTaskSimpleCarOpenDoorFromOutside::StartAnim | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ea38` | CTaskSimpleCarOpenLockedDoorFromOutside::ProcessPed | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70eac8` | CTaskSimpleCarOpenLockedDoorFromOutside::StartAnim | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ed94` | CTaskSimplePickUpBike::ProcessPed | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ee50` | CTaskSimplePickUpBike::StartAnim | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f21c` | CTaskSimpleCarCloseDoorFromInside::ProcessPed | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f2fc` | CTaskSimpleCarCloseDoorFromInside::StartAnim | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fd80` | CTaskSimpleCarGetIn::StartAnim | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ffe4` | CTaskSimpleCarShuffle::ProcessPed | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710060` | CTaskSimpleCarShuffle::StartAnim | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711a94` | CTaskSimpleCarGetOut::StartAnim | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7120b0` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712250` | CTaskSimpleCarJumpOut::StartAnim | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712e24` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71304c` | CTaskSimpleCarSlowDragPedOut::StartAnim | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7135dc` | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7136a8` | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713724` | CTaskSimpleCarSlowBeDraggedOut::StartAnim | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714a04` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714cc4` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7150c8` | CTaskSimpleCarFallOut::ProcessPed | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715158` | CTaskSimpleCarFallOut::StartAnim | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7197dc` | CCarEnterExit::AddInCarAnim | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71afb0` | CCarEnterExit::QuitEnteringCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b3fc` | CTaskSimpleHitHead::ProcessPed | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b450` | CTaskSimpleHitHead::StartAnim | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b660` | CTaskSimpleEvasiveStep::ProcessPed | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b6c0` | CTaskSimpleEvasiveStep::StartAnim | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bbc4` | CTaskSimpleEvasiveDive::StartAnim | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721fc0` | CTaskSimpleGiveCPR::ProcessPed | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7220e0` | CTaskSimpleGiveCPR::StartAnim | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b470` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f164` | CTaskLeanOnVehicle::ProcessPed | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d078` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74232c` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7422d0` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7424b4` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74271c` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742c58` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742cc8` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742de4` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7431c0` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743368` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74345c` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743494` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7436bc` | CTaskInteriorSitAtDesk::StartRandomLoopAnim | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743790` | CTaskInteriorSitAtDesk::StartRandomOneOffAnim | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743d44` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74449c` | CTaskSimpleFall::StartAnim | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745728` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74578c` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745a78` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745b64` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745f64` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746388` | CTaskComplexFallToDeath::CreateFirstSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746580` | CTaskComplexFallToDeath::CreateNextSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747400` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747438` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747610` | CTaskSimpleJump::StartLaunchAnim | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74af38` | CTaskSimpleJetPack::ProcessAnims | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752f50` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753d70` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754a30` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754a78` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754c58` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75577c` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7557dc` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75580c` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756128` | CTaskSimpleSwim::MakeAbortable | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756248` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7563c0` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75746c` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7575c0` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758e10` | CTaskSimpleArrestPed::StartAnim | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ddf8` | CTaskSimpleShakeFist::ProcessPed | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75de64` | CTaskSimpleShakeFist::StartAnim | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e0bc` | CTaskSimpleFacial::ProcessPed | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f568` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760a9c` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760b5c` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7610b0` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761108` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761224` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761284` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7612e8` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76172c` | CTaskSimpleDuckWhileShotsWhizzing::ProcessPed | CTaskSimpleDuckWhileShotsWhizzing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788944` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788b28` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b724` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b844` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78bd3c` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78bddc` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78bf08` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7945d4` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afb2c` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afe30` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcba8` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80697c` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806b00` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8082d0` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6f00` | CPed::RemoveWeaponAnims | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dde28` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7196ac` | CCarEnterExit::RemoveCarSitAnim | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7446d4` | CTaskSimpleFall::ProcessFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afdbc` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dedd4` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dee90` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dedb8` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7489a0` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748ae4` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748b10` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748a64` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748b9c` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696fd8` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696f24` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696f40` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696fb0` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7579ac` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757930` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757b18` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757848` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7579d4` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dab78` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dad14` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daa34` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dac50` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dadb0` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dad68` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAnimManager::BlendAnimation | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

