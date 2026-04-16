# Function: `~CTask`

> **Qualified Name:** `CTask::~CTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330470` |
| **Signature** | `void ~CTask(CTask * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330470` .. `0x33047f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330470
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: void ~CTask(CTask * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTask @ 0x6d7348 | CTask
 * TYPE: CTask * | CTask
 */

void __thiscall CTask::~CTask(CTask *this)

{
  ~CTask(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33047c` | **CALL** | `` | `(ram, 0x6d7348, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33047c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330470 | — |
| stmt_0 | StmtNode | call | 0x33047c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d7348, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33047c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33047c | (ram, 0x6d7348, 8)((register, 0x4000, 8)) |  | (ram, 0x6d7348, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33047c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330470\n0x33047c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330470 | 0x33047c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330470\n0x33047f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330470 | 0x33047f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7348, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTask["~CTask"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> _CTask
    _CTaskSimpleLand_caller["~CTaskSimpleLand"]
    _CTaskSimpleLand_caller --> _CTask
    ComputeHassleSexyPedResponse_caller["ComputeHassleSexyPedResponse"]
    ComputeHassleSexyPedResponse_caller --> _CTask
    PlayerGaveCommand_Gather_caller["PlayerGaveCommand_Gather"]
    PlayerGaveCommand_Gather_caller --> _CTask
    _CTaskSimpleCarFallOut_caller["~CTaskSimpleCarFallOut"]
    _CTaskSimpleCarFallOut_caller --> _CTask
    _CTaskSimpleCarSlowBeDraggedOut_caller["~CTaskSimpleCarSlowBeDraggedOut"]
    _CTaskSimpleCarSlowBeDraggedOut_caller --> _CTask
    _CTaskSimpleCarJumpOut_caller["~CTaskSimpleCarJumpOut"]
    _CTaskSimpleCarJumpOut_caller --> _CTask
    _CTaskSimpleShakeFist_caller["~CTaskSimpleShakeFist"]
    _CTaskSimpleShakeFist_caller --> _CTask
    _CTaskSimpleHitHead_caller["~CTaskSimpleHitHead"]
    _CTaskSimpleHitHead_caller --> _CTask
    _CTaskSimpleGiveCPR_caller["~CTaskSimpleGiveCPR"]
    _CTaskSimpleGiveCPR_caller --> _CTask
    ComputeResponsLeaderQuitEnteringCar_caller["ComputeResponsLeaderQuitEnteringCar"]
    ComputeResponsLeaderQuitEnteringCar_caller --> _CTask
    _CTaskSimpleWaitUntilAreaCodesMatch_caller["~CTaskSimpleWaitUntilAreaCodesMatch"]
    _CTaskSimpleWaitUntilAreaCodesMatch_caller --> _CTask
    _CTaskInteriorSitAtDesk_caller["~CTaskInteriorSitAtDesk"]
    _CTaskInteriorSitAtDesk_caller --> _CTask
    _CTaskSimpleCreateCarAndGetIn_caller["~CTaskSimpleCreateCarAndGetIn"]
    _CTaskSimpleCreateCarAndGetIn_caller --> _CTask
    _CTaskSimpleGangDriveBy_caller["~CTaskSimpleGangDriveBy"]
    _CTaskSimpleGangDriveBy_caller --> _CTask
    ComputeFleePedResponse_caller["ComputeFleePedResponse"]
    ComputeFleePedResponse_caller --> _CTask
    _CTaskSimpleCarJumpOut_caller["~CTaskSimpleCarJumpOut"]
    _CTaskSimpleCarJumpOut_caller --> _CTask
    _CTaskInteriorSitInChair_caller["~CTaskInteriorSitInChair"]
    _CTaskInteriorSitInChair_caller --> _CTask
    _CTaskSimpleTriggerLookAt_caller["~CTaskSimpleTriggerLookAt"]
    _CTaskSimpleTriggerLookAt_caller --> _CTask
    _CTaskLeanOnVehicle_caller["~CTaskLeanOnVehicle"]
    _CTaskLeanOnVehicle_caller --> _CTask
    _CTaskSimpleTriggerEvent_caller["~CTaskSimpleTriggerEvent"]
    _CTaskSimpleTriggerEvent_caller --> _CTask
    _CTaskSimpleArrestPed_caller["~CTaskSimpleArrestPed"]
    _CTaskSimpleArrestPed_caller --> _CTask
    _CTaskSimpleCarForcePedOut_caller["~CTaskSimpleCarForcePedOut"]
    _CTaskSimpleCarForcePedOut_caller --> _CTask
    _CTaskSimpleCarSetPedSlowDraggedOut_caller["~CTaskSimpleCarSetPedSlowDraggedOut"]
    _CTaskSimpleCarSetPedSlowDraggedOut_caller --> _CTask
    _CTaskInteriorLieInBed_caller["~CTaskInteriorLieInBed"]
    _CTaskInteriorLieInBed_caller --> _CTask
    _CTaskSimpleCarOpenDoorFromOutside_caller["~CTaskSimpleCarOpenDoorFromOutside"]
    _CTaskSimpleCarOpenDoorFromOutside_caller --> _CTask
    _CTaskSimpleCarForcePedOut_caller["~CTaskSimpleCarForcePedOut"]
    _CTaskSimpleCarForcePedOut_caller --> _CTask
    _CTaskSimpleSetStayInSamePlace_caller["~CTaskSimpleSetStayInSamePlace"]
    _CTaskSimpleSetStayInSamePlace_caller --> _CTask
    _CTaskSimpleCarSetPedInAsPassenger_caller["~CTaskSimpleCarSetPedInAsPassenger"]
    _CTaskSimpleCarSetPedInAsPassenger_caller --> _CTask
    _CTaskSimpleCarSlowDragPedOut_caller["~CTaskSimpleCarSlowDragPedOut"]
    _CTaskSimpleCarSlowDragPedOut_caller --> _CTask
    _CTaskSimpleIKManager_caller["~CTaskSimpleIKManager"]
    _CTaskSimpleIKManager_caller --> _CTask
    ComputeResponseNewGangMember_caller["ComputeResponseNewGangMember"]
    ComputeResponseNewGangMember_caller --> _CTask
    _CTaskSimpleDie_caller["~CTaskSimpleDie"]
    _CTaskSimpleDie_caller --> _CTask
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> _CTask
    _CTaskSimpleDrown_caller["~CTaskSimpleDrown"]
    _CTaskSimpleDrown_caller --> _CTask
    _CTaskSimplePickUpBike_caller["~CTaskSimplePickUpBike"]
    _CTaskSimplePickUpBike_caller --> _CTask
    _CTaskSimpleCarWaitForDoorNotToBeInUse_caller["~CTaskSimpleCarWaitForDoorNotToBeInUse"]
    _CTaskSimpleCarWaitForDoorNotToBeInUse_caller --> _CTask
    _CTaskSimpleOnEscalator_caller["~CTaskSimpleOnEscalator"]
    _CTaskSimpleOnEscalator_caller --> _CTask
    _CTaskSimpleSitIdle_caller["~CTaskSimpleSitIdle"]
    _CTaskSimpleSitIdle_caller --> _CTask
    _CTaskSimpleWaitUntilPedIsInCar_caller["~CTaskSimpleWaitUntilPedIsInCar"]
    _CTaskSimpleWaitUntilPedIsInCar_caller --> _CTask
    _CTaskSimpleHurtPedWithCar_caller["~CTaskSimpleHurtPedWithCar"]
    _CTaskSimpleHurtPedWithCar_caller --> _CTask
    ComputeHandSignalResponse_caller["ComputeHandSignalResponse"]
    ComputeHandSignalResponse_caller --> _CTask
    _CTaskSimpleFall_caller["~CTaskSimpleFall"]
    _CTaskSimpleFall_caller --> _CTask
    _CTaskSimpleCarCloseDoorFromInside_caller["~CTaskSimpleCarCloseDoorFromInside"]
    _CTaskSimpleCarCloseDoorFromInside_caller --> _CTask
    _CTaskSimpleCarSlowBeDraggedOut_caller["~CTaskSimpleCarSlowBeDraggedOut"]
    _CTaskSimpleCarSlowBeDraggedOut_caller --> _CTask
    _CTaskSimplePickUpBike_caller["~CTaskSimplePickUpBike"]
    _CTaskSimplePickUpBike_caller --> _CTask
    _CTaskInteriorSitAtDesk_caller["~CTaskInteriorSitAtDesk"]
    _CTaskInteriorSitAtDesk_caller --> _CTask
    _CTaskSimpleBeKickedOnGround_caller["~CTaskSimpleBeKickedOnGround"]
    _CTaskSimpleBeKickedOnGround_caller --> _CTask
    _CTaskSimpleJetPack_caller["~CTaskSimpleJetPack"]
    _CTaskSimpleJetPack_caller --> _CTask
    _CTaskSimpleDieInCar_caller["~CTaskSimpleDieInCar"]
    _CTaskSimpleDieInCar_caller --> _CTask
    ComputeResponseLeaderExitedCar_caller["ComputeResponseLeaderExitedCar"]
    ComputeResponseLeaderExitedCar_caller --> _CTask
    _CTaskSimpleShakeFist_caller["~CTaskSimpleShakeFist"]
    _CTaskSimpleShakeFist_caller --> _CTask
    _CTaskSimpleAnim_caller["~CTaskSimpleAnim"]
    _CTaskSimpleAnim_caller --> _CTask
    _CTaskSimpleWaitUntilAreaCodesMatch_caller["~CTaskSimpleWaitUntilAreaCodesMatch"]
    _CTaskSimpleWaitUntilAreaCodesMatch_caller --> _CTask
    _CTaskSimpleGoToPoint_caller["~CTaskSimpleGoToPoint"]
    _CTaskSimpleGoToPoint_caller --> _CTask
    _CTaskSimpleBeHit_caller["~CTaskSimpleBeHit"]
    _CTaskSimpleBeHit_caller --> _CTask
    _CTaskSimpleWaitForPizza_caller["~CTaskSimpleWaitForPizza"]
    _CTaskSimpleWaitForPizza_caller --> _CTask
    _CTaskSimpleSetCharIgnoreWeaponRangeFlag_caller["~CTaskSimpleSetCharIgnoreWeaponRangeFlag"]
    _CTaskSimpleSetCharIgnoreWeaponRangeFlag_caller --> _CTask
    _CTaskSimpleIKChain_caller["~CTaskSimpleIKChain"]
    _CTaskSimpleIKChain_caller --> _CTask
    _CTaskSimpleCarAlign_caller["~CTaskSimpleCarAlign"]
    _CTaskSimpleCarAlign_caller --> _CTask
    _CTaskSimpleTriggerEvent_caller["~CTaskSimpleTriggerEvent"]
    _CTaskSimpleTriggerEvent_caller --> _CTask
    _CTaskSimplePlayerOnFire_caller["~CTaskSimplePlayerOnFire"]
    _CTaskSimplePlayerOnFire_caller --> _CTask
    ComputeResponseGather_caller["ComputeResponseGather"]
    ComputeResponseGather_caller --> _CTask
    _CTaskSimpleIKPointArm_caller["~CTaskSimpleIKPointArm"]
    _CTaskSimpleIKPointArm_caller --> _CTask
    _CTaskSimpleTriggerLookAt_caller["~CTaskSimpleTriggerLookAt"]
    _CTaskSimpleTriggerLookAt_caller --> _CTask
    _CTaskSimpleIKLookAt_caller["~CTaskSimpleIKLookAt"]
    _CTaskSimpleIKLookAt_caller --> _CTask
    _CTaskSimpleCarSetPedOut_caller["~CTaskSimpleCarSetPedOut"]
    _CTaskSimpleCarSetPedOut_caller --> _CTask
    _CTask_callee["~CTask"]
    _CTask -->|"call"| _CTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskComplexCarSlowBeDraggedOut` | `0x713d64` |
