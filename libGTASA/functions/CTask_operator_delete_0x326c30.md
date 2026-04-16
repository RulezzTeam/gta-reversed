# Function: `operator_delete`

> **Qualified Name:** `CTask::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326c30` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326c30` .. `0x326c3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326c30
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x6d7498 | CTask
 * TYPE: void * | void
 */

void CTask::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326c3c` | **CALL** | `` | `(ram, 0x6d7498, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326c3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoid | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326c30 | — |
| stmt_0 | StmtNode | call | 0x326c3c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d7498, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326c3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326c3c | (ram, 0x6d7498, 8)((register, 0x4000, 8)) |  | (ram, 0x6d7498, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326c3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326c30\n0x326c3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326c30 | 0x326c3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326c30\n0x326c3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326c30 | 0x326c3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7498, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    _CTaskComplexSmartFleeEntity_caller["~CTaskComplexSmartFleeEntity"]
    _CTaskComplexSmartFleeEntity_caller --> operator_delete
    _CTaskSimpleLand_caller["~CTaskSimpleLand"]
    _CTaskSimpleLand_caller --> operator_delete
    _CTaskInteriorBeInHouse_caller["~CTaskInteriorBeInHouse"]
    _CTaskInteriorBeInHouse_caller --> operator_delete
    _CTaskComplexPolicePursuit_caller["~CTaskComplexPolicePursuit"]
    _CTaskComplexPolicePursuit_caller --> operator_delete
    _CTaskSimpleCarFallOut_caller["~CTaskSimpleCarFallOut"]
    _CTaskSimpleCarFallOut_caller --> operator_delete
    _CTaskComplexGoToPointAnyMeans_caller["~CTaskComplexGoToPointAnyMeans"]
    _CTaskComplexGoToPointAnyMeans_caller --> operator_delete
    _CTaskSimpleCarSlowBeDraggedOut_caller["~CTaskSimpleCarSlowBeDraggedOut"]
    _CTaskSimpleCarSlowBeDraggedOut_caller --> operator_delete
    _CTaskComplexDie_caller["~CTaskComplexDie"]
    _CTaskComplexDie_caller --> operator_delete
    _CTaskComplexUsePairedAttractor_caller["~CTaskComplexUsePairedAttractor"]
    _CTaskComplexUsePairedAttractor_caller --> operator_delete
    _CTaskComplexChat_caller["~CTaskComplexChat"]
    _CTaskComplexChat_caller --> operator_delete
    _CTaskComplexEnterCarAsDriverTimed_caller["~CTaskComplexEnterCarAsDriverTimed"]
    _CTaskComplexEnterCarAsDriverTimed_caller --> operator_delete
    _CTaskComplexSequence_caller["~CTaskComplexSequence"]
    _CTaskComplexSequence_caller --> operator_delete
    _CTaskInteriorSitAtDesk_caller["~CTaskInteriorSitAtDesk"]
    _CTaskInteriorSitAtDesk_caller --> operator_delete
    _CTaskComplexGoToCarDoorAndStandStill_caller["~CTaskComplexGoToCarDoorAndStandStill"]
    _CTaskComplexGoToCarDoorAndStandStill_caller --> operator_delete
    _CTaskSimpleCreateCarAndGetIn_caller["~CTaskSimpleCreateCarAndGetIn"]
    _CTaskSimpleCreateCarAndGetIn_caller --> operator_delete
    _CTaskComplexSignalAtPed_caller["~CTaskComplexSignalAtPed"]
    _CTaskComplexSignalAtPed_caller --> operator_delete
    _CTaskComplexGoToPointUntilCollisionAndStandStill_caller["~CTaskComplexGoToPointUntilCollisionAndStandStill"]
    _CTaskComplexGoToPointUntilCollisionAndStandStill_caller --> operator_delete
    _CTaskComplexEnterCarAsDriver_caller["~CTaskComplexEnterCarAsDriver"]
    _CTaskComplexEnterCarAsDriver_caller --> operator_delete
    _CTaskSimpleHoldEntity_caller["~CTaskSimpleHoldEntity"]
    _CTaskSimpleHoldEntity_caller --> operator_delete
    _CTaskComplexFleeAnyMeans_caller["~CTaskComplexFleeAnyMeans"]
    _CTaskComplexFleeAnyMeans_caller --> operator_delete
    _CTaskInteriorUseInfo_caller["~CTaskInteriorUseInfo"]
    _CTaskInteriorUseInfo_caller --> operator_delete
    _CTaskComplexInAirAndLand_caller["~CTaskComplexInAirAndLand"]
    _CTaskComplexInAirAndLand_caller --> operator_delete
    _CTaskComplexReactToGunAimedAt_caller["~CTaskComplexReactToGunAimedAt"]
    _CTaskComplexReactToGunAimedAt_caller --> operator_delete
    _CTaskComplexTurnToFaceEntityOrCoord_caller["~CTaskComplexTurnToFaceEntityOrCoord"]
    _CTaskComplexTurnToFaceEntityOrCoord_caller --> operator_delete
    _CTaskSimpleDetonate_caller["~CTaskSimpleDetonate"]
    _CTaskSimpleDetonate_caller --> operator_delete
    _CTaskComplexLeaveCarAndDie_caller["~CTaskComplexLeaveCarAndDie"]
    _CTaskComplexLeaveCarAndDie_caller --> operator_delete
    _CTaskSimpleCarJumpOut_caller["~CTaskSimpleCarJumpOut"]
    _CTaskSimpleCarJumpOut_caller --> operator_delete
    _CTaskInteriorSitInChair_caller["~CTaskInteriorSitInChair"]
    _CTaskInteriorSitInChair_caller --> operator_delete
    _CTaskComplexPartnerDeal_caller["~CTaskComplexPartnerDeal"]
    _CTaskComplexPartnerDeal_caller --> operator_delete
    _CTaskSimpleHitByGunFromLeft_caller["~CTaskSimpleHitByGunFromLeft"]
    _CTaskSimpleHitByGunFromLeft_caller --> operator_delete
    _CTaskComplexFallAndStayDown_caller["~CTaskComplexFallAndStayDown"]
    _CTaskComplexFallAndStayDown_caller --> operator_delete
    _CTaskSimpleTriggerLookAt_caller["~CTaskSimpleTriggerLookAt"]
    _CTaskSimpleTriggerLookAt_caller --> operator_delete
    _CTaskComplexUseEffectRunning_caller["~CTaskComplexUseEffectRunning"]
    _CTaskComplexUseEffectRunning_caller --> operator_delete
    _CTaskComplexGetUpAndStandStill_caller["~CTaskComplexGetUpAndStandStill"]
    _CTaskComplexGetUpAndStandStill_caller --> operator_delete
    _CTaskComplexBeInCouple_caller["~CTaskComplexBeInCouple"]
    _CTaskComplexBeInCouple_caller --> operator_delete
    _CTaskComplexUseScriptedBrain_caller["~CTaskComplexUseScriptedBrain"]
    _CTaskComplexUseScriptedBrain_caller --> operator_delete
    _CTaskSimpleCarOpenDoorFromOutside_caller["~CTaskSimpleCarOpenDoorFromOutside"]
    _CTaskSimpleCarOpenDoorFromOutside_caller --> operator_delete
    _CTaskSimpleCarForcePedOut_caller["~CTaskSimpleCarForcePedOut"]
    _CTaskSimpleCarForcePedOut_caller --> operator_delete
    _CTaskSimpleHailTaxiAndPause_caller["~CTaskSimpleHailTaxiAndPause"]
    _CTaskSimpleHailTaxiAndPause_caller --> operator_delete
    _CTaskSimpleSetStayInSamePlace_caller["~CTaskSimpleSetStayInSamePlace"]
    _CTaskSimpleSetStayInSamePlace_caller --> operator_delete
    _CTaskSimpleCarSetPedInAsPassenger_caller["~CTaskSimpleCarSetPedInAsPassenger"]
    _CTaskSimpleCarSetPedInAsPassenger_caller --> operator_delete
    _CTaskSimpleCarSetTempAction_caller["~CTaskSimpleCarSetTempAction"]
    _CTaskSimpleCarSetTempAction_caller --> operator_delete
    _CTaskComplexPartnerGreet_caller["~CTaskComplexPartnerGreet"]
    _CTaskComplexPartnerGreet_caller --> operator_delete
    _CTaskComplexFleeShooting_caller["~CTaskComplexFleeShooting"]
    _CTaskComplexFleeShooting_caller --> operator_delete
    _CTaskComplexCopInCar_caller["~CTaskComplexCopInCar"]
    _CTaskComplexCopInCar_caller --> operator_delete
    _CTaskComplexStuckInAir_caller["~CTaskComplexStuckInAir"]
    _CTaskComplexStuckInAir_caller --> operator_delete
    _CTaskSimplePickUpEntity_caller["~CTaskSimplePickUpEntity"]
    _CTaskSimplePickUpEntity_caller --> operator_delete
    _CTaskComplexUseAttractor_caller["~CTaskComplexUseAttractor"]
    _CTaskComplexUseAttractor_caller --> operator_delete
    _CTaskComplexObserveTrafficLightsAndAchieveHeading_caller["~CTaskComplexObserveTrafficLightsAndAchieveHeading"]
    _CTaskComplexObserveTrafficLightsAndAchieveHeading_caller --> operator_delete
    _CTaskSimpleDrown_caller["~CTaskSimpleDrown"]
    _CTaskSimpleDrown_caller --> operator_delete
    _CTaskComplexWaitForDryWeather_caller["~CTaskComplexWaitForDryWeather"]
    _CTaskComplexWaitForDryWeather_caller --> operator_delete
    _CTaskSimpleHandsUp_caller["~CTaskSimpleHandsUp"]
    _CTaskSimpleHandsUp_caller --> operator_delete
    _CTaskSimplePickUpBike_caller["~CTaskSimplePickUpBike"]
    _CTaskSimplePickUpBike_caller --> operator_delete
    _CTaskComplexAvoidOtherPedWhileWandering_caller["~CTaskComplexAvoidOtherPedWhileWandering"]
    _CTaskComplexAvoidOtherPedWhileWandering_caller --> operator_delete
    _CTaskComplexSunbathe_caller["~CTaskComplexSunbathe"]
    _CTaskComplexSunbathe_caller --> operator_delete
    _CTaskComplexFleeEntity_caller["~CTaskComplexFleeEntity"]
    _CTaskComplexFleeEntity_caller --> operator_delete
    _CTaskSimpleCarWaitForDoorNotToBeInUse_caller["~CTaskSimpleCarWaitForDoorNotToBeInUse"]
    _CTaskSimpleCarWaitForDoorNotToBeInUse_caller --> operator_delete
    _CTaskComplexEvasiveDiveAndGetUp_caller["~CTaskComplexEvasiveDiveAndGetUp"]
    _CTaskComplexEvasiveDiveAndGetUp_caller --> operator_delete
    _CTaskComplexHitPedWithCar_caller["~CTaskComplexHitPedWithCar"]
    _CTaskComplexHitPedWithCar_caller --> operator_delete
    _CTaskSimpleOnEscalator_caller["~CTaskSimpleOnEscalator"]
    _CTaskSimpleOnEscalator_caller --> operator_delete
    _CTaskSimpleSitIdle_caller["~CTaskSimpleSitIdle"]
    _CTaskSimpleSitIdle_caller --> operator_delete
    _CTaskSimpleWaitUntilPedIsInCar_caller["~CTaskSimpleWaitUntilPedIsInCar"]
    _CTaskSimpleWaitUntilPedIsInCar_caller --> operator_delete
    _CTaskSimpleFall_caller["~CTaskSimpleFall"]
    _CTaskSimpleFall_caller --> operator_delete
    _CTaskSimpleCarDriveTimed_caller["~CTaskSimpleCarDriveTimed"]
    _CTaskSimpleCarDriveTimed_caller --> operator_delete
    _CTaskSimpleBeKickedOnGround_caller["~CTaskSimpleBeKickedOnGround"]
    _CTaskSimpleBeKickedOnGround_caller --> operator_delete
    _CTaskComplexCarDriveMissionKillPed_caller["~CTaskComplexCarDriveMissionKillPed"]
    _CTaskComplexCarDriveMissionKillPed_caller --> operator_delete
    _CTaskComplexStealCar_caller["~CTaskComplexStealCar"]
    _CTaskComplexStealCar_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x726958` |
| `~CTaskSimpleLand` | `CTaskSimpleLand` | `0x745e3c` |
| `~CTaskInteriorBeInHouse` | `CTaskInteriorBeInHouse` | `0x740a80` |
| `~CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759ee4` |
| `~CTaskSimpleCarFallOut` | `CTaskSimpleCarFallOut` | `0x714e58` |
| `~CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x73b5b8` |
| `~CTaskSimpleCarSlowBeDraggedOut` | `CTaskSimpleCarSlowBeDraggedOut` | `0x713380` |
| `~CTaskComplexDie` | `CTaskComplexDie` | `0x6f0ad0` |
| `~CTaskComplexUsePairedAttractor` | `CTaskComplexUsePairedAttractor` | `0x6f598c` |
| `~CTaskComplexChat` | `CTaskComplexChat` | `0x750bfc` |
| `~CTaskComplexEnterCarAsDriverTimed` | `CTaskComplexEnterCarAsDriverTimed` | `0x700e78` |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x6f4eac` |
| `~CTaskInteriorSitAtDesk` | `CTaskInteriorSitAtDesk` | `0x742f24` |
| `~CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cd78` |
| `~CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x715be8` |
| `~CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e160` |
| `~CTaskComplexGoToPointUntilCollisionAndStandStill` | `CTaskComplexGoToPointUntilCollisionAndStandStill` | `0x73e2c4` |
| `~CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x700874` |
| `~CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e9dc` |
| `~CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x727548` |
| `~CTaskInteriorUseInfo` | `CTaskInteriorUseInfo` | `0x741a70` |
| `~CTaskComplexInAirAndLand` | `CTaskComplexInAirAndLand` | `0x744d20` |
| `~CTaskComplexReactToGunAimedAt` | `CTaskComplexReactToGunAimedAt` | `0x76596c` |
| `~CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bc70` |
| `~CTaskSimpleDetonate` | `CTaskSimpleDetonate` | `0x68cc30` |
| `~CTaskComplexLeaveCarAndDie` | `CTaskComplexLeaveCarAndDie` | `0x709870` |
| `~CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x711d1c` |
| `~CTaskInteriorSitInChair` | `CTaskInteriorSitInChair` | `0x742064` |
| `~CTaskComplexPartnerDeal` | `CTaskComplexPartnerDeal` | `0x74fc94` |
| `~CTaskSimpleHitByGunFromLeft` | `CTaskSimpleHitByGunFromLeft` | `0x68c34c` |
| `~CTaskComplexFallAndStayDown` | `CTaskComplexFallAndStayDown` | `0x744ae4` |
| `~CTaskSimpleTriggerLookAt` | `CTaskSimpleTriggerLookAt` | `0x6f7e8c` |
| `~CTaskComplexUseEffectRunning` | `CTaskComplexUseEffectRunning` | `0x6fd5b0` |
| `~CTaskComplexGetUpAndStandStill` | `CTaskComplexGetUpAndStandStill` | `0x743ea4` |
| `~CTaskComplexBeInCouple` | `CTaskComplexBeInCouple` | `0x751d80` |
| `~CTaskComplexUseScriptedBrain` | `CTaskComplexUseScriptedBrain` | `0x6f96d4` |
| `~CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e2d4` |
| `~CTaskSimpleCarForcePedOut` | `CTaskSimpleCarForcePedOut` | `0x7124b0` |
| `~CTaskSimpleHailTaxiAndPause` | `CTaskSimpleHailTaxiAndPause` | `0x68b710` |
| `~CTaskSimpleSetStayInSamePlace` | `CTaskSimpleSetStayInSamePlace` | `0x6ef948` |
| `~CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x710998` |
| `~CTaskSimpleCarSetTempAction` | `CTaskSimpleCarSetTempAction` | `0x70859c` |
| `~CTaskComplexPartnerGreet` | `CTaskComplexPartnerGreet` | `0x74ff9c` |
| `~CTaskComplexFleeShooting` | `CTaskComplexFleeShooting` | `0x72704c` |
| `~CTaskComplexCopInCar` | `CTaskComplexCopInCar` | `0x75cc14` |
| `~CTaskComplexStuckInAir` | `CTaskComplexStuckInAir` | `0x74c408` |
| `~CTaskSimplePickUpEntity` | `CTaskSimplePickUpEntity` | `0x7622b4` |
| `~CTaskComplexUseAttractor` | `CTaskComplexUseAttractor` | `0x6f4374` |
| `~CTaskComplexObserveTrafficLightsAndAchieveHeading` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6f2854` |
| `~CTaskSimpleDrown` | `CTaskSimpleDrown` | `0x6f085c` |
| `~CTaskComplexWaitForDryWeather` | `CTaskComplexWaitForDryWeather` | `0x6f4978` |
| `~CTaskSimpleHandsUp` | `CTaskSimpleHandsUp` | `0x524dc4` |
| `~CTaskSimplePickUpBike` | `CTaskSimplePickUpBike` | `0x70ebec` |
| `~CTaskComplexAvoidOtherPedWhileWandering` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737f38` |
| `~CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x6f315c` |
| `~CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x725c74` |
| `~CTaskSimpleCarWaitForDoorNotToBeInUse` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x7103f4` |
| `~CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71bd04` |
| `~CTaskComplexHitPedWithCar` | `CTaskComplexHitPedWithCar` | `0x71c034` |
| `~CTaskSimpleOnEscalator` | `CTaskSimpleOnEscalator` | `0x6f9b18` |
| `~CTaskSimpleSitIdle` | `CTaskSimpleSitIdle` | `0x6f1a20` |
| `~CTaskSimpleWaitUntilPedIsInCar` | `CTaskSimpleWaitUntilPedIsInCar` | `0x7161a8` |
| `~CTaskSimpleFall` | `CTaskSimpleFall` | `0x74409c` |
| `~CTaskSimpleCarDriveTimed` | `CTaskSimpleCarDriveTimed` | `0x4fefc4` |
| `~CTaskSimpleBeKickedOnGround` | `CTaskSimpleBeKickedOnGround` | `0x6e18f0` |
| `~CTaskComplexCarDriveMissionKillPed` | `CTaskComplexCarDriveMissionKillPed` | `0x55a7f8` |
| `~CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x7025d8` |
| `~CTaskSimpleHitFromLeft` | `CTaskSimpleHitFromLeft` | `0x68bc9c` |
| `~CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x707170` |
| `~CTaskInteriorGoToInfo` | `CTaskInteriorGoToInfo` | `0x741648` |
| `~CTaskSimpleDieInCar` | `CTaskSimpleDieInCar` | `0x6f0220` |
| `~CTaskComplexEvasiveCower` | `CTaskComplexEvasiveCower` | `0x71fb78` |
| `~CTaskComplexFollowLeaderInFormation` | `CTaskComplexFollowLeaderInFormation` | `0x762b9c` |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x702b84` |
| `~CTaskComplexKillPedOnFootMelee` | `CTaskComplexKillPedOnFootMelee` | `0x6e4c30` |
| `~CTaskComplexSeekEntityAiming` | `CTaskComplexSeekEntityAiming` | `0x763af0` |
| `~CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74ab84` |
| `~CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x75dcf8` |
| `~CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x71b7dc` |
| `~CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6f9318` |
| `~CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x731a68` |
| `~CTaskComplexUseClosestFreeScriptedAttractorSprint` | `CTaskComplexUseClosestFreeScriptedAttractorSprint` | `0x55a6dc` |
| `~CTaskComplexGoToPointAndStandStillTimed` | `CTaskComplexGoToPointAndStandStillTimed` | `0x732b7c` |
| `~CTaskComplexWanderProstitute` | `CTaskComplexWanderProstitute` | `0x73e798` |
| `~CTaskSimpleGoToPointFine` | `CTaskSimpleGoToPointFine` | `0x72b140` |
| `~CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x734f0c` |
| `~CTaskSimpleBeHit` | `CTaskSimpleBeHit` | `0x6e26c8` |
| `~CTaskComplexMedicTreatInjuredPed` | `CTaskComplexMedicTreatInjuredPed` | `0x7227a8` |
| `~CTaskComplexUseEffectSprinting` | `CTaskComplexUseEffectSprinting` | `0x6fd6a8` |
| `~CTaskComplexHitResponse` | `CTaskComplexHitResponse` | `0x6f2d3c` |
| `~CTaskSimpleWaitForPizza` | `CTaskSimpleWaitForPizza` | `0x6f4cb4` |
| `~CTaskComplexInWater` | `CTaskComplexInWater` | `0x6f8cb0` |
| `~CTaskComplexWanderStandard` | `CTaskComplexWanderStandard` | `0x73e540` |
| `~CTaskComplexGoToBoatSteeringWheel` | `CTaskComplexGoToBoatSteeringWheel` | `0x71542c` |
| `~CTaskSimpleSetCharIgnoreWeaponRangeFlag` | `CTaskSimpleSetCharIgnoreWeaponRangeFlag` | `0x6edcb0` |
| `~CTaskComplexExtinguishFireOnFoot` | `CTaskComplexExtinguishFireOnFoot` | `0x7245b0` |
| `~CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x73cd40` |
| `~CTaskComplexOpenDriverDoor` | `CTaskComplexOpenDriverDoor` | `0x700a00` |
| `~CTaskComplexClimb` | `CTaskComplexClimb` | `0x4fdd90` |
| `~CTaskComplexKillPedFromBoat` | `CTaskComplexKillPedFromBoat` | `0x6ed14c` |
| `~CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x73d988` |
| `~CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x75a8ec` |
| `~CTaskComplexBeCop` | `CTaskComplexBeCop` | `0x52ddf0` |
| `~CTaskSimpleTriggerEvent` | `CTaskSimpleTriggerEvent` | `0x6f9f3c` |
| `~CTaskComplexDestroyCarArmed` | `CTaskComplexDestroyCarArmed` | `0x6eb05c` |
| `~CTaskComplexEnterBoatAsDriver` | `CTaskComplexEnterBoatAsDriver` | `0x7023a8` |
| `~CTaskSimpleChat` | `CTaskSimpleChat` | `0x68c9fc` |
| `~CTaskSimplePlayerOnFire` | `CTaskSimplePlayerOnFire` | `0x6f6820` |
| `~CTaskSimpleSlideToCoord` | `CTaskSimpleSlideToCoord` | `0x73d6a0` |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d914` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6919f4` |
| `~CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x71f03c` |
| `~CTaskSimpleUseAtm` | `CTaskSimpleUseAtm` | `0x524f30` |
| `~CTaskComplexEnterAnyCarAsDriver` | `CTaskComplexEnterAnyCarAsDriver` | `0x707d8c` |
| `~CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71df40` |
| `~CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x7506f8` |
| `~CTaskSimpleIKPointArm` | `CTaskSimpleIKPointArm` | `0x6f7a74` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690734` |
| `~CTaskSimpleIKLookAt` | `CTaskSimpleIKLookAt` | `0x6f7648` |
| `~CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x70672c` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d050` |
| `~CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x7336a4` |
| `~CTaskSimpleCarCloseDoorFromInside` | `CTaskSimpleCarCloseDoorFromInside` | `0x70ef74` |
| `~CTaskSimpleHitFromBack` | `CTaskSimpleHitFromBack` | `0x68b944` |
| `~CTaskComplexWanderCriminal` | `CTaskComplexWanderCriminal` | `0x73e6dc` |
| `~CTaskComplexDieInCar` | `CTaskComplexDieInCar` | `0x6f02cc` |
| `~CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x700bc4` |
| `~CTaskComplexGoToPointAiming` | `CTaskComplexGoToPointAiming` | `0x732f54` |
| `~CTaskComplexObserveTrafficLights` | `CTaskComplexObserveTrafficLights` | `0x6f2690` |
| `~CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x733bc0` |
| `~CTaskComplexOpenPassengerDoor` | `CTaskComplexOpenPassengerDoor` | `0x700ac8` |
| `~CTaskComplexJump` | `CTaskComplexJump` | `0x7476a8` |
| `~CTaskSimpleHailTaxi` | `CTaskSimpleHailTaxi` | `0x68b564` |
| `~CTaskSimpleDead` | `CTaskSimpleDead` | `0x6f0f4c` |
| `~CTaskComplexOnFire` | `CTaskComplexOnFire` | `0x6f63fc` |
| `~CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x701648` |
| `~CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6fa150` |
| `~CTaskComplexPartnerShove` | `CTaskComplexPartnerShove` | `0x751078` |
| `~CTaskSimpleCarSetPedSlowDraggedOut` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x7138e4` |
| `~CTaskSimpleThrowControl` | `CTaskSimpleThrowControl` | `0x6e15a0` |
| `~CTaskSimpleAffectSecondaryBehaviour` | `CTaskSimpleAffectSecondaryBehaviour` | `0x75e630` |
| `~CTaskSimpleFightingControl` | `CTaskSimpleFightingControl` | `0x6dcf80` |
| `~CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x6dd954` |
| `~CTaskComplexSmartFleePoint` | `CTaskComplexSmartFleePoint` | `0x726198` |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d2c4` |
| `~CTaskSimpleAbseil` | `CTaskSimpleAbseil` | `0x68ce64` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fdef4` |
| `~CTaskComplexCrossRoadLookAndAchieveHeading` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6f2a0c` |
| `~CTaskComplexGangJoinRespond` | `CTaskComplexGangJoinRespond` | `0x72f7ac` |
| `~CTaskSimpleHitByGunFromRight` | `CTaskSimpleHitByGunFromRight` | `0x68c4f8` |
| `~CTaskComplexTrackEntity` | `CTaskComplexTrackEntity` | `0x72b894` |
| `~CTaskSimpleCarGetOut` | `CTaskSimpleCarGetOut` | `0x711704` |
| `~CTaskSimpleHitFromRight` | `CTaskSimpleHitFromRight` | `0x68be48` |
| `~CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x6e30c0` |
| `~CTaskSimpleFinishBrain` | `CTaskSimpleFinishBrain` | `0x4f87fc` |
| `~CTaskComplexRoadRage` | `CTaskComplexRoadRage` | `0x6ebb74` |
| `~CTaskSimpleTogglePedThreatScanner` | `CTaskSimpleTogglePedThreatScanner` | `0x6f9d80` |
| `~CTaskComplexShuffleSeats` | `CTaskComplexShuffleSeats` | `0x708004` |
| `~CTaskComplexLeaveBoat` | `CTaskComplexLeaveBoat` | `0x703c78` |
| `~CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed550` |
| `~CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x75606c` |
| `~CTaskComplexWanderCop` | `CTaskComplexWanderCop` | `0x73e5fc` |
| `~CTaskSimpleCarSlowDragPedOut` | `CTaskSimpleCarSlowDragPedOut` | `0x712b24` |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x712674` |
| `~CTaskComplexWaitForBackup` | `CTaskComplexWaitForBackup` | `0x76604c` |
| `~CTaskSimpleSay` | `CTaskSimpleSay` | `0x524a48` |
| `~CTaskComplexUseScriptedAttractor` | `CTaskComplexUseScriptedAttractor` | `0x6f62e4` |
| `~CTaskComplexDrivePointRoute` | `CTaskComplexDrivePointRoute` | `0x707b58` |
| `~CTaskComplexGangLeader` | `CTaskComplexGangLeader` | `0x728650` |
| `~CTaskSimpleKillPedWithCar` | `CTaskSimpleKillPedWithCar` | `0x71c5f8` |
| `~CTaskSimpleHitWall` | `CTaskSimpleHitWall` | `0x68c6a4` |
| `~CTaskSimpleRunAnimLoopedMiddle` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d94f0` |
| `~CTaskComplexWalkRoundFire` | `CTaskComplexWalkRoundFire` | `0x720044` |
| `~CTaskSimpleHitByGunFromFront` | `CTaskSimpleHitByGunFromFront` | `0x68c1a0` |
| `~CTaskSimpleJump` | `CTaskSimpleJump` | `0x746c30` |
| `~CTaskComplexLeaveAnyCar` | `CTaskComplexLeaveAnyCar` | `0x709ab8` |
| `~CTaskSimpleDuckToggle` | `CTaskSimpleDuckToggle` | `0x6efa60` |
| `~CTaskComplexPassObject` | `CTaskComplexPassObject` | `0x72f29c` |
| `~CTaskSimplePutDownEntity` | `CTaskSimplePutDownEntity` | `0x762480` |
| `~CTaskSimpleCower` | `CTaskSimpleCower` | `0x524c90` |
| `~CTaskSimpleHitFromBehind` | `CTaskSimpleHitFromBehind` | `0x68c850` |
| `~CTaskSimpleDoHandSignal` | `CTaskSimpleDoHandSignal` | `0x72df34` |
| `~CTaskComplexFollowLeaderAnyMeans` | `CTaskComplexFollowLeaderAnyMeans` | `0x76366c` |
| `~CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efef4` |
| `~CTaskSimpleClearLookAt` | `CTaskSimpleClearLookAt` | `0x6f8054` |
| `~CTaskSimpleGiveCPR` | `CTaskSimpleGiveCPR` | `0x721f28` |
| `~CTaskSimpleHurtPedWithCar` | `CTaskSimpleHurtPedWithCar` | `0x71cdd0` |
| `~CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x763fb0` |
| `~CTaskComplexUseClosestFreeScriptedAttractorRun` | `CTaskComplexUseClosestFreeScriptedAttractorRun` | `0x55a5c0` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e1b0` |
| `~CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x732514` |
| `~CTaskComplexKillAllThreats` | `CTaskComplexKillAllThreats` | `0x6ec334` |
| `~CTaskComplexPresentIDToCop` | `CTaskComplexPresentIDToCop` | `0x723648` |
| `~CTaskComplexWanderGang` | `CTaskComplexWanderGang` | `0x74095c` |
| `~CTaskSimpleDuckWhileShotsWhizzing` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x761610` |
| `~CTaskComplexWanderFlee` | `CTaskComplexWanderFlee` | `0x725108` |
| `~CTaskComplexWaitForPed` | `CTaskComplexWaitForPed` | `0x7519ec` |
| `~CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x7041bc` |
| `~CTaskSimpleWaitForBus` | `CTaskSimpleWaitForBus` | `0x6f4be0` |
| `~CTaskSimplePlayerOnFoot` | `CTaskSimplePlayerOnFoot` | `0x752eec` |
| `~CTaskSimpleTurn180` | `CTaskSimpleTurn180` | `0x6f2bf0` |
| `~CTaskComplexUseSequence` | `CTaskComplexUseSequence` | `0x6f900c` |
| `~CTaskSimpleSetCharDecisionMaker` | `CTaskSimpleSetCharDecisionMaker` | `0x6fa000` |
| `~CTaskSimpleEvasiveDive` | `CTaskSimpleEvasiveDive` | `0x71ba64` |
| `~CTaskComplexArrestPed` | `CTaskComplexArrestPed` | `0x7590a8` |
| `~CTaskSimpleArrestPed` | `CTaskSimpleArrestPed` | `0x758cf8` |
| `~CTaskSimpleIKChain` | `CTaskSimpleIKChain` | `0x6f7138` |
| `~CTaskComplexGoToAttractor` | `CTaskComplexGoToAttractor` | `0x73b1e4` |
| `~CTaskInteriorBeInOffice` | `CTaskInteriorBeInOffice` | `0x740dd8` |
| `~CTaskComplexEnterCarAsPassengerTimed` | `CTaskComplexEnterCarAsPassengerTimed` | `0x701228` |
| `~CTaskSimpleFacial` | `CTaskSimpleFacial` | `0x75df04` |
| `~CTaskSimpleHitByGunFromRear` | `CTaskSimpleHitByGunFromRear` | `0x68bff4` |
| `~CTaskComplexAvoidEntity` | `CTaskComplexAvoidEntity` | `0x738f40` |
| `~CTaskLeanOnVehicle` | `CTaskLeanOnVehicle` | `0x72ee6c` |
| `~CTaskComplexUseEntryExit` | `CTaskComplexUseEntryExit` | `0x73e854` |
| `~CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x70facc` |
| `~CTaskComplexCarSlowBeDraggedOutAndStandUp` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x71444c` |
| `~CTaskSimpleGetUp` | `CTaskSimpleGetUp` | `0x74392c` |
| `~CTaskComplexKillPedOnFootStealth` | `CTaskComplexKillPedOnFootStealth` | `0x6e4664` |
| `~CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x700940` |
| `~CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec6a0` |
| `~CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x6f5494` |
| `~CTaskComplexReactToAttack` | `CTaskComplexReactToAttack` | `0x6e2b34` |
| `~CTaskSimpleWaitUntilPedIsOutCar` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x716034` |
| `~CTaskComplexDriveFireTruck` | `CTaskComplexDriveFireTruck` | `0x7239d0` |
| `~CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x747ce0` |
| `~CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x6ecc0c` |
| `~CTaskComplexWanderMedic` | `CTaskComplexWanderMedic` | `0x725030` |
| `~CTaskComplexScreamInCarThenLeave` | `CTaskComplexScreamInCarThenLeave` | `0x7045cc` |
| `~CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x72e648` |
| `~CTaskComplexExtinguishFires` | `CTaskComplexExtinguishFires` | `0x76658c` |
| `~CTaskSimpleLookAbout` | `CTaskSimpleLookAbout` | `0x525188` |
| `~CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f4c0` |
| `~CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x744790` |
| `~CTaskSimpleSetKindaStayInSamePlace` | `CTaskSimpleSetKindaStayInSamePlace` | `0x6ef9d4` |
| `~CTaskComplexFallToDeath` | `CTaskComplexFallToDeath` | `0x746244` |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x6ef6c8` |
| `~CTaskComplexSitDownThenIdleThenStandUp` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f22cc` |
| `~CTaskInteriorBeInShop` | `CTaskInteriorBeInShop` | `0x74113c` |
| `~CTaskSimpleInAir` | `CTaskSimpleInAir` | `0x74540c` |
| `~CTaskComplexDiveFromAttachedEntityAndGetUp` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x7202a8` |
| `~CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f8104` |
| `~CTaskComplexFollowNodeRouteShooting` | `CTaskComplexFollowNodeRouteShooting` | `0x73e93c` |
| `~CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x703f24` |
| `~CTaskSimpleCarWaitToSlowDown` | `CTaskSimpleCarWaitToSlowDown` | `0x7101a4` |
| `~CTaskComplexGoToPointShooting` | `CTaskComplexGoToPointShooting` | `0x740584` |
| `~CTaskComplexWaitForBus` | `CTaskComplexWaitForBus` | `0x6f4a64` |
| `~CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x6e0334` |
| `~CTaskComplexKillPedOnFootArmed` | `CTaskComplexKillPedOnFootArmed` | `0x6e5b2c` |
| `~CTaskComplexUseSwatRope` | `CTaskComplexUseSwatRope` | `0x723e70` |
| `~CTaskComplexUseGoggles` | `CTaskComplexUseGoggles` | `0x6f8af8` |
| `~CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x73c2bc` |
| `~CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729c18` |
| `~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x710680` |
| `~CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x72c154` |
| `~CTaskComplexUseMobilePhone` | `CTaskComplexUseMobilePhone` | `0x6f8430` |
| `~CTaskComplexTreatAccident` | `CTaskComplexTreatAccident` | `0x7222a8` |
| `~CTaskInteriorLieInBed` | `CTaskInteriorLieInBed` | `0x742858` |
| `~CTaskComplexGetOnBoatSeat` | `CTaskComplexGetOnBoatSeat` | `0x715a34` |
| `~CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x71495c` |
| `~CTaskSimpleStandUp` | `CTaskSimpleStandUp` | `0x6f2060` |
| `~CTaskSimpleFight` | `CTaskSimpleFight` | `0x6d9b84` |
| `~CTaskSimpleSitDown` | `CTaskSimpleSitDown` | `0x6f1800` |
| `~CTaskComplexHitByGunResponse` | `CTaskComplexHitByGunResponse` | `0x6f2ed4` |
| `~CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x711150` |
| `~CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x70ddb8` |
| `~CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x6d9260` |
| `~CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x6d89d0` |
| `~CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x704ac8` |
| `~CTaskComplexProstituteSolicit` | `CTaskComplexProstituteSolicit` | `0x72fb58` |
| `~CTaskSimpleTired` | `CTaskSimpleTired` | `0x6f154c` |
| `~CTaskSimpleCarOpenLockedDoorFromOutside` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e930` |
| `~CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x71d0f4` |
| `~CTaskSimpleNone` | `CTaskSimpleNone` | `0x6b42bc` |
| `~CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x713d04` |
| `~CTaskSimplePause` | `CTaskSimplePause` | `0x52485c` |
| `~CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x6d8ef4` |
| `~CTaskComplexDestroyCarMelee` | `CTaskComplexDestroyCarMelee` | `0x6ea26c` |
| `~CTaskComplexInvestigateDeadPed` | `CTaskComplexInvestigateDeadPed` | `0x76515c` |
| `~CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x6f3ed8` |
| `~CTaskComplexUseWaterCannon` | `CTaskComplexUseWaterCannon` | `0x7243f4` |
| `~CTaskSimpleDrownInCar` | `CTaskSimpleDrownInCar` | `0x6f0954` |
| `~CTaskSimpleHitFromFront` | `CTaskSimpleHitFromFront` | `0x68baf0` |
| `~CTaskSimpleEvasiveStep` | `CTaskSimpleEvasiveStep` | `0x71b530` |
| `~CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x75121c` |
| `~CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x760a28` |
| `~CTaskSimpleUninterruptable` | `CTaskSimpleUninterruptable` | `0x4ccebc` |
| `~CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x70feec` |
| `~CTaskComplexCarDriveMissionFleeScene` | `CTaskComplexCarDriveMissionFleeScene` | `0x55a42c` |
| `~CTaskComplexSeekEntityAnyMeans` | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` | `0x764dc0` |
| `~CTaskSimpleScratchHead` | `CTaskSimpleScratchHead` | `0x52505c` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bbb8` |
| `~CTaskSimpleBeHitWhileMoving` | `CTaskSimpleBeHitWhileMoving` | `0x6e1bbc` |
| `~CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x6e2110` |
| `~CTaskComplexWaitAtAttractor` | `CTaskComplexWaitAtAttractor` | `0x6f42ac` |
| `~CTaskComplexAttractorPartnerWait` | `CTaskComplexAttractorPartnerWait` | `0x6f60e4` |
| `~CTaskComplexUseAttractorPartner` | `CTaskComplexUseAttractorPartner` | `0x6f61ec` |
| `~CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x732090` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f480` |
| `~CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701ddc` |
| `~CTaskInteriorShopKeeper` | `CTaskInteriorShopKeeper` | `0x7413f4` |
| `~CTaskComplexFleePoint` | `CTaskComplexFleePoint` | `0x7251cc` |
| `~CTaskComplexBeStill` | `CTaskComplexBeStill` | `0x6f9c70` |
| `~CTaskSimpleIKManager` | `CTaskSimpleIKManager` | `0x6f6b80` |
| `~CTaskComplexMoveBackAndJump` | `CTaskComplexMoveBackAndJump` | `0x71f96c` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692cc4` |
| `~CTaskSimplePlayHandSignalAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d855c` |
| `~CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x707380` |
| `~CTaskSimpleSetPedAsAutoDriver` | `CTaskSimpleSetPedAsAutoDriver` | `0x7152dc` |
| `~CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x6e9c60` |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x6e7e6c` |
| `~CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x7075b0` |
| `~CTaskSimpleThrowProjectile` | `CTaskSimpleThrowProjectile` | `0x6e0f2c` |
| `~CTaskSimpleHitHead` | `CTaskSimpleHitHead` | `0x71b2f8` |
| `~CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x6d9154` |
| `~CTaskComplexFacial` | `CTaskComplexFacial` | `0x75e1a4` |
| `~CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x75ffa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CTask` | `0x6d7498` | `0x326c3c` | No | No |  |

## Reference Graph

**Incoming:** 317 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccedc` | CTaskSimpleUninterruptable::~CTaskSimpleUninterruptable | CTaskSimpleUninterruptable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f881c` | CTaskSimpleFinishBrain::~CTaskSimpleFinishBrain | CTaskSimpleFinishBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fddb0` | CTaskComplexClimb::~CTaskComplexClimb | CTaskComplexClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdf38` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fefe4` | CTaskSimpleCarDriveTimed::~CTaskSimpleCarDriveTimed | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52487c` | CTaskSimplePause::~CTaskSimplePause | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524a68` | CTaskSimpleSay::~CTaskSimpleSay | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524cb0` | CTaskSimpleCower::~CTaskSimpleCower | CTaskSimpleCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524de4` | CTaskSimpleHandsUp::~CTaskSimpleHandsUp | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524f50` | CTaskSimpleUseAtm::~CTaskSimpleUseAtm | CTaskSimpleUseAtm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52507c` | CTaskSimpleScratchHead::~CTaskSimpleScratchHead | CTaskSimpleScratchHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5251a8` | CTaskSimpleLookAbout::~CTaskSimpleLookAbout | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bbfc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52de38` | CTaskComplexBeCop::~CTaskComplexBeCop | CTaskComplexBeCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a44c` | CTaskComplexCarDriveMissionFleeScene::~CTaskComplexCarDriveMissionFleeScene | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a5e0` | CTaskComplexUseClosestFreeScriptedAttractorRun::~CTaskComplexUseClosestFreeScriptedAttractorRun | CTaskComplexUseClosestFreeScriptedAttractorRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a6fc` | CTaskComplexUseClosestFreeScriptedAttractorSprint::~CTaskComplexUseClosestFreeScriptedAttractorSprint | CTaskComplexUseClosestFreeScriptedAttractorSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a818` | CTaskComplexCarDriveMissionKillPed::~CTaskComplexCarDriveMissionKillPed | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b584` | CTaskSimpleHailTaxi::~CTaskSimpleHailTaxi | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b730` | CTaskSimpleHailTaxiAndPause::~CTaskSimpleHailTaxiAndPause | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b964` | CTaskSimpleHitFromBack::~CTaskSimpleHitFromBack | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bb10` | CTaskSimpleHitFromFront::~CTaskSimpleHitFromFront | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bcbc` | CTaskSimpleHitFromLeft::~CTaskSimpleHitFromLeft | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68be68` | CTaskSimpleHitFromRight::~CTaskSimpleHitFromRight | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c014` | CTaskSimpleHitByGunFromRear::~CTaskSimpleHitByGunFromRear | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c1c0` | CTaskSimpleHitByGunFromFront::~CTaskSimpleHitByGunFromFront | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c36c` | CTaskSimpleHitByGunFromLeft::~CTaskSimpleHitByGunFromLeft | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c518` | CTaskSimpleHitByGunFromRight::~CTaskSimpleHitByGunFromRight | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c6c4` | CTaskSimpleHitWall::~CTaskSimpleHitWall | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c870` | CTaskSimpleHitFromBehind::~CTaskSimpleHitFromBehind | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ca1c` | CTaskSimpleChat::~CTaskSimpleChat | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cc50` | CTaskSimpleDetonate::~CTaskSimpleDetonate | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ce84` | CTaskSimpleAbseil::~CTaskSimpleAbseil | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d094` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e1f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f4c4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690778` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691a38` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692d08` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b42dc` | CTaskSimpleNone::~CTaskSimpleNone | CTaskSimpleNone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8f80` | CTaskSimpleRunNamedAnim::~CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d91e0` | CTaskSimpleRunAnim::~CTaskSimpleRunAnim | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d92ec` | CTaskSimpleRunTimedAnim::~CTaskSimpleRunTimedAnim | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d957c` | CTaskSimpleRunAnimLoopedMiddle::~CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edcd0` | CTaskSimpleSetCharIgnoreWeaponRangeFlag::~CTaskSimpleSetCharIgnoreWeaponRangeFlag | CTaskSimpleSetCharIgnoreWeaponRangeFlag | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9b38` | CTaskSimpleOnEscalator::~CTaskSimpleOnEscalator | CTaskSimpleOnEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9c90` | CTaskComplexBeStill::~CTaskComplexBeStill | CTaskComplexBeStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9da0` | CTaskSimpleTogglePedThreatScanner::~CTaskSimpleTogglePedThreatScanner | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9f84` | CTaskSimpleTriggerEvent::~CTaskSimpleTriggerEvent | CTaskSimpleTriggerEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa020` | CTaskSimpleSetCharDecisionMaker::~CTaskSimpleSetCharDecisionMaker | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa194` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::~CTaskSimpleWaitUntilLeaderAreaCodesMatch | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd610` | CTaskComplexUseEffectRunning::~CTaskComplexUseEffectRunning | CTaskComplexUseEffectRunning | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd708` | CTaskComplexUseEffectSprinting::~CTaskComplexUseEffectSprinting | CTaskComplexUseEffectSprinting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709890` | CTaskComplexLeaveCarAndDie::~CTaskComplexLeaveCarAndDie | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709ad8` | CTaskComplexLeaveAnyCar::~CTaskComplexLeaveAnyCar | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7202ec` | CTaskComplexDiveFromAttachedEntityAndGetUp::~CTaskComplexDiveFromAttachedEntityAndGetUp | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725050` | CTaskComplexWanderMedic::~CTaskComplexWanderMedic | CTaskComplexWanderMedic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e2e4` | CTaskComplexGoToPointUntilCollisionAndStandStill::~CTaskComplexGoToPointUntilCollisionAndStandStill | CTaskComplexGoToPointUntilCollisionAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e560` | CTaskComplexWanderStandard::~CTaskComplexWanderStandard | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e644` | CTaskComplexWanderCop::~CTaskComplexWanderCop | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e6fc` | CTaskComplexWanderCriminal::~CTaskComplexWanderCriminal | CTaskComplexWanderCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e7b8` | CTaskComplexWanderProstitute::~CTaskComplexWanderProstitute | CTaskComplexWanderProstitute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e874` | CTaskComplexUseEntryExit::~CTaskComplexUseEntryExit | CTaskComplexUseEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e9a8` | CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7405c8` | CTaskComplexGoToPointShooting::~CTaskComplexGoToPointShooting | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74097c` | CTaskComplexWanderGang::~CTaskComplexWanderGang | CTaskComplexWanderGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7622d4` | CTaskSimplePickUpEntity::~CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7624a0` | CTaskSimplePutDownEntity::~CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764e04` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntityAnyMeans | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d857c` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d89f0` | CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9ba4` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcfc4` | CTaskSimpleFightingControl::~CTaskSimpleFightingControl | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd9b0` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0378` | CTaskSimpleGunControl::~CTaskSimpleGunControl | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0f8c` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e15e4` | CTaskSimpleThrowControl::~CTaskSimpleThrowControl | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1948` | CTaskSimpleBeKickedOnGround::~CTaskSimpleBeKickedOnGround | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1c14` | CTaskSimpleBeHitWhileMoving::~CTaskSimpleBeHitWhileMoving | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2178` | CTaskSimpleChoking::~CTaskSimpleChoking | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2730` | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2b78` | CTaskComplexReactToAttack::~CTaskComplexReactToAttack | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3104` | CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e46a8` | CTaskComplexKillPedOnFootStealth::~CTaskComplexKillPedOnFootStealth | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4c74` | CTaskComplexKillPedOnFootMelee::~CTaskComplexKillPedOnFootMelee | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5b70` | CTaskComplexKillPedOnFootArmed::~CTaskComplexKillPedOnFootArmed | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7efc` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9ca4` | CTaskComplexDestroyCar::~CTaskComplexDestroyCar | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea2b0` | CTaskComplexDestroyCarMelee::~CTaskComplexDestroyCarMelee | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb0a0` | CTaskComplexDestroyCarArmed::~CTaskComplexDestroyCarArmed | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebbb8` | CTaskComplexRoadRage::~CTaskComplexRoadRage | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec354` | CTaskComplexKillAllThreats::~CTaskComplexKillAllThreats | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec6e4` | CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecc68` | CTaskSimpleStealthKill::~CTaskSimpleStealthKill | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed190` | CTaskComplexKillPedFromBoat::~CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed5a4` | CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef6e8` | CTaskSimpleStandStill::~CTaskSimpleStandStill | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef968` | CTaskSimpleSetStayInSamePlace::~CTaskSimpleSetStayInSamePlace | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef9f4` | CTaskSimpleSetKindaStayInSamePlace::~CTaskSimpleSetKindaStayInSamePlace | CTaskSimpleSetKindaStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efa80` | CTaskSimpleDuckToggle::~CTaskSimpleDuckToggle | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eff40` | CTaskSimpleDie::~CTaskSimpleDie | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f026c` | CTaskSimpleDieInCar::~CTaskSimpleDieInCar | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f02ec` | CTaskComplexDieInCar::~CTaskComplexDieInCar | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f08a8` | CTaskSimpleDrown::~CTaskSimpleDrown | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0974` | CTaskSimpleDrownInCar::~CTaskSimpleDrownInCar | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0af0` | CTaskComplexDie::~CTaskComplexDie | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0f6c` | CTaskSimpleDead::~CTaskSimpleDead | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f156c` | CTaskSimpleTired::~CTaskSimpleTired | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f184c` | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1a40` | CTaskSimpleSitIdle::~CTaskSimpleSitIdle | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f20ac` | CTaskSimpleStandUp::~CTaskSimpleStandUp | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f231c` | CTaskComplexSitDownThenIdleThenStandUp::~CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f26b0` | CTaskComplexObserveTrafficLights::~CTaskComplexObserveTrafficLights | CTaskComplexObserveTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2874` | CTaskComplexObserveTrafficLightsAndAchieveHeading::~CTaskComplexObserveTrafficLightsAndAchieveHeading | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2a2c` | CTaskComplexCrossRoadLookAndAchieveHeading::~CTaskComplexCrossRoadLookAndAchieveHeading | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2c3c` | CTaskSimpleTurn180::~CTaskSimpleTurn180 | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2d5c` | CTaskComplexHitResponse::~CTaskComplexHitResponse | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2ef4` | CTaskComplexHitByGunResponse::~CTaskComplexHitByGunResponse | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f31d8` | CTaskComplexSunbathe::~CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3f38` | CTaskComplexUseEffect::~CTaskComplexUseEffect | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f42cc` | CTaskComplexWaitAtAttractor::~CTaskComplexWaitAtAttractor | CTaskComplexWaitAtAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4394` | CTaskComplexUseAttractor::~CTaskComplexUseAttractor | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4998` | CTaskComplexWaitForDryWeather::~CTaskComplexWaitForDryWeather | CTaskComplexWaitForDryWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4a84` | CTaskComplexWaitForBus::~CTaskComplexWaitForBus | CTaskComplexWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4c00` | CTaskSimpleWaitForBus::~CTaskSimpleWaitForBus | CTaskSimpleWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4cd4` | CTaskSimpleWaitForPizza::~CTaskSimpleWaitForPizza | CTaskSimpleWaitForPizza | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4ee4` | CTaskComplexSequence::~CTaskComplexSequence | CTaskComplexSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f54b4` | CTaskComplexBeInGroup::~CTaskComplexBeInGroup | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f59ac` | CTaskComplexUsePairedAttractor::~CTaskComplexUsePairedAttractor | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6104` | CTaskComplexAttractorPartnerWait::~CTaskComplexAttractorPartnerWait | CTaskComplexAttractorPartnerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f620c` | CTaskComplexUseAttractorPartner::~CTaskComplexUseAttractorPartner | CTaskComplexUseAttractorPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6304` | CTaskComplexUseScriptedAttractor::~CTaskComplexUseScriptedAttractor | CTaskComplexUseScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f641c` | CTaskComplexOnFire::~CTaskComplexOnFire | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6840` | CTaskSimplePlayerOnFire::~CTaskSimplePlayerOnFire | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6c04` | CTaskSimpleIKManager::~CTaskSimpleIKManager | CTaskSimpleIKManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7190` | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f76a0` | CTaskSimpleIKLookAt::~CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7acc` | CTaskSimpleIKPointArm::~CTaskSimpleIKPointArm | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7ed0` | CTaskSimpleTriggerLookAt::~CTaskSimpleTriggerLookAt | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8074` | CTaskSimpleClearLookAt::~CTaskSimpleClearLookAt | CTaskSimpleClearLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8124` | CTaskComplexUseClosestFreeScriptedAttractor::~CTaskComplexUseClosestFreeScriptedAttractor | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8450` | CTaskComplexUseMobilePhone::~CTaskComplexUseMobilePhone | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8b18` | CTaskComplexUseGoggles::~CTaskComplexUseGoggles | CTaskComplexUseGoggles | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8cd0` | CTaskComplexInWater::~CTaskComplexInWater | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9084` | CTaskComplexUseSequence::~CTaskComplexUseSequence | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f935c` | CTaskSimpleWaitUntilAreaCodesMatch::~CTaskSimpleWaitUntilAreaCodesMatch | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9764` | CTaskComplexUseScriptedBrain::~CTaskComplexUseScriptedBrain | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700894` | CTaskComplexEnterCarAsDriver::~CTaskComplexEnterCarAsDriver | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700960` | CTaskComplexEnterCarAsPassenger::~CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700a20` | CTaskComplexOpenDriverDoor::~CTaskComplexOpenDriverDoor | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700ae8` | CTaskComplexOpenPassengerDoor::~CTaskComplexOpenPassengerDoor | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700c08` | CTaskComplexDragPedFromCar::~CTaskComplexDragPedFromCar | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700ebc` | CTaskComplexEnterCarAsDriverTimed::~CTaskComplexEnterCarAsDriverTimed | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70126c` | CTaskComplexEnterCarAsPassengerTimed::~CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70169c` | CTaskComplexEnterCarAsPassengerWait::~CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701e20` | CTaskComplexLeaveCarAsPassengerWait::~CTaskComplexLeaveCarAsPassengerWait | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7023ec` | CTaskComplexEnterBoatAsDriver::~CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70262c` | CTaskComplexStealCar::~CTaskComplexStealCar | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702ba4` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703cbc` | CTaskComplexLeaveBoat::~CTaskComplexLeaveBoat | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703f68` | CTaskComplexLeaveCarAndWander::~CTaskComplexLeaveCarAndWander | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704200` | CTaskComplexLeaveCarAndFlee::~CTaskComplexLeaveCarAndFlee | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704610` | CTaskComplexScreamInCarThenLeave::~CTaskComplexScreamInCarThenLeave | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704ae8` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7067a0` | CTaskComplexCarDrive::~CTaskComplexCarDrive | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7071e4` | CTaskComplexCarDriveWander::~CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707414` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707624` | CTaskComplexDriveToPoint::~CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707b98` | CTaskComplexDrivePointRoute::~CTaskComplexDrivePointRoute | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707dac` | CTaskComplexEnterAnyCarAsDriver::~CTaskComplexEnterAnyCarAsDriver | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708060` | CTaskComplexShuffleSeats::~CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7085bc` | CTaskSimpleCarSetTempAction::~CTaskSimpleCarSetTempAction | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cdc8` | CTaskComplexGoToCarDoorAndStandStill::~CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70de14` | CTaskSimpleCarAlign::~CTaskSimpleCarAlign | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e354` | CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e98c` | CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ec48` | CTaskSimplePickUpBike::~CTaskSimplePickUpBike | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70efd0` | CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f51c` | CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fb28` | CTaskSimpleCarGetIn::~CTaskSimpleCarGetIn | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ff48` | CTaskSimpleCarShuffle::~CTaskSimpleCarShuffle | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7101e8` | CTaskSimpleCarWaitToSlowDown::~CTaskSimpleCarWaitToSlowDown | CTaskSimpleCarWaitToSlowDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710438` | CTaskSimpleCarWaitForDoorNotToBeInUse::~CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7106dc` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7109dc` | CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711194` | CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711760` | CTaskSimpleCarGetOut::~CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711d78` | CTaskSimpleCarJumpOut::~CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7124f4` | CTaskSimpleCarForcePedOut::~CTaskSimpleCarForcePedOut | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7126b8` | CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712b80` | CTaskSimpleCarSlowDragPedOut::~CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7133dc` | CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713928` | CTaskSimpleCarSetPedSlowDraggedOut::~CTaskSimpleCarSetPedSlowDraggedOut | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713d60` | CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714490` | CTaskComplexCarSlowBeDraggedOutAndStandUp::~CTaskComplexCarSlowBeDraggedOutAndStandUp | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71497c` | CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714e9c` | CTaskSimpleCarFallOut::~CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715320` | CTaskSimpleSetPedAsAutoDriver::~CTaskSimpleSetPedAsAutoDriver | CTaskSimpleSetPedAsAutoDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715470` | CTaskComplexGoToBoatSteeringWheel::~CTaskComplexGoToBoatSteeringWheel | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715a78` | CTaskComplexGetOnBoatSeat::~CTaskComplexGetOnBoatSeat | CTaskComplexGetOnBoatSeat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715c70` | CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716078` | CTaskSimpleWaitUntilPedIsOutCar::~CTaskSimpleWaitUntilPedIsOutCar | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7161ec` | CTaskSimpleWaitUntilPedIsInCar::~CTaskSimpleWaitUntilPedIsInCar | CTaskSimpleWaitUntilPedIsInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b344` | CTaskSimpleHitHead::~CTaskSimpleHitHead | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b58c` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b820` | CTaskComplexEvasiveStep::~CTaskComplexEvasiveStep | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bac0` | CTaskSimpleEvasiveDive::~CTaskSimpleEvasiveDive | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bd48` | CTaskComplexEvasiveDiveAndGetUp::~CTaskComplexEvasiveDiveAndGetUp | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c078` | CTaskComplexHitPedWithCar::~CTaskComplexHitPedWithCar | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c63c` | CTaskSimpleKillPedWithCar::~CTaskSimpleKillPedWithCar | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ce14` | CTaskSimpleHurtPedWithCar::~CTaskSimpleHurtPedWithCar | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d144` | CTaskComplexWalkRoundCar::~CTaskComplexWalkRoundCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71df9c` | CTaskComplexWalkRoundBuildingAttempt::~CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f08c` | CTaskComplexWalkRoundObject::~CTaskComplexWalkRoundObject | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f98c` | CTaskComplexMoveBackAndJump::~CTaskComplexMoveBackAndJump | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fbbc` | CTaskComplexEvasiveCower::~CTaskComplexEvasiveCower | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720064` | CTaskComplexWalkRoundFire::~CTaskComplexWalkRoundFire | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721f74` | CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7222c8` | CTaskComplexTreatAccident::~CTaskComplexTreatAccident | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722818` | CTaskComplexMedicTreatInjuredPed::~CTaskComplexMedicTreatInjuredPed | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72368c` | CTaskComplexPresentIDToCop::~CTaskComplexPresentIDToCop | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723a24` | CTaskComplexDriveFireTruck::~CTaskComplexDriveFireTruck | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723ebc` | CTaskComplexUseSwatRope::~CTaskComplexUseSwatRope | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724414` | CTaskComplexUseWaterCannon::~CTaskComplexUseWaterCannon | CTaskComplexUseWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7245d0` | CTaskComplexExtinguishFireOnFoot::~CTaskComplexExtinguishFireOnFoot | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725128` | CTaskComplexWanderFlee::~CTaskComplexWanderFlee | CTaskComplexWanderFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7251ec` | CTaskComplexFleePoint::~CTaskComplexFleePoint | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725cb8` | CTaskComplexFleeEntity::~CTaskComplexFleeEntity | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7261b8` | CTaskComplexSmartFleePoint::~CTaskComplexSmartFleePoint | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72699c` | CTaskComplexSmartFleeEntity::~CTaskComplexSmartFleeEntity | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7270c8` | CTaskComplexFleeShooting::~CTaskComplexFleeShooting | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7275c4` | CTaskComplexFleeAnyMeans::~CTaskComplexFleeAnyMeans | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7286a0` | CTaskComplexGangLeader::~CTaskComplexGangLeader | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729c80` | CTaskComplexGangFollower::~CTaskComplexGangFollower | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b160` | CTaskSimpleGoToPointFine::~CTaskSimpleGoToPointFine | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b8d8` | CTaskComplexTrackEntity::~CTaskComplexTrackEntity | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c174` | CTaskGangHassleVehicle::~CTaskGangHassleVehicle | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d324` | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d974` | CTaskComplexStareAtPed::~CTaskComplexStareAtPed | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72df54` | CTaskSimpleDoHandSignal::~CTaskSimpleDoHandSignal | CTaskSimpleDoHandSignal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e1c0` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e6a8` | CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72eec8` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f2e0` | CTaskComplexPassObject::~CTaskComplexPassObject | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f7fc` | CTaskComplexGangJoinRespond::~CTaskComplexGangJoinRespond | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fbc4` | CTaskComplexProstituteSolicit::~CTaskComplexProstituteSolicit | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731a88` | CTaskSimpleGoToPoint::~CTaskSimpleGoToPoint | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7320b0` | CTaskSimpleAchieveHeading::~CTaskSimpleAchieveHeading | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732534` | CTaskComplexGoToPointAndStandStill::~CTaskComplexGoToPointAndStandStill | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732b9c` | CTaskComplexGoToPointAndStandStillTimed::~CTaskComplexGoToPointAndStandStillTimed | CTaskComplexGoToPointAndStandStillTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732f98` | CTaskComplexGoToPointAiming::~CTaskComplexGoToPointAiming | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7336c4` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::~CTaskComplexGoToPointAndStandStillAndAchieveHeading | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733c00` | CTaskComplexFollowPointRoute::~CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734f58` | CTaskComplexFollowNodeRoute::~CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737f7c` | CTaskComplexAvoidOtherPedWhileWandering::~CTaskComplexAvoidOtherPedWhileWandering | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738f84` | CTaskComplexAvoidEntity::~CTaskComplexAvoidEntity | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b204` | CTaskComplexGoToAttractor::~CTaskComplexGoToAttractor | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b5fc` | CTaskComplexGoToPointAnyMeans::~CTaskComplexGoToPointAnyMeans | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bcb4` | CTaskComplexTurnToFaceEntityOrCoord::~CTaskComplexTurnToFaceEntityOrCoord | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c2fc` | CTaskComplexFollowPatrolRoute::~CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cd84` | CTaskComplexGotoDoorAndOpen::~CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d6c0` | CTaskSimpleSlideToCoord::~CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d9cc` | CTaskComplexInvestigateDisturbance::~CTaskComplexInvestigateDisturbance | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740aa0` | CTaskInteriorBeInHouse::~CTaskInteriorBeInHouse | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740df8` | CTaskInteriorBeInOffice::~CTaskInteriorBeInOffice | CTaskInteriorBeInOffice | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74115c` | CTaskInteriorBeInShop::~CTaskInteriorBeInShop | CTaskInteriorBeInShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741434` | CTaskInteriorShopKeeper::~CTaskInteriorShopKeeper | CTaskInteriorShopKeeper | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741668` | CTaskInteriorGoToInfo::~CTaskInteriorGoToInfo | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741ab0` | CTaskInteriorUseInfo::~CTaskInteriorUseInfo | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7420b0` | CTaskInteriorSitInChair::~CTaskInteriorSitInChair | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7428a4` | CTaskInteriorLieInBed::~CTaskInteriorLieInBed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742f70` | CTaskInteriorSitAtDesk::~CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743978` | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743ec4` | CTaskComplexGetUpAndStandStill::~CTaskComplexGetUpAndStandStill | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7440e8` | CTaskSimpleFall::~CTaskSimpleFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7447b0` | CTaskComplexFallAndGetUp::~CTaskComplexFallAndGetUp | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744b04` | CTaskComplexFallAndStayDown::~CTaskComplexFallAndStayDown | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744d40` | CTaskComplexInAirAndLand::~CTaskComplexInAirAndLand | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745468` | CTaskSimpleInAir::~CTaskSimpleInAir | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745e88` | CTaskSimpleLand::~CTaskSimpleLand | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746264` | CTaskComplexFallToDeath::~CTaskComplexFallToDeath | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746c8c` | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7476c8` | CTaskComplexJump::~CTaskComplexJump | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747d40` | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74aba4` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c428` | CTaskComplexStuckInAir::~CTaskComplexStuckInAir | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fce8` | CTaskComplexPartnerDeal::~CTaskComplexPartnerDeal | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fff0` | CTaskComplexPartnerGreet::~CTaskComplexPartnerGreet | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750770` | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750c40` | CTaskComplexChat::~CTaskComplexChat | CTaskComplexChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7510cc` | CTaskComplexPartnerShove::~CTaskComplexPartnerShove | CTaskComplexPartnerShove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751260` | CTaskComplexWalkAlongsidePed::~CTaskComplexWalkAlongsidePed | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751a30` | CTaskComplexWaitForPed::~CTaskComplexWaitForPed | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751dc4` | CTaskComplexBeInCouple::~CTaskComplexBeInCouple | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752f0c` | CTaskSimplePlayerOnFoot::~CTaskSimplePlayerOnFoot | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7560ec` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758d18` | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7590ec` | CTaskComplexArrestPed::~CTaskComplexArrestPed | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759f4c` | CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a90c` | CTaskComplexKillCriminal::~CTaskComplexKillCriminal | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cc78` | CTaskComplexCopInCar::~CTaskComplexCopInCar | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dd44` | CTaskSimpleShakeFist::~CTaskSimpleShakeFist | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75df24` | CTaskSimpleFacial::~CTaskSimpleFacial | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e1c4` | CTaskComplexFacial::~CTaskComplexFacial | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e678` | CTaskSimpleAffectSecondaryBehaviour::~CTaskSimpleAffectSecondaryBehaviour | CTaskSimpleAffectSecondaryBehaviour | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e9fc` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760024` | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760a48` | CTaskSimpleDuck::~CTaskSimpleDuck | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761630` | CTaskSimpleDuckWhileShotsWhizzing::~CTaskSimpleDuckWhileShotsWhizzing | CTaskSimpleDuckWhileShotsWhizzing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762be0` | CTaskComplexFollowLeaderInFormation::~CTaskComplexFollowLeaderInFormation | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7636b0` | CTaskComplexFollowLeaderAnyMeans::~CTaskComplexFollowLeaderAnyMeans | CTaskComplexFollowLeaderAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763b34` | CTaskComplexSeekEntityAiming::~CTaskComplexSeekEntityAiming | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764004` | CTaskComplexFollowPedFootsteps::~CTaskComplexFollowPedFootsteps | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7651a0` | CTaskComplexInvestigateDeadPed::~CTaskComplexInvestigateDeadPed | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7659b0` | CTaskComplexReactToGunAimedAt::~CTaskComplexReactToGunAimedAt | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7660a0` | CTaskComplexWaitForBackup::~CTaskComplexWaitForBackup | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7665ac` | CTaskComplexExtinguishFires::~CTaskComplexExtinguishFires | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTask::operator_delete | CTask | DATA | Yes | Yes |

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
