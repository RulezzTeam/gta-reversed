# Function: `CTaskComplex`

> **Qualified Name:** `CTaskComplex::CTaskComplex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329ba0` |
| **Signature** | `void CTaskComplex(CTaskComplex * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplex` |
| **Class** | `CTaskComplex` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329ba0` .. `0x329baf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329ba0
 * Qualified namespace: CTaskComplex
 * Class / struct (namespace): CTaskComplex
 * Signature: void CTaskComplex(CTaskComplex * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x6d7500 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 */

void __thiscall CTaskComplex::CTaskComplex(CTaskComplex *this)

{
  CTaskComplex(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329bac` | **CALL** | `` | `(ram, 0x6d7500, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplex * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329ba0 | — |
| stmt_0 | StmtNode | call | 0x329bac | 0 |
| expr_1 | ExprNode | None (ram, 0x6d7500, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329bac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329bac | (ram, 0x6d7500, 8)((register, 0x4000, 8)) |  | (ram, 0x6d7500, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329bac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ba0\n0x329bac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329ba0 | 0x329bac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ba0\n0x329baf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329ba0 | 0x329baf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplex["CTaskComplex"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplex
    CTaskComplexDriveToPoint_caller["CTaskComplexDriveToPoint"]
    CTaskComplexDriveToPoint_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplex
    CTaskComplexWalkRoundCar_caller["CTaskComplexWalkRoundCar"]
    CTaskComplexWalkRoundCar_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplex
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplex
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplex
    CTaskComplexGangJoinRespond_caller["CTaskComplexGangJoinRespond"]
    CTaskComplexGangJoinRespond_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CTaskComplexWaitForPed_caller["CTaskComplexWaitForPed"]
    CTaskComplexWaitForPed_caller --> CTaskComplex
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CTaskComplexAvoidEntity_caller["CTaskComplexAvoidEntity"]
    CTaskComplexAvoidEntity_caller --> CTaskComplex
    CTaskComplexPlayHandSignalAnim_caller["CTaskComplexPlayHandSignalAnim"]
    CTaskComplexPlayHandSignalAnim_caller --> CTaskComplex
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplex
    CTaskComplexEnterCarAsPassengerWait_caller["CTaskComplexEnterCarAsPassengerWait"]
    CTaskComplexEnterCarAsPassengerWait_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplex
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplex
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CTaskComplexSeekCoverUntilTargetDead_caller["CTaskComplexSeekCoverUntilTargetDead"]
    CTaskComplexSeekCoverUntilTargetDead_caller --> CTaskComplex
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplex
    CTaskComplexFallToDeath_caller["CTaskComplexFallToDeath"]
    CTaskComplexFallToDeath_caller --> CTaskComplex
    CTaskComplexGoToPointShooting_caller["CTaskComplexGoToPointShooting"]
    CTaskComplexGoToPointShooting_caller --> CTaskComplex
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplex
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplex
    CTaskComplexPartner_caller["CTaskComplexPartner"]
    CTaskComplexPartner_caller --> CTaskComplex
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CTaskComplexSmartFleePoint_caller["CTaskComplexSmartFleePoint"]
    CTaskComplexSmartFleePoint_caller --> CTaskComplex
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplex
    CTaskComplexKillPedFromBoat_caller["CTaskComplexKillPedFromBoat"]
    CTaskComplexKillPedFromBoat_caller --> CTaskComplex
    CTaskComplexUseSwatRope_caller["CTaskComplexUseSwatRope"]
    CTaskComplexUseSwatRope_caller --> CTaskComplex
    CTaskComplexEnterCar_caller["CTaskComplexEnterCar"]
    CTaskComplexEnterCar_caller --> CTaskComplex
    CTaskComplexEvasiveCower_caller["CTaskComplexEvasiveCower"]
    CTaskComplexEvasiveCower_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CTaskComplexSequence_caller["CTaskComplexSequence"]
    CTaskComplexSequence_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CTaskComplexDestroyCar_caller["CTaskComplexDestroyCar"]
    CTaskComplexDestroyCar_caller --> CTaskComplex
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CTaskComplexFollowNodeRoute_caller["CTaskComplexFollowNodeRoute"]
    CTaskComplexFollowNodeRoute_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CTaskComplexUseGoggles_caller["CTaskComplexUseGoggles"]
    CTaskComplexUseGoggles_caller --> CTaskComplex
    CTaskComplexSmartFleeEntity_caller["CTaskComplexSmartFleeEntity"]
    CTaskComplexSmartFleeEntity_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CTaskGangHassleVehicle_caller["CTaskGangHassleVehicle"]
    CTaskGangHassleVehicle_caller --> CTaskComplex
    CTaskComplexUseWaterCannon_caller["CTaskComplexUseWaterCannon"]
    CTaskComplexUseWaterCannon_caller --> CTaskComplex
    CTaskComplexFacial_caller["CTaskComplexFacial"]
    CTaskComplexFacial_caller --> CTaskComplex
    CTaskComplexProstituteSolicit_caller["CTaskComplexProstituteSolicit"]
    CTaskComplexProstituteSolicit_caller --> CTaskComplex
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplex
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplex
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplex
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplex -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexFollowPointRoute` | `0x733ee8` |
| `CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x7074f8` |
| `Clone` | `CTaskComplexOpenDriverDoor` | `0x70a0cc` |
| `ControlSubTask` | `CTaskComplexKillPedFromBoat` | `0x6ed21c` |
| `CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x71cff0` |
| `Clone` | `CTaskComplexEnterCarAsDriver` | `0x709cb8` |
| `Clone` | `CTaskComplexGoToPointShooting` | `0x7405cc` |
| `Clone` | `CTaskComplexEnterAnyCarAsDriver` | `0x70c800` |
| `CreateFirstSubTask` | `CTaskComplexDestroyCar` | `0x6e9e74` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `CreateFirstSubTask` | `CTaskComplexFollowLeaderAnyMeans` | `0x7638ec` |
| `CTaskComplexGangJoinRespond` | `CTaskComplexGangJoinRespond` | `0x72f724` |
| `Clone` | `CTaskComplexProstituteSolicit` | `0x7314d8` |
| `Clone` | `CTaskComplexScreamInCarThenLeave` | `0x70b848` |
| `CTaskComplexWaitForPed` | `CTaskComplexWaitForPed` | `0x75193c` |
| `CreateNextSubTask` | `CTaskComplexArrestPed` | `0x759100` |
| `Clone` | `CTaskGangHassleVehicle` | `0x72c178` |
| `CTaskComplexAvoidEntity` | `CTaskComplexAvoidEntity` | `0x738e64` |
| `CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x6d8848` |
| `CreateSubTask` | `CTaskComplexPolicePursuit` | `0x75a170` |
| `CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x701558` |
| `Clone` | `CTaskComplexMoveBackAndJump` | `0x721994` |
| `Clone` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x717044` |
| `CreateFirstSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5ed4` |
| `CreateNextSubTask` | `CTaskComplexUseEntryExit` | `0x73d3b0` |
| `CreateSubTask` | `CTaskComplexDestroyCar` | `0x6e9d54` |
| `Clone` | `CTaskComplexGangJoinRespond` | `0x7313c8` |
| `CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed4a4` |
| `CreateFirstSubTask` | `CTaskComplexFleeEntity` | `0x725d9c` |
| `CTaskComplexFallToDeath` | `CTaskComplexFallToDeath` | `0x7461bc` |
| `CTaskComplexGoToPointShooting` | `CTaskComplexGoToPointShooting` | `0x733510` |
| `CreateFirstSubTask` | `CTaskInteriorShopKeeper` | `0x741500` |
| `CreateSubTask` | `CTaskComplexFleeAnyMeans` | `0x7275c8` |
| `CTaskComplexPartner` | `CTaskComplexPartner` | `0x74f09c` |
| `CreateNextSubTask` | `CTaskInteriorBeInOffice` | `0x740e48` |
| `Clone` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6fcd38` |
| `Clone` | `CTaskComplexUseSwatRope` | `0x724de8` |
| `Clone` | `CTaskComplexEnterCarAsDriverTimed` | `0x70a694` |
| `Clone` | `CTaskComplexFollowNodeRouteShooting` | `0x73e9ac` |
| `Clone` | `CTaskComplexCarDriveWander` | `0x70bdc8` |
| `Clone` | `CTaskComplexGoToBoatSteeringWheel` | `0x717258` |
| `CTaskComplexSmartFleePoint` | `CTaskComplexSmartFleePoint` | `0x7260f4` |
| `CreateNextSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762be4` |
| `CTaskComplexKillPedFromBoat` | `CTaskComplexKillPedFromBoat` | `0x6ed0bc` |
| `CTaskComplexUseSwatRope` | `CTaskComplexUseSwatRope` | `0x723dcc` |
| `CTaskComplexEnterCar` | `CTaskComplexEnterCar` | `0x6fd7a0` |
| `CTaskComplexEvasiveCower` | `CTaskComplexEvasiveCower` | `0x71fac8` |
| `Clone` | `CTaskComplexWaitForPed` | `0x752d80` |
| `CreateFirstSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed600` |
| `Clone` | `CTaskComplexFacial` | `0x761a54` |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x6f4d4c` |
| `Clone` | `CTaskComplexOpenPassengerDoor` | `0x70a2a0` |
| `CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x6e9b80` |
| `CreateSubTask` | `CTaskComplexLeaveCarAndWander` | `0x703fec` |
| `Clone` | `CTaskComplexEnterCarAsPassenger` | `0x709e84` |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x734d8c` |
| `Clone` | `CTaskComplexUsePairedAttractor` | `0x6fc698` |
| `CTaskComplexUseGoggles` | `CTaskComplexUseGoggles` | `0x6f8ac4` |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x72686c` |
| `Clone` | `CTaskComplexWaitForBackup` | `0x766e64` |
| `CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x72c03c` |
| `CTaskComplexUseWaterCannon` | `CTaskComplexUseWaterCannon` | `0x7243b8` |
| `CTaskComplexFacial` | `CTaskComplexFacial` | `0x75e12c` |
| `CTaskComplexProstituteSolicit` | `CTaskComplexProstituteSolicit` | `0x72fa90` |
| `CreateSubTask` | `CTaskComplexCarDrive` | `0x706aa0` |
| `CreateSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x704394` |
| `Clone` | `CTaskComplexUseGoggles` | `0x6fcf5c` |
| `Clone` | `CTaskComplexEvasiveCower` | `0x721a80` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692d0c` |
| `Clone` | `CTaskComplexEvasiveDiveAndGetUp` | `0x720aa4` |
| `CreateNextSubTask` | `CTaskInteriorShopKeeper` | `0x7414a8` |
| `Clone` | `CTaskComplexCarDriveMission` | `0x70bf9c` |
| `Clone` | `CTaskComplexStealCar` | `0x70aeb0` |
| `CreateNextSubTask` | `CTaskComplexCopInCar` | `0x75d068` |
| `CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x750590` |
| `CTaskInteriorBeInOffice` | `CTaskInteriorBeInOffice` | `0x740d98` |
| `Clone` | `CTaskComplexPlayHandSignalAnim` | `0x6d98d0` |
| `CTaskComplexKillPedOnFootStealth` | `CTaskComplexKillPedOnFootStealth` | `0x6e4570` |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x75a70c` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x689a54` |
| `CTaskComplexLeaveBoat` | `CTaskComplexLeaveBoat` | `0x703bd4` |
| `Clone` | `CTaskComplexUseAttractor` | `0x6fbf98` |
| `CTaskInteriorUseInfo` | `CTaskInteriorUseInfo` | `0x7419f4` |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` |
| `CreateSubTask` | `CTaskComplexGoToPointAiming` | `0x732fc0` |
| `CTaskComplexEnterAnyCarAsDriver` | `CTaskComplexEnterAnyCarAsDriver` | `0x707d58` |
| `ComputePedToChaseResponse` | `CEventHandler` | `0x55620c` |
| `Clone` | `CTaskComplexKillPedOnFoot` | `0x6ee8fc` |
| `Clone` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x7202f0` |
| `CTaskComplexCrossRoadLookAndAchieveHeading` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6f29c0` |
| `CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec5fc` |
| `CreateFirstSubTask` | `CTaskInteriorBeInHouse` | `0x740d20` |
| `CTaskComplexExtinguishFires` | `CTaskComplexExtinguishFires` | `0x766554` |
| `Clone` | `CTaskComplexFleeAnyMeans` | `0x7281dc` |
| `Clone` | `CTaskComplexShuffleSeats` | `0x70c8ec` |
| `CTaskComplexWanderProstitute` | `CTaskComplexWanderProstitute` | `0x73ad08` |
| `Clone` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6fb5b8` |
| `Clone` | `CTaskComplexGotoDoorAndOpen` | `0x73cda8` |
| `CTaskComplexArrestPed` | `CTaskComplexArrestPed` | `0x759014` |
| `Clone` | `CTaskComplexKillAllThreats` | `0x6ef390` |
| `CTaskComplexGoToPointAndStandStillTimed` | `CTaskComplexGoToPointAndStandStillTimed` | `0x732aa0` |
| `CTaskComplexUseScriptedAttractor` | `CTaskComplexUseScriptedAttractor` | `0x6f62a8` |
| `CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759dfc` |
| `Clone` | `CTaskComplexWalkRoundFire` | `0x721ca4` |
| `CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x7273c4` |
| `Clone` | `CTaskComplexEnterCarAsPassengerTimed` | `0x70a7f4` |
| `CreateFirstSubTask` | `CTaskComplexUseAttractorPartner` | `0x6f6218` |
| `CreateSubTask` | `CTaskComplexSmartFleePoint` | `0x72627c` |
| `CTaskComplexWaitForBus` | `CTaskComplexWaitForBus` | `0x6f4a2c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CTaskInteriorGoToInfo` | `CTaskInteriorGoToInfo` | `0x7415f8` |
| `ControlSubTask` | `CTaskComplexOnFire` | `0x6f6570` |
| `CTaskComplexGetUpAndStandStill` | `CTaskComplexGetUpAndStandStill` | `0x743e70` |
| `CreateFirstSubTask` | `CTaskComplexInWater` | `0x6f8da0` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb0c8` |
| `CreateFirstSubTask` | `CTaskComplexLeaveAnyCar` | `0x703d94` |
| `Clone` | `CTaskComplexObserveTrafficLights` | `0x6fb720` |
| `CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x763ed8` |
| `Clone` | `CTaskComplexPresentIDToCop` | `0x724cf0` |
| `Clone` | `CTaskComplexCarSlowBeDraggedOut` | `0x716fc8` |
| `Clone` | `CTaskInteriorShopKeeper` | `0x741438` |
| `CreateNextSubTask` | `CTaskComplexStealCar` | `0x702630` |
| `Clone` | `CTaskComplexWanderGang` | `0x740980` |
| `ComputeVehicleOnFireResponse` | `CEventHandler` | `0x5588b4` |
| `CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x7065cc` |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x6f5430` |
| `Clone` | `CTaskGangHasslePed` | `0x7311cc` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68953c` |
| `SteerAICarParkPerpendicular` | `CCarCtrl` | `0x4baf68` |
| `CTaskComplexOpenDriverDoor` | `CTaskComplexOpenDriverDoor` | `0x700964` |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x732400` |
| `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x7143a8` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntityAiming` | `0x763c4c` |
| `Clone` | `CTaskComplexGoPickUpEntity` | `0x761d84` |
| `CreateSubTask` | `CTaskComplexStuckInAir` | `0x74c42c` |
| `CreateFirstSubTask` | `CTaskComplexDie` | `0x6f0ca0` |
| `CTaskComplexHitResponse` | `CTaskComplexHitResponse` | `0x6f2d00` |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bb6c` |
| `Clone` | `CTaskComplexLeaveCarAsPassengerWait` | `0x70abd0` |
| `Clone` | `CTaskComplexGoToCarDoorAndStandStill` | `0x716298` |
| `CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e098` |
| `CreateNextSubTask` | `CTaskComplexSeekEntityAiming` | `0x763b38` |
| `CTaskComplexUseScriptedBrain` | `CTaskComplexUseScriptedBrain` | `0x6f9604` |
| `CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x75fec0` |
| `Clone` | `CTaskComplexPartnerGreet` | `0x7528b0` |
| `Clone` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ef544` |
| `CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x703e68` |
| `CTaskComplexFollowLeaderInFormation` | `CTaskComplexFollowLeaderInFormation` | `0x7629b4` |
| `CreateNextSubTask` | `CTaskGangHasslePed` | `0x72d328` |
| `CreateFirstSubTask` | `CTaskComplexCarDrive` | `0x706d10` |
| `SteerAICarParkParallel` | `CCarCtrl` | `0x4bb268` |
| `Clone` | `CTaskComplexFallToDeath` | `0x74d43c` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `CTaskComplexTrackEntity` | `CTaskComplexTrackEntity` | `0x72b7a0` |
| `Clone` | `CTaskComplexChat` | `0x750c44` |
| `Clone` | `CTaskComplexDrivePointRoute` | `0x70c4fc` |
| `Clone` | `CTaskComplexExtinguishFires` | `0x7670a4` |
| `CTaskComplexOnFire` | `CTaskComplexOnFire` | `0x6f63c8` |
| `CTaskComplexUseMobilePhone` | `CTaskComplexUseMobilePhone` | `0x6f83e8` |
| `CreateSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b6cc` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d098` |
| `CreateSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec798` |
| `Clone` | `CTaskComplexInAirAndLand` | `0x74d008` |
| `CTaskComplexFollowLeaderAnyMeans` | `CTaskComplexFollowLeaderAnyMeans` | `0x7635b4` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea87c` |
| `Clone` | `CTaskComplexBeStill` | `0x6f9c94` |
| `Clone` | `CTaskComplexWaitAtAttractor` | `0x6fbf38` |
| `CTaskComplexWalkRoundFire` | `CTaskComplexWalkRoundFire` | `0x71ffc8` |
| `CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x713c3c` |
| `CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x70252c` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `Clone` | `CTaskComplexTreatAccident` | `0x72495c` |
| `CreateFirstSubTask` | `CTaskComplexGangFollower` | `0x72a1e8` |
| `Clone` | `CTaskComplexEvasiveStep` | `0x720708` |
| `CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x700aec` |
| `Clone` | `CTaskComplexWaitForBus` | `0x6fc0d4` |
| `CTaskComplexPartnerShove` | `CTaskComplexPartnerShove` | `0x750fc0` |
| `CTaskComplexTreatAccident` | `CTaskComplexTreatAccident` | `0x72226c` |
| `CreateSubTask` | `CTaskComplexRoadRage` | `0x6ebd1c` |
| `CTaskComplexDestroyCarMelee` | `CTaskComplexDestroyCarMelee` | `0x6ea1c8` |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x733948` |
| `Clone` | `CTaskComplexLeaveBoat` | `0x70b23c` |
| `Clone` | `CTaskComplexCopInCar` | `0x75db9c` |
| `CTaskInteriorBeInHouse` | `CTaskInteriorBeInHouse` | `0x740a40` |
| `CTaskComplexInvestigateDeadPed` | `CTaskComplexInvestigateDeadPed` | `0x7650b8` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `Clone` | `CTaskComplexArrestPed` | `0x75da10` |
| `CTaskComplexPartnerGreet` | `CTaskComplexPartnerGreet` | `0x74fec4` |
| `Clone` | `CTaskComplexHitPedWithCar` | `0x720cc4` |
| `CreateSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704698` |
| `CTaskComplexWaitForDryWeather` | `CTaskComplexWaitForDryWeather` | `0x6f4944` |
| `CreateFirstSubTask` | `CTaskInteriorUseInfo` | `0x741f1c` |
| `Clone` | `CTaskInteriorBeInHouse` | `0x740aa4` |
| `Clone` | `CTaskComplexInvestigateDeadPed` | `0x766b68` |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` |
| `Clone` | `CTaskComplexLeaveAnyCar` | `0x709adc` |
| `Clone` | `CTaskComplexExtinguishFireOnFoot` | `0x724efc` |
| `CTaskComplexStuckInAir` | `CTaskComplexStuckInAir` | `0x74c3d4` |
| `CleanUpThisPed` | `CTheScripts` | `0x519fcc` |
| `CTaskComplexJump` | `CTaskComplexJump` | `0x747668` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5168` |
| `CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d1e0` |
| `ControlSubTask` | `CTaskComplexStuckInAir` | `0x74c6f0` |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` |
| `Clone` | `CTaskComplexInWater` | `0x6fd048` |
| `Clone` | `CTaskComplexUseAttractorPartner` | `0x6fc750` |
| `CreateSubTask` | `CTaskComplexWalkAlongsidePed` | `0x7512ac` |
| `Clone` | `CTaskComplexDestroyCarMelee` | `0x6ef224` |
| `Clone` | `CTaskComplexPolicePursuit` | `0x75da74` |
| `CreateSubTask` | `CTaskComplexDriveFireTruck` | `0x723ac8` |
| `CTaskComplexBeInCouple` | `CTaskComplexBeInCouple` | `0x751ca8` |
| `CreateFirstSubTask` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f8130` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `CTaskComplexKillPedOnFootArmed` | `CTaskComplexKillPedOnFootArmed` | `0x6e5a40` |
| `Clone` | `CTaskComplexCarDrive` | `0x70bb98` |
| `CreateNextSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73d9ec` |
| `Clone` | `CTaskComplexUseWaterCannon` | `0x724eac` |
| `Clone` | `CTaskComplexGangLeader` | `0x7310d0` |
| `Clone` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x73f4d0` |
| `Clone` | `CTaskComplexRoadRage` | `0x6ef330` |
| `Clone` | `CTaskComplexWanderStandard` | `0x73e564` |
| `CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x75117c` |
| `Clone` | `CTaskComplexGoToPointUntilCollisionAndStandStill` | `0x73e2e8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x689388` |
| `ControlSubTask` | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` | `0x764f8c` |
| `CTaskComplexSeekEntityAiming` | `CTaskComplexSeekEntityAiming` | `0x763a48` |
| `CreateSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x70177c` |
| `Clone` | `CTaskComplexKillPedFromBoat` | `0x6ef4e4` |
| `CTaskComplexKillAllThreats` | `CTaskComplexKillAllThreats` | `0x6ec2e4` |
| `CreateFirstSubTask` | `CTaskComplexDrivePointRoute` | `0x707c88` |
| `CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d83c` |
| `CreateFirstSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73dc30` |
| `Clone` | `CTaskComplexFollowLeaderAnyMeans` | `0x764a20` |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x7366b4` |
| `Clone` | `CTaskComplexPartnerShove` | `0x752c48` |
| `CreateNextSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5b7c` |
| `CreateFirstSubTask` | `CTaskComplexSmartFleeEntity` | `0x726b58` |
| `CreateNextSubTask` | `CTaskComplexCarDrive` | `0x7067a4` |
| `Clone` | `CTaskComplexReactToAttack` | `0x6ee870` |
| `Clone` | `CTaskComplexUseEntryExit` | `0x73e878` |
| `CTaskComplexGangLeader` | `CTaskComplexGangLeader` | `0x7285b4` |
| `CreateSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea664` |
| `CTaskComplexInWater` | `CTaskComplexInWater` | `0x6f8c7c` |
| `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x733618` |
| `Clone` | `CTaskComplexKillPedOnFootArmed` | `0x6eec48` |
| `Clone` | `CTaskComplexFollowLeaderInFormation` | `0x764990` |
| `Clone` | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` | `0x764e08` |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dd3c` |
| `Clone` | `CTaskComplexReactToGunAimedAt` | `0x766cec` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fdf3c` |
| `Clone` | `CTaskComplexTrackEntity` | `0x72b8ec` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorStandStill` | `0x6abec0` |
| `CTaskComplexKillPedOnFootMelee` | `CTaskComplexKillPedOnFootMelee` | `0x6e4b8c` |
| `Clone` | `CTaskComplexSmartFleeEntity` | `0x727ecc` |
| `Clone` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6fb814` |
| `CTaskComplexExtinguishFireOnFoot` | `CTaskComplexExtinguishFireOnFoot` | `0x724568` |
| `Clone` | `CTaskComplexLeaveCarAndDie` | `0x709894` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bc00` |
| `CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x6f3e64` |
| `CreateSubTask` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6f2878` |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f80c8` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e4c88` |
| `Clone` | `CTaskComplexWanderProstitute` | `0x73e7bc` |
| `CTaskInteriorShopKeeper` | `CTaskInteriorShopKeeper` | `0x741384` |
| `CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed468` |
| `Clone` | `CTaskComplexKillCriminal` | `0x75dacc` |
| `CTaskComplexEnterCarAsDriverTimed` | `CTaskComplexEnterCarAsDriverTimed` | `0x700dc8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6896ec` |
| `Clone` | `CTaskComplexSignalAtPed` | `0x73125c` |
| `Clone` | `CTaskComplexDragPedFromCar` | `0x70a4a4` |
| `CreateFirstSubTask` | `CTaskInteriorBeInOffice` | `0x741048` |
| `CTaskComplexMoveBackAndJump` | `CTaskComplexMoveBackAndJump` | `0x71f938` |
| `CreateSubTask` | `CTaskComplexJump` | `0x74789c` |
| `CreateFirstSubTask` | `CTaskGangHasslePed` | `0x72d428` |
| `CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x73bf6c` |
| `Clone` | `CTaskComplexUseScriptedAttractor` | `0x6fc7b0` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `CreateFirstSubTask` | `CTaskComplexAttractorPartnerWait` | `0x6f6110` |
| `CTaskComplexUseSequence` | `CTaskComplexUseSequence` | `0x6f8f34` |
| `FUN_00705028` | `—` | `0x705028` |
| `CTaskComplexAvoidOtherPedWhileWandering` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737e54` |
| `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6f2808` |
| `CTaskComplexWaitForBackup` | `CTaskComplexWaitForBackup` | `0x765f64` |
| `ComputeResponseNewGangMember` | `CGroupEventHandler` | `0x6b056c` |
| `Clone` | `CTaskComplexLeaveCar` | `0x70b02c` |
| `Clone` | `CTaskComplexJump` | `0x74d73c` |
| `CTaskComplexAttractorPartnerWait` | `CTaskComplexAttractorPartnerWait` | `0x6f6098` |
| `ControlSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6eda54` |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cc60` |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x744734` |
| `Clone` | `CTaskComplexUseEffectSprinting` | `0x6fd70c` |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x700898` |
| `CTaskComplexOpenPassengerDoor` | `CTaskComplexOpenPassengerDoor` | `0x700a24` |
| `Clone` | `CTaskComplexOnFire` | `0x6fc800` |
| `Clone` | `CTaskComplexGetUpAndStandStill` | `0x74cbc4` |
| `CTaskComplexFleeShooting` | `CTaskComplexFleeShooting` | `0x726edc` |
| `CreateTask` | `CTaskComplexLeaveAnyCar` | `0x687880` |
| `CreateSubTask` | `CTaskComplexFollowPedFootsteps` | `0x764018` |
| `CTaskComplexRoadRage` | `CTaskComplexRoadRage` | `0x6ebae4` |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x6e2fc0` |
| `Clone` | `CTaskComplexPassObject` | `0x731350` |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bbd0` |
| `Clone` | `CTaskComplexUseSequence` | `0x6fd134` |
| `CTaskComplexPassObject` | `CTaskComplexPassObject` | `0x72f1f0` |
| `ControlSubTask` | `CTaskComplexBeInCouple` | `0x752144` |
| `CTaskComplexDie` | `CTaskComplexDie` | `0x6f0a24` |
| `CTaskComplexEnterBoatAsDriver` | `CTaskComplexEnterBoatAsDriver` | `0x702318` |
| `CreateNextSubTask` | `CTaskComplexDrivePointRoute` | `0x707b9c` |
| `Clone` | `CTaskComplexWalkRoundCar` | `0x7211f0` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x6891d8` |
| `CTaskComplexObserveTrafficLights` | `CTaskComplexObserveTrafficLights` | `0x6f2654` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `CTaskComplexScreamInCarThenLeave` | `CTaskComplexScreamInCarThenLeave` | `0x704520` |
| `CreateNextSubTask` | `CTaskComplexDriveFireTruck` | `0x723a28` |
| `Clone` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73ff98` |
| `Clone` | `CTaskComplexHitByGunResponse` | `0x6fbd34` |
| `CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x725b90` |
| `CTaskComplexDrivePointRoute` | `CTaskComplexDrivePointRoute` | `0x707a5c` |
| `CreateNextSubTask` | `CTaskComplexBeInCouple` | `0x751f78` |
| `Clone` | `CTaskComplexStareAtPed` | `0x72d978` |
| `CTaskComplexReactToGunAimedAt` | `CTaskComplexReactToGunAimedAt` | `0x7658d4` |
| `ComputeResponseGather` | `CGroupEventHandler` | `0x6b188c` |
| `CreateFirstSubTask` | `CTaskComplexGoToAttractor` | `0x73b274` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `ControlSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x763128` |
| `CTaskComplexMedicTreatInjuredPed` | `CTaskComplexMedicTreatInjuredPed` | `0x7226a4` |
| `ControlSubTask` | `CTaskComplexDestroyCarMelee` | `0x6eac1c` |
| `CTaskComplexInAirAndLand` | `CTaskComplexInAirAndLand` | `0x744cd0` |
| `Clone` | `CTaskComplexBeInGroup` | `0x6fc4fc` |
| `Clone` | `CTaskComplexDriveToPoint` | `0x70c238` |
| `CTaskComplexEnterCarAsPassengerTimed` | `CTaskComplexEnterCarAsPassengerTimed` | `0x70115c` |
| `CreateNextSubTask` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6f2908` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691a3c` |
| `CreateFirstSubTask` | `CTaskComplexKillAllThreats` | `0x6ec4d4` |
| `CreateSubTask` | `CTaskComplexFleePoint` | `0x725368` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `Clone` | `CTaskComplexKillPedGroupOnFoot` | `0x6ef3f0` |
| `Clone` | `CTaskComplexUseMobilePhone` | `0x6fce2c` |
| `Clone` | `CTaskComplexSmartFleePoint` | `0x727e20` |
| `Clone` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73fa34` |
| `CreateSubTask` | `CTaskComplexFleeEntity` | `0x725cbc` |
| `Clone` | `CTaskInteriorBeInOffice` | `0x740dfc` |
| `Clone` | `CTaskComplexLeaveCarAndFlee` | `0x70b5f4` |
| `Clone` | `CTaskComplexDriveFireTruck` | `0x724d4c` |
| `CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x706654` |
| `CreateSubTask` | `CTaskComplexOnFire` | `0x6f6444` |
| `Clone` | `CTaskComplexUseScriptedBrain` | `0x6fd494` |
| `CTaskComplexDestroyCarArmed` | `CTaskComplexDestroyCarArmed` | `0x6eaf84` |
| `Clone` | `CTaskComplexWalkRoundObject` | `0x721710` |
| `CreateSubTask` | `CTaskComplexSmartFleeEntity` | `0x7269a0` |
| `CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x73cc84` |
| `Clone` | `CTaskComplexHitResponse` | `0x6fbc10` |
| `CreateFirstSubTask` | `CTaskComplexEnterCarAsDriverTimed` | `0x700f58` |
| `CreateSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb490` |
| `Clone` | `CTaskComplexUseEffectRunning` | `0x6fd614` |
| `Clone` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6fb994` |
| `CTaskComplexFleePoint` | `CTaskComplexFleePoint` | `0x725130` |
| `ControlSubTask` | `CTaskComplexCopInCar` | `0x75d36c` |
| `Clone` | `CTaskInteriorGoToInfo` | `0x74166c` |
| `Clone` | `CTaskComplexFleeShooting` | `0x7280f8` |
| `Clone` | `CTaskComplexPartnerDeal` | `0x7527e0` |
| `CTaskComplexHitByGunResponse` | `CTaskComplexHitByGunResponse` | `0x6f2e98` |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x7072bc` |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x736950` |
| `Clone` | `CTaskComplexFollowNodeRoute` | `0x73f90c` |
| `CTaskComplexHitPedWithCar` | `CTaskComplexHitPedWithCar` | `0x71bf88` |
| `Clone` | `CTaskComplexInvestigateDisturbance` | `0x74050c` |
| `CTaskComplexSitDownThenIdleThenStandUp` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f222c` |
| `CreateSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x7144b4` |
| `CreateSubTask` | `CTaskComplexFollowLeaderAnyMeans` | `0x763758` |
| `CreateFirstSubTask` | `CTaskComplexUseScriptedAttractor` | `0x6f6310` |
| `CreateSubTask` | `CTaskComplexStealCar` | `0x7027dc` |
| `CreateFirstSubTask` | `CTaskComplexEnterCarAsPassengerTimed` | `0x701308` |
| `Clone` | `CTaskComplexGoToPointAndStandStill` | `0x73ef90` |
| `ControlSubTask` | `CTaskComplexRoadRage` | `0x6ec0d8` |
| `CTaskComplexFallAndStayDown` | `CTaskComplexFallAndStayDown` | `0x744a54` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x688e78` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f4c8` |
| `Clone` | `CTaskComplexMedicTreatInjuredPed` | `0x724ac0` |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x7070e8` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `CreateNextSubTask` | `CTaskInteriorBeInHouse` | `0x740af0` |
| `CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x7040e8` |
| `CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x73d8d8` |
| `CTaskComplexGoToPointAiming` | `CTaskComplexGoToPointAiming` | `0x732e5c` |
| `Clone` | `CTaskComplexFallAndGetUp` | `0x74cd18` |
| `CTaskComplexDriveFireTruck` | `CTaskComplexDriveFireTruck` | `0x7238ec` |
| `CTaskComplexCopInCar` | `CTaskComplexCopInCar` | `0x75cad8` |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` |
| `Clone` | `CTaskComplexWanderCop` | `0x73e648` |
| `Clone` | `CTaskComplexKillPedOnFootStealth` | `0x6eead4` |
| `CTaskComplexShuffleSeats` | `CTaskComplexShuffleSeats` | `0x707f54` |
| `Clone` | `CTaskComplexSequence` | `0x6fc3b8` |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x7446e8` |
| `CTaskComplexDieInCar` | `CTaskComplexDieInCar` | `0x6f0288` |
| `CreateSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c418` |
| `CreateNextSubTask` | `CTaskComplexKillAllThreats` | `0x6ec358` |
| `CTaskComplexFollowLeaderInFormation` | `CTaskComplexFollowLeaderInFormation` | `0x762ac8` |
| `CreateSubTask` | `CTaskComplexHitPedWithCar` | `0x71c108` |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71de00` |
| `CTaskComplexGoToAttractor` | `CTaskComplexGoToAttractor` | `0x73b164` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6898a0` |
| `Clone` | `CTaskComplexWalkAlongsidePed` | `0x752d08` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x69077c` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `CreateSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5d8c` |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x7007e0` |
| `Clone` | `CTaskComplexWanderCriminal` | `0x73e700` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `CTaskComplexWaitAtAttractor` | `CTaskComplexWaitAtAttractor` | `0x6f4260` |
| `CTaskComplexPresentIDToCop` | `CTaskComplexPresentIDToCop` | `0x7235c8` |
| `Clone` | `CTaskComplexAttractorPartnerWait` | `0x6fc6f0` |
| `CTaskComplexPartnerDeal` | `CTaskComplexPartnerDeal` | `0x74fbc4` |
| `Clone` | `CTaskComplexGangFollower` | `0x729ce0` |
| `CTaskComplexFallAndStayDown` | `CTaskComplexFallAndStayDown` | `0x744a98` |
| `Clone` | `CTaskComplexUseEffect` | `0x6fbebc` |
| `Clone` | `CTaskComplexGetOnBoatSeat` | `0x7172c0` |
| `CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x73b45c` |
| `CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71bc78` |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |
| `CreateNextSubTask` | `CTaskGangHassleVehicle` | `0x72c204` |
| `CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701d4c` |
| `Clone` | `CTaskComplexAvoidEntity` | `0x73fc38` |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` |
| `Clone` | `CTaskComplexFallAndStayDown` | `0x74ceac` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e1f8` |
| `CTaskComplexChat` | `CTaskComplexChat` | `0x750b44` |
| `Clone` | `CTaskComplexGoToAttractor` | `0x73fcdc` |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x702adc` |
| `Clone` | `CTaskComplexGoToPointAndStandStillTimed` | `0x73f0b4` |
| `GetPartnerSequence` | `CTaskComplexPartnerChat` | `0x7507c8` |
| `Clone` | `CTaskComplexLeaveCarAndWander` | `0x70b3ec` |
| `Clone` | `CTaskComplexFleePoint` | `0x727cd4` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x72e584` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |
| `CreateFirstSubTask` | `CTaskComplexEnterAnyCarAsDriver` | `0x707db8` |
| `CTaskComplexGetOnBoatSeat` | `CTaskComplexGetOnBoatSeat` | `0x7159a4` |
| `Clone` | `CTaskComplexWalkRoundBuildingAttempt` | `0x72141c` |
| `CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x6f3030` |
| `CreateSubTask` | `CTaskComplexArrestPed` | `0x75949c` |
| `Clone` | `CTaskComplexEnterCarAsPassengerWait` | `0x70a968` |
| `Clone` | `CTaskComplexKillPedOnFootMelee` | `0x6eebd4` |
| `_GLOBAL__sub_I_TaskBasic.cpp` | `—` | `0x3375c4` |
| `Clone` | `CTaskInteriorUseInfo` | `0x741ab4` |
| `Clone` | `CTaskComplexGoToPointAiming` | `0x73f1b0` |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x736be8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x689028` |
| `ControlSubTask` | `CTaskComplexFollowLeaderAnyMeans` | `0x76396c` |
| `Clone` | `CTaskComplexFollowPedFootsteps` | `0x764ce0` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |
| `CTaskComplexWanderGang` | `CTaskComplexWanderGang` | `0x737c08` |
| `Clone` | `CTaskComplexDieInCar` | `0x6fa9e0` |
| `Clone` | `CTaskComplexGoToPointAnyMeans` | `0x73fd5c` |
| `CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x71b72c` |
| `Clone` | `CTaskComplexDestroyCarArmed` | `0x6ef298` |
| `CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x71ef6c` |
| `Clone` | `CTaskComplexStuckInAir` | `0x74de54` |
| `CTaskComplexUseSwatRope` | `CTaskComplexUseSwatRope` | `0x723d84` |
| `Clone` | `CTaskComplexWaitForDryWeather` | `0x6fbfe8` |
| `CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x73cc1c` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `Clone` | `CTaskGoToVehicleAndLean` | `0x7312d4` |
| `Clone` | `CTaskComplexDie` | `0x6fad3c` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5554` |
| `CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729ab4` |
| `CreateSubTask` | `CTaskComplexFollowNodeRoute` | `0x735b90` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |
| `Clone` | `CTaskComplexPartnerChat` | `0x752988` |
| `Clone` | `CTaskComplexDestroyCar` | `0x6ef010` |
| `CTaskComplexReactToAttack` | `CTaskComplexReactToAttack` | `0x6e2a60` |
| `CTaskComplexUseAttractorPartner` | `CTaskComplexUseAttractorPartner` | `0x6f61a0` |
| `CTaskComplexUseAttractor` | `CTaskComplexUseAttractor` | `0x6f4338` |
| `CTaskComplexGoToBoatSteeringWheel` | `CTaskComplexGoToBoatSteeringWheel` | `0x715394` |
| `Clone` | `CTaskComplexSeekEntityAiming` | `0x764a9c` |
| `CTaskComplexUsePairedAttractor` | `CTaskComplexUsePairedAttractor` | `0x6f5948` |
| `Clone` | `CTaskComplexFleeEntity` | `0x727d80` |
| `Clone` | `CTaskComplexBeInCouple` | `0x752e04` |
| `Clone` | `CTaskComplexEnterBoatAsDriver` | `0x70ad40` |
| `CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x73b4d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x6d7500` | `0x329bac` | No | No |  |

## Reference Graph

**Incoming:** 556 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fdf78` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bc3c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68792c` | CTaskComplexLeaveAnyCar::CreateTask | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688f9c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68914c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6892fc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6894ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689660` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689810` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6899c4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689b78` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d0d4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e234` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f504` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6907b8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691a78` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692d48` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d98f4` | CTaskComplexPlayHandSignalAnim::Clone | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee8a4` | CTaskComplexReactToAttack::Clone | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee934` | CTaskComplexKillPedOnFoot::Clone | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeaf4` | CTaskComplexKillPedOnFootStealth::Clone | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eebf4` | CTaskComplexKillPedOnFootMelee::Clone | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eec7c` | CTaskComplexKillPedOnFootArmed::Clone | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef038` | CTaskComplexDestroyCar::Clone | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef244` | CTaskComplexDestroyCarMelee::Clone | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef2c4` | CTaskComplexDestroyCarArmed::Clone | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef350` | CTaskComplexRoadRage::Clone | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef3b8` | CTaskComplexKillAllThreats::Clone | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef418` | CTaskComplexKillPedGroupOnFoot::Clone | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef504` | CTaskComplexKillPedFromBoat::Clone | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef574` | CTaskComplexSeekCoverUntilTargetDead::Clone | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef59c` | CTaskComplexSeekCoverUntilTargetDead::Clone | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9cac` | CTaskComplexBeStill::Clone | CTaskComplexBeStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faa00` | CTaskComplexDieInCar::Clone | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fad74` | CTaskComplexDie::Clone | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb5e0` | CTaskComplexSitDownThenIdleThenStandUp::Clone | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb738` | CTaskComplexObserveTrafficLights::Clone | CTaskComplexObserveTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb838` | CTaskComplexObserveTrafficLightsAndAchieveHeading::Clone | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb9b8` | CTaskComplexCrossRoadLookAndAchieveHeading::Clone | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbc30` | CTaskComplexHitResponse::Clone | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbd54` | CTaskComplexHitByGunResponse::Clone | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbee0` | CTaskComplexUseEffect::Clone | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbf60` | CTaskComplexWaitAtAttractor::Clone | CTaskComplexWaitAtAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbfb8` | CTaskComplexUseAttractor::Clone | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc000` | CTaskComplexWaitForDryWeather::Clone | CTaskComplexWaitForDryWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc0ec` | CTaskComplexWaitForBus::Clone | CTaskComplexWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc3d8` | CTaskComplexSequence::Clone | CTaskComplexSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc524` | CTaskComplexBeInGroup::Clone | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc6b8` | CTaskComplexUsePairedAttractor::Clone | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc718` | CTaskComplexAttractorPartnerWait::Clone | CTaskComplexAttractorPartnerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc778` | CTaskComplexUseAttractorPartner::Clone | CTaskComplexUseAttractorPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc7d0` | CTaskComplexUseScriptedAttractor::Clone | CTaskComplexUseScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc818` | CTaskComplexOnFire::Clone | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcd50` | CTaskComplexUseClosestFreeScriptedAttractor::Clone | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fce4c` | CTaskComplexUseMobilePhone::Clone | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcf74` | CTaskComplexUseGoggles::Clone | CTaskComplexUseGoggles | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd060` | CTaskComplexInWater::Clone | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd158` | CTaskComplexUseSequence::Clone | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd4b4` | CTaskComplexUseScriptedBrain::Clone | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd638` | CTaskComplexUseEffectRunning::Clone | CTaskComplexUseEffectRunning | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd730` | CTaskComplexUseEffectSprinting::Clone | CTaskComplexUseEffectSprinting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd7cc` | CTaskComplexEnterCar::CTaskComplexEnterCar | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705750` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7057c4` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7098bc` | CTaskComplexLeaveCarAndDie::Clone | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709b04` | CTaskComplexLeaveAnyCar::Clone | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709cdc` | CTaskComplexEnterCarAsDriver::Clone | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709eb8` | CTaskComplexEnterCarAsPassenger::Clone | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a0f0` | CTaskComplexOpenDriverDoor::Clone | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a2c8` | CTaskComplexOpenPassengerDoor::Clone | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a4cc` | CTaskComplexDragPedFromCar::Clone | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a6bc` | CTaskComplexEnterCarAsDriverTimed::Clone | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a824` | CTaskComplexEnterCarAsPassengerTimed::Clone | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a998` | CTaskComplexEnterCarAsPassengerWait::Clone | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70abf0` | CTaskComplexLeaveCarAsPassengerWait::Clone | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ad60` | CTaskComplexEnterBoatAsDriver::Clone | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70aed0` | CTaskComplexStealCar::Clone | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b05c` | CTaskComplexLeaveCar::Clone | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b264` | CTaskComplexLeaveBoat::Clone | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b41c` | CTaskComplexLeaveCarAndWander::Clone | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b624` | CTaskComplexLeaveCarAndFlee::Clone | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b870` | CTaskComplexScreamInCarThenLeave::Clone | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bbc4` | CTaskComplexCarDrive::Clone | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bdf4` | CTaskComplexCarDriveWander::Clone | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bfd4` | CTaskComplexCarDriveMission::Clone | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c270` | CTaskComplexDriveToPoint::Clone | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c534` | CTaskComplexDrivePointRoute::Clone | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c818` | CTaskComplexEnterAnyCarAsDriver::Clone | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c90c` | CTaskComplexShuffleSeats::Clone | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cca0` | CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7162dc` | CTaskComplexGoToCarDoorAndStandStill::Clone | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716ff4` | CTaskComplexCarSlowBeDraggedOut::Clone | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71706c` | CTaskComplexCarSlowBeDraggedOutAndStandUp::Clone | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717278` | CTaskComplexGoToBoatSteeringWheel::Clone | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7172e0` | CTaskComplexGetOnBoatSeat::Clone | CTaskComplexGetOnBoatSeat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720310` | CTaskComplexDiveFromAttachedEntityAndGetUp::Clone | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72072c` | CTaskComplexEvasiveStep::Clone | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720ad4` | CTaskComplexEvasiveDiveAndGetUp::Clone | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720cec` | CTaskComplexHitPedWithCar::Clone | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721224` | CTaskComplexWalkRoundCar::Clone | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721444` | CTaskComplexWalkRoundBuildingAttempt::Clone | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721738` | CTaskComplexWalkRoundObject::Clone | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7219ac` | CTaskComplexMoveBackAndJump::Clone | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721aa4` | CTaskComplexEvasiveCower::Clone | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721ccc` | CTaskComplexWalkRoundFire::Clone | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72497c` | CTaskComplexTreatAccident::Clone | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724aec` | CTaskComplexMedicTreatInjuredPed::Clone | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724d10` | CTaskComplexPresentIDToCop::Clone | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724d7c` | CTaskComplexDriveFireTruck::Clone | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724e18` | CTaskComplexUseSwatRope::Clone | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724e4c` | CTaskComplexUseSwatRope::Clone | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724ecc` | CTaskComplexUseWaterCannon::Clone | CTaskComplexUseWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f18` | CTaskComplexExtinguishFireOnFoot::Clone | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727d04` | CTaskComplexFleePoint::Clone | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727dbc` | CTaskComplexFleeEntity::Clone | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727e4c` | CTaskComplexSmartFleePoint::Clone | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727f04` | CTaskComplexSmartFleeEntity::Clone | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728138` | CTaskComplexFleeShooting::Clone | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728228` | CTaskComplexFleeAnyMeans::Clone | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7285c8` | CTaskComplexGangLeader::CTaskComplexGangLeader | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7310f0` | CTaskComplexGangLeader::Clone | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7311f4` | CTaskGangHasslePed::Clone | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731284` | CTaskComplexSignalAtPed::Clone | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7312fc` | CTaskGoToVehicleAndLean::Clone | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731378` | CTaskComplexPassObject::Clone | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7313e8` | CTaskComplexGangJoinRespond::Clone | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7314f8` | CTaskComplexProstituteSolicit::Clone | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e318` | CTaskComplexGoToPointUntilCollisionAndStandStill::Clone | CTaskComplexGoToPointUntilCollisionAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e590` | CTaskComplexWanderStandard::Clone | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e670` | CTaskComplexWanderCop::Clone | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e72c` | CTaskComplexWanderCriminal::Clone | CTaskComplexWanderCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e7e8` | CTaskComplexWanderProstitute::Clone | CTaskComplexWanderProstitute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e898` | CTaskComplexUseEntryExit::Clone | CTaskComplexUseEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e9e8` | CTaskComplexFollowNodeRouteShooting::Clone | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73efc8` | CTaskComplexGoToPointAndStandStill::Clone | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f0ec` | CTaskComplexGoToPointAndStandStillTimed::Clone | CTaskComplexGoToPointAndStandStillTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f1f4` | CTaskComplexGoToPointAiming::Clone | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f500` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::Clone | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f940` | CTaskComplexFollowNodeRoute::Clone | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fa5c` | CTaskComplexAvoidOtherPedWhileWandering::Clone | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fc60` | CTaskComplexAvoidEntity::Clone | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fd0c` | CTaskComplexGoToAttractor::Clone | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fd8c` | CTaskComplexGoToPointAnyMeans::Clone | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ffd0` | CTaskComplexTurnToFaceEntityOrCoord::Clone | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74000c` | CTaskComplexTurnToFaceEntityOrCoord::Clone | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740530` | CTaskComplexInvestigateDisturbance::Clone | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740610` | CTaskComplexGoToPointShooting::Clone | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7409b4` | CTaskComplexWanderGang::Clone | CTaskComplexWanderGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740a54` | CTaskInteriorBeInHouse::CTaskInteriorBeInHouse | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cbdc` | CTaskComplexGetUpAndStandStill::Clone | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cd40` | CTaskComplexFallAndGetUp::Clone | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ced0` | CTaskComplexFallAndStayDown::Clone | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d040` | CTaskComplexInAirAndLand::Clone | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d464` | CTaskComplexFallToDeath::Clone | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d760` | CTaskComplexJump::Clone | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74de6c` | CTaskComplexStuckInAir::Clone | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f0dc` | CTaskComplexPartner::CTaskComplexPartner | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752814` | CTaskComplexPartnerDeal::Clone | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7528e8` | CTaskComplexPartnerGreet::Clone | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7529d4` | CTaskComplexPartnerChat::Clone | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752c80` | CTaskComplexPartnerShove::Clone | CTaskComplexPartnerShove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752d30` | CTaskComplexWalkAlongsidePed::Clone | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752db0` | CTaskComplexWaitForPed::Clone | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752e38` | CTaskComplexBeInCouple::Clone | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75da30` | CTaskComplexArrestPed::Clone | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75da8c` | CTaskComplexPolicePursuit::Clone | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75daf0` | CTaskComplexKillCriminal::Clone | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dbd0` | CTaskComplexCopInCar::Clone | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761a6c` | CTaskComplexFacial::Clone | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761dac` | CTaskComplexGoPickUpEntity::Clone | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7649bc` | CTaskComplexFollowLeaderInFormation::Clone | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764a44` | CTaskComplexFollowLeaderAnyMeans::Clone | CTaskComplexFollowLeaderAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764ac4` | CTaskComplexSeekEntityAiming::Clone | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764d00` | CTaskComplexFollowPedFootsteps::Clone | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764e2c` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764fe4` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7650cc` | CTaskComplexInvestigateDeadPed::CTaskComplexInvestigateDeadPed | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766b88` | CTaskComplexInvestigateDeadPed::Clone | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766d0c` | CTaskComplexReactToGunAimedAt::Clone | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766e8c` | CTaskComplexWaitForBackup::Clone | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7670bc` | CTaskComplexExtinguishFires::Clone | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3375f4` | _GLOBAL__sub_I_TaskBasic.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb1b0` | CCarCtrl::SteerAICarParkPerpendicular | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb214` | CCarCtrl::SteerAICarParkPerpendicular | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb49c` | CCarCtrl::SteerAICarParkParallel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb500` | CCarCtrl::SteerAICarParkParallel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a0e8` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556234` | CEventHandler::ComputePedToChaseResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abf04` | CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abf48` | CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abf8c` | CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abfd0` | CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac014` | CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac058` | CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac09c` | CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac0e0` | CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aefa8` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0600` | CGroupEventHandler::ComputeResponseNewGangMember | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b190c` | CGroupEventHandler::ComputeResponseGather | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8864` | CTaskComplexPlayHandSignalAnim::CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2a90` | CTaskComplexReactToAttack::CTaskComplexReactToAttack | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2ff4` | CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3518` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e36f0` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e37a0` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3b54` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4588` | CTaskComplexKillPedOnFootStealth::CTaskComplexKillPedOnFootStealth | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4ba0` | CTaskComplexKillPedOnFootMelee::CTaskComplexKillPedOnFootMelee | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4fb0` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5350` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5948` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5a6c` | CTaskComplexKillPedOnFootArmed::CTaskComplexKillPedOnFootArmed | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e657c` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e666c` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6800` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6bc0` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6ea4` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e718c` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9ba8` | CTaskComplexDestroyCar::CTaskComplexDestroyCar | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9dc0` | CTaskComplexDestroyCar::CreateSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9e1c` | CTaskComplexDestroyCar::CreateSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9ecc` | CTaskComplexDestroyCar::CreateFirstSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9f48` | CTaskComplexDestroyCar::CreateFirstSubTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea1dc` | CTaskComplexDestroyCarMelee::CTaskComplexDestroyCarMelee | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea760` | CTaskComplexDestroyCarMelee::CreateSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eaa90` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eada4` | CTaskComplexDestroyCarMelee::ControlSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eafac` | CTaskComplexDestroyCarArmed::CTaskComplexDestroyCarArmed | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb268` | CTaskComplexDestroyCarArmed::CreateNextSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb5e8` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebaf8` | CTaskComplexRoadRage::CTaskComplexRoadRage | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebe2c` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebeec` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebf30` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec1dc` | CTaskComplexRoadRage::ControlSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec304` | CTaskComplexKillAllThreats::CTaskComplexKillAllThreats | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec3e8` | CTaskComplexKillAllThreats::CreateNextSubTask | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec540` | CTaskComplexKillAllThreats::CreateFirstSubTask | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec618` | CTaskComplexKillPedGroupOnFoot::CTaskComplexKillPedGroupOnFoot | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec7d0` | CTaskComplexKillPedGroupOnFoot::CreateSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed0d0` | CTaskComplexKillPedFromBoat::CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed2b8` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed47c` | CTaskComplexSeekCoverUntilTargetDead::CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed4b8` | CTaskComplexSeekCoverUntilTargetDead::CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed69c` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edb98` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f029c` | CTaskComplexDieInCar::CTaskComplexDieInCar | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0a68` | CTaskComplexDie::CTaskComplexDie | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0d98` | CTaskComplexDie::CreateFirstSubTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f224c` | CTaskComplexSitDownThenIdleThenStandUp::CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2664` | CTaskComplexObserveTrafficLights::CTaskComplexObserveTrafficLights | CTaskComplexObserveTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2824` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CTaskComplexObserveTrafficLightsAndAchieveHeading | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f28d4` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2938` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateNextSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f29dc` | CTaskComplexCrossRoadLookAndAchieveHeading::CTaskComplexCrossRoadLookAndAchieveHeading | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2d14` | CTaskComplexHitResponse::CTaskComplexHitResponse | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2eac` | CTaskComplexHitByGunResponse::CTaskComplexHitByGunResponse | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f304c` | CTaskComplexSunbathe::CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3e80` | CTaskComplexUseEffect::CTaskComplexUseEffect | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f427c` | CTaskComplexWaitAtAttractor::CTaskComplexWaitAtAttractor | CTaskComplexWaitAtAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f434c` | CTaskComplexUseAttractor::CTaskComplexUseAttractor | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4954` | CTaskComplexWaitForDryWeather::CTaskComplexWaitForDryWeather | CTaskComplexWaitForDryWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4a3c` | CTaskComplexWaitForBus::CTaskComplexWaitForBus | CTaskComplexWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4d5c` | CTaskComplexSequence::CTaskComplexSequence | CTaskComplexSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f544c` | CTaskComplexBeInGroup::CTaskComplexBeInGroup | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f595c` | CTaskComplexUsePairedAttractor::CTaskComplexUsePairedAttractor | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5c00` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5c98` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5d08` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5df0` | CTaskComplexUsePairedAttractor::CreateSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5e40` | CTaskComplexUsePairedAttractor::CreateSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5e8c` | CTaskComplexUsePairedAttractor::CreateSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5f14` | CTaskComplexUsePairedAttractor::CreateFirstSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f60b4` | CTaskComplexAttractorPartnerWait::CTaskComplexAttractorPartnerWait | CTaskComplexAttractorPartnerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6144` | CTaskComplexAttractorPartnerWait::CreateFirstSubTask | CTaskComplexAttractorPartnerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f61bc` | CTaskComplexUseAttractorPartner::CTaskComplexUseAttractorPartner | CTaskComplexUseAttractorPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f624c` | CTaskComplexUseAttractorPartner::CreateFirstSubTask | CTaskComplexUseAttractorPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f62bc` | CTaskComplexUseScriptedAttractor::CTaskComplexUseScriptedAttractor | CTaskComplexUseScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f636c` | CTaskComplexUseScriptedAttractor::CreateFirstSubTask | CTaskComplexUseScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f63d8` | CTaskComplexOnFire::CTaskComplexOnFire | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f64bc` | CTaskComplexOnFire::CreateSubTask | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f66dc` | CTaskComplexOnFire::ControlSubTask | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f80d8` | CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f818c` | CTaskComplexUseClosestFreeScriptedAttractor::CreateFirstSubTask | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f81cc` | CTaskComplexUseClosestFreeScriptedAttractor::CreateFirstSubTask | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f81f8` | CTaskComplexUseClosestFreeScriptedAttractor::CreateFirstSubTask | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f83fc` | CTaskComplexUseMobilePhone::CTaskComplexUseMobilePhone | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8ad4` | CTaskComplexUseGoggles::CTaskComplexUseGoggles | CTaskComplexUseGoggles | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8c8c` | CTaskComplexInWater::CTaskComplexInWater | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8e5c` | CTaskComplexInWater::CreateFirstSubTask | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8f48` | CTaskComplexUseSequence::CTaskComplexUseSequence | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9618` | CTaskComplexUseScriptedBrain::CTaskComplexUseScriptedBrain | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe0c8` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe130` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7007f4` | CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7008b8` | CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700978` | CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700a40` | CTaskComplexOpenPassengerDoor::CTaskComplexOpenPassengerDoor | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700b08` | CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700de4` | CTaskComplexEnterCarAsDriverTimed::CTaskComplexEnterCarAsDriverTimed | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700f9c` | CTaskComplexEnterCarAsDriverTimed::CreateFirstSubTask | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701184` | CTaskComplexEnterCarAsPassengerTimed::CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701360` | CTaskComplexEnterCarAsPassengerTimed::CreateFirstSubTask | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701580` | CTaskComplexEnterCarAsPassengerWait::CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70188c` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701a04` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701d60` | CTaskComplexLeaveCarAsPassengerWait::CTaskComplexLeaveCarAsPassengerWait | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701f4c` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70232c` | CTaskComplexEnterBoatAsDriver::CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702540` | CTaskComplexStealCar::CTaskComplexStealCar | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70270c` | CTaskComplexStealCar::CreateNextSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702884` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702904` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702b08` | CTaskComplexLeaveCar::CTaskComplexLeaveCar | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70322c` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703bf0` | CTaskComplexLeaveBoat::CTaskComplexLeaveBoat | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703df8` | CTaskComplexLeaveAnyCar::CreateFirstSubTask | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703e90` | CTaskComplexLeaveCarAndWander::CTaskComplexLeaveCarAndWander | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70402c` | CTaskComplexLeaveCarAndWander::CreateSubTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704114` | CTaskComplexLeaveCarAndFlee::CTaskComplexLeaveCarAndFlee | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7043e0` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70453c` | CTaskComplexScreamInCarThenLeave::CTaskComplexScreamInCarThenLeave | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70478c` | CTaskComplexScreamInCarThenLeave::CreateSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704820` | CTaskComplexScreamInCarThenLeave::CreateSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7065f4` | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706668` | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706d68` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706dfc` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706e40` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70710c` | CTaskComplexCarDriveWander::CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7072ec` | CTaskComplexCarDriveMission::CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707530` | CTaskComplexDriveToPoint::CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707a94` | CTaskComplexDrivePointRoute::CTaskComplexDrivePointRoute | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707c08` | CTaskComplexDrivePointRoute::CreateNextSubTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707cd0` | CTaskComplexDrivePointRoute::CreateFirstSubTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707d68` | CTaskComplexEnterAnyCarAsDriver::CTaskComplexEnterAnyCarAsDriver | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707ea4` | CTaskComplexEnterAnyCarAsDriver::CreateFirstSubTask | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707f68` | CTaskComplexShuffleSeats::CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713c5c` | CTaskComplexCarSlowBeDraggedOut::CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7143c4` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CTaskComplexCarSlowBeDraggedOutAndStandUp | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714558` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7153a8` | CTaskComplexGoToBoatSteeringWheel::CTaskComplexGoToBoatSteeringWheel | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7159b8` | CTaskComplexGetOnBoatSeat::CTaskComplexGetOnBoatSeat | CTaskComplexGetOnBoatSeat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b748` | CTaskComplexEvasiveStep::CTaskComplexEvasiveStep | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bca0` | CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bfa4` | CTaskComplexHitPedWithCar::CTaskComplexHitPedWithCar | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c200` | CTaskComplexHitPedWithCar::CreateSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d01c` | CTaskComplexWalkRoundCar::CTaskComplexWalkRoundCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71dd68` | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71de34` | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ef8c` | CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f948` | CTaskComplexMoveBackAndJump::CTaskComplexMoveBackAndJump | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fae4` | CTaskComplexEvasiveCower::CTaskComplexEvasiveCower | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fff0` | CTaskComplexWalkRoundFire::CTaskComplexWalkRoundFire | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722280` | CTaskComplexTreatAccident::CTaskComplexTreatAccident | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7226c8` | CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722a50` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722e54` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7235dc` | CTaskComplexPresentIDToCop::CTaskComplexPresentIDToCop | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723910` | CTaskComplexDriveFireTruck::CTaskComplexDriveFireTruck | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723a74` | CTaskComplexDriveFireTruck::CreateNextSubTask | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723b68` | CTaskComplexDriveFireTruck::CreateSubTask | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723d98` | CTaskComplexUseSwatRope::CTaskComplexUseSwatRope | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723de8` | CTaskComplexUseSwatRope::CTaskComplexUseSwatRope | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7243cc` | CTaskComplexUseWaterCannon::CTaskComplexUseWaterCannon | CTaskComplexUseWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72457c` | CTaskComplexExtinguishFireOnFoot::CTaskComplexExtinguishFireOnFoot | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725158` | CTaskComplexFleePoint::CTaskComplexFleePoint | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7253a0` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725bc4` | CTaskComplexFleeEntity::CTaskComplexFleeEntity | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725cf4` | CTaskComplexFleeEntity::CreateSubTask | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725ec4` | CTaskComplexFleeEntity::CreateFirstSubTask | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72611c` | CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726330` | CTaskComplexSmartFleePoint::CreateSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7268a0` | CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726a70` | CTaskComplexSmartFleeEntity::CreateSubTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726c94` | CTaskComplexSmartFleeEntity::CreateFirstSubTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726f1c` | CTaskComplexFleeShooting::CTaskComplexFleeShooting | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72740c` | CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727630` | CTaskComplexFleeAnyMeans::CreateSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729148` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729aec` | CTaskComplexGangFollower::CTaskComplexGangFollower | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729d20` | CTaskComplexGangFollower::Clone | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a084` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a140` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a28c` | CTaskComplexGangFollower::CreateFirstSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b07c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b7e8` | CTaskComplexTrackEntity::CTaskComplexTrackEntity | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b954` | CTaskComplexTrackEntity::Clone | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c064` | CTaskGangHassleVehicle::CTaskGangHassleVehicle | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c1a8` | CTaskGangHassleVehicle::Clone | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c300` | CTaskGangHassleVehicle::CreateNextSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cb10` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d208` | CTaskGangHasslePed::CTaskGangHasslePed | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d394` | CTaskGangHasslePed::CreateNextSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d4c0` | CTaskGangHasslePed::CreateFirstSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d85c` | CTaskComplexStareAtPed::CTaskComplexStareAtPed | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d9c4` | CTaskComplexStareAtPed::Clone | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e0b4` | CTaskComplexSignalAtPed::CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e5a0` | CTaskGoToVehicleAndLean::CTaskGoToVehicleAndLean | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f20c` | CTaskComplexPassObject::CTaskComplexPassObject | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f738` | CTaskComplexGangJoinRespond::CTaskComplexGangJoinRespond | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72faa4` | CTaskComplexProstituteSolicit::CTaskComplexProstituteSolicit | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7300cc` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732434` | CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732acc` | CTaskComplexGoToPointAndStandStillTimed::CTaskComplexGoToPointAndStandStillTimed | CTaskComplexGoToPointAndStandStillTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732e9c` | CTaskComplexGoToPointAiming::CTaskComplexGoToPointAiming | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733000` | CTaskComplexGoToPointAiming::CreateSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733550` | CTaskComplexGoToPointShooting::CTaskComplexGoToPointShooting | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73364c` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CTaskComplexGoToPointAndStandStillAndAchieveHeading | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73398c` | CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734154` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734dd4` | CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735cf0` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7367a0` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736a38` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736c10` | CTaskComplexWander::CTaskComplexWander | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737c38` | CTaskComplexWanderGang::CTaskComplexWanderGang | CTaskComplexWanderGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737e74` | CTaskComplexAvoidOtherPedWhileWandering::CTaskComplexAvoidOtherPedWhileWandering | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738e84` | CTaskComplexAvoidEntity::CTaskComplexAvoidEntity | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ad28` | CTaskComplexWanderProstitute::CTaskComplexWanderProstitute | CTaskComplexWanderProstitute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b198` | CTaskComplexGoToAttractor::CTaskComplexGoToAttractor | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b2d0` | CTaskComplexGoToAttractor::CreateFirstSubTask | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b484` | CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b504` | CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b760` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b8a0` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bb8c` | CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bbf0` | CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bfa0` | CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c4b0` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c6d0` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cc30` | CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cca0` | CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cdd4` | CTaskComplexGotoDoorAndOpen::Clone | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ce30` | CTaskComplexGotoDoorAndOpen::Clone | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d408` | CTaskComplexUseEntryExit::CreateNextSubTask | CTaskComplexUseEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d8f4` | CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dae0` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73db84` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73de00` | CTaskComplexInvestigateDisturbance::CreateFirstSubTask | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73de38` | CTaskComplexInvestigateDisturbance::CreateFirstSubTask | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740ac4` | CTaskInteriorBeInHouse::Clone | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740b34` | CTaskInteriorBeInHouse::CreateNextSubTask | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740d54` | CTaskInteriorBeInHouse::CreateFirstSubTask | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740dac` | CTaskInteriorBeInOffice::CTaskInteriorBeInOffice | CTaskInteriorBeInOffice | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740e1c` | CTaskInteriorBeInOffice::Clone | CTaskInteriorBeInOffice | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740e8c` | CTaskInteriorBeInOffice::CreateNextSubTask | CTaskInteriorBeInOffice | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74107c` | CTaskInteriorBeInOffice::CreateFirstSubTask | CTaskInteriorBeInOffice | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7413a0` | CTaskInteriorShopKeeper::CTaskInteriorShopKeeper | CTaskInteriorShopKeeper | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741460` | CTaskInteriorShopKeeper::Clone | CTaskInteriorShopKeeper | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7414cc` | CTaskInteriorShopKeeper::CreateNextSubTask | CTaskInteriorShopKeeper | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741554` | CTaskInteriorShopKeeper::CreateFirstSubTask | CTaskInteriorShopKeeper | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741574` | CTaskInteriorShopKeeper::CreateFirstSubTask | CTaskInteriorShopKeeper | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741618` | CTaskInteriorGoToInfo::CTaskInteriorGoToInfo | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741694` | CTaskInteriorGoToInfo::Clone | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741a1c` | CTaskInteriorUseInfo::CTaskInteriorUseInfo | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741ae4` | CTaskInteriorUseInfo::Clone | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741f54` | CTaskInteriorUseInfo::CreateFirstSubTask | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743e80` | CTaskComplexGetUpAndStandStill::CTaskComplexGetUpAndStandStill | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744708` | CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744750` | CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744a70` | CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744aac` | CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744cec` | CTaskComplexInAirAndLand::CTaskComplexInAirAndLand | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7461e4` | CTaskComplexFallToDeath::CTaskComplexFallToDeath | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74767c` | CTaskComplexJump::CTaskComplexJump | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747918` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747ae8` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c3e4` | CTaskComplexStuckInAir::CTaskComplexStuckInAir | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c478` | CTaskComplexStuckInAir::CreateSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c588` | CTaskComplexStuckInAir::CreateSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c86c` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fbf8` | CTaskComplexPartnerDeal::CTaskComplexPartnerDeal | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fefc` | CTaskComplexPartnerGreet::CTaskComplexPartnerGreet | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7505dc` | CTaskComplexPartnerChat::CTaskComplexPartnerChat | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7508a0` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750904` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750a74` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750b6c` | CTaskComplexChat::CTaskComplexChat | CTaskComplexChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750c78` | CTaskComplexChat::Clone | CTaskComplexChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750ff8` | CTaskComplexPartnerShove::CTaskComplexPartnerShove | CTaskComplexPartnerShove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751198` | CTaskComplexWalkAlongsidePed::CTaskComplexWalkAlongsidePed | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751338` | CTaskComplexWalkAlongsidePed::CreateSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751964` | CTaskComplexWaitForPed::CTaskComplexWaitForPed | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751cd8` | CTaskComplexBeInCouple::CTaskComplexBeInCouple | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7520f0` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752728` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759028` | CTaskComplexArrestPed::CTaskComplexArrestPed | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759298` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75968c` | CTaskComplexArrestPed::CreateSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759e0c` | CTaskComplexPolicePursuit::CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a210` | CTaskComplexPolicePursuit::CreateSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a28c` | CTaskComplexPolicePursuit::CreateSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a728` | CTaskComplexKillCriminal::CTaskComplexKillCriminal | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cb04` | CTaskComplexCopInCar::CTaskComplexCopInCar | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ce3c` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d868` | CTaskComplexCopInCar::ControlSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e13c` | CTaskComplexFacial::CTaskComplexFacial | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75fedc` | CTaskComplexGoPickUpEntity::CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7629e4` | CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplex::CTaskComplex | CTaskComplex | DATA | Yes | Yes |

## Class Context: `CTaskComplex`

```mermaid
classDiagram
    class CTaskComplex {
        CTask super_CTask
        CTask * m_pSubTask
        ~CTaskComplex()
        CTaskComplex()
        virtual GetSubTask()
        virtual IsSimpleTask()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933498`