| `~CTaskSimpleLand` | `CTaskSimpleLand` | `0x745e3c` |
| `ComputeHassleSexyPedResponse` | `CGroupEventHandler` | `0x6b160c` |
| `PlayerGaveCommand_Gather` | `CPedGroup` | `0x6b1f9c` |
| `~CTaskSimpleCarFallOut` | `CTaskSimpleCarFallOut` | `0x714e58` |
| `~CTaskSimpleCarSlowBeDraggedOut` | `CTaskSimpleCarSlowBeDraggedOut` | `0x713380` |
| `~CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x711cc4` |
| `~CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x75dcb0` |
| `~CTaskSimpleHitHead` | `CTaskSimpleHitHead` | `0x71b2b0` |
| `~CTaskSimpleGiveCPR` | `CTaskSimpleGiveCPR` | `0x721ee0` |
| `ComputeResponsLeaderQuitEnteringCar` | `CGroupEventHandler` | `0x6af868` |
| `~CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6f9a7c` |
| `~CTaskInteriorSitAtDesk` | `CTaskInteriorSitAtDesk` | `0x742f24` |
| `~CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x715be8` |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x6e7de0` |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` |
| `~CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x711d1c` |
| `~CTaskInteriorSitInChair` | `CTaskInteriorSitInChair` | `0x742064` |
| `~CTaskSimpleTriggerLookAt` | `CTaskSimpleTriggerLookAt` | `0x6f7e8c` |
| `~CTaskLeanOnVehicle` | `CTaskLeanOnVehicle` | `0x72ee14` |
| `~CTaskSimpleTriggerEvent` | `CTaskSimpleTriggerEvent` | `0x6f9ef8` |
| `~CTaskSimpleArrestPed` | `CTaskSimpleArrestPed` | `0x758c64` |
| `~CTaskSimpleCarForcePedOut` | `CTaskSimpleCarForcePedOut` | `0x712470` |
| `~CTaskSimpleCarSetPedSlowDraggedOut` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x7138a4` |
| `~CTaskInteriorLieInBed` | `CTaskInteriorLieInBed` | `0x742810` |
| `~CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e2d4` |
| `~CTaskSimpleCarForcePedOut` | `CTaskSimpleCarForcePedOut` | `0x7124b0` |
| `~CTaskSimpleSetStayInSamePlace` | `CTaskSimpleSetStayInSamePlace` | `0x6ef948` |
| `~CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x710998` |
| `~CTaskSimpleCarSlowDragPedOut` | `CTaskSimpleCarSlowDragPedOut` | `0x712acc` |
| `~CTaskSimpleIKManager` | `CTaskSimpleIKManager` | `0x6f6b00` |
| `ComputeResponseNewGangMember` | `CGroupEventHandler` | `0x6b056c` |
| `~CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efeac` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `~CTaskSimpleDrown` | `CTaskSimpleDrown` | `0x6f085c` |
| `~CTaskSimplePickUpBike` | `CTaskSimplePickUpBike` | `0x70ebec` |
| `~CTaskSimpleCarWaitForDoorNotToBeInUse` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x7103f4` |
| `~CTaskSimpleOnEscalator` | `CTaskSimpleOnEscalator` | `0x6f9b18` |
| `~CTaskSimpleSitIdle` | `CTaskSimpleSitIdle` | `0x6f1a20` |
| `~CTaskSimpleWaitUntilPedIsInCar` | `CTaskSimpleWaitUntilPedIsInCar` | `0x7161a8` |
| `~CTaskSimpleHurtPedWithCar` | `CTaskSimpleHurtPedWithCar` | `0x71cd90` |
| `ComputeHandSignalResponse` | `CGroupEventHandler` | `0x6b1550` |
| `~CTaskSimpleFall` | `CTaskSimpleFall` | `0x74409c` |
| `~CTaskSimpleCarCloseDoorFromInside` | `CTaskSimpleCarCloseDoorFromInside` | `0x70ef1c` |
| `~CTaskSimpleCarSlowBeDraggedOut` | `CTaskSimpleCarSlowBeDraggedOut` | `0x713328` |
| `~CTaskSimplePickUpBike` | `CTaskSimplePickUpBike` | `0x70eb94` |
| `~CTaskInteriorSitAtDesk` | `CTaskInteriorSitAtDesk` | `0x742edc` |
| `~CTaskSimpleBeKickedOnGround` | `CTaskSimpleBeKickedOnGround` | `0x6e18f0` |
| `~CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74aaa0` |
| `~CTaskSimpleDieInCar` | `CTaskSimpleDieInCar` | `0x6f0220` |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |
| `~CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x75dcf8` |
| `~CTaskSimpleAnim` | `CTaskSimpleAnim` | `0x6d8e6c` |
| `~CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6f9318` |
| `~CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x731a68` |
| `~CTaskSimpleBeHit` | `CTaskSimpleBeHit` | `0x6e26c8` |
| `~CTaskSimpleWaitForPizza` | `CTaskSimpleWaitForPizza` | `0x6f4cb4` |
| `~CTaskSimpleSetCharIgnoreWeaponRangeFlag` | `CTaskSimpleSetCharIgnoreWeaponRangeFlag` | `0x6edcb0` |
| `~CTaskSimpleIKChain` | `CTaskSimpleIKChain` | `0x6f70e4` |
| `~CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x70dd60` |
| `~CTaskSimpleTriggerEvent` | `CTaskSimpleTriggerEvent` | `0x6f9f3c` |
| `~CTaskSimplePlayerOnFire` | `CTaskSimplePlayerOnFire` | `0x6f6820` |
| `ComputeResponseGather` | `CGroupEventHandler` | `0x6b188c` |
| `~CTaskSimpleIKPointArm` | `CTaskSimpleIKPointArm` | `0x6f7a74` |
| `~CTaskSimpleTriggerLookAt` | `CTaskSimpleTriggerLookAt` | `0x6f7e4c` |
| `~CTaskSimpleIKLookAt` | `CTaskSimpleIKLookAt` | `0x6f7648` |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x712634` |
| `~CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x7148dc` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |
| `~CTaskSimpleCarCloseDoorFromInside` | `CTaskSimpleCarCloseDoorFromInside` | `0x70ef74` |
| `~CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x6ecbb4` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `~CTaskSimpleWaitUntilPedIsOutCar` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x715ff4` |
| `~CTaskSimpleDead` | `CTaskSimpleDead` | `0x6f0f4c` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `~CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6fa150` |
| `~CTaskSimpleKillPedWithCar` | `CTaskSimpleKillPedWithCar` | `0x71c5b8` |
| `~CTaskSimpleCarSetPedSlowDraggedOut` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x7138e4` |
| `~CTaskSimpleThrowControl` | `CTaskSimpleThrowControl` | `0x6e15a0` |
| `~CTaskSimpleAffectSecondaryBehaviour` | `CTaskSimpleAffectSecondaryBehaviour` | `0x75e630` |
| `~CTaskSimpleFightingControl` | `CTaskSimpleFightingControl` | `0x6dcf80` |
| `~CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x6dd954` |
| `~CTaskSimpleEvasiveStep` | `CTaskSimpleEvasiveStep` | `0x71b4d8` |
| `~CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x6e02f4` |
| `ComputeMemberResponses` | `CGroupEventHandler` | `0x6b0e40` |
| `~CTaskSimpleCarGetOut` | `CTaskSimpleCarGetOut` | `0x711704` |
| `~CTaskSimpleFinishBrain` | `CTaskSimpleFinishBrain` | `0x4f87fc` |
| `~CTaskSimpleTogglePedThreatScanner` | `CTaskSimpleTogglePedThreatScanner` | `0x6f9d80` |
| `~CTaskSimpleCarWaitToSlowDown` | `CTaskSimpleCarWaitToSlowDown` | `0x710164` |
| `~CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x6e20ac` |
| `~CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x75606c` |
| `~CTaskSimpleCarSlowDragPedOut` | `CTaskSimpleCarSlowDragPedOut` | `0x712b24` |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x712674` |
| `~CTaskSimpleSay` | `CTaskSimpleSay` | `0x524a48` |
| `~CTaskSimpleKillPedWithCar` | `CTaskSimpleKillPedWithCar` | `0x71c5f8` |
| `~CTaskSimpleEvasiveDive` | `CTaskSimpleEvasiveDive` | `0x71ba0c` |
| `~CTaskSimpleRunAnimLoopedMiddle` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d94f0` |
| `~CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x711110` |
| `~CTaskSimpleJump` | `CTaskSimpleJump` | `0x746c30` |
| `~CTaskSimpleDuckToggle` | `CTaskSimpleDuckToggle` | `0x6efa60` |
| `~CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x715b64` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `~CTaskSimpleDoHandSignal` | `CTaskSimpleDoHandSignal` | `0x72df34` |
| `~CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efef4` |
| `~CTaskSimpleClearLookAt` | `CTaskSimpleClearLookAt` | `0x6f8054` |
| `~CTaskSimpleGiveCPR` | `CTaskSimpleGiveCPR` | `0x721f28` |
| `~CTaskSimpleFight` | `CTaskSimpleFight` | `0x6d9ad4` |
| `~CTaskSimpleHurtPedWithCar` | `CTaskSimpleHurtPedWithCar` | `0x71cdd0` |
| `~CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e258` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `CreateFirstSubTask` | `CTaskComplexUseMobilePhone` | `0x6f87e0` |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` |
| `~CTaskSimpleJump` | `CTaskSimpleJump` | `0x746bd8` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `~CTaskSimpleWaitForBus` | `CTaskSimpleWaitForBus` | `0x6f4be0` |
| `~CTaskSimpleTurn180` | `CTaskSimpleTurn180` | `0x6f2ba8` |
| `~CTaskSimplePlayerOnFoot` | `CTaskSimplePlayerOnFoot` | `0x752eec` |
| `~CTaskSimpleTurn180` | `CTaskSimpleTurn180` | `0x6f2bf0` |
| `~CTaskSimpleThrowProjectile` | `CTaskSimpleThrowProjectile` | `0x6e0ed0` |
| `~CTaskSimpleSitDown` | `CTaskSimpleSitDown` | `0x6f17b8` |
| `~CTaskSimpleSetCharDecisionMaker` | `CTaskSimpleSetCharDecisionMaker` | `0x6fa000` |
| `~CTaskSimpleInAir` | `CTaskSimpleInAir` | `0x7453b4` |
| `~CTaskSimpleEvasiveDive` | `CTaskSimpleEvasiveDive` | `0x71ba64` |
| `ComputeKillPlayerBasicResponse` | `CGroupEventHandler` | `0x6b16f8` |
| `~CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x760978` |
| `~CTaskSimpleIKChain` | `CTaskSimpleIKChain` | `0x6f7138` |
| `~CTaskSimpleCarGetOut` | `CTaskSimpleCarGetOut` | `0x7116ac` |
| `~CTaskSimpleBeKickedOnGround` | `CTaskSimpleBeKickedOnGround` | `0x6e189c` |
| `~CTaskSimpleFacial` | `CTaskSimpleFacial` | `0x75df04` |
| `~CTaskSimpleSetPedAsAutoDriver` | `CTaskSimpleSetPedAsAutoDriver` | `0x71529c` |
| `~CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x70fa74` |
| `ComputeWalkAlongsideResponse` | `CGroupEventHandler` | `0x6b1b10` |
| `~CTaskLeanOnVehicle` | `CTaskLeanOnVehicle` | `0x72ee6c` |
| `~CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x70facc` |
| `~CTaskSimpleGetUp` | `CTaskSimpleGetUp` | `0x74392c` |
| `~CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x708750` |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `~CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x6dd8fc` |
| `~CTaskSimpleWaitUntilPedIsOutCar` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x716034` |
| `~CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x747ce0` |
| `~CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x6ecc0c` |
| `~CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f468` |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |
| `~CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x710958` |
| `ComputeLeanOnVehicleResponse` | `CGroupEventHandler` | `0x6b087c` |
| `~CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f4c0` |
| `~CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x70fe94` |
| `~CTaskSimpleSetKindaStayInSamePlace` | `CTaskSimpleSetKindaStayInSamePlace` | `0x6ef9d4` |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x6ef6c8` |
| `~CTaskSimpleInAir` | `CTaskSimpleInAir` | `0x74540c` |
| `~CTaskSimpleFall` | `CTaskSimpleFall` | `0x744054` |
| `~CTaskSimpleAffectSecondaryBehaviour` | `CTaskSimpleAffectSecondaryBehaviour` | `0x75e5ec` |
| `~CTaskSimpleCarWaitToSlowDown` | `CTaskSimpleCarWaitToSlowDown` | `0x7101a4` |
| `~CTaskSimpleStandUp` | `CTaskSimpleStandUp` | `0x6f2018` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `~CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x6e0334` |
| `ComputeResponseLeaderEnterExit` | `CGroupEventHandler` | `0x6af9c4` |
| `~CTaskSimpleCarOpenLockedDoorFromOutside` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e8d8` |
| `~CTaskSimpleCarWaitForDoorNotToBeInUse` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x7103b4` |
| `~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x710680` |
| `~CTaskSimpleGetUp` | `CTaskSimpleGetUp` | `0x7438e4` |
| `~CTaskInteriorLieInBed` | `CTaskInteriorLieInBed` | `0x742858` |
| `~CTaskSimpleLand` | `CTaskSimpleLand` | `0x745df4` |
| `~CTaskSimpleStandUp` | `CTaskSimpleStandUp` | `0x6f2060` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `~CTaskSimpleSitDown` | `CTaskSimpleSitDown` | `0x6f1800` |
| `~CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x711150` |
| `~CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x70ddb8` |
| `~CTaskSimpleCarFallOut` | `CTaskSimpleCarFallOut` | `0x714e18` |
| `~CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x6d9260` |
| `~CTaskSimpleTired` | `CTaskSimpleTired` | `0x6f154c` |
| `~CTaskSimpleCarOpenLockedDoorFromOutside` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e930` |
| `~CTaskSimpleNone` | `CTaskSimpleNone` | `0x6b42bc` |
| `~CTaskSimplePause` | `CTaskSimplePause` | `0x52485c` |
| `~CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x6d8ef4` |
| `~CTaskSimpleFightingControl` | `CTaskSimpleFightingControl` | `0x6dcf40` |
| `ComputeStareResponse` | `CGroupEventHandler` | `0x6b0ad0` |
| `~CTaskSimplePlayHandSignalAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d845c` |
| `~CTaskSimpleDrownInCar` | `CTaskSimpleDrownInCar` | `0x6f0954` |
| `~CTaskSimpleEvasiveStep` | `CTaskSimpleEvasiveStep` | `0x71b530` |
| `~CTaskSimpleUninterruptable` | `CTaskSimpleUninterruptable` | `0x4ccebc` |
| `~CTaskSimpleBeHit` | `CTaskSimpleBeHit` | `0x6e2664` |
| `~CTaskSimpleThrowControl` | `CTaskSimpleThrowControl` | `0x6e1560` |
| `~CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x70feec` |
| `~CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x755ff0` |
| `~CTaskSimpleBeHitWhileMoving` | `CTaskSimpleBeHitWhileMoving` | `0x6e1b68` |
| `~CTaskSimpleBeHitWhileMoving` | `CTaskSimpleBeHitWhileMoving` | `0x6e1bbc` |
| `~CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x6e2110` |
| `~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x710628` |
| `~CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x732090` |
| `~CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x747c84` |
| `~CTaskSimpleIKManager` | `CTaskSimpleIKManager` | `0x6f6b80` |
| `~CTaskInteriorSitInChair` | `CTaskInteriorSitInChair` | `0x74201c` |
| `~CTaskSimpleSetPedAsAutoDriver` | `CTaskSimpleSetPedAsAutoDriver` | `0x7152dc` |
| `~CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x761758` |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x6e7e6c` |
| `~CTaskSimpleThrowProjectile` | `CTaskSimpleThrowProjectile` | `0x6e0f2c` |
| `~CTaskSimpleHitHead` | `CTaskSimpleHitHead` | `0x71b2f8` |
| `~CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x6d9154` |
| `~CTaskSimpleWaitUntilPedIsInCar` | `CTaskSimpleWaitUntilPedIsInCar` | `0x716168` |
| `ComputeHassleThreatResponse` | `CGroupEventHandler` | `0x6b0c24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTask` | `CTask` | `0x6d7348` | `0x33047c` | No | No |  |

