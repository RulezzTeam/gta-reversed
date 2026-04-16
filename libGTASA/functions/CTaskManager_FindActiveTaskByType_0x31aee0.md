# Function: `FindActiveTaskByType`

> **Qualified Name:** `CTaskManager::FindActiveTaskByType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aee0` |
| **Signature** | `CTask * FindActiveTaskByType(CTaskManager * this, int iTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aee0` .. `0x31aeef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aee0
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * FindActiveTaskByType(CTaskManager * this, int iTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x74e348 | CTaskManager
 * TYPE: CTask * | CTask
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall CTaskManager::FindActiveTaskByType(CTaskManager *this,int iTaskType)

{
  CTask *pCVar1;
  
  pCVar1 = FindActiveTaskByType(this,iTaskType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aeec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x74e348, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31aeec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iTaskType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |
| iTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31aee0 | — |
| stmt_0 | StmtNode | call | 0x31aeec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x74e348, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31aeec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aeec | (register, 0x4000, 8) = (ram, 0x74e348, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x74e348, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31aeec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aee0\n0x31aeec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aee0 | 0x31aeec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aee0\n0x31aeef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aee0 | 0x31aeef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |
| parameter | iTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e348, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindActiveTaskByType["FindActiveTaskByType"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FindActiveTaskByType
    PlayerIsEnteringCar_caller["PlayerIsEnteringCar"]
    PlayerIsEnteringCar_caller --> FindActiveTaskByType
    MeleeAttackJustDown_caller["MeleeAttackJustDown"]
    MeleeAttackJustDown_caller --> FindActiveTaskByType
    GetEnterTargeting_caller["GetEnterTargeting"]
    GetEnterTargeting_caller --> FindActiveTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindActiveTaskByType
    Teleport_caller["Teleport"]
    Teleport_caller --> FindActiveTaskByType
    ClearTheStreets_caller["ClearTheStreets"]
    ClearTheStreets_caller --> FindActiveTaskByType
    Render_caller["Render"]
    Render_caller --> FindActiveTaskByType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindActiveTaskByType
    BuildCacheOfCameraCollision_caller["BuildCacheOfCameraCollision"]
    BuildCacheOfCameraCollision_caller --> FindActiveTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindActiveTaskByType
    ComputePotentialPedCollideResponse_caller["ComputePotentialPedCollideResponse"]
    ComputePotentialPedCollideResponse_caller --> FindActiveTaskByType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindActiveTaskByType
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> FindActiveTaskByType
    CanThrowEntityThatThisPedIsHolding_caller["CanThrowEntityThatThisPedIsHolding"]
    CanThrowEntityThatThisPedIsHolding_caller --> FindActiveTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindActiveTaskByType
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> FindActiveTaskByType
    WeaponJustDown_caller["WeaponJustDown"]
    WeaponJustDown_caller --> FindActiveTaskByType
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FindActiveTaskByType
    GetWeapon_caller["GetWeapon"]
    GetWeapon_caller --> FindActiveTaskByType
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> FindActiveTaskByType
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> FindActiveTaskByType
    ProcessArrestCamOne_caller["ProcessArrestCamOne"]
    ProcessArrestCamOne_caller --> FindActiveTaskByType
    IsStaticPlayerCarEntirelyInside_caller["IsStaticPlayerCarEntirelyInside"]
    IsStaticPlayerCarEntirelyInside_caller --> FindActiveTaskByType
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> FindActiveTaskByType
    StopPlayingHandSignal_caller["StopPlayingHandSignal"]
    StopPlayingHandSignal_caller --> FindActiveTaskByType
    IsPartnerStillValid_caller["IsPartnerStillValid"]
    IsPartnerStillValid_caller --> FindActiveTaskByType
    ComputePedCollisionWithPlayerResponse_caller["ComputePedCollisionWithPlayerResponse"]
    ComputePedCollisionWithPlayerResponse_caller --> FindActiveTaskByType
    KillPedsGettingInVehicle_caller["KillPedsGettingInVehicle"]
    KillPedsGettingInVehicle_caller --> FindActiveTaskByType
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> FindActiveTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindActiveTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindActiveTaskByType
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> FindActiveTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindActiveTaskByType
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> FindActiveTaskByType
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> FindActiveTaskByType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindActiveTaskByType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindActiveTaskByType
    GetHoldingTask_caller["GetHoldingTask"]
    GetHoldingTask_caller --> FindActiveTaskByType
    GetPartnerState_caller["GetPartnerState"]
    GetPartnerState_caller --> FindActiveTaskByType
    StartOffensiveGangWar_caller["StartOffensiveGangWar"]
    StartOffensiveGangWar_caller --> FindActiveTaskByType
    FindTargetPriority_caller["FindTargetPriority"]
    FindTargetPriority_caller --> FindActiveTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindActiveTaskByType
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> FindActiveTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindActiveTaskByType
    CamControl_caller["CamControl"]
    CamControl_caller --> FindActiveTaskByType
    GiveObjectToPedToHold_caller["GiveObjectToPedToHold"]
    GiveObjectToPedToHold_caller --> FindActiveTaskByType
    HandleMeleeTargeting_caller["HandleMeleeTargeting"]
    HandleMeleeTargeting_caller --> FindActiveTaskByType
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> FindActiveTaskByType
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> FindActiveTaskByType
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> FindActiveTaskByType
    StartBopping_caller["StartBopping"]
    StartBopping_caller --> FindActiveTaskByType
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FindActiveTaskByType
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> FindActiveTaskByType
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> FindActiveTaskByType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindActiveTaskByType
    DropEntityThatThisPedIsHolding_caller["DropEntityThatThisPedIsHolding"]
    DropEntityThatThisPedIsHolding_caller --> FindActiveTaskByType
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> FindActiveTaskByType
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FindActiveTaskByType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindActiveTaskByType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindActiveTaskByType
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> FindActiveTaskByType
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> FindActiveTaskByType
    IsPlayingHandSignal_caller["IsPlayingHandSignal"]
    IsPlayingHandSignal_caller --> FindActiveTaskByType
    SeekPartnership_caller["SeekPartnership"]
    SeekPartnership_caller --> FindActiveTaskByType
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> FindActiveTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindActiveTaskByType
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    FindActiveTaskByType -->|"call"| FindActiveTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleWaitUntilPedIsInCar` | `0x7161f0` |
| `PlayerIsEnteringCar` | `—` | `0x5dd96c` |
| `MeleeAttackJustDown` | `CPad` | `0x5ddf84` |
| `GetEnterTargeting` | `CPad` | `0x5de59c` |
| `ControlSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x701af4` |
| `Teleport` | `CPed` | `0x69dd90` |
| `ClearTheStreets` | `CGangWars` | `0x4d0294` |
| `Render` | `CPed` | `0x69d3b8` |
| `AffectsPed` | `CEventSexyPed` | `0x5476cc` |
| `BuildCacheOfCameraCollision` | `CCollision` | `0x4a23d8` |
| `ControlSubTask` | `CTaskComplexBeInCouple` | `0x752144` |
| `ComputePotentialPedCollideResponse` | `CEventHandler` | `0x5563dc` |
| `AffectsPed` | `CEventVehicleDied` | `0x549f48` |
| `AffectsPedGroup` | `CEventLeaderEnteredCarAsDriver` | `0x549fe8` |
| `CanThrowEntityThatThisPedIsHolding` | `CPed` | `0x69edd0` |
| `ControlSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5f3c` |
| `ProcessAI` | `CQuadBike` | `0x79ddc4` |
| `WeaponJustDown` | `CPad` | `0x5dddac` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `GetWeapon` | `CPad` | `0x5dd9d0` |
| `CreateNextSubTask` | `CTaskComplexArrestPed` | `0x759100` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |
| `IsStaticPlayerCarEntirelyInside` | `CGarage` | `0x4d779c` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `StopPlayingHandSignal` | `CPed` | `0x69f318` |
| `IsPartnerStillValid` | `CTaskComplexPartner` | `0x74f6f0` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `KillPedsGettingInVehicle` | `CVehicle` | `0x7a8990` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ControlSubTask` | `CTaskComplexPassObject` | `0x72f5e4` |
| `ControlSubTask` | `CTaskComplexArrestPed` | `0x759884` |
| `CreateNextSubTask` | `CTaskComplexPartner` | `0x74f1b4` |
| `ControlSubTask` | `CTaskComplexWalkAlongsidePed` | `0x75146c` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `AffectsPed` | `CEventPotentialWalkIntoPed` | `0x546f54` |
| `AffectsPed` | `CEventPotentialWalkIntoVehicle` | `0x546a54` |
| `GetHoldingTask` | `CPed` | `0x69ed00` |
| `GetPartnerState` | `CTaskComplexPartner` | `0x74f740` |
| `StartOffensiveGangWar` | `CGangWars` | `0x4cfb84` |
| `FindTargetPriority` | `CPlayerPed` | `0x6c597c` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `ProcessControlInputs` | `CAutomobile` | `0x77ccfc` |
| `ControlSubTask` | `CTaskComplexPartner` | `0x74f9dc` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `GiveObjectToPedToHold` | `CPed` | `0x69ee30` |
| `HandleMeleeTargeting` | `CPlayerPed` | `0x6c6be0` |
| `FUN_00705028` | `—` | `0x705028` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `StartBopping` | `CTaskSimpleCarDrive` | `0x705d74` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `AffectsPed` | `CEventPedCollisionWithPed` | `0x543228` |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x69b6bc` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `ProcessPed` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6f93dc` |
| `AffectsPed` | `CEventBuildingCollision` | `0x543720` |
| `AffectsPed` | `CEventDamage` | `0x544bac` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `CreateSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5d8c` |
| `IsPlayingHandSignal` | `CPed` | `0x69f2f0` |
| `SeekPartnership` | `CTaskComplexUsePairedAttractor` | `0x6f59b0` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `HasQueueTailArrivedAtSlot` | `CPedAttractorManager` | `0x6a3758` |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x69ed54` |
| `CreateNextSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5b7c` |
| `AffectsPed` | `CEventFireNearby` | `0x54b4e8` |
| `GetPedsBopInfo` | `CTaskSimpleCarDrive` | `0x705d30` |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `ProcessBopping` | `CTaskSimpleCarDrive` | `0x705930` |
| `AffectsPed` | `CEventAreaCodes` | `0x54bbb8` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `IsInACarOrEnteringOne` | `CPedIntelligence` | `0x6bdf6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x74e348` | `0x31aeec` | No | No |  |

