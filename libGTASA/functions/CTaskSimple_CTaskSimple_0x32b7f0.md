# Function: `CTaskSimple`

> **Qualified Name:** `CTaskSimple::CTaskSimple`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b7f0` |
| **Signature** | `void CTaskSimple(CTaskSimple * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimple` |
| **Class** | `CTaskSimple` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b7f0` .. `0x32b7ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b7f0
 * Qualified namespace: CTaskSimple
 * Class / struct (namespace): CTaskSimple
 * Signature: void CTaskSimple(CTaskSimple * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x6d74e8 | CTaskSimple
 * TYPE: CTaskSimple * | CTaskSimple
 */

void __thiscall CTaskSimple::CTaskSimple(CTaskSimple *this)

{
  CTaskSimple(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b7fc` | **CALL** | `` | `(ram, 0x6d74e8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b7fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimple * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b7f0 | — |
| stmt_0 | StmtNode | call | 0x32b7fc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d74e8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b7fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b7fc | (ram, 0x6d74e8, 8)((register, 0x4000, 8)) |  | (ram, 0x6d74e8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b7fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b7f0\n0x32b7fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b7f0 | 0x32b7fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b7f0\n0x32b7ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b7f0 | 0x32b7ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimple * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d74e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimple["CTaskSimple"]
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimple
    CTaskSimpleRunAnim_caller["CTaskSimpleRunAnim"]
    CTaskSimpleRunAnim_caller --> CTaskSimple
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> CTaskSimple
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    ComputeHassleSexyPedResponse_caller["ComputeHassleSexyPedResponse"]
    ComputeHassleSexyPedResponse_caller --> CTaskSimple
    CTaskSimpleCarWaitForDoorNotToBeInUse_caller["CTaskSimpleCarWaitForDoorNotToBeInUse"]
    CTaskSimpleCarWaitForDoorNotToBeInUse_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    PlayerGaveCommand_Gather_caller["PlayerGaveCommand_Gather"]
    PlayerGaveCommand_Gather_caller --> CTaskSimple
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    CTaskSimpleGoToPoint_caller["CTaskSimpleGoToPoint"]
    CTaskSimpleGoToPoint_caller --> CTaskSimple
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimple
    ComputeResponsLeaderQuitEnteringCar_caller["ComputeResponsLeaderQuitEnteringCar"]
    ComputeResponsLeaderQuitEnteringCar_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    CTaskSimpleChoking_caller["CTaskSimpleChoking"]
    CTaskSimpleChoking_caller --> CTaskSimple
    CTaskSimpleStealthKill_caller["CTaskSimpleStealthKill"]
    CTaskSimpleStealthKill_caller --> CTaskSimple
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimple
    CTaskSimpleIKManager_caller["CTaskSimpleIKManager"]
    CTaskSimpleIKManager_caller --> CTaskSimple
    ComputeFleePedResponse_caller["ComputeFleePedResponse"]
    ComputeFleePedResponse_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimple
    CTaskSimpleBeHit_caller["CTaskSimpleBeHit"]
    CTaskSimpleBeHit_caller --> CTaskSimple
    CTaskSimpleLand_caller["CTaskSimpleLand"]
    CTaskSimpleLand_caller --> CTaskSimple
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    CTaskSimpleSetPedAsAutoDriver_caller["CTaskSimpleSetPedAsAutoDriver"]
    CTaskSimpleSetPedAsAutoDriver_caller --> CTaskSimple
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimple
    CTaskSimpleCarCloseDoorFromInside_caller["CTaskSimpleCarCloseDoorFromInside"]
    CTaskSimpleCarCloseDoorFromInside_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    CTaskSimpleHoldEntity_caller["CTaskSimpleHoldEntity"]
    CTaskSimpleHoldEntity_caller --> CTaskSimple
    CTaskSimpleWaitForPizza_caller["CTaskSimpleWaitForPizza"]
    CTaskSimpleWaitForPizza_caller --> CTaskSimple
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimple
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    ComputeResponseNewGangMember_caller["ComputeResponseNewGangMember"]
    ComputeResponseNewGangMember_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimple
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimple
    CTaskSimpleDie_caller["CTaskSimpleDie"]
    CTaskSimpleDie_caller --> CTaskSimple
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    CTaskSimpleCarSetPedSlowDraggedOut_caller["CTaskSimpleCarSetPedSlowDraggedOut"]
    CTaskSimpleCarSetPedSlowDraggedOut_caller --> CTaskSimple
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimple
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimple
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimple
    CTaskSimpleCarOpenLockedDoorFromOutside_caller["CTaskSimpleCarOpenLockedDoorFromOutside"]
    CTaskSimpleCarOpenLockedDoorFromOutside_caller --> CTaskSimple
    CTaskSimpleRunAnim_caller["CTaskSimpleRunAnim"]
    CTaskSimpleRunAnim_caller --> CTaskSimple
    CTaskSimpleStandStill_caller["CTaskSimpleStandStill"]
    CTaskSimpleStandStill_caller --> CTaskSimple
    CTaskSimpleCarFallOut_caller["CTaskSimpleCarFallOut"]
    CTaskSimpleCarFallOut_caller --> CTaskSimple
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimple
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimple
    ComputeHandSignalResponse_caller["ComputeHandSignalResponse"]
    ComputeHandSignalResponse_caller --> CTaskSimple
    CTaskSimpleWaitForBus_caller["CTaskSimpleWaitForBus"]
    CTaskSimpleWaitForBus_caller --> CTaskSimple
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimple -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clone` | `CTaskSimpleRunAnim` | `0x6d91e4` |
| `CreateSubTask` | `CTaskComplexFollowPointRoute` | `0x733ee8` |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x6d77e0` |
| `MakeAbortable` | `CTaskComplexCarSlowBeDraggedOut` | `0x713d64` |
| `ControlSubTask` | `CTaskComplexDieInCar` | `0x6f0630` |
| `Clone` | `CTaskSimpleTriggerLookAt` | `0x6f7ed4` |
| `Clone` | `CTaskSimpleBikeJacked` | `0x7170b4` |
| `ComputeHassleSexyPedResponse` | `CGroupEventHandler` | `0x6b160c` |
| `CTaskSimpleCarWaitForDoorNotToBeInUse` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x71034c` |
| `Clone` | `CTaskSimpleIKLookAt` | `0x6f76a4` |
| `Clone` | `CTaskSimpleGetUp` | `0x74cad0` |
| `PlayerGaveCommand_Gather` | `CPedGroup` | `0x6b1f9c` |
| `CreateNextSubTask` | `CTaskComplexUseMobilePhone` | `0x6f8650` |
| `Clone` | `CTaskSimpleGunControl` | `0x6ee168` |
| `Clone` | `CTaskSimpleFight` | `0x6edd2c` |
| `Clone` | `CTaskSimpleAffectSecondaryBehaviour` | `0x761b84` |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x7319c4` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `ComputeResponsLeaderQuitEnteringCar` | `CGroupEventHandler` | `0x6af868` |
| `Clone` | `CTaskSimpleSitDown` | `0x6fb23c` |
| `Clone` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x762150` |
| `CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x6e200c` |
| `CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x6ecb3c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e4c88` |
| `CTaskSimpleIKManager` | `CTaskSimpleIKManager` | `0x6f6ac4` |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` |
| `Clone` | `CTaskSimpleStealthKill` | `0x6ef460` |
| `Clone` | `CTaskSimpleHurtPedWithCar` | `0x721034` |
| `Clone` | `CTaskSimpleSetCharIgnoreWeaponRangeFlag` | `0x6edcd4` |
| `Clone` | `CTaskSimpleJetPack` | `0x74db7c` |
| `Clone` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6fa198` |
| `ControlSubTask` | `CTaskComplexFollowNodeRoute` | `0x736178` |
| `CTaskSimpleBeHit` | `CTaskSimpleBeHit` | `0x6e25d8` |
| `CTaskSimpleLand` | `CTaskSimpleLand` | `0x745d9c` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `Clone` | `CTaskSimpleSitIdle` | `0x6fb350` |
| `CreateSubTask` | `CTaskComplexJump` | `0x74789c` |
| `Clone` | `CTaskSimpleSetPedAsAutoDriver` | `0x7171f0` |
| `CTaskSimpleSetPedAsAutoDriver` | `CTaskSimpleSetPedAsAutoDriver` | `0x71524c` |
| `CreateFirstSubTask` | `CTaskComplexUseScriptedBrain` | `0x6f9934` |
| `CTaskSimpleCarCloseDoorFromInside` | `CTaskSimpleCarCloseDoorFromInside` | `0x70eea8` |
| `Clone` | `CTaskSimpleDieInCar` | `0x6fa868` |
| `Clone` | `CTaskSimpleEvasiveStep` | `0x72051c` |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e8fc` |
| `CTaskSimpleWaitForPizza` | `CTaskSimpleWaitForPizza` | `0x6f4c78` |
| `CreateNextSubTask` | `CTaskComplexObserveTrafficLights` | `0x6f26bc` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `Clone` | `CTaskSimpleClearLookAt` | `0x6fcc4c` |
| `ComputeResponseNewGangMember` | `CGroupEventHandler` | `0x6b056c` |
| `Clone` | `CTaskSimpleArrestPed` | `0x75d9a8` |
| `CreateNextSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762be4` |
| `CreateFirstSubTask` | `CTaskComplexWaitForBackup` | `0x7664a4` |
| `CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efe3c` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `Clone` | `CTaskSimpleKillPedWithCar` | `0x720e7c` |
| `CTaskSimpleCarSetPedSlowDraggedOut` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x713840` |
| `CreateNextSubTask` | `CTaskComplexCarSlowBeDraggedOut` | `0x713fb4` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `CreateFirstSubTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f2580` |
| `CTaskSimpleCarOpenLockedDoorFromOutside` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e864` |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x6d776c` |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x6ef660` |
| `CTaskSimpleCarFallOut` | `CTaskSimpleCarFallOut` | `0x714da4` |
| `Clone` | `CTaskSimpleDuckToggle` | `0x6fa680` |
| `CreateSubTask` | `CTaskComplexFallAndGetUp` | `0x744948` |
| `ComputeHandSignalResponse` | `CGroupEventHandler` | `0x6b1550` |
| `CTaskSimpleWaitForBus` | `CTaskSimpleWaitForBus` | `0x6f4ba8` |
| `CreateNextSubTask` | `CTaskComplexWander` | `0x736fc4` |
| `CreateSubTask` | `CTaskComplexUseSwatRope` | `0x724060` |
| `Clone` | `CTaskSimpleChoking` | `0x6ee5f0` |
| `CreateSubTask` | `CTaskComplexWaitForBackup` | `0x7662fc` |
| `CreateSubTask` | `CTaskComplexLeaveCarAndWander` | `0x703fec` |
| `CTaskSimpleEvasiveStep` | `CTaskSimpleEvasiveStep` | `0x71b480` |
| `Clone` | `CTaskSimpleCarOpenDoorFromOutside` | `0x716608` |
| `Clone` | `CTaskSimpleGiveCPR` | `0x7247e8` |
| `CreateSubTask` | `CTaskComplexCarDrive` | `0x706aa0` |
| `CreateFirstSubTask` | `CTaskComplexFallAndStayDown` | `0x744c64` |
| `Clone` | `CTaskSimplePickUpEntity` | `0x7622d8` |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |
| `ControlSubTask` | `CTaskComplexDragPedFromCar` | `0x700d38` |
| `Clone` | `CTaskSimpleCarSlowBeDraggedOut` | `0x716ecc` |
| `CTaskLeanOnVehicle` | `CTaskLeanOnVehicle` | `0x72ed8c` |
| `CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x747bb8` |
| `CreateSubTask` | `CTaskComplexReactToAttack` | `0x6e2c0c` |
| `CTaskInteriorSitAtDesk` | `CTaskInteriorSitAtDesk` | `0x742e68` |
| `CTaskSimpleInAir` | `CTaskSimpleInAir` | `0x745328` |
| `CreateFirstSubTask` | `CTaskComplexWaitForDryWeather` | `0x6f49cc` |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e7fc` |
| `ControlSubTask` | `CTaskComplexStealCar` | `0x7029fc` |
| `Clone` | `CTaskSimplePlayerOnFoot` | `0x758910` |
| `Clone` | `CTaskSimpleDuck` | `0x761fb0` |
| `Clone` | `CTaskSimpleLand` | `0x74d2f8` |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x6d790c` |
| `CTaskSimpleGiveCPR` | `CTaskSimpleGiveCPR` | `0x721e98` |
| `Clone` | `CTaskSimpleFall` | `0x74ccb0` |
| `CTaskSimpleFacial` | `CTaskSimpleFacial` | `0x75deb4` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `CTaskSimpleGetUp` | `CTaskSimpleGetUp` | `0x7438ac` |
| `CreateNextSubTask` | `CTaskComplexFacial` | `0x75e1e8` |
| `Clone` | `CTaskSimpleThrowControl` | `0x6ee4b8` |
| `Clone` | `CTaskSimpleBeHit` | `0x6ee7d0` |
| `Clone` | `CTaskSimpleHoldEntity` | `0x761c10` |
| `CTaskSimpleCarForcePedOut` | `CTaskSimpleCarForcePedOut` | `0x71240c` |
| `CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x6dd83c` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` |
| `Clone` | `CTaskSimpleSetStayInSamePlace` | `0x6fa458` |
| `ComputeResponseGather` | `CGroupEventHandler` | `0x6b188c` |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x733848` |
| `CreateFirstSubTask` | `CTaskComplexWaitAtAttractor` | `0x6f42d8` |
| `Clone` | `CTaskSimpleCreateCarAndGetIn` | `0x717320` |
| `ControlSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x763128` |
| `CTaskSimpleAnim` | `CTaskSimpleAnim` | `0x6d75a8` |
| `Clone` | `CTaskSimpleCarCloseDoorFromOutside` | `0x716820` |
| `CreateFirstSubTask` | `CTaskComplexReactToAttack` | `0x6e2d78` |
| `ControlSubTask` | `CTaskComplexDestroyCarMelee` | `0x6eac1c` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |
| `CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efd40` |
| `CreateNextSubTask` | `CTaskComplexDie` | `0x6f0bf0` |
| `CreateNextSubTask` | `CTaskComplexFallToDeath` | `0x7463fc` |
| `CreateTask` | `CTaskSimpleSay` | `0x6859e0` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `CTaskSimpleFall` | `CTaskSimpleFall` | `0x744000` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `CTaskSimpleCarGetOut` | `CTaskSimpleCarGetOut` | `0x711634` |
| `CTaskSimpleBeKickedOnGround` | `CTaskSimpleBeKickedOnGround` | `0x6e1864` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `Clone` | `CTaskInteriorSitInChair` | `0x7420b4` |
| `CTaskSimpleIKChain` | `CTaskSimpleIKChain` | `0x6f6ffc` |
| `CreateFirstSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73ce84` |
| `Clone` | `CTaskSimpleSwim` | `0x758a20` |
| `CreateSubTask` | `CTaskComplexEvasiveStep` | `0x71b83c` |
| `ShutdownThisScript` | `CRunningScript` | `0x4f3734` |
| `CreateSubTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f24ac` |
| `CreateFirstSubTask` | `CTaskComplexFallToDeath` | `0x7462dc` |
| `CreateFirstSubTask` | `CTaskComplexInAirAndLand` | `0x744d44` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `Clone` | `CTaskSimpleInAir` | `0x74d150` |
| `Clone` | `CTaskSimpleOnEscalator` | `0x6f9b3c` |
| `Clone` | `CTaskSimpleDie` | `0x6fa7ac` |
| `Clone` | `CTaskSimpleTired` | `0x6fb10c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CTaskSimpleCarSlowDragPedOut` | `CTaskSimpleCarSlowDragPedOut` | `0x712a44` |
| `CTaskSimpleArrestPed` | `CTaskSimpleArrestPed` | `0x758c0c` |
| `Clone` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x716f50` |
| `Clone` | `CTaskSimplePutDownEntity` | `0x7624a4` |
| `CTaskSimpleAffectSecondaryBehaviour` | `CTaskSimpleAffectSecondaryBehaviour` | `0x75e59c` |
| `Clone` | `CTaskSimpleCarGetOut` | `0x716be4` |
| `CTaskSimpleSitIdle` | `CTaskSimpleSitIdle` | `0x6f19cc` |
| `CTaskSimplePlayerOnFire` | `CTaskSimplePlayerOnFire` | `0x6f67e0` |
| `ComputeMemberResponses` | `CGroupEventHandler` | `0x6b0e40` |
| `Clone` | `CTaskSimpleGoToPoint` | `0x73ed40` |
| `CreateFirstSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d250` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb0c8` |
| `CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efdb0` |
| `CTaskSimpleTurn180` | `CTaskSimpleTurn180` | `0x6f2b70` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `CreateFirstSubTask` | `CTaskComplexLeaveAnyCar` | `0x703d94` |
| `CreateNextSubTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f2368` |
| `CTaskInteriorSitInChair` | `CTaskInteriorSitInChair` | `0x741fb0` |
| `Clone` | `CTaskSimpleCarForcePedOut` | `0x716d0c` |
| `CreateSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d89f4` |
| `Clone` | `CTaskSimpleCarCloseDoorFromInside` | `0x7167a0` |
| `CreateNextSubTask` | `CTaskComplexFallAndGetUp` | `0x7448e4` |
| `CreateSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb490` |
| `Clone` | `CTaskSimpleCarFallOut` | `0x717170` |
| `CTaskSimplePickUpBike` | `CTaskSimplePickUpBike` | `0x70eb20` |
| `Clone` | `CTaskSimpleNone` | `0x6b42e0` |
| `Clone` | `CTaskSimpleStandStill` | `0x6fa340` |
| `CreateSubTask` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x733734` |
| `Clone` | `CTaskSimpleUseGun` | `0x6ede64` |
| `CTaskSimpleHitHead` | `CTaskSimpleHitHead` | `0x71b278` |
| `CreateSubTask` | `CTaskComplexSunbathe` | `0x6f36bc` |
| `Clone` | `CTaskInteriorSitAtDesk` | `0x742f74` |
| `CTaskSimpleSitDown` | `CTaskSimpleSitDown` | `0x6f1778` |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x73202c` |
| `Clone` | `CTaskSimpleFinishBrain` | `0x4f8820` |
| `Clone` | `CTaskSimpleEvasiveDive` | `0x72092c` |
| `ControlSubTask` | `CTaskComplexFacial` | `0x75e368` |
| `Clone` | `CTaskSimpleDrown` | `0x6fab30` |
| `Clone` | `CTaskSimpleFacial` | `0x7618f0` |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x760900` |
| `CTaskSimplePickUpEntity` | `CTaskSimplePickUpEntity` | `0x75f9f8` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `CreateSubTask` | `CTaskComplexGetUpAndStandStill` | `0x743ec8` |
| `CreateSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x7144b4` |
| `ProcessPed` | `CTaskSimpleThrowControl` | `0x6e1658` |
| `Clone` | `CTaskSimpleIKPointArm` | `0x6f7ad0` |
| `CTaskSimpleWaitUntilPedIsOutCar` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x715f7c` |
| `CTaskInteriorLieInBed` | `CTaskInteriorLieInBed` | `0x742784` |
| `CTaskSimpleCarSetTempAction` | `CTaskSimpleCarSetTempAction` | `0x7084f0` |
| `Clone` | `CTaskSimpleIKManager` | `0x6f6c08` |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x7049f4` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `CreateFirstSubTask` | `CTaskComplexDie` | `0x6f0ca0` |
| `Clone` | `CTaskSimpleRunTimedAnim` | `0x6d92f0` |
| `ComputeReviveResponse` | `CEventHandler` | `0x555f34` |
| `CTaskSimplePlayHandSignalAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d83e0` |
| `CreateSubTask` | `CTaskComplexStealCar` | `0x7027dc` |
| `Clone` | `CTaskSimpleWaitForBus` | `0x6fc1c4` |
| `CreateTask` | `CTaskSimpleTogglePedThreatScanner` | `0x68b1fc` |
| `Clone` | `CTaskSimplePlayHandSignalAnim` | `0x6d96f8` |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |
| `CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x70fe20` |
| `Clone` | `CTaskSimpleCarSetPedInAsDriver` | `0x716b48` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `CTaskSimpleDuckWhileShotsWhizzing` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x761598` |
| `CTaskSimpleGoTo` | `CTaskSimpleGoTo` | `0x731664` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `CreateFirstSubTask` | `CTaskComplexUseMobilePhone` | `0x6f87e0` |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` |
| `ComputePlayerCollisionWithPedResponse` | `CEventHandler` | `0x5532c0` |
| `CreateFirstSubTask` | `CTaskComplexCarDrive` | `0x706d10` |
| `ControlSubTask` | `CTaskComplexFollowPointRoute` | `0x734af4` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `Clone` | `CTaskSimpleCarWaitToSlowDown` | `0x7169a0` |
| `CreateSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c418` |
| `CTaskSimplePutDownEntity` | `CTaskSimplePutDownEntity` | `0x75fc34` |
| `Clone` | `CTaskSimpleThrowProjectile` | `0x6ee428` |
| `CreateSubTask` | `CTaskComplexHitPedWithCar` | `0x71c108` |
| `ControlSubTask` | `CTaskComplexFallToDeath` | `0x7465f0` |
| `CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e1c8` |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e724` |
| `ComputeKillPlayerBasicResponse` | `CGroupEventHandler` | `0x6b16f8` |
| `Clone` | `CTaskSimpleJump` | `0x74d610` |
| `CreateNextSubTask` | `CTaskInteriorUseInfo` | `0x741b3c` |
| `Clone` | `CTaskSimpleSay` | `0x524a6c` |
| `CreateFirstSubTask` | `CTaskComplexCarSlowBeDraggedOut` | `0x7140a4` |
| `CTaskSimpleDoHandSignal` | `CTaskSimpleDoHandSignal` | `0x72defc` |
| `CreateSubTask` | `CTaskComplexGoToPointAndStandStill` | `0x7325d4` |
| `CreateSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec798` |
| `Clone` | `CTaskSimpleDoHandSignal` | `0x72df58` |
| `Clone` | `CTaskSimpleSetCharDecisionMaker` | `0x6fa024` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea87c` |
| `CTaskSimpleTriggerLookAt` | `CTaskSimpleTriggerLookAt` | `0x6f7d8c` |
| `CreateFirstSubTask` | `CTaskComplexBeStill` | `0x6efcb8` |
| `Clone` | `CTaskSimpleDrownInCar` | `0x6fac48` |
| `CreateSubTask` | `CTaskComplexTreatAccident` | `0x7223f0` |
| `CreateSubTask` | `CTaskComplexCarSlowBeDraggedOut` | `0x713e2c` |
| `Clone` | `CTaskSimpleSetKindaStayInSamePlace` | `0x6fa56c` |
| `ComputeWalkAlongsideResponse` | `CGroupEventHandler` | `0x6b1b10` |
| `CreateSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71be5c` |
| `Clone` | `CTaskSimpleCarGetIn` | `0x7168a0` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `CTaskSimpleCarSlowBeDraggedOut` | `CTaskSimpleCarSlowBeDraggedOut` | `0x71329c` |
| `CreateFirstSubTask` | `CTaskComplexFacial` | `0x75e308` |
| `CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x714820` |
| `CTaskSimpleHurtPedWithCar` | `CTaskSimpleHurtPedWithCar` | `0x71cd28` |
| `Clone` | `CTaskSimplePickUpBike` | `0x716720` |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `Clone` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6fd2f8` |
| `CreateSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cf88` |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |
| `Clone` | `CTaskSimpleWaitForPizza` | `0x6fc2bc` |
| `Clone` | `CTaskSimpleCarShuffle` | `0x716920` |
| `CTaskSimpleWaitUntilPedIsInCar` | `CTaskSimpleWaitUntilPedIsInCar` | `0x716114` |
| `CTaskSimpleKillPedWithCar` | `CTaskSimpleKillPedWithCar` | `0x71c554` |
| `Clone` | `CTaskSimpleCarSetPedOut` | `0x716d84` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `Clone` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x71739c` |
| `Clone` | `CTaskSimpleFightingControl` | `0x6edde0` |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x6d7e38` |
| `CTaskSimpleThrowControl` | `CTaskSimpleThrowControl` | `0x6e14e8` |
| `CreateFirstSubTask` | `CTaskComplexUseEntryExit` | `0x73d31c` |
| `ComputeLeanOnVehicleResponse` | `CGroupEventHandler` | `0x6b087c` |
| `CreateSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704698` |
| `CreateFirstSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765e10` |
| `CTaskSimplePlayerOnFoot` | `CTaskSimplePlayerOnFoot` | `0x752e90` |
| `Clone` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x7166a0` |
| `CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74a9e8` |
| `Clone` | `CTaskSimpleAchieveHeading` | `0x73edf0` |
| `CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6f92a8` |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x7125c0` |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` |
| `CreateFirstSubTask` | `CTaskComplexAvoidEntity` | `0x739260` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `CreateFirstSubTask` | `CTaskComplexDragPedFromCar` | `0x700c0c` |
| `Clone` | `CTaskSimpleCarSetPedInAsPassenger` | `0x716a98` |
| `Clone` | `CTaskLeanOnVehicle` | `0x72eecc` |
| `Clone` | `CTaskSimpleTriggerEvent` | `0x6f9f88` |
| `CreateNextSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cdcc` |
| `CTaskSimpleClearLookAt` | `CTaskSimpleClearLookAt` | `0x6f8020` |
| `Clone` | `CTaskSimpleBeKickedOnGround` | `0x6ee544` |
| `Clone` | `CTaskSimpleCarJumpOut` | `0x716c68` |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x75dc78` |
| `CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f3f4` |
| `ControlSubTask` | `CTaskComplexUseSwatRope` | `0x7241ac` |
| `CreateFirstSubTask` | `CTaskComplexEnterAnyCarAsDriver` | `0x707db8` |
| `Clone` | `CTaskSimpleHitHead` | `0x720428` |
| `CreateFirstSubTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bcc0` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5168` |
| `CTaskSimpleDead` | `CTaskSimpleDead` | `0x6f0ef0` |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` |
| `Clone` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d9580` |
| `ControlSubTask` | `CTaskComplexCarDrive` | `0x706f84` |
| `CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x70dccc` |
| `Clone` | `CTaskSimpleDead` | `0x6faf88` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `Clone` | `CTaskSimpleShakeFist` | `0x7617fc` |
| `CreateSubTask` | `CTaskComplexDieInCar` | `0x6f052c` |
| `Clone` | `CTaskSimpleCarAlign` | `0x716570` |
| `Clone` | `CTaskSimpleCarDrive` | `0x70ba00` |
| `ComputeResponseLeaderEnterExit` | `CGroupEventHandler` | `0x6af9c4` |
| `ProcessPed` | `CTaskSimpleFightingControl` | `0x6dd1a0` |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x6f1504` |
| `ControlSubTask` | `CTaskComplexInAirAndLand` | `0x7451d8` |
| `CreateSubTask` | `CTaskComplexArrestPed` | `0x75949c` |
| `CreateNextSubTask` | `CTaskComplexTreatAccident` | `0x7222cc` |
| `CreateNextSubTask` | `CTaskGoToVehicleAndLean` | `0x72e768` |
| `Clone` | `CTaskSimpleCarSlowDragPedOut` | `0x716e3c` |
| `CreateFirstSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x7380f8` |
| `CTaskSimplePutDownEntity` | `CTaskSimplePutDownEntity` | `0x75fe58` |
| `CreateFirstSubTask` | `CTaskComplexWaitForBus` | `0x6f4a88` |
| `CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x70fa00` |
| `CTaskSimpleBeHitWhileMoving` | `CTaskSimpleBeHitWhileMoving` | `0x6e1b1c` |
| `CTaskSimpleIKLookAt` | `CTaskSimpleIKLookAt` | `0x6f7560` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `CreateSubTask` | `CTaskComplexFallAndStayDown` | `0x744bf0` |
| `CTaskSimplePutDownEntity` | `CTaskSimplePutDownEntity` | `0x75fd54` |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x6d7ec8` |
| `CreateNextSubTask` | `CTaskComplexSignalAtPed` | `0x72e1c4` |
| `CTaskSimpleFight` | `CTaskSimpleFight` | `0x6d9a38` |
| `CreateFirstSubTask` | `CTaskComplexUseEffect` | `0x6f40c8` |
| `CTaskSimpleSetKindaStayInSamePlace` | `CTaskSimpleSetKindaStayInSamePlace` | `0x6ef998` |
| `CTaskSimpleJump` | `CTaskSimpleJump` | `0x746b90` |
| `Clone` | `CTaskSimpleGangDriveBy` | `0x6eed04` |
| `CTaskSimpleDrownInCar` | `CTaskSimpleDrownInCar` | `0x6f0920` |
| `Clone` | `CTaskSimpleUninterruptable` | `0x4ccee0` |
| `CTaskSimpleDrown` | `CTaskSimpleDrown` | `0x6f0800` |
| `CTaskSimpleCarWaitToSlowDown` | `CTaskSimpleCarWaitToSlowDown` | `0x710100` |
| `Clone` | `CTaskInteriorLieInBed` | `0x7428a8` |
| `CTaskSimpleSetStayInSamePlace` | `CTaskSimpleSetStayInSamePlace` | `0x6ef90c` |
| `CTaskSimpleFightingControl` | `CTaskSimpleFightingControl` | `0x6dced0` |
| `CTaskSimpleRunAnimLoopedMiddle` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d808c` |
| `CreateSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x70177c` |
| `Clone` | `CTaskSimpleIKChain` | `0x6f7194` |
| `CreateNextSubTask` | `CTaskComplexInAirAndLand` | `0x744de8` |
| `ComputeStareResponse` | `CGroupEventHandler` | `0x6b0ad0` |
| `CreateNextSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73d10c` |
| `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x71056c` |
| `Clone` | `CTaskSimpleClimb` | `0x74d874` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `Clone` | `CTaskSimpleWaitUntilPedIsInCar` | `0x717424` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `CTaskSimpleEvasiveDive` | `CTaskSimpleEvasiveDive` | `0x71b9b4` |
| `CTaskSimplePickUpEntity` | `CTaskSimplePickUpEntity` | `0x75fb28` |
| `Clone` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x716a10` |
| `CreateFirstSubTask` | `CTaskComplexJump` | `0x747b28` |
| `Clone` | `CTaskSimpleCarSetTempAction` | `0x70ca64` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5554` |
| `CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7108dc` |
| `CreateSubTask` | `CTaskComplexFollowNodeRoute` | `0x735b90` |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x71109c` |
| `CreateTask` | `CTask` | `0x677a3c` |
| `CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x6e0228` |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x6e7d04` |
| `CreateFirstSubTask` | `CTaskComplexFallAndGetUp` | `0x7449ec` |
| `CreateNextSubTask` | `CTaskComplexGoPickUpEntity` | `0x76039c` |
| `Clone` | `CTaskSimpleTogglePedThreatScanner` | `0x6f9da4` |
| `CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x711c38` |
| `CTaskSimpleStandUp` | `CTaskSimpleStandUp` | `0x6f1fd8` |
| `CreateNextSubTask` | `CTaskComplexUseScriptedBrain` | `0x6f9804` |
| `CreateNextSubTask` | `CTaskComplexCarDrive` | `0x7067a4` |
| `CTaskSimpleThrowProjectile` | `CTaskSimpleThrowProjectile` | `0x6e0e48` |
| `CTaskSimpleDieInCar` | `CTaskSimpleDieInCar` | `0x6f01c0` |
| `Clone` | `CTaskSimplePlayerOnFire` | `0x6fc8ec` |
| `CTaskSimpleDuckToggle` | `CTaskSimpleDuckToggle` | `0x6efa24` |
| `Clone` | `CTaskSimplePause` | `0x524880` |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` |
| `CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x715b04` |
| `CTaskSimpleRunAnimLoopedMiddle` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8134` |
| `CreateSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea664` |
| `CTaskSimpleIKPointArm` | `CTaskSimpleIKPointArm` | `0x6f7988` |
| `CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x755f5c` |
| `Clone` | `CTaskSimpleBeHitWhileMoving` | `0x6ee590` |
| `CreateFirstSubTask` | `CTaskComplexGetUpAndStandStill` | `0x743fb4` |
| `Clone` | `CTaskSimpleStandUp` | `0x6fb4a4` |
| `Clone` | `CTaskSimpleTurn180` | `0x6fbb14` |
| `ComputeHassleThreatResponse` | `CGroupEventHandler` | `0x6b0c24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x6d74e8` | `0x32b7fc` | No | No |  |

## Reference Graph

**Incoming:** 479 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccef8` | CTaskSimpleUninterruptable::Clone | CTaskSimpleUninterruptable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8838` | CTaskSimpleFinishBrain::Clone | CTaskSimpleFinishBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5248a0` | CTaskSimplePause::Clone | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524a90` | CTaskSimpleSay::Clone | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685a5c` | CTaskSimpleSay::CreateTask | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b2a8` | CTaskSimpleTogglePedThreatScanner::CreateTask | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b42f8` | CTaskSimpleNone::Clone | CTaskSimpleNone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d75bc` | CTaskSimpleAnim::CTaskSimpleAnim | CTaskSimpleAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9214` | CTaskSimpleRunAnim::Clone | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9328` | CTaskSimpleRunTimedAnim::Clone | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d95d8` | CTaskSimpleRunAnimLoopedMiddle::Clone | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9680` | CTaskSimpleRunAnimLoopedMiddle::Clone | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d972c` | CTaskSimplePlayHandSignalAnim::Clone | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9a58` | CTaskSimpleFight::CTaskSimpleFight | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edcf4` | CTaskSimpleSetCharIgnoreWeaponRangeFlag::Clone | CTaskSimpleSetCharIgnoreWeaponRangeFlag | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edd58` | CTaskSimpleFight::Clone | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ede08` | CTaskSimpleFightingControl::Clone | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edea4` | CTaskSimpleUseGun::Clone | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee1ac` | CTaskSimpleGunControl::Clone | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee450` | CTaskSimpleThrowProjectile::Clone | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee4e0` | CTaskSimpleThrowControl::Clone | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee55c` | CTaskSimpleBeKickedOnGround::Clone | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee5b4` | CTaskSimpleBeHitWhileMoving::Clone | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee618` | CTaskSimpleChoking::Clone | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee800` | CTaskSimpleBeHit::Clone | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eed44` | CTaskSimpleGangDriveBy::Clone | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef48c` | CTaskSimpleStealthKill::Clone | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef688` | CTaskSimpleStandStill::CTaskSimpleStandStill | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9b54` | CTaskSimpleOnEscalator::Clone | CTaskSimpleOnEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9dcc` | CTaskSimpleTogglePedThreatScanner::Clone | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9fc0` | CTaskSimpleTriggerEvent::Clone | CTaskSimpleTriggerEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa044` | CTaskSimpleSetCharDecisionMaker::Clone | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa1b8` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Clone | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa36c` | CTaskSimpleStandStill::Clone | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa478` | CTaskSimpleSetStayInSamePlace::Clone | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa58c` | CTaskSimpleSetKindaStayInSamePlace::Clone | CTaskSimpleSetKindaStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa6a0` | CTaskSimpleDuckToggle::Clone | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa7ec` | CTaskSimpleDie::Clone | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa808` | CTaskSimpleDie::Clone | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa88c` | CTaskSimpleDieInCar::Clone | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fab48` | CTaskSimpleDrown::Clone | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fac60` | CTaskSimpleDrownInCar::Clone | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fafb4` | CTaskSimpleDead::Clone | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb12c` | CTaskSimpleTired::Clone | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb25c` | CTaskSimpleSitDown::Clone | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb378` | CTaskSimpleSitIdle::Clone | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb4c4` | CTaskSimpleStandUp::Clone | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbb2c` | CTaskSimpleTurn180::Clone | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc1dc` | CTaskSimpleWaitForBus::Clone | CTaskSimpleWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc2d4` | CTaskSimpleWaitForPizza::Clone | CTaskSimpleWaitForPizza | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc904` | CTaskSimplePlayerOnFire::Clone | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcc64` | CTaskSimpleClearLookAt::Clone | CTaskSimpleClearLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd318` | CTaskSimpleWaitUntilAreaCodesMatch::Clone | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ba24` | CTaskSimpleCarDrive::Clone | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ca8c` | CTaskSimpleCarSetTempAction::Clone | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7165a0` | CTaskSimpleCarAlign::Clone | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71663c` | CTaskSimpleCarOpenDoorFromOutside::Clone | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7166cc` | CTaskSimpleCarOpenLockedDoorFromOutside::Clone | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71674c` | CTaskSimplePickUpBike::Clone | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7167cc` | CTaskSimpleCarCloseDoorFromInside::Clone | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71684c` | CTaskSimpleCarCloseDoorFromOutside::Clone | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7168cc` | CTaskSimpleCarGetIn::Clone | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71694c` | CTaskSimpleCarShuffle::Clone | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7169c8` | CTaskSimpleCarWaitToSlowDown::Clone | CTaskSimpleCarWaitToSlowDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716a38` | CTaskSimpleCarWaitForDoorNotToBeInUse::Clone | CTaskSimpleCarWaitForDoorNotToBeInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716ac8` | CTaskSimpleCarSetPedInAsPassenger::Clone | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716b6c` | CTaskSimpleCarSetPedInAsDriver::Clone | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716c10` | CTaskSimpleCarGetOut::Clone | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716c94` | CTaskSimpleCarJumpOut::Clone | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716d34` | CTaskSimpleCarForcePedOut::Clone | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716db4` | CTaskSimpleCarSetPedOut::Clone | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716e70` | CTaskSimpleCarSlowDragPedOut::Clone | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716ef8` | CTaskSimpleCarSlowBeDraggedOut::Clone | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716f78` | CTaskSimpleCarSetPedSlowDraggedOut::Clone | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7170ec` | CTaskSimpleBikeJacked::Clone | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71719c` | CTaskSimpleCarFallOut::Clone | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717210` | CTaskSimpleSetPedAsAutoDriver::Clone | CTaskSimpleSetPedAsAutoDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717344` | CTaskSimpleCreateCarAndGetIn::Clone | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7173c0` | CTaskSimpleWaitUntilPedIsOutCar::Clone | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717444` | CTaskSimpleWaitUntilPedIsInCar::Clone | CTaskSimpleWaitUntilPedIsInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b288` | CTaskSimpleHitHead::CTaskSimpleHitHead | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720440` | CTaskSimpleHitHead::Clone | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72053c` | CTaskSimpleEvasiveStep::Clone | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72094c` | CTaskSimpleEvasiveDive::Clone | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720ea4` | CTaskSimpleKillPedWithCar::Clone | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72105c` | CTaskSimpleHurtPedWithCar::Clone | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721eac` | CTaskSimpleGiveCPR::CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724808` | CTaskSimpleGiveCPR::Clone | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731688` | CTaskSimpleGoTo::CTaskSimpleGoTo | CTaskSimpleGoTo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ed70` | CTaskSimpleGoToPoint::Clone | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ee18` | CTaskSimpleAchieveHeading::Clone | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7438bc` | CTaskSimpleGetUp::CTaskSimpleGetUp | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cae8` | CTaskSimpleGetUp::Clone | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ccd8` | CTaskSimpleFall::Clone | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d170` | CTaskSimpleInAir::Clone | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d318` | CTaskSimpleLand::Clone | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d634` | CTaskSimpleJump::Clone | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d8b8` | CTaskSimpleClimb::Clone | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74dbac` | CTaskSimpleJetPack::Clone | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752ea0` | CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758928` | CTaskSimplePlayerOnFoot::Clone | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758a44` | CTaskSimpleSwim::Clone | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758c20` | CTaskSimpleArrestPed::CTaskSimpleArrestPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d9c8` | CTaskSimpleArrestPed::Clone | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dc88` | CTaskSimpleShakeFist::CTaskSimpleShakeFist | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761814` | CTaskSimpleShakeFist::Clone | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761914` | CTaskSimpleFacial::Clone | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761bcc` | CTaskSimpleAffectSecondaryBehaviour::Clone | CTaskSimpleAffectSecondaryBehaviour | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761c5c` | CTaskSimpleHoldEntity::Clone | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761cf4` | CTaskSimpleHoldEntity::Clone | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761fd8` | CTaskSimpleDuck::Clone | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762170` | CTaskSimpleDuckWhileShotsWhizzing::Clone | CTaskSimpleDuckWhileShotsWhizzing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762330` | CTaskSimplePickUpEntity::Clone | CTaskSimplePickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7623cc` | CTaskSimplePickUpEntity::Clone | CTaskSimplePickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7624fc` | CTaskSimplePutDownEntity::Clone | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762598` | CTaskSimplePutDownEntity::Clone | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb360` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3818` | CRunningScript::ShutdownThisScript | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55221c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55237c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5523f4` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5525e4` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552698` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55272c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5527fc` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55284c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552c74` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552d78` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55302c` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553468` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5535e8` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553670` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5536c0` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553748` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5537d8` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55421c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55444c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554554` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555fec` | CEventHandler::ComputeReviveResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677adc` | CTask::CreateTask | CTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aefbc` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af0f0` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af1b4` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af660` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af6dc` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af7fc` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af8e4` | CGroupEventHandler::ComputeResponsLeaderQuitEnteringCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af960` | CGroupEventHandler::ComputeResponsLeaderQuitEnteringCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afa58` | CGroupEventHandler::ComputeResponseLeaderEnterExit | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b10d4` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b13cc` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0a70` | CGroupEventHandler::ComputeFleePedResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b15b4` | CGroupEventHandler::ComputeHandSignalResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0bc4` | CGroupEventHandler::ComputeStareResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b169c` | CGroupEventHandler::ComputeHassleSexyPedResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0ee0` | CGroupEventHandler::ComputeMemberResponses | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b06b0` | CGroupEventHandler::ComputeResponseNewGangMember | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1968` | CGroupEventHandler::ComputeResponseGather | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b08ac` | CGroupEventHandler::ComputeLeanOnVehicleResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0d10` | CGroupEventHandler::ComputeHassleThreatResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0d38` | CGroupEventHandler::ComputeHassleThreatResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0e00` | CGroupEventHandler::ComputeHassleThreatResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1770` | CGroupEventHandler::ComputeKillPlayerBasicResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1bcc` | CGroupEventHandler::ComputeWalkAlongsideResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b206c` | CPedGroup::PlayerGaveCommand_Gather | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7794` | CTaskSimpleRunAnim::CTaskSimpleRunAnim | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7810` | CTaskSimpleRunAnim::CTaskSimpleRunAnim | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7958` | CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7e6c` | CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7f00` | CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d80c8` | CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8174` | CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8408` | CTaskSimplePlayHandSignalAnim::CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8ab8` | CTaskComplexPlayHandSignalAnim::CreateSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcef0` | CTaskSimpleFightingControl::CTaskSimpleFightingControl | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd348` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd878` | CTaskSimpleUseGun::CTaskSimpleUseGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de250` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e025c` | CTaskSimpleGunControl::CTaskSimpleGunControl | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e05d4` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0e70` | CTaskSimpleThrowProjectile::CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1504` | CTaskSimpleThrowControl::CTaskSimpleThrowControl | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1730` | CTaskSimpleThrowControl::ProcessPed | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1874` | CTaskSimpleBeKickedOnGround::CTaskSimpleBeKickedOnGround | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1b38` | CTaskSimpleBeHitWhileMoving::CTaskSimpleBeHitWhileMoving | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2028` | CTaskSimpleChoking::CTaskSimpleChoking | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2600` | CTaskSimpleBeHit::CTaskSimpleBeHit | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2c68` | CTaskComplexReactToAttack::CreateSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2cb4` | CTaskComplexReactToAttack::CreateSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2d18` | CTaskComplexReactToAttack::CreateSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2ef0` | CTaskComplexReactToAttack::CreateFirstSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3474` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3660` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3830` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3f04` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4ed0` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5080` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e524c` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e52e4` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5840` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5a18` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6228` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e64e4` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e651c` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6db4` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7410` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7d38` | CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea6c0` | CTaskComplexDestroyCarMelee::CreateSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea840` | CTaskComplexDestroyCarMelee::CreateSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eab28` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eabf4` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eaf34` | CTaskComplexDestroyCarMelee::ControlSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb14c` | CTaskComplexDestroyCarArmed::CreateNextSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb540` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb5b0` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb680` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec85c` | CTaskComplexKillPedGroupOnFoot::CreateSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecb5c` | CTaskSimpleStealthKill::CTaskSimpleStealthKill | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef920` | CTaskSimpleSetStayInSamePlace::CTaskSimpleSetStayInSamePlace | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef9ac` | CTaskSimpleSetKindaStayInSamePlace::CTaskSimpleSetKindaStayInSamePlace | CTaskSimpleSetKindaStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efa38` | CTaskSimpleDuckToggle::CTaskSimpleDuckToggle | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efcdc` | CTaskComplexBeStill::CreateFirstSubTask | CTaskComplexBeStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efd68` | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efddc` | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efe64` | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f01dc` | CTaskSimpleDieInCar::CTaskSimpleDieInCar | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f05cc` | CTaskComplexDieInCar::CreateSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f072c` | CTaskComplexDieInCar::ControlSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0810` | CTaskSimpleDrown::CTaskSimpleDrown | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0930` | CTaskSimpleDrownInCar::CTaskSimpleDrownInCar | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0c7c` | CTaskComplexDie::CreateNextSubTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0d44` | CTaskComplexDie::CreateFirstSubTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0dd8` | CTaskComplexDie::CreateFirstSubTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0f0c` | CTaskSimpleDead::CTaskSimpleDead | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1518` | CTaskSimpleTired::CTaskSimpleTired | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f178c` | CTaskSimpleSitDown::CTaskSimpleSitDown | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f19e8` | CTaskSimpleSitIdle::CTaskSimpleSitIdle | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1fec` | CTaskSimpleStandUp::CTaskSimpleStandUp | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f24e8` | CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2508` | CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2540` | CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2598` | CTaskComplexSitDownThenIdleThenStandUp::CreateFirstSubTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f276c` | CTaskComplexObserveTrafficLights::CreateNextSubTask | CTaskComplexObserveTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2b80` | CTaskSimpleTurn180::CTaskSimpleTurn180 | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f37d4` | CTaskComplexSunbathe::CreateSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f395c` | CTaskComplexSunbathe::CreateSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4120` | CTaskComplexUseEffect::CreateFirstSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f42f0` | CTaskComplexWaitAtAttractor::CreateFirstSubTask | CTaskComplexWaitAtAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f49e4` | CTaskComplexWaitForDryWeather::CreateFirstSubTask | CTaskComplexWaitForDryWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4aa0` | CTaskComplexWaitForBus::CreateFirstSubTask | CTaskComplexWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4bb8` | CTaskSimpleWaitForBus::CTaskSimpleWaitForBus | CTaskSimpleWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4c88` | CTaskSimpleWaitForPizza::CTaskSimpleWaitForPizza | CTaskSimpleWaitForPizza | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f67f0` | CTaskSimplePlayerOnFire::CTaskSimplePlayerOnFire | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6ad4` | CTaskSimpleIKManager::CTaskSimpleIKManager | CTaskSimpleIKManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6c24` | CTaskSimpleIKManager::Clone | CTaskSimpleIKManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f705c` | CTaskSimpleIKChain::CTaskSimpleIKChain | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f71f8` | CTaskSimpleIKChain::Clone | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f75ac` | CTaskSimpleIKLookAt::CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f76e8` | CTaskSimpleIKLookAt::Clone | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f79c8` | CTaskSimpleIKPointArm::CTaskSimpleIKPointArm | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7b10` | CTaskSimpleIKPointArm::Clone | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7dd8` | CTaskSimpleTriggerLookAt::CTaskSimpleTriggerLookAt | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7f34` | CTaskSimpleTriggerLookAt::Clone | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8030` | CTaskSimpleClearLookAt::CTaskSimpleClearLookAt | CTaskSimpleClearLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f87b8` | CTaskComplexUseMobilePhone::CreateNextSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8874` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f92bc` | CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f98fc` | CTaskComplexUseScriptedBrain::CreateNextSubTask | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f999c` | CTaskComplexUseScriptedBrain::CreateFirstSubTask | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe280` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe92c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700d08` | CTaskComplexDragPedFromCar::CreateFirstSubTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700da4` | CTaskComplexDragPedFromCar::ControlSubTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7017d0` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702098` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702984` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702aa8` | CTaskComplexStealCar::ControlSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703068` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7030fc` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703dc8` | CTaskComplexLeaveAnyCar::CreateFirstSubTask | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704090` | CTaskComplexLeaveCarAndWander::CreateSubTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7046f0` | CTaskComplexScreamInCarThenLeave::CreateSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704a18` | CTaskSimpleCarDrive::CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706954` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706e90` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707034` | CTaskComplexCarDrive::ControlSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707f1c` | CTaskComplexEnterAnyCarAsDriver::CreateFirstSubTask | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708510` | CTaskSimpleCarSetTempAction::CTaskSimpleCarSetTempAction | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ceac` | CTaskComplexGoToCarDoorAndStandStill::CreateNextSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cfd4` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d060` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710594` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7105e4` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d2e4` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70dcf4` | CTaskSimpleCarAlign::CTaskSimpleCarAlign | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e1f0` | CTaskSimpleCarOpenDoorFromOutside::CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e884` | CTaskSimpleCarOpenLockedDoorFromOutside::CTaskSimpleCarOpenLockedDoorFromOutside | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70eb40` | CTaskSimplePickUpBike::CTaskSimplePickUpBike | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70eec8` | CTaskSimpleCarCloseDoorFromInside::CTaskSimpleCarCloseDoorFromInside | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f414` | CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fa20` | CTaskSimpleCarGetIn::CTaskSimpleCarGetIn | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fe40` | CTaskSimpleCarShuffle::CTaskSimpleCarShuffle | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71011c` | CTaskSimpleCarWaitToSlowDown::CTaskSimpleCarWaitToSlowDown | CTaskSimpleCarWaitToSlowDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71036c` | CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7108fc` | CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710b90` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7110b8` | CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711278` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711654` | CTaskSimpleCarGetOut::CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711c58` | CTaskSimpleCarJumpOut::CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711fb4` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712428` | CTaskSimpleCarForcePedOut::CTaskSimpleCarForcePedOut | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7125e0` | CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712a6c` | CTaskSimpleCarSlowDragPedOut::CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7132c4` | CTaskSimpleCarSlowBeDraggedOut::CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71385c` | CTaskSimpleCarSetPedSlowDraggedOut::CTaskSimpleCarSetPedSlowDraggedOut | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713db0` | CTaskComplexCarSlowBeDraggedOut::MakeAbortable | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71400c` | CTaskComplexCarSlowBeDraggedOut::CreateNextSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714068` | CTaskComplexCarSlowBeDraggedOut::CreateNextSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7141d0` | CTaskComplexCarSlowBeDraggedOut::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714234` | CTaskComplexCarSlowBeDraggedOut::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7145b0` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714850` | CTaskSimpleBikeJacked::CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714dc4` | CTaskSimpleCarFallOut::CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715260` | CTaskSimpleSetPedAsAutoDriver::CTaskSimpleSetPedAsAutoDriver | CTaskSimpleSetPedAsAutoDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715b20` | CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715d68` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715f98` | CTaskSimpleWaitUntilPedIsOutCar::CTaskSimpleWaitUntilPedIsOutCar | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716128` | CTaskSimpleWaitUntilPedIsInCar::CTaskSimpleWaitUntilPedIsInCar | CTaskSimpleWaitUntilPedIsInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b494` | CTaskSimpleEvasiveStep::CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b8ac` | CTaskComplexEvasiveStep::CreateSubTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b9c8` | CTaskSimpleEvasiveDive::CTaskSimpleEvasiveDive | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bef4` | CTaskComplexEvasiveDiveAndGetUp::CreateSubTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bf28` | CTaskComplexEvasiveDiveAndGetUp::CreateSubTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c1a4` | CTaskComplexHitPedWithCar::CreateSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c1d8` | CTaskComplexHitPedWithCar::CreateSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c268` | CTaskComplexHitPedWithCar::CreateSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c570` | CTaskSimpleKillPedWithCar::CTaskSimpleKillPedWithCar | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cd44` | CTaskSimpleHurtPedWithCar::CTaskSimpleHurtPedWithCar | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722334` | CTaskComplexTreatAccident::CreateNextSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7224d4` | CTaskComplexTreatAccident::CreateSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72250c` | CTaskComplexTreatAccident::CreateSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724094` | CTaskComplexUseSwatRope::CreateSubTask | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724114` | CTaskComplexUseSwatRope::CreateSubTask | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72433c` | CTaskComplexUseSwatRope::ControlSubTask | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a0c4` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72df0c` | CTaskSimpleDoHandSignal::CTaskSimpleDoHandSignal | CTaskSimpleDoHandSignal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72df74` | CTaskSimpleDoHandSignal::Clone | CTaskSimpleDoHandSignal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e268` | CTaskComplexSignalAtPed::CreateNextSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e88c` | CTaskGoToVehicleAndLean::CreateNextSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72edac` | CTaskLeanOnVehicle::CTaskLeanOnVehicle | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72eef8` | CTaskLeanOnVehicle::Clone | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7319f4` | CTaskSimpleGoToPoint::CTaskSimpleGoToPoint | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732050` | CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7326a8` | CTaskComplexGoToPointAndStandStill::CreateSubTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7326e8` | CTaskComplexGoToPointAndStandStill::CreateSubTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733774` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733804` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73387c` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateFirstSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733ff8` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734060` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734c9c` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735bf4` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736360` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736f2c` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7371cc` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7372f4` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7381c4` | CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739318` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bd88` | CTaskComplexTurnToFaceEntityOrCoord::CreateFirstSubTask | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c5f8` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c690` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cfcc` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d088` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d19c` | CTaskComplexGotoDoorAndOpen::CreateNextSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d35c` | CTaskComplexUseEntryExit::CreateFirstSubTask | CTaskComplexUseEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741fd0` | CTaskInteriorSitInChair::CTaskInteriorSitInChair | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7420e0` | CTaskInteriorSitInChair::Clone | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7427ac` | CTaskInteriorLieInBed::CTaskInteriorLieInBed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7428dc` | CTaskInteriorLieInBed::Clone | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742e88` | CTaskInteriorSitAtDesk::CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742fa0` | CTaskInteriorSitAtDesk::Clone | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743ef0` | CTaskComplexGetUpAndStandStill::CreateSubTask | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743fcc` | CTaskComplexGetUpAndStandStill::CreateFirstSubTask | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744020` | CTaskSimpleFall::CTaskSimpleFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744914` | CTaskComplexFallAndGetUp::CreateNextSubTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744980` | CTaskComplexFallAndGetUp::CreateSubTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7449b4` | CTaskComplexFallAndGetUp::CreateSubTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744a14` | CTaskComplexFallAndGetUp::CreateFirstSubTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744c1c` | CTaskComplexFallAndStayDown::CreateSubTask | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744c88` | CTaskComplexFallAndStayDown::CreateFirstSubTask | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744d7c` | CTaskComplexInAirAndLand::CreateFirstSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744e78` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744ec0` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744f18` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744fa4` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744ff4` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74500c` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745090` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745294` | CTaskComplexInAirAndLand::ControlSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745348` | CTaskSimpleInAir::CTaskSimpleInAir | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745db0` | CTaskSimpleLand::CTaskSimpleLand | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746398` | CTaskComplexFallToDeath::CreateFirstSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746448` | CTaskComplexFallToDeath::CreateNextSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7464e4` | CTaskComplexFallToDeath::CreateNextSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746700` | CTaskComplexFallToDeath::ControlSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746ba4` | CTaskSimpleJump::CTaskSimpleJump | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7479ec` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747a94` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747b58` | CTaskComplexJump::CreateFirstSubTask | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747bf0` | CTaskSimpleClimb::CTaskSimpleClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74aa14` | CTaskSimpleJetPack::CTaskSimpleJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755f78` | CTaskSimpleSwim::CTaskSimpleSwim | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759614` | CTaskComplexArrestPed::CreateSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ded0` | CTaskSimpleFacial::CTaskSimpleFacial | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e250` | CTaskComplexFacial::CreateNextSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e298` | CTaskComplexFacial::CreateNextSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e2d0` | CTaskComplexFacial::CreateNextSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e334` | CTaskComplexFacial::CreateFirstSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e418` | CTaskComplexFacial::ControlSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e478` | CTaskComplexFacial::ControlSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e530` | CTaskComplexFacial::ControlSubTask | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e5bc` | CTaskSimpleAffectSecondaryBehaviour::CTaskSimpleAffectSecondaryBehaviour | CTaskSimpleAffectSecondaryBehaviour | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e75c` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e834` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e934` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f220` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75fa34` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75fb68` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75fc70` | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75fd94` | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75fe68` | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76048c` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7605d0` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760920` | CTaskSimpleDuck::CTaskSimpleDuck | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7615ac` | CTaskSimpleDuckWhileShotsWhizzing::CTaskSimpleDuckWhileShotsWhizzing | CTaskSimpleDuckWhileShotsWhizzing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762d58` | CTaskComplexFollowLeaderInFormation::CreateNextSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762f24` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76329c` | CTaskComplexFollowLeaderInFormation::ControlSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765dd8` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765e6c` | CTaskComplexReactToGunAimedAt::CreateFirstSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76646c` | CTaskComplexWaitForBackup::CreateSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76651c` | CTaskComplexWaitForBackup::CreateFirstSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7690a8` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769cb4` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769e0c` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a494` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a4e4` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a668` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a6b8` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a9c4` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aa34` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aba0` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ac10` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdba0` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713e84` | CTaskComplexCarSlowBeDraggedOut::CreateSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713ef0` | CTaskComplexCarSlowBeDraggedOut::CreateSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713f40` | CTaskComplexCarSlowBeDraggedOut::CreateSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713f80` | CTaskComplexCarSlowBeDraggedOut::CreateSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f23e0` | CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2438` | CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2468` | CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe5d0` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706c1c` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5284e8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5285c8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741bb8` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741c2c` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741c7c` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741d38` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aecc8` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4650` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509bd4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e696c` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6c9c` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5201d4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5203e0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677b7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6780ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskSimple::CTaskSimple | CTaskSimple | DATA | Yes | Yes |

## Class Context: `CTaskSimple`

```mermaid
classDiagram
    class CTaskSimple {
        CTask super_CTask
        CTaskSimple()
        virtual GetSubTask()
        virtual IsSimpleTask()
        virtual SetPedPosition()
        CTaskSimple()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933430`