## Reference Graph

**Incoming:** 231 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccecc` | CTaskSimpleUninterruptable::~CTaskSimpleUninterruptable | CTaskSimpleUninterruptable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f880c` | CTaskSimpleFinishBrain::~CTaskSimpleFinishBrain | CTaskSimpleFinishBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52486c` | CTaskSimplePause::~CTaskSimplePause | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524a58` | CTaskSimpleSay::~CTaskSimpleSay | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b42cc` | CTaskSimpleNone::~CTaskSimpleNone | CTaskSimpleNone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8f70` | CTaskSimpleRunNamedAnim::~CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d91d0` | CTaskSimpleRunAnim::~CTaskSimpleRunAnim | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d92dc` | CTaskSimpleRunTimedAnim::~CTaskSimpleRunTimedAnim | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d956c` | CTaskSimpleRunAnimLoopedMiddle::~CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edcc0` | CTaskSimpleSetCharIgnoreWeaponRangeFlag::~CTaskSimpleSetCharIgnoreWeaponRangeFlag | CTaskSimpleSetCharIgnoreWeaponRangeFlag | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9b28` | CTaskSimpleOnEscalator::~CTaskSimpleOnEscalator | CTaskSimpleOnEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9d90` | CTaskSimpleTogglePedThreatScanner::~CTaskSimpleTogglePedThreatScanner | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9f74` | CTaskSimpleTriggerEvent::~CTaskSimpleTriggerEvent | CTaskSimpleTriggerEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa010` | CTaskSimpleSetCharDecisionMaker::~CTaskSimpleSetCharDecisionMaker | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa184` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::~CTaskSimpleWaitUntilLeaderAreaCodesMatch | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aefe4` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af118` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af1dc` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af684` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af704` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af824` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af984` | CGroupEventHandler::ComputeResponsLeaderQuitEnteringCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afa7c` | CGroupEventHandler::ComputeResponseLeaderEnterExit | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1104` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b13fc` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0a94` | CGroupEventHandler::ComputeFleePedResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b15d8` | CGroupEventHandler::ComputeHandSignalResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0be8` | CGroupEventHandler::ComputeStareResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b16c0` | CGroupEventHandler::ComputeHassleSexyPedResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0f04` | CGroupEventHandler::ComputeMemberResponses | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b06e0` | CGroupEventHandler::ComputeResponseNewGangMember | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b198c` | CGroupEventHandler::ComputeResponseGather | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b08dc` | CGroupEventHandler::ComputeLeanOnVehicleResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0d60` | CGroupEventHandler::ComputeHassleThreatResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0e24` | CGroupEventHandler::ComputeHassleThreatResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1794` | CGroupEventHandler::ComputeKillPlayerBasicResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1bfc` | CGroupEventHandler::ComputeWalkAlongsideResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2090` | CPedGroup::PlayerGaveCommand_Gather | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcfb4` | CTaskSimpleFightingControl::~CTaskSimpleFightingControl | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd9a0` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0368` | CTaskSimpleGunControl::~CTaskSimpleGunControl | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0f7c` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e15d4` | CTaskSimpleThrowControl::~CTaskSimpleThrowControl | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1938` | CTaskSimpleBeKickedOnGround::~CTaskSimpleBeKickedOnGround | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1c04` | CTaskSimpleBeHitWhileMoving::~CTaskSimpleBeHitWhileMoving | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2168` | CTaskSimpleChoking::~CTaskSimpleChoking | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2720` | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7eec` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecc58` | CTaskSimpleStealthKill::~CTaskSimpleStealthKill | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef6d8` | CTaskSimpleStandStill::~CTaskSimpleStandStill | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef944` | CTaskSimpleSetStayInSamePlace::~CTaskSimpleSetStayInSamePlace | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_JUMP | No | Yes |
| `0x6ef958` | CTaskSimpleSetStayInSamePlace::~CTaskSimpleSetStayInSamePlace | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef9d0` | CTaskSimpleSetKindaStayInSamePlace::~CTaskSimpleSetKindaStayInSamePlace | CTaskSimpleSetKindaStayInSamePlace | UNCONDITIONAL_JUMP | No | Yes |
| `0x6ef9e4` | CTaskSimpleSetKindaStayInSamePlace::~CTaskSimpleSetKindaStayInSamePlace | CTaskSimpleSetKindaStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efa5c` | CTaskSimpleDuckToggle::~CTaskSimpleDuckToggle | CTaskSimpleDuckToggle | UNCONDITIONAL_JUMP | No | Yes |
| `0x6efa70` | CTaskSimpleDuckToggle::~CTaskSimpleDuckToggle | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eff30` | CTaskSimpleDie::~CTaskSimpleDie | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f025c` | CTaskSimpleDieInCar::~CTaskSimpleDieInCar | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0898` | CTaskSimpleDrown::~CTaskSimpleDrown | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0950` | CTaskSimpleDrownInCar::~CTaskSimpleDrownInCar | CTaskSimpleDrownInCar | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f0964` | CTaskSimpleDrownInCar::~CTaskSimpleDrownInCar | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0f48` | CTaskSimpleDead::~CTaskSimpleDead | CTaskSimpleDead | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f0f5c` | CTaskSimpleDead::~CTaskSimpleDead | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1548` | CTaskSimpleTired::~CTaskSimpleTired | CTaskSimpleTired | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f155c` | CTaskSimpleTired::~CTaskSimpleTired | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f183c` | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1a1c` | CTaskSimpleSitIdle::~CTaskSimpleSitIdle | CTaskSimpleSitIdle | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f1a30` | CTaskSimpleSitIdle::~CTaskSimpleSitIdle | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f209c` | CTaskSimpleStandUp::~CTaskSimpleStandUp | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2c2c` | CTaskSimpleTurn180::~CTaskSimpleTurn180 | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4bdc` | CTaskSimpleWaitForBus::~CTaskSimpleWaitForBus | CTaskSimpleWaitForBus | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f4bf0` | CTaskSimpleWaitForBus::~CTaskSimpleWaitForBus | CTaskSimpleWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4cb0` | CTaskSimpleWaitForPizza::~CTaskSimpleWaitForPizza | CTaskSimpleWaitForPizza | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f4cc4` | CTaskSimpleWaitForPizza::~CTaskSimpleWaitForPizza | CTaskSimpleWaitForPizza | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f681c` | CTaskSimplePlayerOnFire::~CTaskSimplePlayerOnFire | CTaskSimplePlayerOnFire | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f6830` | CTaskSimplePlayerOnFire::~CTaskSimplePlayerOnFire | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6bf4` | CTaskSimpleIKManager::~CTaskSimpleIKManager | CTaskSimpleIKManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7180` | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7690` | CTaskSimpleIKLookAt::~CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7abc` | CTaskSimpleIKPointArm::~CTaskSimpleIKPointArm | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7ec0` | CTaskSimpleTriggerLookAt::~CTaskSimpleTriggerLookAt | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8050` | CTaskSimpleClearLookAt::~CTaskSimpleClearLookAt | CTaskSimpleClearLookAt | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f8064` | CTaskSimpleClearLookAt::~CTaskSimpleClearLookAt | CTaskSimpleClearLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f88d8` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f934c` | CTaskSimpleWaitUntilAreaCodesMatch::~CTaskSimpleWaitUntilAreaCodesMatch | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9a78` | CTaskSimpleStandStill::~CTaskSimpleStandStill | CTaskSimpleStandStill | UNCONDITIONAL_JUMP | No | Yes |
| `0x70de04` | CTaskSimpleCarAlign::~CTaskSimpleCarAlign | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e344` | CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e97c` | CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ec38` | CTaskSimplePickUpBike::~CTaskSimplePickUpBike | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70efc0` | CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f50c` | CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fb18` | CTaskSimpleCarGetIn::~CTaskSimpleCarGetIn | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ff38` | CTaskSimpleCarShuffle::~CTaskSimpleCarShuffle | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7101d8` | CTaskSimpleCarWaitToSlowDown::~CTaskSimpleCarWaitToSlowDown | CTaskSimpleCarWaitToSlowDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710428` | CTaskSimpleCarWaitForDoorNotToBeInUse::~CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7106cc` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7109cc` | CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710bfc` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711184` | CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7112e0` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711750` | CTaskSimpleCarGetOut::~CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711d68` | CTaskSimpleCarJumpOut::~CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7121e0` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7124e4` | CTaskSimpleCarForcePedOut::~CTaskSimpleCarForcePedOut | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7126a8` | CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712b70` | CTaskSimpleCarSlowDragPedOut::~CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7133cc` | CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713918` | CTaskSimpleCarSetPedSlowDraggedOut::~CTaskSimpleCarSetPedSlowDraggedOut | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713e04` | CTaskComplexCarSlowBeDraggedOut::MakeAbortable | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714e8c` | CTaskSimpleCarFallOut::~CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715310` | CTaskSimpleSetPedAsAutoDriver::~CTaskSimpleSetPedAsAutoDriver | CTaskSimpleSetPedAsAutoDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715c60` | CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715dcc` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716068` | CTaskSimpleWaitUntilPedIsOutCar::~CTaskSimpleWaitUntilPedIsOutCar | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7161dc` | CTaskSimpleWaitUntilPedIsInCar::~CTaskSimpleWaitUntilPedIsInCar | CTaskSimpleWaitUntilPedIsInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b334` | CTaskSimpleHitHead::~CTaskSimpleHitHead | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b57c` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bab0` | CTaskSimpleEvasiveDive::~CTaskSimpleEvasiveDive | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c62c` | CTaskSimpleKillPedWithCar::~CTaskSimpleKillPedWithCar | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ce04` | CTaskSimpleHurtPedWithCar::~CTaskSimpleHurtPedWithCar | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721f64` | CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72df30` | CTaskSimpleDoHandSignal::~CTaskSimpleDoHandSignal | CTaskSimpleDoHandSignal | UNCONDITIONAL_JUMP | No | Yes |
| `0x72df44` | CTaskSimpleDoHandSignal::~CTaskSimpleDoHandSignal | CTaskSimpleDoHandSignal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72eeb8` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7316d4` | CTaskSimpleGoTo::~CTaskSimpleGoTo | CTaskSimpleGoTo | UNCONDITIONAL_JUMP | No | Yes |
| `0x731a78` | CTaskSimpleGoToPoint::~CTaskSimpleGoToPoint | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73208c` | CTaskSimpleAchieveHeading::~CTaskSimpleAchieveHeading | CTaskSimpleAchieveHeading | UNCONDITIONAL_JUMP | No | Yes |
| `0x7320a0` | CTaskSimpleAchieveHeading::~CTaskSimpleAchieveHeading | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7420a0` | CTaskInteriorSitInChair::~CTaskInteriorSitInChair | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742894` | CTaskInteriorLieInBed::~CTaskInteriorLieInBed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742f60` | CTaskInteriorSitAtDesk::~CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743968` | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7440d8` | CTaskSimpleFall::~CTaskSimpleFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745458` | CTaskSimpleInAir::~CTaskSimpleInAir | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745e78` | CTaskSimpleLand::~CTaskSimpleLand | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746c7c` | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747d30` | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752ee8` | CTaskSimplePlayerOnFoot::~CTaskSimplePlayerOnFoot | CTaskSimplePlayerOnFoot | UNCONDITIONAL_JUMP | No | Yes |
| `0x752efc` | CTaskSimplePlayerOnFoot::~CTaskSimplePlayerOnFoot | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7560dc` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dd34` | CTaskSimpleShakeFist::~CTaskSimpleShakeFist | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75df00` | CTaskSimpleFacial::~CTaskSimpleFacial | CTaskSimpleFacial | UNCONDITIONAL_JUMP | No | Yes |
| `0x75df14` | CTaskSimpleFacial::~CTaskSimpleFacial | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e668` | CTaskSimpleAffectSecondaryBehaviour::~CTaskSimpleAffectSecondaryBehaviour | CTaskSimpleAffectSecondaryBehaviour | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7690d4` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769ce0` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769e38` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a4c4` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a510` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a698` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a6e4` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a9f0` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aa64` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76abcc` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ac40` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9f38` | CTaskSimpleTriggerEvent::~CTaskSimpleTriggerEvent | CTaskSimpleTriggerEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8558` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8ef0` | CTaskSimpleAnim::~CTaskSimpleAnim | CTaskSimpleAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9b80` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcf7c` | CTaskSimpleFightingControl::~CTaskSimpleFightingControl | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd950` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0330` | CTaskSimpleGunControl::~CTaskSimpleGunControl | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0f28` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e159c` | CTaskSimpleThrowControl::~CTaskSimpleThrowControl | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e18ec` | CTaskSimpleBeKickedOnGround::~CTaskSimpleBeKickedOnGround | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1bb8` | CTaskSimpleBeHitWhileMoving::~CTaskSimpleBeHitWhileMoving | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e210c` | CTaskSimpleChoking::~CTaskSimpleChoking | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e26c4` | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7e68` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecc08` | CTaskSimpleStealthKill::~CTaskSimpleStealthKill | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efef0` | CTaskSimpleDie::~CTaskSimpleDie | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f17fc` | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f205c` | CTaskSimpleStandUp::~CTaskSimpleStandUp | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2bec` | CTaskSimpleTurn180::~CTaskSimpleTurn180 | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6b7c` | CTaskSimpleIKManager::~CTaskSimpleIKManager | CTaskSimpleIKManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7134` | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7e88` | CTaskSimpleTriggerLookAt::~CTaskSimpleTriggerLookAt | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9ab8` | CTaskSimpleWaitUntilAreaCodesMatch::~CTaskSimpleWaitUntilAreaCodesMatch | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7087d4` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ddb4` | CTaskSimpleCarAlign::~CTaskSimpleCarAlign | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e2d0` | CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e92c` | CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ebe8` | CTaskSimplePickUpBike::~CTaskSimplePickUpBike | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ef70` | CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f4bc` | CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fac8` | CTaskSimpleCarGetIn::~CTaskSimpleCarGetIn | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fee8` | CTaskSimpleCarShuffle::~CTaskSimpleCarShuffle | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7101a0` | CTaskSimpleCarWaitToSlowDown::~CTaskSimpleCarWaitToSlowDown | CTaskSimpleCarWaitToSlowDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7103f0` | CTaskSimpleCarWaitForDoorNotToBeInUse::~CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71067c` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710994` | CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71114c` | CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711700` | CTaskSimpleCarGetOut::~CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711d18` | CTaskSimpleCarJumpOut::~CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7124ac` | CTaskSimpleCarForcePedOut::~CTaskSimpleCarForcePedOut | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712670` | CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712b20` | CTaskSimpleCarSlowDragPedOut::~CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71337c` | CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7138e0` | CTaskSimpleCarSetPedSlowDraggedOut::~CTaskSimpleCarSetPedSlowDraggedOut | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714958` | CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714e54` | CTaskSimpleCarFallOut::~CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7152d8` | CTaskSimpleSetPedAsAutoDriver::~CTaskSimpleSetPedAsAutoDriver | CTaskSimpleSetPedAsAutoDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715be4` | CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716030` | CTaskSimpleWaitUntilPedIsOutCar::~CTaskSimpleWaitUntilPedIsOutCar | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7161a4` | CTaskSimpleWaitUntilPedIsInCar::~CTaskSimpleWaitUntilPedIsInCar | CTaskSimpleWaitUntilPedIsInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b2f4` | CTaskSimpleHitHead::~CTaskSimpleHitHead | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b52c` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ba60` | CTaskSimpleEvasiveDive::~CTaskSimpleEvasiveDive | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c5f4` | CTaskSimpleKillPedWithCar::~CTaskSimpleKillPedWithCar | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cdcc` | CTaskSimpleHurtPedWithCar::~CTaskSimpleHurtPedWithCar | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721f24` | CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ee68` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742060` | CTaskInteriorSitInChair::~CTaskInteriorSitInChair | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742854` | CTaskInteriorLieInBed::~CTaskInteriorLieInBed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742f20` | CTaskInteriorSitAtDesk::~CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743928` | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744098` | CTaskSimpleFall::~CTaskSimpleFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745408` | CTaskSimpleInAir::~CTaskSimpleInAir | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745e38` | CTaskSimpleLand::~CTaskSimpleLand | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746c2c` | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747cdc` | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ab44` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756068` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758cf4` | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dcf4` | CTaskSimpleShakeFist::~CTaskSimpleShakeFist | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e62c` | CTaskSimpleAffectSecondaryBehaviour::~CTaskSimpleAffectSecondaryBehaviour | CTaskSimpleAffectSecondaryBehaviour | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7617f8` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760a24` | CTaskSimpleDuck::~CTaskSimpleDuck | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528518` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aecf8` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTask::~CTask | CTask | DATA | Yes | Yes |

## Class Context: `CTask`

```mermaid
classDiagram
    class CTask {
        _func_int * * _vptr$CTask
        CTask * m_pParent
        IsGoToTask()
        IsTaskPtr()
        operator_delete()
        CreateTask()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9333d8`