## Reference Graph

**Incoming:** 180 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705470` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705980` | CTaskSimpleCarDrive::ProcessBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705da8` | CTaskSimpleCarDrive::StartBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705ddc` | CTaskSimpleCarDrive::StartBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705e10` | CTaskSimpleCarDrive::StartBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705e44` | CTaskSimpleCarDrive::StartBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a25b8` | CCollision::BuildCacheOfCameraCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a25cc` | CCollision::BuildCacheOfCameraCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d00b0` | CGangWars::StartOffensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0318` | CGangWars::ClearTheStreets | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d77fc` | CGarage::IsStaticPlayerCarEntirelyInside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54330c` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543324` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543340` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54335c` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5433ec` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543418` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543874` | CEventBuildingCollision::AffectsPed | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544d48` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546a7c` | CEventPotentialWalkIntoVehicle::AffectsPed | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546ae0` | CEventPotentialWalkIntoVehicle::AffectsPed | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546f98` | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546fb0` | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546fc8` | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546fe4` | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547000` | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54701c` | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547060` | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547740` | CEventSexyPed::AffectsPed | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547758` | CEventSexyPed::AffectsPed | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547770` | CEventSexyPed::AffectsPed | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54778c` | CEventSexyPed::AffectsPed | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5477a8` | CEventSexyPed::AffectsPed | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5477c4` | CEventSexyPed::AffectsPed | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549f7c` | CEventVehicleDied::AffectsPed | CEventVehicleDied | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a040` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a07c` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a0b8` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a0f4` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a130` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a16c` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a1a8` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b504` | CEventFireNearby::AffectsPed | CEventFireNearby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bbe4` | CEventAreaCodes::AffectsPed | CEventAreaCodes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bc08` | CEventAreaCodes::AffectsPed | CEventAreaCodes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552898` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552ba8` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5548c8` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554e88` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556490` | CEventHandler::ComputePotentialPedCollideResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5564dc` | CEventHandler::ComputePotentialPedCollideResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5524` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd994` | PlayerIsEnteringCar | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd9bc` | PlayerIsEnteringCar | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dda20` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dda3c` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddab4` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dde00` | CPad::WeaponJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dde1c` | CPad::WeaponJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddec0` | CPad::WeaponJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddfd8` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddff4` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de5c8` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611bb0` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611bd0` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b6e0` | CPed::DropEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b6f4` | CPed::DropEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b708` | CPed::DropEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c388` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c420` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c444` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d460` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d474` | CPed::Render | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ddd0` | CPed::Teleport | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ed1c` | CPed::GetHoldingTask | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ed30` | CPed::GetHoldingTask | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ed44` | CPed::GetHoldingTask | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ed70` | CPed::GetEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ed84` | CPed::GetEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ed98` | CPed::GetEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69edc0` | CPed::GetEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69edec` | CPed::CanThrowEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ee00` | CPed::CanThrowEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ee14` | CPed::CanThrowEntityThatThisPedIsHolding | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ee5c` | CPed::GiveObjectToPedToHold | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ee70` | CPed::GiveObjectToPedToHold | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ee84` | CPed::GiveObjectToPedToHold | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ee98` | CPed::GiveObjectToPedToHold | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69eed0` | CPed::GiveObjectToPedToHold | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f304` | CPed::IsPlayingHandSignal | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f334` | CPed::StopPlayingHandSignal | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6290` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0fd8` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b12a8` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdf84` | CPedIntelligence::IsInACarOrEnteringOne | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdf94` | CPedIntelligence::IsInACarOrEnteringOne | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdfb8` | CPedIntelligence::IsInACarOrEnteringOne | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7e3c` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5a4c` | CPlayerPed::FindTargetPriority | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5a6c` | CPlayerPed::FindTargetPriority | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6c0c` | CPlayerPed::HandleMeleeTargeting | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5a74` | CTaskComplexUsePairedAttractor::SeekPartnership | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5be8` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5c80` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5dd8` | CTaskComplexUsePairedAttractor::CreateSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5e74` | CTaskComplexUsePairedAttractor::CreateSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5fc0` | CTaskComplexUsePairedAttractor::ControlSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5fd8` | CTaskComplexUsePairedAttractor::ControlSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5ff0` | CTaskComplexUsePairedAttractor::ControlSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6014` | CTaskComplexUsePairedAttractor::ControlSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6060` | CTaskComplexUsePairedAttractor::ControlSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9480` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::ProcessPed | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701bf4` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701d00` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705d50` | CTaskSimpleCarDrive::GetPedsBopInfo | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710b00` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710b24` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710b44` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710b64` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711200` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71121c` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711238` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711254` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716228` | CTaskSimpleWaitUntilPedIsInCar::ProcessPed | CTaskSimpleWaitUntilPedIsInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716260` | CTaskSimpleWaitUntilPedIsInCar::ProcessPed | CTaskSimpleWaitUntilPedIsInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728f58` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72905c` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729604` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a72c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a740` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72aba0` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72adcc` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f678` | CTaskComplexPassObject::ControlSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f1e4` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f714` | CTaskComplexPartner::IsPartnerStillValid | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f758` | CTaskComplexPartner::GetPartnerState | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fa20` | CTaskComplexPartner::ControlSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7515b8` | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7515cc` | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752258` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752270` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754004` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7591dc` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75921c` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759328` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759360` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759990` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759a54` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759af8` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759bf8` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cd4c` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cd94` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cdac` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cdc4` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79de50` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79de68` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79de80` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8a44` | CVehicle::KillPedsGettingInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8a58` | CVehicle::KillPedsGettingInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a385c` | CPedAttractorManager::HasQueueTailArrivedAtSlot | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3878` | CPedAttractorManager::HasQueueTailArrivedAtSlot | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f27c` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f364` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f39c` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f454` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f3e0` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f4ac` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557c40` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab664` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab6e0` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b3fc` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b414` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b958` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b96c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b980` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500de4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500dfc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778b28` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778b40` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778b58` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskManager::FindActiveTaskByType | CTaskManager | DATA | Yes | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

