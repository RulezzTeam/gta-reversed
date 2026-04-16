# Function: `operator_new`

> **Qualified Name:** `CTask::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c460` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c460` .. `0x32c46f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c460
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x6d7414 | CTask
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void * CTask::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c46c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6d7414, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c46c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSize | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c460 | — |
| stmt_0 | StmtNode | call | 0x32c46c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6d7414, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c46c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c46c | (register, 0x4000, 8) = (ram, 0x6d7414, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6d7414, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c46c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c460\n0x32c46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c460 | 0x32c46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c460\n0x32c46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c460 | 0x32c46f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7414, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> operator_new
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> operator_new
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    ComputeGotKnockedOverByCarResponse_caller["ComputeGotKnockedOverByCarResponse"]
    ComputeGotKnockedOverByCarResponse_caller --> operator_new
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    RemoveRandomPassenger_caller["RemoveRandomPassenger"]
    RemoveRandomPassenger_caller --> operator_new
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> operator_new
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> operator_new
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> operator_new
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> operator_new
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> operator_new
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    PointArm_caller["PointArm"]
    PointArm_caller --> operator_new
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> operator_new
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> operator_new
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> operator_new
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> operator_new
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> operator_new
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> operator_new
    Load_caller["Load"]
    Load_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> operator_new
    ComputeAttractorResponse_caller["ComputeAttractorResponse"]
    ComputeAttractorResponse_caller --> operator_new
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_new
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> operator_new
    AddPed_caller["AddPed"]
    AddPed_caller --> operator_new
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> operator_new
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> operator_new
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> operator_new
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    AddFiretruckOccupants_caller["AddFiretruckOccupants"]
    AddFiretruckOccupants_caller --> operator_new
    RegisterPed_caller["RegisterPed"]
    RegisterPed_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `CreateNextSubTask` | `CTaskComplexKillPedFromBoat` | `0x6ed194` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68df1c` |
| `Clone` | `CTaskSimpleBikeJacked` | `0x7170b4` |
| `ComputeGotKnockedOverByCarResponse` | `CEventHandler` | `0x5593ec` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69340c` |
| `Clone` | `CTaskSimpleGunControl` | `0x6ee168` |
| `Clone` | `CTaskComplexEnterCarAsDriver` | `0x709cb8` |
| `Clone` | `CTaskComplexGoToPointShooting` | `0x7405cc` |
| `Clone` | `CTaskComplexEnterAnyCarAsDriver` | `0x70c800` |
| `RemoveRandomPassenger` | `CTrain` | `0x7a208c` |
| `CreateTask` | `CTaskComplexFollowPointRoute` | `0x688b38` |
| `Clone` | `CTaskSimpleHitByGunFromRear` | `0x68c018` |
| `Clone` | `CTaskSimpleSitDown` | `0x6fb23c` |
| `Clone` | `CTaskComplexScreamInCarThenLeave` | `0x70b848` |
| `CreateNextSubTask` | `CTaskComplexArrestPed` | `0x759100` |
| `Clone` | `CTaskSimpleDetonate` | `0x68cc54` |
| `CreateTask` | `CTaskSimplePlayHandSignalAnim` | `0x685ec4` |
| `CreateSubTask` | `CTaskComplexPolicePursuit` | `0x75a170` |
| `Clone` | `CTaskSimpleHurtPedWithCar` | `0x721034` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `CreateSubTask` | `CTaskComplexWalkRoundObject` | `0x71f230` |
| `Clone` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x717044` |
| `Clone` | `CTaskSimpleSitIdle` | `0x6fb350` |
| `CreateFirstSubTask` | `CTaskComplexWaitForPed` | `0x751a44` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `Clone` | `CTaskComplexGangJoinRespond` | `0x7313c8` |
| `CreateFirstSubTask` | `CTaskInteriorShopKeeper` | `0x741500` |
| `CreateFirstSubTask` | `CTaskComplexUseScriptedBrain` | `0x6f9934` |
| `CreateSubTask` | `CTaskComplexFleeAnyMeans` | `0x7275c8` |
| `Clone` | `CTaskComplexUseSwatRope` | `0x724de8` |
| `PointArm` | `IKChainManager_c` | `0x6d3b94` |
| `CreateTask` | `CTaskComplexInAirAndLand` | `0x685070` |
| `Clone` | `CTaskComplexEnterCarAsDriverTimed` | `0x70a694` |
| `CreateNextSubTask` | `CTaskComplexObserveTrafficLights` | `0x6f26bc` |
| `CreateNextSubTask` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6f2abc` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CreateFirstSubTask` | `CTaskComplexGangJoinRespond` | `0x72f8c0` |
| `Clone` | `CTaskComplexGoToBoatSteeringWheel` | `0x717258` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `CreateNextSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x704204` |
| `CreateNextSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762be4` |
| `Load` | `CPedGroups` | `0x67c0f0` |
| `Clone` | `CTaskComplexWanderFlee` | `0x727c70` |
| `Clone` | `CTaskSimpleKillPedWithCar` | `0x720e7c` |
| `CreateNextSubTask` | `CTaskComplexCarSlowBeDraggedOut` | `0x713fb4` |
| `Clone` | `CTaskComplexWaitForPed` | `0x752d80` |
| `CreateNextSubTask` | `CTaskComplexGangLeader` | `0x7286f8` |
| `ComputeAttractorResponse` | `CEventHandler` | `0x556348` |
| `CreateSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e1b0` |
| `CreateFirstSubTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f2580` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `CreateFirstSubTask` | `CTaskComplexLeaveBoat` | `0x703cc8` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `CreateNextSubTask` | `CTaskComplexMoveBackAndJump` | `0x71f990` |
| `CreateTask` | `CTaskSimpleDead` | `0x684d58` |
| `Clone` | `CTaskComplexCarDriveMissionFleeScene` | `0x55a450` |
| `Clone` | `CTaskSimpleChoking` | `0x6ee5f0` |
| `Clone` | `CTaskComplexUsePairedAttractor` | `0x6fc698` |
| `Clone` | `CTaskComplexWaitForBackup` | `0x766e64` |
| `CreateSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x704394` |
| `Clone` | `CTaskComplexUseGoggles` | `0x6fcf5c` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692d0c` |
| `AddFiretruckOccupants` | `CCarAI` | `0x4aa444` |
| `RegisterPed` | `CPedAttractor` | `0x69fde4` |
| `Clone` | `CTaskComplexCarDriveMission` | `0x70bf9c` |
| `Clone` | `CTaskComplexStealCar` | `0x70aeb0` |
| `ComputePedThreatBadlyLitResponse` | `CEventHandler` | `0x55816c` |
| `ControlSubTask` | `CTaskComplexStealCar` | `0x7029fc` |
| `Clone` | `CTaskSimplePlayerOnFoot` | `0x758910` |
| `CreateNextSubTask` | `CTaskComplexCopInCar` | `0x75d068` |
| `CreateTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x684e88` |
| `CreateNextSubTask` | `CTaskComplexInWater` | `0x6f8cd4` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe470` |
| `Clone` | `CTaskSimpleHailTaxiAndPause` | `0x68b734` |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |
| `ComputeShotFiredResponse` | `CEventHandler` | `0x555ad0` |
| `CreateSubTask` | `CTaskComplexEnterBoatAsDriver` | `0x702470` |
| `Clone` | `CTaskComplexBeCop` | `0x52de3c` |
| `CreateTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x686784` |
| `ClearTasks` | `CPedIntelligence` | `0x6bd0fc` |
| `ControlSubTask` | `CTaskComplexEnterCarAsDriverTimed` | `0x70102c` |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAiming` | `0x733118` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x689a54` |
| `Clone` | `CTaskSimpleThrowControl` | `0x6ee4b8` |
| `Clone` | `CTaskComplexUseAttractor` | `0x6fbf98` |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691f38` |
| `ComputePedToChaseResponse` | `CEventHandler` | `0x55620c` |
| `CreateNextSubTask` | `CTaskComplexPartner` | `0x74f1b4` |
| `CreateFirstSubTask` | `CTaskComplexWaitAtAttractor` | `0x6f42d8` |
| `CreateFirstSubTask` | `CTaskComplexWanderCop` | `0x73a240` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `ControlSubTask` | `CTaskComplexDriveFireTruck` | `0x723c34` |
| `Clone` | `CTaskSimpleCreateCarAndGetIn` | `0x717320` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `CreateFirstSubTask` | `CTaskComplexReactToAttack` | `0x6e2d78` |
| `ComputeInteriorUseInfoResponse` | `CEventHandler` | `0x55870c` |
| `ComputeSexyPedResponse` | `CEventHandler` | `0x5560f0` |
| `CreateTask` | `CTaskSimpleHurtPedWithCar` | `0x6865a0` |
| `Clone` | `CTaskComplexShuffleSeats` | `0x70c8ec` |
| `CreateNextSubTask` | `CTaskComplexFallToDeath` | `0x7463fc` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `CreateFirstSubTask` | `CTaskComplexSunbathe` | `0x6f3a64` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x691708` |
| `CreateNextSubTask` | `CTaskComplexFleeAnyMeans` | `0x7277e4` |
| `Clone` | `CTaskComplexKillAllThreats` | `0x6ef390` |
| `Clone` | `CTaskSimpleInAir` | `0x74d150` |
| `ControlSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d7d0` |
| `Clone` | `CTaskSimpleDie` | `0x6fa7ac` |
| `Clone` | `CTaskSimpleTired` | `0x6fb10c` |
| `CreateSubTask` | `CTaskComplexSmartFleePoint` | `0x72627c` |
| `ComputeCreatePartnerTaskResponse` | `CEventHandler` | `0x5587c8` |
| `Clone` | `CTaskSimpleGoToPoint` | `0x73ed40` |
| `CreateFirstSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d250` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb0c8` |
| `CreateTask` | `CTaskSimpleUseGun` | `0x68aab4` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `CreateFirstSubTask` | `CTaskComplexLeaveAnyCar` | `0x703d94` |
| `Clone` | `CTaskSimpleCarCloseDoorFromInside` | `0x7167a0` |
| `Clone` | `CTaskInteriorShopKeeper` | `0x741438` |
| `Clone` | `CTaskSimpleUseGun` | `0x6ede64` |
| `ComputeVehicleOnFireResponse` | `CEventHandler` | `0x5588b4` |
| `Clone` | `CTaskGangHasslePed` | `0x7311cc` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68953c` |
| `SteerAICarParkPerpendicular` | `CCarCtrl` | `0x4baf68` |
| `CreateTask` | `CTaskComplexLeaveCar` | `0x687014` |
| `ComputeObjectCollisionPassiveResponse` | `CEventHandler` | `0x55959c` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `Clone` | `CTaskSimpleHitFromBehind` | `0x68c874` |
| `CreateFirstSubTask` | `CTaskComplexKillPedFromBoat` | `0x6ed1d0` |
| `Clone` | `CTaskComplexGoPickUpEntity` | `0x761d84` |
| `CreateSubTask` | `CTaskComplexStuckInAir` | `0x74c42c` |
| `Clone` | `CTaskSimpleWaitForBus` | `0x6fc1c4` |
| `Clone` | `CTaskComplexLeaveCarAsPassengerWait` | `0x70abd0` |
| `CreateNextSubTask` | `CTaskComplexSeekEntityAiming` | `0x763b38` |
| `ControlSubTask` | `CTaskComplexWalkAlongsidePed` | `0x75146c` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e5c0c` |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |
| `ComputePlayerWantedLevelResponse` | `CEventHandler` | `0x558884` |
| `Clone` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ef544` |
| `CreateNextSubTask` | `CTaskComplexHitPedWithCar` | `0x71c07c` |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |
| `CreateFirstSubTask` | `CTaskComplexCarDrive` | `0x706d10` |
| `ControlSubTask` | `CTaskComplexFollowPointRoute` | `0x734af4` |
| `Clone` | `CTaskSimpleCarWaitToSlowDown` | `0x7169a0` |
| `SteerAICarParkParallel` | `CCarCtrl` | `0x4bb268` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ComputePedSoundQuietResponse` | `CEventHandler` | `0x5581d4` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f9a8` |
| `CreateSubTask` | `CTaskComplexGoToPointAndStandStill` | `0x7325d4` |
| `CreateSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b6cc` |
| `CreateSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec798` |
| `ControlSubTask` | `CTaskComplexSeekEntityAiming` | `0x763d14` |
| `Clone` | `CTaskComplexInAirAndLand` | `0x74d008` |
| `CreateFirstSubTask` | `CTaskGoToVehicleAndLean` | `0x72e920` |
| `CreateTask` | `CTaskSimpleInAir` | `0x685114` |
| `Clone` | `CTaskComplexWaitAtAttractor` | `0x6fbf38` |
| `Clone` | `CTaskSimpleSetKindaStayInSamePlace` | `0x6fa56c` |
| `CreateSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71be5c` |
| `CreateNextSubTask` | `CTaskComplexGetUpAndStandStill` | `0x743f48` |
| `CreateTask` | `CTaskSimpleKillPedWithCar` | `0x6864e0` |
| `Clone` | `CTaskSimpleCarGetIn` | `0x7168a0` |
| `Clone` | `CTaskComplexTreatAccident` | `0x72495c` |
| `Clone` | `CTaskComplexEvasiveStep` | `0x720708` |
| `Clone` | `CTaskComplexWaitForBus` | `0x6fc0d4` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundObject` | `0x71f090` |
| `Clone` | `CTaskComplexLeaveBoat` | `0x70b23c` |
| `Clone` | `CTaskComplexCopInCar` | `0x75db9c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `CreateSubTaskCannotGetInCar` | `CTaskComplexDriveToPoint` | `0x707628` |
| `Clone` | `CTaskComplexHitPedWithCar` | `0x720cc4` |
| `CreateFirstSubTask` | `CTaskComplexUseEntryExit` | `0x73d31c` |
| `CreateSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704698` |
| `Clone` | `CTaskLeanOnVehicle` | `0x72eecc` |
| `CreateNextSubTask` | `CTaskComplexWaitForBackup` | `0x7660a4` |
| `Clone` | `CTaskSimpleCarJumpOut` | `0x716c68` |
| `ControlSubTask` | `CTaskComplexUseSwatRope` | `0x7241ac` |
| `ControlSubTask` | `CTaskComplexStuckInAir` | `0x74c6f0` |
| `Clone` | `CTaskComplexUseAttractorPartner` | `0x6fc750` |
| `ComputePedToFleeResponse` | `CEventHandler` | `0x5562bc` |
| `CreateSubTask` | `CTaskComplexWalkAlongsidePed` | `0x7512ac` |
| `CreateNextSubTask` | `CTaskComplexTreatAccident` | `0x7222cc` |
| `CreateSubTask` | `CTaskComplexDriveFireTruck` | `0x723ac8` |
| `CreateNextSubTask` | `CTaskGoToVehicleAndLean` | `0x72e768` |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |
| `CreateTask` | `CTaskComplexFollowNodeRoute` | `0x688cd4` |
| `Clone` | `CTaskSimpleGoToPointFine` | `0x731140` |
| `CreateNextSubTask` | `CTaskComplexTrackEntity` | `0x72b9c8` |
| `CreateNextSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73d9ec` |
| `Clone` | `CTaskComplexUseWaterCannon` | `0x724eac` |
| `Clone` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x73f4d0` |
| `CreateTask` | `CTaskSimpleGiveCPR` | `0x684998` |
| `Clone` | `CTaskComplexWanderStandard` | `0x73e564` |
| `CreateTask` | `CTaskComplexGoPickUpEntity` | `0x685b24` |
| `ControlSubTask` | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` | `0x764f8c` |
| `CreateTask` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x684fdc` |
| `CreateTask` | `CTaskComplexWalkRoundObject` | `0x686950` |
| `ControlSubTask` | `CTaskComplexLeaveCar` | `0x703ad8` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `CreateFirstSubTask` | `CTaskComplexUseWaterCannon` | `0x72443c` |
| `Clone` | `CTaskSimpleCarSetTempAction` | `0x70ca64` |
| `CreateTask` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x688a54` |
| `CreateTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x6884d4` |
| `CreateFirstSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73dc30` |
| `Clone` | `CTaskComplexPartnerShove` | `0x752c48` |
| `CreateFirstSubTask` | `CTaskComplexSmartFleeEntity` | `0x726b58` |
| `CreateNextSubTask` | `CTaskComplexCarDrive` | `0x7067a4` |
| `Clone` | `CTaskComplexReactToAttack` | `0x6ee870` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `Clone` | `CTaskComplexUseEntryExit` | `0x73e878` |
| `CreateSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea664` |
| `Clone` | `CTaskComplexKillPedOnFootArmed` | `0x6eec48` |
| `Clone` | `CTaskSimpleHitByGunFromLeft` | `0x68c370` |
| `Clone` | `CTaskSimpleBeHitWhileMoving` | `0x6ee590` |
| `Update` | `CSetPiece` | `0x52cddc` |
| `CreateFirstSubTask` | `CTaskComplexGetUpAndStandStill` | `0x743fb4` |
| `Clone` | `CTaskComplexReactToGunAimedAt` | `0x766cec` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fdf3c` |
| `Clone` | `CTaskComplexTrackEntity` | `0x72b8ec` |
| `Clone` | `CTaskSimpleRunAnim` | `0x6d91e4` |
| `CreateNextSubTask` | `CTaskComplexGangJoinRespond` | `0x72f808` |
| `ControlSubTask` | `CTaskComplexUseMobilePhone` | `0x6f88f0` |
| `Clone` | `CTaskComplexSmartFleeEntity` | `0x727ecc` |
| `AddAmbulanceOccupants` | `CCarAI` | `0x4aa31c` |
| `CreateTask` | `CTaskComplexLeaveCarAndWander` | `0x6873a0` |
| `ControlSubTask` | `CTaskComplexSmartFleePoint` | `0x726520` |
| `Clone` | `CTaskSimpleHitFromLeft` | `0x68bcc0` |
| `Clone` | `CTaskComplexWanderProstitute` | `0x73e7bc` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` |
| `ProcessPed` | `CTaskSimpleDoHandSignal` | `0x72dfac` |
| `CreateTask` | `CTaskComplexGoToPointAndStandStill` | `0x688964` |
| `ControlSubTask` | `CTaskComplexFollowNodeRoute` | `0x736178` |
| `CreateFirstSubTask` | `CTaskInteriorBeInOffice` | `0x741048` |
| `Clone` | `CTaskSimpleHitWall` | `0x68c6c8` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `CreateSubTask` | `CTaskComplexJump` | `0x74789c` |
| `CreateTask` | `CTaskComplexLeaveCarAndFlee` | `0x687260` |
| `Clone` | `CTaskComplexUseScriptedAttractor` | `0x6fc7b0` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x693ca8` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `Clone` | `CTaskSimpleEvasiveStep` | `0x72051c` |
| `Clone` | `CTaskSimpleScratchHead` | `0x525080` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `Clone` | `CTaskSimpleClearLookAt` | `0x6fcc4c` |
| `ComputeResponseNewGangMember` | `CGroupEventHandler` | `0x6b056c` |
| `ScriptTaskPickUpObject` | `CRunningScript` | `0x4f8a3c` |
| `ControlSubTask` | `CTaskComplexGoToBoatSteeringWheel` | `0x7156f8` |
| `CreateTask` | `CTaskComplexEvasiveStep` | `0x68618c` |
| `CreateNextSubTask` | `CTaskComplexExtinguishFires` | `0x7665b0` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `CreateTask` | `CTaskComplexFleeAnyMeans` | `0x68a338` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `Clone` | `CTaskComplexSunbathe` | `0x6fbe7c` |
| `CreateSubTask` | `CTaskComplexPresentIDToCop` | `0x723714` |
| `CreateNextSubTask` | `CTaskComplexWander` | `0x736fc4` |
| `ProcessPed` | `CTaskSimpleDuckToggle` | `0x6efa84` |
| `CreateTask` | `CTaskSimpleClimb` | `0x6852a8` |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `Clone` | `CTaskComplexOnFire` | `0x6fc800` |
| `Clone` | `CTaskSimpleCarOpenDoorFromOutside` | `0x716608` |
| `CreateRouteTask` | `CTaskComplexWalkRoundCar` | `0x71d1cc` |
| `CreateFirstSubTask` | `CTaskComplexPartner` | `0x74f940` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `Clone` | `CTaskSimplePickUpEntity` | `0x7622d8` |
| `CreateTask` | `CTaskComplexGoToPointShooting` | `0x68867c` |
| `CreateTask` | `CTaskComplexLeaveAnyCar` | `0x687880` |
| `BroadcastArrival` | `CPedAttractor` | `0x6a014c` |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |
| `CreateTask` | `CTaskComplexMedicTreatInjuredPed` | `0x6847ec` |
| `Clone` | `CTaskComplexPassObject` | `0x731350` |
| `Clone` | `CTaskComplexUseSequence` | `0x6fd134` |
| `Clone` | `CTaskComplexFollowPointRoute` | `0x73f698` |
| `Clone` | `CTaskSimpleDuck` | `0x761fb0` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e6f4` |
| `Clone` | `CTaskSimpleLand` | `0x74d2f8` |
| `CreateFirstSubTask` | `CTaskComplexMoveBackAndJump` | `0x71fa68` |
| `Clone` | `CTaskSimpleFall` | `0x74ccb0` |
| `Clone` | `CTaskSimpleHoldEntity` | `0x761c10` |
| `CreateTask` | `CTaskSimpleTriggerLookAt` | `0x685594` |
| `CreateNextSubTask` | `CTaskComplexDriveFireTruck` | `0x723a28` |
| `Clone` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73ff98` |
| `Clone` | `CTaskSimpleSetStayInSamePlace` | `0x6fa458` |
| `Clone` | `CTaskComplexStareAtPed` | `0x72d978` |
| `ComputeOnEscalatorResponse` | `CEventHandler` | `0x559ac4` |
| `ControlSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x763128` |
| `Clone` | `CTaskSimpleCarCloseDoorFromOutside` | `0x716820` |
| `CreateTask` | `CTaskComplexScreamInCarThenLeave` | `0x6874b4` |
| `CreateTask` | `CTaskComplexHitPedWithCar` | `0x686420` |
| `CreateTask` | `CTaskSimpleJetPack` | `0x68b2e0` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `CreateTask` | `CTaskSimpleSay` | `0x6859e0` |
| `CreateTask` | `CTaskSimpleFacial` | `0x685a94` |
| `Clone` | `CTaskComplexBeInGroup` | `0x6fc4fc` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `Clone` | `CTaskInteriorSitInChair` | `0x7420b4` |
| `Clone` | `CTaskSimpleHitByGunFromFront` | `0x68c1c4` |
| `CreateFirstSubTask` | `CTaskComplexSignalAtPed` | `0x72e304` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690e6c` |
| `Clone` | `CTaskSimpleSlideToCoord` | `0x740400` |
| `ComputeDeathResponse` | `CEventHandler` | `0x554fb8` |
| `ComputeSpecialResponse` | `CEventHandler` | `0x5590d4` |
| `CreateSubTask` | `CTaskComplexFleePoint` | `0x725368` |
| `CreateFirstSubTask` | `CTaskComplexInAirAndLand` | `0x744d44` |
| `Clone` | `CTaskComplexKillPedGroupOnFoot` | `0x6ef3f0` |
| `CreateTask` | `CTaskComplexWalkRoundFire` | `0x686c64` |
| `Clone` | `CTaskComplexUseMobilePhone` | `0x6fce2c` |
| `Clone` | `CTaskComplexSmartFleePoint` | `0x727e20` |
| `ComputeReallyLowHealthResponse` | `CEventHandler` | `0x5582dc` |
| `Clone` | `CTaskSimpleOnEscalator` | `0x6f9b3c` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `CreateSubTask` | `CTaskComplexFleeEntity` | `0x725cbc` |
| `Clone` | `CTaskInteriorBeInOffice` | `0x740dfc` |
| `ComputePedFriendResponse` | `CEventHandler` | `0x557708` |
| `Clone` | `CTaskComplexLeaveCarAndFlee` | `0x70b5f4` |
| `Clone` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x716f50` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e8f8` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `CreateNextSubTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f2368` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |
| `Clone` | `CTaskComplexHitResponse` | `0x6fbc10` |
| `ComputeSignalAtPedResponse` | `CEventHandler` | `0x55874c` |
| `CreateFirstSubTask` | `CTaskComplexEnterCarAsDriverTimed` | `0x700f58` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |
| `CreateNextSubTask` | `CTaskComplexFallAndGetUp` | `0x7448e4` |
| `CreateFirstSubTask` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6f2b1c` |
| `CreateTask` | `CTaskComplexKillPedOnFoot` | `0x68a908` |
| `Clone` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6fb994` |
| `ControlSubTask` | `CTaskComplexCopInCar` | `0x75d36c` |
| `Clone` | `CTaskComplexFleeShooting` | `0x7280f8` |
| `Clone` | `CTaskComplexPartnerDeal` | `0x7527e0` |
| `CreateNextSubTask` | `CTaskComplexPassObject` | `0x72f390` |
| `Clone` | `CTaskInteriorSitAtDesk` | `0x742f74` |
| `Clone` | `CTaskSimpleFinishBrain` | `0x4f8820` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `Clone` | `CTaskSimpleDrown` | `0x6fab30` |
| `Clone` | `CTaskSimpleHailTaxi` | `0x68b588` |
| `Clone` | `CTaskSimpleFacial` | `0x7618f0` |
| `CreateFirstSubTask` | `CTaskComplexUseSwatRope` | `0x724154` |
| `GetPartnerSequence` | `CTaskComplexPartnerShove` | `0x7510d0` |
| `Clone` | `CTaskComplexInvestigateDisturbance` | `0x74050c` |
| `ControlSubTask` | `CTaskComplexEnterCarAsPassengerTimed` | `0x701400` |
| `ProcessPed` | `CTaskSimpleThrowControl` | `0x6e1658` |
| `CreateFirstSubTask` | `CTaskComplexUseScriptedAttractor` | `0x6f6310` |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |
| `ComputeReviveResponse` | `CEventHandler` | `0x555f34` |
| `ControlSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71ed54` |
| `ControlSubTask` | `CTaskComplexRoadRage` | `0x6ec0d8` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f4c8` |
| `Clone` | `CTaskComplexMedicTreatInjuredPed` | `0x724ac0` |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |
| `Clone` | `CTaskSimpleCarSetPedInAsDriver` | `0x716b48` |
| `CreateNextSubTask` | `CTaskInteriorBeInHouse` | `0x740af0` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `CreateFirstSubTask` | `CTaskComplexUseMobilePhone` | `0x6f87e0` |
| `Clone` | `CTaskComplexFallAndGetUp` | `0x74cd18` |
| `CreateNextSubTask` | `CTaskComplexShuffleSeats` | `0x7081bc` |
| `CreateTask` | `CTaskComplexFallToDeath` | `0x685848` |
| `CreateTask` | `CTaskComplexCarDriveMissionKillPed` | `0x68831c` |
| `CreateNextSubTask` | `CTaskInteriorGoToInfo` | `0x7416c4` |
| `Clone` | `CTaskComplexKillPedOnFootStealth` | `0x6eead4` |
| `CreateFirstSubTask` | `CTaskComplexPartnerGreet` | `0x74fff4` |
| `Clone` | `CTaskComplexSequence` | `0x6fc3b8` |
| `CreateSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c418` |
| `CreateSubTask` | `CTaskComplexHitPedWithCar` | `0x71c108` |
| `Clone` | `CTaskSimpleCower` | `0x524cb4` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6929d8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6898a0` |
| `Clone` | `CTaskComplexWalkAlongsidePed` | `0x752d08` |
| `Clone` | `CTaskSimpleSay` | `0x524a6c` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68f194` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `CreateSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5d8c` |
| `Clone` | `CTaskComplexWanderCriminal` | `0x73e700` |
| `CreateSubTask` | `CTaskComplexCarSlowBeDraggedOut` | `0x713e2c` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `Clone` | `CTaskComplexAttractorPartnerWait` | `0x6fc6f0` |
| `CreateTask` | `CTaskComplexLeaveBoat` | `0x687964` |
| `Clone` | `CTaskComplexUseEffect` | `0x6fbebc` |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` |
| `Clone` | `CTaskComplexGetOnBoatSeat` | `0x7172c0` |
| `CreateNextSubTask` | `CTaskComplexStareAtPed` | `0x72da24` |
| `CreateSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cf88` |
| `CreateTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x689d7c` |
| `ComputeWaterCannonResponse` | `CEventHandler` | `0x5585c8` |
| `CreateFirstSubTask` | `CTaskComplexEvasiveCower` | `0x71fce8` |
| `CreateTask` | `CTaskComplexCarDriveMission` | `0x687ecc` |
| `Clone` | `CTaskSimpleCarSetPedOut` | `0x716d84` |
| `Clone` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x71739c` |
| `Clone` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e1f8` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |
| `Clone` | `CTaskSimpleHitFromRight` | `0x68be6c` |
| `Clone` | `CTaskComplexGoToAttractor` | `0x73fcdc` |
| `Clone` | `CTaskComplexGoToPointAndStandStillTimed` | `0x73f0b4` |
| `CreateFirstSubTask` | `CTaskComplexHitResponse` | `0x6f2d68` |
| `GetPartnerSequence` | `CTaskComplexPartnerChat` | `0x7507c8` |
| `Clone` | `CTaskSimpleAbseil` | `0x68ce88` |
| `Clone` | `CTaskSimpleBeKickedOnGround` | `0x6ee544` |
| `CreateFirstSubTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bcc0` |
| `Clone` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x7106e0` |
| `Clone` | `CTaskSimpleShakeFist` | `0x7617fc` |
| `CreateFirstSubTask` | `CTaskComplexExtinguishFireOnFoot` | `0x724664` |
| `Clone` | `CTaskSimpleCarDrive` | `0x70ba00` |
| `Clone` | `CTaskComplexWalkRoundBuildingAttempt` | `0x72141c` |
| `ProcessPed` | `CTaskSimpleFightingControl` | `0x6dd1a0` |
| `CreateTask` | `CTaskComplexBeInGroup` | `0x6851ec` |
| `Clone` | `CTaskSimpleCarSlowDragPedOut` | `0x716e3c` |
| `ComputeSexyVehicleResponse` | `CEventHandler` | `0x55615c` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c9d4` |
| `CreateTask` | `CTaskComplexDrivePointRoute` | `0x687c44` |
| `CreateTask` | `CTaskComplexFollowPatrolRoute` | `0x68a600` |
| `CreateTask` | `CTaskSimpleChoking` | `0x6854d4` |
| `CreateTask` | `CTaskComplexEnterCarAsPassenger` | `0x686e60` |
| `ComputeChatPartnerResponse` | `CEventHandler` | `0x55605c` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x689028` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `Clone` | `CTaskSimpleGangDriveBy` | `0x6eed04` |
| `Clone` | `CTaskComplexFollowPedFootsteps` | `0x764ce0` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |
| `Clone` | `CTaskSimpleIKChain` | `0x6f7194` |
| `Clone` | `CTaskComplexDieInCar` | `0x6fa9e0` |
| `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x71056c` |
| `TellOccupantsToLeaveCar` | `CCarAI` | `0x4a95dc` |
| `ComputeCopCarBeingStolenResponse` | `CEventHandler` | `0x558bdc` |
| `CreateTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x687a24` |
| `Clone` | `CTaskComplexWaitForDryWeather` | `0x6fbfe8` |
| `Clone` | `CTaskComplexDie` | `0x6fad3c` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5554` |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `CreateTask` | `CTask` | `0x677a3c` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `CreateNextSubTask` | `CTaskComplexGoPickUpEntity` | `0x76039c` |
| `Clone` | `CTaskComplexSeekEntityAiming` | `0x764a9c` |
| `CreateTask` | `CTaskComplexPartnerChat` | `0x68b010` |
| `CreateFirstSubTask` | `CTaskComplexExtinguishFires` | `0x766848` |
| `CPed` | `CPed` | `0x694d1c` |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` |
| `Clone` | `CTaskSimpleHitFromBack` | `0x68b968` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `Clone` | `CTaskSimpleStandUp` | `0x6fb4a4` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x690448` |
| `CreateSubTask` | `CTaskComplexFollowPointRoute` | `0x733ee8` |
| `Clone` | `CTaskComplexOpenDriverDoor` | `0x70a0cc` |
| `Clone` | `CTaskSimpleTriggerLookAt` | `0x6f7ed4` |
| `ControlSubTask` | `CTaskComplexKillPedFromBoat` | `0x6ed21c` |
| `GetPartnerSequence` | `CTaskComplexPartnerDeal` | `0x74fe18` |
| `ComputeHighAngerAtPlayerResponse` | `CEventHandler` | `0x558458` |
| `CreateNextSubTask` | `CTaskComplexUseMobilePhone` | `0x6f8650` |
| `CreateFirstSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d8b88` |
| `Clone` | `CTaskSimpleFight` | `0x6edd2c` |
| `CreateSubTask` | `CTaskComplexLeaveBoat` | `0x703d04` |
| `CreateFirstSubTask` | `CTaskComplexDestroyCar` | `0x6e9e74` |
| `Clone` | `CTaskSimpleAffectSecondaryBehaviour` | `0x761b84` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `CreateFirstSubTask` | `CTaskComplexFollowLeaderAnyMeans` | `0x7638ec` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bf34` |
| `ComputeAreaCodesResponse` | `CEventHandler` | `0x559a80` |
| `Clone` | `CTaskComplexProstituteSolicit` | `0x7314d8` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorFollowAnyMeans` | `0x6abc80` |
| `Clone` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x762150` |
| `Clone` | `CTaskGangHassleVehicle` | `0x72c178` |
| `CreateFirstSubTask` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6f296c` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `Clone` | `CTaskComplexFollowPatrolRoute` | `0x740210` |
| `Clone` | `CTaskSimpleJetPack` | `0x74db7c` |
| `Clone` | `CTaskComplexMoveBackAndJump` | `0x721994` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fed20` |
| `CreateTask` | `CTaskComplexCarDriveMissionFleeScene` | `0x6881b4` |
| `CreateTask` | `CTaskSimpleDieInCar` | `0x684b80` |
| `CreateFirstSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5ed4` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `CreateNextSubTask` | `CTaskComplexUseEntryExit` | `0x73d3b0` |
| `ControlSubTask` | `CTaskInteriorShopKeeper` | `0x7415a8` |
| `CreateSubTask` | `CTaskComplexDestroyCar` | `0x6e9d54` |
| `CreateFirstSubTask` | `CTaskComplexFleeEntity` | `0x725d9c` |
| `CreateTask` | `CTaskSimpleCarDriveTimed` | `0x687b60` |
| `CreateNextSubTask` | `CTaskInteriorBeInOffice` | `0x740e48` |
| `Clone` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6fcd38` |
| `Clone` | `CTaskSimpleDieInCar` | `0x6fa868` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c138` |
| `CreateTask` | `CTaskComplexPlayHandSignalAnim` | `0x685fb8` |
| `Clone` | `CTaskComplexFollowNodeRouteShooting` | `0x73e9ac` |
| `Clone` | `CTaskComplexCarDriveWander` | `0x70bdc8` |
| `Clone` | `CTaskSimpleArrestPed` | `0x75d9a8` |
| `ControlSubTask` | `CTaskComplexFollowNodeRouteShooting` | `0x73df38` |
| `CreateFirstSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed600` |
| `Clone` | `CTaskComplexFacial` | `0x761a54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x6d7414` | `0x32c46c` | No | No |  |

## Reference Graph

**Incoming:** 2115 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccef0` | CTaskSimpleUninterruptable::Clone | CTaskSimpleUninterruptable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8830` | CTaskSimpleFinishBrain::Clone | CTaskSimpleFinishBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fddc4` | CTaskComplexClimb::Clone | CTaskComplexClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdf5c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe2cc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe3a4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe4cc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe568` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe86c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fea94` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4feb48` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4feba0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fed64` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fed94` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fee10` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fee48` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fee78` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fee9c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4feedc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4feef4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fef2c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fef5c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4feffc` | CTaskSimpleCarDriveTimed::Clone | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff368` | CRunningScript::PlayAnimScriptCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff3e8` | CRunningScript::PlayAnimScriptCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524894` | CTaskSimplePause::Clone | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524a84` | CTaskSimpleSay::Clone | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524cc4` | CTaskSimpleCower::Clone | CTaskSimpleCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524dfc` | CTaskSimpleHandsUp::Clone | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524f64` | CTaskSimpleUseAtm::Clone | CTaskSimpleUseAtm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525090` | CTaskSimpleScratchHead::Clone | CTaskSimpleScratchHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5251c0` | CTaskSimpleLookAbout::Clone | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bc20` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bf98` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c074` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c198` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c230` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c53c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c764` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c81c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c878` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ca18` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ca48` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cac8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cb00` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cb30` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cb54` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cb94` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cbac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cbe4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cc14` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52de70` | CTaskComplexBeCop::Clone | CTaskComplexBeCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a464` | CTaskComplexCarDriveMissionFleeScene::Clone | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a5f4` | CTaskComplexUseClosestFreeScriptedAttractorRun::Clone | CTaskComplexUseClosestFreeScriptedAttractorRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a710` | CTaskComplexUseClosestFreeScriptedAttractorSprint::Clone | CTaskComplexUseClosestFreeScriptedAttractorSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a830` | CTaskComplexCarDriveMissionKillPed::Clone | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6848ac` | CTaskComplexMedicTreatInjuredPed::CreateTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68495c` | CTaskComplexTreatAccident::CreateTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6849f8` | CTaskSimpleGiveCPR::CreateTask | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684ac8` | CTaskComplexFallAndGetUp::CreateTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684b5c` | CTaskComplexFallAndStayDown::CreateTask | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684bec` | CTaskSimpleDieInCar::CreateTask | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684d1c` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684dc4` | CTaskSimpleDead::CreateTask | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684e60` | CTaskSimpleSitIdle::CreateTask | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684f1c` | CTaskComplexSitDownThenIdleThenStandUp::CreateTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684fb4` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685048` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateTask | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6850dc` | CTaskComplexInAirAndLand::CreateTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6851a8` | CTaskSimpleInAir::CreateTask | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685280` | CTaskComplexBeInGroup::CreateTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685498` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685558` | CTaskSimpleChoking::CreateTask | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685730` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68581c` | CTaskComplexUseSequence::CreateTask | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685904` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6859a4` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::CreateTask | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685a50` | CTaskSimpleSay::CreateTask | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685b00` | CTaskSimpleFacial::CreateTask | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685c70` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685da0` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685e98` | CTaskSimpleDuck::CreateTask | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685f80` | CTaskSimplePlayHandSignalAnim::CreateTask | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686024` | CTaskComplexPlayHandSignalAnim::CreateTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686168` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6862dc` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6863dc` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6864a4` | CTaskComplexHitPedWithCar::CreateTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686564` | CTaskSimpleKillPedWithCar::CreateTask | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686624` | CTaskSimpleHurtPedWithCar::CreateTask | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686734` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6868d0` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686abc` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686c38` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686d20` | CTaskComplexWalkRoundFire::CreateTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686e10` | CTaskComplexWaitForBackup::CreateTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686f0c` | CTaskComplexEnterCarAsPassenger::CreateTask | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686fd8` | CTaskComplexDragPedFromCar::CreateTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687110` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687200` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68735c` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687474` | CTaskComplexLeaveCarAndWander::CreateTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687538` | CTaskComplexScreamInCarThenLeave::CreateTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6876c4` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6877a8` | CTaskComplexCarDriveWander::CreateTask | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687848` | CTaskComplexEnterCarAsPassengerTimed::CreateTask | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687918` | CTaskComplexLeaveAnyCar::CreateTask | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6879e8` | CTaskComplexLeaveBoat::CreateTask | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687b0c` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687be4` | CTaskSimpleCarDriveTimed::CreateTask | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d94` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687e8c` | CTaskSimpleCarSetTempAction::CreateTask | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688068` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688174` | CTaskComplexCarDrive::CreateTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688214` | CTaskComplexCarDriveMissionFleeScene::CreateTask | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6882e0` | CTaskComplexOpenPassengerDoor::CreateTask | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688488` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688620` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68886c` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68893c` | CTaskSimpleAchieveHeading::CreateTask | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688a20` | CTaskComplexGoToPointAndStandStill::CreateTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688ae8` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c98` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688e30` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688f94` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689144` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6892f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6894a4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689658` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689808` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6899bc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689b70` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689d24` | CTaskComplexSmartFleeEntity::CreateTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689e28` | CTaskComplexAvoidOtherPedWhileWandering::CreateTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689f64` | CTaskComplexGoToPointAnyMeans::CreateTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a0f0` | CTaskComplexTurnToFaceEntityOrCoord::CreateTask | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a2e8` | CTaskComplexGoToPointAiming::CreateTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a5a0` | CTaskComplexFleeAnyMeans::CreateTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a72c` | CTaskComplexFollowPatrolRoute::CreateTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a8d8` | CTaskComplexSeekEntityAiming::CreateTask | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a968` | CTaskComplexKillPedOnFoot::CreateTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68aa74` | CTaskComplexDestroyCar::CreateTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ac7c` | CTaskSimpleUseGun::CreateTask | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68adec` | CTaskSimpleGunControl::CreateTask | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68afd4` | CTaskSimpleGangDriveBy::CreateTask | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b190` | CTaskComplexPartnerChat::CreateTask | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b294` | CTaskSimpleTogglePedThreatScanner::CreateTask | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b474` | CTaskSimpleJetPack::CreateTask | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b528` | CTaskSimpleSwim::CreateTask | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b598` | CTaskSimpleHailTaxi::Clone | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b748` | CTaskSimpleHailTaxiAndPause::Clone | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b978` | CTaskSimpleHitFromBack::Clone | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bb24` | CTaskSimpleHitFromFront::Clone | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bcd0` | CTaskSimpleHitFromLeft::Clone | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68be7c` | CTaskSimpleHitFromRight::Clone | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c028` | CTaskSimpleHitByGunFromRear::Clone | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c1d4` | CTaskSimpleHitByGunFromFront::Clone | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c380` | CTaskSimpleHitByGunFromLeft::Clone | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c52c` | CTaskSimpleHitByGunFromRight::Clone | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c6d8` | CTaskSimpleHitWall::Clone | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c884` | CTaskSimpleHitFromBehind::Clone | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ca34` | CTaskSimpleChat::Clone | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cc68` | CTaskSimpleDetonate::Clone | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ce98` | CTaskSimpleAbseil::Clone | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d0b8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d5d8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d694` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d7bc` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d840` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68db34` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dbc0` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dbf0` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68de0c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68df60` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68df90` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dfe4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e01c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e04c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e070` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e0b0` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e0c8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e100` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e130` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e218` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e758` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e834` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e958` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e9f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ecfc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ef24` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68efdc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f038` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f1d8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f208` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f288` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f2c0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f2f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f314` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f354` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f36c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f3a4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f3d4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f4e8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fa0c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fae8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fc0c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fca4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ffb0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6901d8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690290` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6902ec` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69048c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6904bc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69053c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690574` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6905a4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6905c8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690608` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690620` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690658` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690688` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69079c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690ccc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690da8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690ecc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690f64` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691270` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691498` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691550` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6915ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69174c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69177c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6917fc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691834` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691864` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691888` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6918c8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6918e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691918` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691948` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691a5c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691f9c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692078` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69219c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692234` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692540` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692768` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692820` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69287c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692a1c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692a4c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692acc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692b04` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692b34` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692b58` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692b98` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692bb0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692be8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692c18` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692d2c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69326c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693348` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69346c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693504` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693810` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693a38` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693af0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693b4c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693cec` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693d1c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693d9c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693dd4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693e04` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693e28` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693e68` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693e80` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693eb8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693ee8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69513c` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695160` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b42f0` | CTaskSimpleNone::Clone | CTaskSimpleNone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0e10` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0e98` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8f9c` | CTaskSimpleRunNamedAnim::Clone | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d91fc` | CTaskSimpleRunAnim::Clone | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d930c` | CTaskSimpleRunTimedAnim::Clone | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d95a8` | CTaskSimpleRunAnimLoopedMiddle::Clone | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9714` | CTaskSimplePlayHandSignalAnim::Clone | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d98e8` | CTaskComplexPlayHandSignalAnim::Clone | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edce8` | CTaskSimpleSetCharIgnoreWeaponRangeFlag::Clone | CTaskSimpleSetCharIgnoreWeaponRangeFlag | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edd44` | CTaskSimpleFight::Clone | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eddf8` | CTaskSimpleFightingControl::Clone | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ede84` | CTaskSimpleUseGun::Clone | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee18c` | CTaskSimpleGunControl::Clone | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee440` | CTaskSimpleThrowProjectile::Clone | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee4d0` | CTaskSimpleThrowControl::Clone | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee554` | CTaskSimpleBeKickedOnGround::Clone | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee5a8` | CTaskSimpleBeHitWhileMoving::Clone | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee608` | CTaskSimpleChoking::Clone | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee7ec` | CTaskSimpleBeHit::Clone | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee88c` | CTaskComplexReactToAttack::Clone | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee91c` | CTaskComplexKillPedOnFoot::Clone | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeae8` | CTaskComplexKillPedOnFootStealth::Clone | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eebe8` | CTaskComplexKillPedOnFootMelee::Clone | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eec64` | CTaskComplexKillPedOnFootArmed::Clone | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eed24` | CTaskSimpleGangDriveBy::Clone | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef028` | CTaskComplexDestroyCar::Clone | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef238` | CTaskComplexDestroyCarMelee::Clone | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef2b0` | CTaskComplexDestroyCarArmed::Clone | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef344` | CTaskComplexRoadRage::Clone | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef3a8` | CTaskComplexKillAllThreats::Clone | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef408` | CTaskComplexKillPedGroupOnFoot::Clone | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef478` | CTaskSimpleStealthKill::Clone | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef4f8` | CTaskComplexKillPedFromBoat::Clone | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef560` | CTaskComplexSeekCoverUntilTargetDead::Clone | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9b4c` | CTaskSimpleOnEscalator::Clone | CTaskSimpleOnEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9ca4` | CTaskComplexBeStill::Clone | CTaskComplexBeStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9dbc` | CTaskSimpleTogglePedThreatScanner::Clone | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9f9c` | CTaskSimpleTriggerEvent::Clone | CTaskSimpleTriggerEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa038` | CTaskSimpleSetCharDecisionMaker::Clone | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa1ac` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Clone | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa358` | CTaskSimpleStandStill::Clone | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa46c` | CTaskSimpleSetStayInSamePlace::Clone | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa580` | CTaskSimpleSetKindaStayInSamePlace::Clone | CTaskSimpleSetKindaStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa694` | CTaskSimpleDuckToggle::Clone | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa7d0` | CTaskSimpleDie::Clone | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa880` | CTaskSimpleDieInCar::Clone | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa9f4` | CTaskComplexDieInCar::Clone | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fab40` | CTaskSimpleDrown::Clone | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fac58` | CTaskSimpleDrownInCar::Clone | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fad58` | CTaskComplexDie::Clone | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fafa0` | CTaskSimpleDead::Clone | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb120` | CTaskSimpleTired::Clone | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb250` | CTaskSimpleSitDown::Clone | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb368` | CTaskSimpleSitIdle::Clone | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb4b8` | CTaskSimpleStandUp::Clone | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb5d0` | CTaskComplexSitDownThenIdleThenStandUp::Clone | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb730` | CTaskComplexObserveTrafficLights::Clone | CTaskComplexObserveTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb82c` | CTaskComplexObserveTrafficLightsAndAchieveHeading::Clone | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb9ac` | CTaskComplexCrossRoadLookAndAchieveHeading::Clone | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbb24` | CTaskSimpleTurn180::Clone | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbc24` | CTaskComplexHitResponse::Clone | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbd48` | CTaskComplexHitByGunResponse::Clone | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbe90` | CTaskComplexSunbathe::Clone | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbed4` | CTaskComplexUseEffect::Clone | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbf50` | CTaskComplexWaitAtAttractor::Clone | CTaskComplexWaitAtAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbfac` | CTaskComplexUseAttractor::Clone | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbff8` | CTaskComplexWaitForDryWeather::Clone | CTaskComplexWaitForDryWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc0e4` | CTaskComplexWaitForBus::Clone | CTaskComplexWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc1d4` | CTaskSimpleWaitForBus::Clone | CTaskSimpleWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc2cc` | CTaskSimpleWaitForPizza::Clone | CTaskSimpleWaitForPizza | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc3d0` | CTaskComplexSequence::Clone | CTaskComplexSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc514` | CTaskComplexBeInGroup::Clone | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc6ac` | CTaskComplexUsePairedAttractor::Clone | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc708` | CTaskComplexAttractorPartnerWait::Clone | CTaskComplexAttractorPartnerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc768` | CTaskComplexUseAttractorPartner::Clone | CTaskComplexUseAttractorPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc7c4` | CTaskComplexUseScriptedAttractor::Clone | CTaskComplexUseScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc810` | CTaskComplexOnFire::Clone | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc8fc` | CTaskSimplePlayerOnFire::Clone | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcc5c` | CTaskSimpleClearLookAt::Clone | CTaskSimpleClearLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcd48` | CTaskComplexUseClosestFreeScriptedAttractor::Clone | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fce40` | CTaskComplexUseMobilePhone::Clone | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcf6c` | CTaskComplexUseGoggles::Clone | CTaskComplexUseGoggles | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd058` | CTaskComplexInWater::Clone | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd14c` | CTaskComplexUseSequence::Clone | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd30c` | CTaskSimpleWaitUntilAreaCodesMatch::Clone | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd4a8` | CTaskComplexUseScriptedBrain::Clone | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd62c` | CTaskComplexUseEffectRunning::Clone | CTaskComplexUseEffectRunning | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd724` | CTaskComplexUseEffectSprinting::Clone | CTaskComplexUseEffectSprinting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7050f4` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705358` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705734` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705744` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7057b8` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7098ac` | CTaskComplexLeaveCarAndDie::Clone | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709af4` | CTaskComplexLeaveAnyCar::Clone | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709cd0` | CTaskComplexEnterCarAsDriver::Clone | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709ea0` | CTaskComplexEnterCarAsPassenger::Clone | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a0e4` | CTaskComplexOpenDriverDoor::Clone | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a2b8` | CTaskComplexOpenPassengerDoor::Clone | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a4bc` | CTaskComplexDragPedFromCar::Clone | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a6ac` | CTaskComplexEnterCarAsDriverTimed::Clone | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a810` | CTaskComplexEnterCarAsPassengerTimed::Clone | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a984` | CTaskComplexEnterCarAsPassengerWait::Clone | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70abe4` | CTaskComplexLeaveCarAsPassengerWait::Clone | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ad54` | CTaskComplexEnterBoatAsDriver::Clone | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70aec4` | CTaskComplexStealCar::Clone | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b048` | CTaskComplexLeaveCar::Clone | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b254` | CTaskComplexLeaveBoat::Clone | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b408` | CTaskComplexLeaveCarAndWander::Clone | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b610` | CTaskComplexLeaveCarAndFlee::Clone | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b860` | CTaskComplexScreamInCarThenLeave::Clone | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ba18` | CTaskSimpleCarDrive::Clone | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bbb4` | CTaskComplexCarDrive::Clone | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bde0` | CTaskComplexCarDriveWander::Clone | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bfb8` | CTaskComplexCarDriveMission::Clone | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c258` | CTaskComplexDriveToPoint::Clone | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c51c` | CTaskComplexDrivePointRoute::Clone | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c810` | CTaskComplexEnterAnyCarAsDriver::Clone | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c900` | CTaskComplexShuffleSeats::Clone | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ca7c` | CTaskSimpleCarSetTempAction::Clone | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7162bc` | CTaskComplexGoToCarDoorAndStandStill::Clone | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71658c` | CTaskSimpleCarAlign::Clone | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716624` | CTaskSimpleCarOpenDoorFromOutside::Clone | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7166b8` | CTaskSimpleCarOpenLockedDoorFromOutside::Clone | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716738` | CTaskSimplePickUpBike::Clone | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7167b8` | CTaskSimpleCarCloseDoorFromInside::Clone | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716838` | CTaskSimpleCarCloseDoorFromOutside::Clone | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7168b8` | CTaskSimpleCarGetIn::Clone | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716938` | CTaskSimpleCarShuffle::Clone | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7169b8` | CTaskSimpleCarWaitToSlowDown::Clone | CTaskSimpleCarWaitToSlowDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716a28` | CTaskSimpleCarWaitForDoorNotToBeInUse::Clone | CTaskSimpleCarWaitForDoorNotToBeInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716ab4` | CTaskSimpleCarSetPedInAsPassenger::Clone | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716b60` | CTaskSimpleCarSetPedInAsDriver::Clone | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716bfc` | CTaskSimpleCarGetOut::Clone | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716c80` | CTaskSimpleCarJumpOut::Clone | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716d24` | CTaskSimpleCarForcePedOut::Clone | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716da0` | CTaskSimpleCarSetPedOut::Clone | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716e58` | CTaskSimpleCarSlowDragPedOut::Clone | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716ee4` | CTaskSimpleCarSlowBeDraggedOut::Clone | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716f68` | CTaskSimpleCarSetPedSlowDraggedOut::Clone | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716fe0` | CTaskComplexCarSlowBeDraggedOut::Clone | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71705c` | CTaskComplexCarSlowBeDraggedOutAndStandUp::Clone | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7170d4` | CTaskSimpleBikeJacked::Clone | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717188` | CTaskSimpleCarFallOut::Clone | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717204` | CTaskSimpleSetPedAsAutoDriver::Clone | CTaskSimpleSetPedAsAutoDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71726c` | CTaskComplexGoToBoatSteeringWheel::Clone | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7172d4` | CTaskComplexGetOnBoatSeat::Clone | CTaskComplexGetOnBoatSeat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717338` | CTaskSimpleCreateCarAndGetIn::Clone | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7173b4` | CTaskSimpleWaitUntilPedIsOutCar::Clone | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717438` | CTaskSimpleWaitUntilPedIsInCar::Clone | CTaskSimpleWaitUntilPedIsInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720304` | CTaskComplexDiveFromAttachedEntityAndGetUp::Clone | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720438` | CTaskSimpleHitHead::Clone | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720530` | CTaskSimpleEvasiveStep::Clone | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720720` | CTaskComplexEvasiveStep::Clone | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720940` | CTaskSimpleEvasiveDive::Clone | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720ac0` | CTaskComplexEvasiveDiveAndGetUp::Clone | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720cdc` | CTaskComplexHitPedWithCar::Clone | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720e94` | CTaskSimpleKillPedWithCar::Clone | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72104c` | CTaskSimpleHurtPedWithCar::Clone | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72120c` | CTaskComplexWalkRoundCar::Clone | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721434` | CTaskComplexWalkRoundBuildingAttempt::Clone | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721728` | CTaskComplexWalkRoundObject::Clone | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7219a4` | CTaskComplexMoveBackAndJump::Clone | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721a98` | CTaskComplexEvasiveCower::Clone | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721cbc` | CTaskComplexWalkRoundFire::Clone | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7247fc` | CTaskSimpleGiveCPR::Clone | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724970` | CTaskComplexTreatAccident::Clone | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724adc` | CTaskComplexMedicTreatInjuredPed::Clone | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724d04` | CTaskComplexPresentIDToCop::Clone | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724d68` | CTaskComplexDriveFireTruck::Clone | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724e04` | CTaskComplexUseSwatRope::Clone | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724ec0` | CTaskComplexUseWaterCannon::Clone | CTaskComplexUseWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f10` | CTaskComplexExtinguishFireOnFoot::Clone | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725068` | CTaskComplexWanderMedic::Clone | CTaskComplexWanderMedic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727c84` | CTaskComplexWanderFlee::Clone | CTaskComplexWanderFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727cf0` | CTaskComplexFleePoint::Clone | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727da0` | CTaskComplexFleeEntity::Clone | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727e3c` | CTaskComplexSmartFleePoint::Clone | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727eec` | CTaskComplexSmartFleeEntity::Clone | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72811c` | CTaskComplexFleeShooting::Clone | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728204` | CTaskComplexFleeAnyMeans::Clone | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7310e4` | CTaskComplexGangLeader::Clone | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73115c` | CTaskSimpleGoToPointFine::Clone | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7311e4` | CTaskGangHasslePed::Clone | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731274` | CTaskComplexSignalAtPed::Clone | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7312ec` | CTaskGoToVehicleAndLean::Clone | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731368` | CTaskComplexPassObject::Clone | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7313dc` | CTaskComplexGangJoinRespond::Clone | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7314ec` | CTaskComplexProstituteSolicit::Clone | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e304` | CTaskComplexGoToPointUntilCollisionAndStandStill::Clone | CTaskComplexGoToPointUntilCollisionAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e57c` | CTaskComplexWanderStandard::Clone | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e660` | CTaskComplexWanderCop::Clone | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e718` | CTaskComplexWanderCriminal::Clone | CTaskComplexWanderCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e7d4` | CTaskComplexWanderProstitute::Clone | CTaskComplexWanderProstitute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e88c` | CTaskComplexUseEntryExit::Clone | CTaskComplexUseEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e9cc` | CTaskComplexFollowNodeRouteShooting::Clone | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ed5c` | CTaskSimpleGoToPoint::Clone | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ee08` | CTaskSimpleAchieveHeading::Clone | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73efb0` | CTaskComplexGoToPointAndStandStill::Clone | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f0d4` | CTaskComplexGoToPointAndStandStillTimed::Clone | CTaskComplexGoToPointAndStandStillTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f1d4` | CTaskComplexGoToPointAiming::Clone | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f4ec` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::Clone | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f6ac` | CTaskComplexFollowPointRoute::Clone | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f928` | CTaskComplexFollowNodeRoute::Clone | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fa4c` | CTaskComplexAvoidOtherPedWhileWandering::Clone | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fc50` | CTaskComplexAvoidEntity::Clone | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fcf8` | CTaskComplexGoToAttractor::Clone | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fd78` | CTaskComplexGoToPointAnyMeans::Clone | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ffb8` | CTaskComplexTurnToFaceEntityOrCoord::Clone | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740224` | CTaskComplexFollowPatrolRoute::Clone | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740424` | CTaskSimpleSlideToCoord::Clone | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740524` | CTaskComplexInvestigateDisturbance::Clone | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7405f0` | CTaskComplexGoToPointShooting::Clone | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74099c` | CTaskComplexWanderGang::Clone | CTaskComplexWanderGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cae0` | CTaskSimpleGetUp::Clone | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cbd4` | CTaskComplexGetUpAndStandStill::Clone | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ccc8` | CTaskSimpleFall::Clone | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cd30` | CTaskComplexFallAndGetUp::Clone | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cec4` | CTaskComplexFallAndStayDown::Clone | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTask::operator_new | CTask | DATA | Yes | Yes |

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
