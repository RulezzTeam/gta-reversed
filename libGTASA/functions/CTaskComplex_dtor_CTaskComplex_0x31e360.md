# Function: `~CTaskComplex`

> **Qualified Name:** `CTaskComplex::~CTaskComplex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e360` |
| **Signature** | `void ~CTaskComplex(CTaskComplex * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplex` |
| **Class** | `CTaskComplex` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e360` .. `0x31e36f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e360
 * Qualified namespace: CTaskComplex
 * Class / struct (namespace): CTaskComplex
 * Signature: void ~CTaskComplex(CTaskComplex * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x6d7518 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 */

void __thiscall CTaskComplex::~CTaskComplex(CTaskComplex *this)

{
  ~CTaskComplex(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e36c` | **CALL** | `` | `(ram, 0x6d7518, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e36c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e360 | — |
| stmt_0 | StmtNode | call | 0x31e36c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d7518, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e36c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e36c | (ram, 0x6d7518, 8)((register, 0x4000, 8)) |  | (ram, 0x6d7518, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e36c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e360\n0x31e36c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e360 | 0x31e36c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e360\n0x31e36f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e360 | 0x31e36f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7518, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplex["~CTaskComplex"]
    _CTaskComplexSmartFleeEntity_caller["~CTaskComplexSmartFleeEntity"]
    _CTaskComplexSmartFleeEntity_caller --> _CTaskComplex
    _CTaskInteriorBeInHouse_caller["~CTaskInteriorBeInHouse"]
    _CTaskInteriorBeInHouse_caller --> _CTaskComplex
    _CTaskComplexWaitForPed_caller["~CTaskComplexWaitForPed"]
    _CTaskComplexWaitForPed_caller --> _CTaskComplex
    _CTaskComplexPolicePursuit_caller["~CTaskComplexPolicePursuit"]
    _CTaskComplexPolicePursuit_caller --> _CTaskComplex
    _CTaskComplexGoToPointAnyMeans_caller["~CTaskComplexGoToPointAnyMeans"]
    _CTaskComplexGoToPointAnyMeans_caller --> _CTaskComplex
    _CTaskComplexGoToPointAnyMeans_caller["~CTaskComplexGoToPointAnyMeans"]
    _CTaskComplexGoToPointAnyMeans_caller --> _CTaskComplex
    _CTaskComplexCarDrive_caller["~CTaskComplexCarDrive"]
    _CTaskComplexCarDrive_caller --> _CTaskComplex
    _CTaskComplexDie_caller["~CTaskComplexDie"]
    _CTaskComplexDie_caller --> _CTaskComplex
    _CTaskComplexSignalAtPed_caller["~CTaskComplexSignalAtPed"]
    _CTaskComplexSignalAtPed_caller --> _CTaskComplex
    _CTaskComplexUsePairedAttractor_caller["~CTaskComplexUsePairedAttractor"]
    _CTaskComplexUsePairedAttractor_caller --> _CTaskComplex
    _CTaskComplexChat_caller["~CTaskComplexChat"]
    _CTaskComplexChat_caller --> _CTaskComplex
    _CTaskComplexPartner_caller["~CTaskComplexPartner"]
    _CTaskComplexPartner_caller --> _CTaskComplex
    _CTaskComplexEnterCarAsDriverTimed_caller["~CTaskComplexEnterCarAsDriverTimed"]
    _CTaskComplexEnterCarAsDriverTimed_caller --> _CTaskComplex
    _CTaskComplexSequence_caller["~CTaskComplexSequence"]
    _CTaskComplexSequence_caller --> _CTaskComplex
    _CTaskComplexSitDownThenIdleThenStandUp_caller["~CTaskComplexSitDownThenIdleThenStandUp"]
    _CTaskComplexSitDownThenIdleThenStandUp_caller --> _CTaskComplex
    _CTaskComplexDrivePointRoute_caller["~CTaskComplexDrivePointRoute"]
    _CTaskComplexDrivePointRoute_caller --> _CTaskComplex
    _CTaskComplexGoToCarDoorAndStandStill_caller["~CTaskComplexGoToCarDoorAndStandStill"]
    _CTaskComplexGoToCarDoorAndStandStill_caller --> _CTaskComplex
    _CTaskComplexSignalAtPed_caller["~CTaskComplexSignalAtPed"]
    _CTaskComplexSignalAtPed_caller --> _CTaskComplex
    _CTaskComplexGoToPointUntilCollisionAndStandStill_caller["~CTaskComplexGoToPointUntilCollisionAndStandStill"]
    _CTaskComplexGoToPointUntilCollisionAndStandStill_caller --> _CTaskComplex
    _CTaskComplexFleeAnyMeans_caller["~CTaskComplexFleeAnyMeans"]
    _CTaskComplexFleeAnyMeans_caller --> _CTaskComplex
    _CTaskInteriorUseInfo_caller["~CTaskInteriorUseInfo"]
    _CTaskInteriorUseInfo_caller --> _CTaskComplex
    _CTaskComplexInAirAndLand_caller["~CTaskComplexInAirAndLand"]
    _CTaskComplexInAirAndLand_caller --> _CTaskComplex
    _CTaskComplexReactToGunAimedAt_caller["~CTaskComplexReactToGunAimedAt"]
    _CTaskComplexReactToGunAimedAt_caller --> _CTaskComplex
    _CTaskComplexLeaveCarAndFlee_caller["~CTaskComplexLeaveCarAndFlee"]
    _CTaskComplexLeaveCarAndFlee_caller --> _CTaskComplex
    _CTaskComplexTurnToFaceEntityOrCoord_caller["~CTaskComplexTurnToFaceEntityOrCoord"]
    _CTaskComplexTurnToFaceEntityOrCoord_caller --> _CTaskComplex
    _CTaskComplexUseEffect_caller["~CTaskComplexUseEffect"]
    _CTaskComplexUseEffect_caller --> _CTaskComplex
    _CTaskComplexCarSlowBeDraggedOutAndStandUp_caller["~CTaskComplexCarSlowBeDraggedOutAndStandUp"]
    _CTaskComplexCarSlowBeDraggedOutAndStandUp_caller --> _CTaskComplex
    _CTaskComplexEvasiveDiveAndGetUp_caller["~CTaskComplexEvasiveDiveAndGetUp"]
    _CTaskComplexEvasiveDiveAndGetUp_caller --> _CTaskComplex
    _CTaskComplexPartnerDeal_caller["~CTaskComplexPartnerDeal"]
    _CTaskComplexPartnerDeal_caller --> _CTaskComplex
    _CTaskComplexFollowNodeRoute_caller["~CTaskComplexFollowNodeRoute"]
    _CTaskComplexFollowNodeRoute_caller --> _CTaskComplex
    _CTaskComplexFallAndStayDown_caller["~CTaskComplexFallAndStayDown"]
    _CTaskComplexFallAndStayDown_caller --> _CTaskComplex
    _CTaskComplexPartnerChat_caller["~CTaskComplexPartnerChat"]
    _CTaskComplexPartnerChat_caller --> _CTaskComplex
    _CTaskComplexUseEffectRunning_caller["~CTaskComplexUseEffectRunning"]
    _CTaskComplexUseEffectRunning_caller --> _CTaskComplex
    _CTaskComplexGetUpAndStandStill_caller["~CTaskComplexGetUpAndStandStill"]
    _CTaskComplexGetUpAndStandStill_caller --> _CTaskComplex
    _CTaskComplexDestroyCar_caller["~CTaskComplexDestroyCar"]
    _CTaskComplexDestroyCar_caller --> _CTaskComplex
    _CTaskComplexChat_caller["~CTaskComplexChat"]
    _CTaskComplexChat_caller --> _CTaskComplex
    _CTaskComplexBeInCouple_caller["~CTaskComplexBeInCouple"]
    _CTaskComplexBeInCouple_caller --> _CTaskComplex
    _CTaskComplexUseScriptedBrain_caller["~CTaskComplexUseScriptedBrain"]
    _CTaskComplexUseScriptedBrain_caller --> _CTaskComplex
    _CTaskComplexEnterCarAsDriverTimed_caller["~CTaskComplexEnterCarAsDriverTimed"]
    _CTaskComplexEnterCarAsDriverTimed_caller --> _CTaskComplex
    _CTaskInteriorUseInfo_caller["~CTaskInteriorUseInfo"]
    _CTaskInteriorUseInfo_caller --> _CTaskComplex
    _CTaskComplexPartnerGreet_caller["~CTaskComplexPartnerGreet"]
    _CTaskComplexPartnerGreet_caller --> _CTaskComplex
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _CTaskComplex
    _CTaskComplexFleeShooting_caller["~CTaskComplexFleeShooting"]
    _CTaskComplexFleeShooting_caller --> _CTaskComplex
    _CTaskComplexCopInCar_caller["~CTaskComplexCopInCar"]
    _CTaskComplexCopInCar_caller --> _CTaskComplex
    _CTaskComplexLeaveCarAsPassengerWait_caller["~CTaskComplexLeaveCarAsPassengerWait"]
    _CTaskComplexLeaveCarAsPassengerWait_caller --> _CTaskComplex
    _CTaskComplexStuckInAir_caller["~CTaskComplexStuckInAir"]
    _CTaskComplexStuckInAir_caller --> _CTaskComplex
    _CTaskComplexFleeEntity_caller["~CTaskComplexFleeEntity"]
    _CTaskComplexFleeEntity_caller --> _CTaskComplex
    _CTaskComplexEnterBoatAsDriver_caller["~CTaskComplexEnterBoatAsDriver"]
    _CTaskComplexEnterBoatAsDriver_caller --> _CTaskComplex
    _CTaskComplexUseAttractor_caller["~CTaskComplexUseAttractor"]
    _CTaskComplexUseAttractor_caller --> _CTaskComplex
    _CTaskComplexKillPedOnFootMelee_caller["~CTaskComplexKillPedOnFootMelee"]
    _CTaskComplexKillPedOnFootMelee_caller --> _CTaskComplex
    _CTaskComplexTrackEntity_caller["~CTaskComplexTrackEntity"]
    _CTaskComplexTrackEntity_caller --> _CTaskComplex
    _CTaskComplexGoToPointAiming_caller["~CTaskComplexGoToPointAiming"]
    _CTaskComplexGoToPointAiming_caller --> _CTaskComplex
    _CTaskComplexObserveTrafficLightsAndAchieveHeading_caller["~CTaskComplexObserveTrafficLightsAndAchieveHeading"]
    _CTaskComplexObserveTrafficLightsAndAchieveHeading_caller --> _CTaskComplex
    _CTaskComplexWaitForDryWeather_caller["~CTaskComplexWaitForDryWeather"]
    _CTaskComplexWaitForDryWeather_caller --> _CTaskComplex
    _CTaskComplexAvoidOtherPedWhileWandering_caller["~CTaskComplexAvoidOtherPedWhileWandering"]
    _CTaskComplexAvoidOtherPedWhileWandering_caller --> _CTaskComplex
    _CTaskComplexSunbathe_caller["~CTaskComplexSunbathe"]
    _CTaskComplexSunbathe_caller --> _CTaskComplex
    _CTaskComplexFleeEntity_caller["~CTaskComplexFleeEntity"]
    _CTaskComplexFleeEntity_caller --> _CTaskComplex
    _CTaskComplexEvasiveStep_caller["~CTaskComplexEvasiveStep"]
    _CTaskComplexEvasiveStep_caller --> _CTaskComplex
    _CTaskComplexLeaveCarAndWander_caller["~CTaskComplexLeaveCarAndWander"]
    _CTaskComplexLeaveCarAndWander_caller --> _CTaskComplex
    _CTaskComplexEvasiveDiveAndGetUp_caller["~CTaskComplexEvasiveDiveAndGetUp"]
    _CTaskComplexEvasiveDiveAndGetUp_caller --> _CTaskComplex
    _CTaskComplexHitPedWithCar_caller["~CTaskComplexHitPedWithCar"]
    _CTaskComplexHitPedWithCar_caller --> _CTaskComplex
    _CTaskComplexInvestigateDisturbance_caller["~CTaskComplexInvestigateDisturbance"]
    _CTaskComplexInvestigateDisturbance_caller --> _CTaskComplex
    _CTaskComplexEnterCar_caller["~CTaskComplexEnterCar"]
    _CTaskComplexEnterCar_caller --> _CTaskComplex
    _CTaskComplexStealCar_caller["~CTaskComplexStealCar"]
    _CTaskComplexStealCar_caller --> _CTaskComplex
    _CTaskComplexGangFollower_caller["~CTaskComplexGangFollower"]
    _CTaskComplexGangFollower_caller --> _CTaskComplex
    _CTaskComplexSeekEntity_caller["~CTaskComplexSeekEntity"]
    _CTaskComplexSeekEntity_caller --> _CTaskComplex
    _CTaskComplexCarDriveWander_caller["~CTaskComplexCarDriveWander"]
    _CTaskComplexCarDriveWander_caller --> _CTaskComplex
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplex -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x726958` |
| `~CTaskInteriorBeInHouse` | `CTaskInteriorBeInHouse` | `0x740a80` |
| `~CTaskComplexWaitForPed` | `CTaskComplexWaitForPed` | `0x7519ac` |
| `~CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759ee4` |
| `~CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x73b5b8` |
| `~CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x73b578` |
| `~CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x7066bc` |
| `~CTaskComplexDie` | `CTaskComplexDie` | `0x6f0ad0` |
| `~CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e104` |
| `~CTaskComplexUsePairedAttractor` | `CTaskComplexUsePairedAttractor` | `0x6f598c` |
| `~CTaskComplexChat` | `CTaskComplexChat` | `0x750bfc` |
| `~CTaskComplexPartner` | `CTaskComplexPartner` | `0x74f160` |
| `~CTaskComplexEnterCarAsDriverTimed` | `CTaskComplexEnterCarAsDriverTimed` | `0x700e78` |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x6f4eac` |
| `~CTaskComplexSitDownThenIdleThenStandUp` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f2280` |
| `~CTaskComplexDrivePointRoute` | `CTaskComplexDrivePointRoute` | `0x707b1c` |
| `~CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cd78` |
| `~CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e160` |
| `~CTaskComplexGoToPointUntilCollisionAndStandStill` | `CTaskComplexGoToPointUntilCollisionAndStandStill` | `0x73e2c4` |
| `~CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x727548` |
| `~CTaskInteriorUseInfo` | `CTaskInteriorUseInfo` | `0x741a70` |
| `~CTaskComplexInAirAndLand` | `CTaskComplexInAirAndLand` | `0x744d20` |
| `~CTaskComplexReactToGunAimedAt` | `CTaskComplexReactToGunAimedAt` | `0x76596c` |
| `~CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x70417c` |
| `~CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bc70` |
| `~CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x6f9abc` |
| `~CTaskComplexCarSlowBeDraggedOutAndStandUp` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x71440c` |
| `~CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x720268` |
| `~CTaskComplexPartnerDeal` | `CTaskComplexPartnerDeal` | `0x74fc94` |
| `~CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x734ec4` |
| `~CTaskComplexFallAndStayDown` | `CTaskComplexFallAndStayDown` | `0x744ae4` |
| `~CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x750684` |
| `~CTaskComplexUseEffectRunning` | `CTaskComplexUseEffectRunning` | `0x6fd5b0` |
| `~CTaskComplexGetUpAndStandStill` | `CTaskComplexGetUpAndStandStill` | `0x743ea4` |
| `~CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x6e9c20` |
| `~CTaskComplexChat` | `CTaskComplexChat` | `0x750bbc` |
| `~CTaskComplexBeInCouple` | `CTaskComplexBeInCouple` | `0x751d80` |
| `~CTaskComplexUseScriptedBrain` | `CTaskComplexUseScriptedBrain` | `0x6f96d4` |
| `~CTaskComplexEnterCarAsDriverTimed` | `CTaskComplexEnterCarAsDriverTimed` | `0x700e38` |
| `~CTaskInteriorUseInfo` | `CTaskInteriorUseInfo` | `0x741a50` |
| `~CTaskComplexPartnerGreet` | `CTaskComplexPartnerGreet` | `0x74ff9c` |
| `__cxx_global_array_dtor` | `—` | `0x33755c` |
| `~CTaskComplexFleeShooting` | `CTaskComplexFleeShooting` | `0x72704c` |
| `~CTaskComplexCopInCar` | `CTaskComplexCopInCar` | `0x75cc14` |
| `~CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701d9c` |
| `~CTaskComplexStuckInAir` | `CTaskComplexStuckInAir` | `0x74c408` |
| `~CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x725c34` |
| `~CTaskComplexEnterBoatAsDriver` | `CTaskComplexEnterBoatAsDriver` | `0x702368` |
| `~CTaskComplexUseAttractor` | `CTaskComplexUseAttractor` | `0x6f4374` |
| `~CTaskComplexKillPedOnFootMelee` | `CTaskComplexKillPedOnFootMelee` | `0x6e4bf0` |
| `~CTaskComplexTrackEntity` | `CTaskComplexTrackEntity` | `0x72b854` |
| `~CTaskComplexGoToPointAiming` | `CTaskComplexGoToPointAiming` | `0x73e110` |
| `~CTaskComplexObserveTrafficLightsAndAchieveHeading` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6f2854` |
| `~CTaskComplexWaitForDryWeather` | `CTaskComplexWaitForDryWeather` | `0x6f4978` |
| `~CTaskComplexAvoidOtherPedWhileWandering` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737f38` |
| `~CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x6f315c` |
| `~CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x725c74` |
| `~CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x71b79c` |
| `~CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x703ee4` |
| `~CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71bd04` |
| `~CTaskComplexHitPedWithCar` | `CTaskComplexHitPedWithCar` | `0x71c034` |
| `~CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x73d948` |
| `~CTaskComplexEnterCar` | `CTaskComplexEnterCar` | `0x6fd860` |
| `~CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x7025d8` |
| `~CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729bb4` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d010` |
| `~CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x707170` |
| `~CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x71d0a8` |
| `~CTaskComplexCopInCar` | `CTaskComplexCopInCar` | `0x75cbb4` |
| `~CTaskInteriorGoToInfo` | `CTaskInteriorGoToInfo` | `0x741648` |
| `~CTaskComplexEvasiveCower` | `CTaskComplexEvasiveCower` | `0x71fb78` |
| `~CTaskComplexFollowLeaderInFormation` | `CTaskComplexFollowLeaderInFormation` | `0x762b9c` |
| `~CTaskComplexKillPedOnFootMelee` | `CTaskComplexKillPedOnFootMelee` | `0x6e4c30` |
| `~CTaskComplexSeekEntityAiming` | `CTaskComplexSeekEntityAiming` | `0x763af0` |
| `~CTaskComplexGangLeader` | `CTaskComplexGangLeader` | `0x728604` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6919b4` |
| `~CTaskComplexGangJoinRespond` | `CTaskComplexGangJoinRespond` | `0x72f760` |
| `~CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x71b7dc` |
| `~CTaskComplexFollowNodeRouteShooting` | `CTaskComplexFollowNodeRouteShooting` | `0x73e8d4` |
| `~CTaskComplexGoToPointAndStandStillTimed` | `CTaskComplexGoToPointAndStandStillTimed` | `0x732b7c` |
| `~CTaskComplexWanderProstitute` | `CTaskComplexWanderProstitute` | `0x73e798` |
| `~CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x734f0c` |
| `~CTaskComplexMedicTreatInjuredPed` | `CTaskComplexMedicTreatInjuredPed` | `0x7227a8` |
| `~CTaskComplexUseEffectSprinting` | `CTaskComplexUseEffectSprinting` | `0x6fd6a8` |
| `~CTaskComplexHitResponse` | `CTaskComplexHitResponse` | `0x6f2d3c` |
| `~CTaskComplexUseSequence` | `CTaskComplexUseSequence` | `0x6f8f98` |
| `~CTaskComplexInWater` | `CTaskComplexInWater` | `0x6f8cb0` |
| `~CTaskComplexWanderStandard` | `CTaskComplexWanderStandard` | `0x73e540` |
| `~CTaskComplexGoToBoatSteeringWheel` | `CTaskComplexGoToBoatSteeringWheel` | `0x71542c` |
| `~CTaskComplexExtinguishFireOnFoot` | `CTaskComplexExtinguishFireOnFoot` | `0x7245b0` |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x6f4d94` |
| `~CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x73cd40` |
| `~CTaskComplexKillPedFromBoat` | `CTaskComplexKillPedFromBoat` | `0x6ed14c` |
| `~CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x73d988` |
| `~CTaskComplexDestroyCarArmed` | `CTaskComplexDestroyCarArmed` | `0x6eb05c` |
| `~CTaskComplexEnterBoatAsDriver` | `CTaskComplexEnterBoatAsDriver` | `0x7023a8` |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d914` |
| `~CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x726918` |
| `ComputeResponseGather` | `CGroupEventHandler` | `0x6b188c` |
| `~CTaskComplexFollowLeaderAnyMeans` | `CTaskComplexFollowLeaderAnyMeans` | `0x76362c` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6919f4` |
| `~CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x71f03c` |
| `~CTaskComplexEnterAnyCarAsDriver` | `CTaskComplexEnterAnyCarAsDriver` | `0x707d8c` |
| `~CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71df40` |
| `~CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x7506f8` |
| `~CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed500` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690734` |
| `~CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x70672c` |
| `~CTaskComplexRoadRage` | `CTaskComplexRoadRage` | `0x6ebb34` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d050` |
| `~CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x7336a4` |
| `~CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cd2c` |
| `~CTaskComplexWanderCriminal` | `CTaskComplexWanderCriminal` | `0x73e6dc` |
| `~CTaskComplexDieInCar` | `CTaskComplexDieInCar` | `0x6f02cc` |
| `~CTaskComplexGoToPointAiming` | `CTaskComplexGoToPointAiming` | `0x732f54` |
| `~CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x6e3080` |
| `~CTaskComplexObserveTrafficLights` | `CTaskComplexObserveTrafficLights` | `0x6f2690` |
| `~CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x733bc0` |
| `~CTaskComplexJump` | `CTaskComplexJump` | `0x7476a8` |
| `~CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x7015f8` |
| `~CTaskComplexUseScriptedBrain` | `CTaskComplexUseScriptedBrain` | `0x6f9648` |
| `~CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x7087d8` |
| `~CTaskComplexEvasiveCower` | `CTaskComplexEvasiveCower` | `0x71fb38` |
| `~CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x71eff0` |
| `~CTaskComplexOnFire` | `CTaskComplexOnFire` | `0x6f63fc` |
| `~CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x701648` |
| `~CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x73cd00` |
| `~CTaskComplexPartnerShove` | `CTaskComplexPartnerShove` | `0x751078` |
| `~CTaskComplexPresentIDToCop` | `CTaskComplexPresentIDToCop` | `0x723608` |
| `~CTaskComplexKillPedOnFootArmed` | `CTaskComplexKillPedOnFootArmed` | `0x6e5aec` |
| `~CTaskComplexBeInCouple` | `CTaskComplexBeInCouple` | `0x751d40` |
| `~CTaskComplexSeekEntityAiming` | `CTaskComplexSeekEntityAiming` | `0x763ab0` |
| `~CTaskComplexSmartFleePoint` | `CTaskComplexSmartFleePoint` | `0x726198` |
| `~CTaskComplexGetOnBoatSeat` | `CTaskComplexGetOnBoatSeat` | `0x7159f4` |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d2c4` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fdef4` |
| `~CTaskComplexCrossRoadLookAndAchieveHeading` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6f2a0c` |
| `~CTaskComplexGangJoinRespond` | `CTaskComplexGangJoinRespond` | `0x72f7ac` |
| `~CTaskComplexTrackEntity` | `CTaskComplexTrackEntity` | `0x72b894` |
| `~CTaskComplexHitPedWithCar` | `CTaskComplexHitPedWithCar` | `0x71bff4` |
| `~CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x6e30c0` |
| `~CTaskComplexPassObject` | `CTaskComplexPassObject` | `0x72f25c` |
| `~CTaskComplexRoadRage` | `CTaskComplexRoadRage` | `0x6ebb74` |
| `~CTaskComplexArrestPed` | `CTaskComplexArrestPed` | `0x759068` |
| `~CTaskComplexShuffleSeats` | `CTaskComplexShuffleSeats` | `0x708004` |
| `~CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x7511dc` |
| `~CTaskComplexLeaveBoat` | `CTaskComplexLeaveBoat` | `0x703c78` |
| `~CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed550` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692c84` |
| `~CTaskComplexWanderCop` | `CTaskComplexWanderCop` | `0x73e5fc` |
| `~CTaskComplexReactToGunAimedAt` | `CTaskComplexReactToGunAimedAt` | `0x76592c` |
| `~CTaskComplexWaitForBackup` | `CTaskComplexWaitForBackup` | `0x76604c` |
| `~CTaskComplexUseScriptedAttractor` | `CTaskComplexUseScriptedAttractor` | `0x6f62e4` |
| `~CTaskComplexDrivePointRoute` | `CTaskComplexDrivePointRoute` | `0x707b58` |
| `~CTaskComplexGangLeader` | `CTaskComplexGangLeader` | `0x728650` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6906f4` |
| `~CTaskComplexGoToBoatSteeringWheel` | `CTaskComplexGoToBoatSteeringWheel` | `0x7153ec` |
| `~CTaskComplexWalkRoundFire` | `CTaskComplexWalkRoundFire` | `0x720044` |
| `~CTaskComplexFleeShooting` | `CTaskComplexFleeShooting` | `0x726fd4` |
| `~CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x6f30e4` |
| `~CTaskComplexLeaveAnyCar` | `CTaskComplexLeaveAnyCar` | `0x709ab8` |
| `~CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x75ff30` |
| `~CTaskComplexPassObject` | `CTaskComplexPassObject` | `0x72f29c` |
| `~CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x733b84` |
| `~CTaskComplexFollowLeaderAnyMeans` | `CTaskComplexFollowLeaderAnyMeans` | `0x76366c` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bb78` |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x7086d4` |
| `~CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x763fb0` |
| `~CTaskComplexFollowLeaderInFormation` | `CTaskComplexFollowLeaderInFormation` | `0x762b5c` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e1b0` |
| `~CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x732514` |
| `~CTaskComplexDestroyCarArmed` | `CTaskComplexDestroyCarArmed` | `0x6eb01c` |
| `~CTaskComplexKillAllThreats` | `CTaskComplexKillAllThreats` | `0x6ec334` |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` |
| `~CTaskComplexPresentIDToCop` | `CTaskComplexPresentIDToCop` | `0x723648` |
| `~CTaskComplexWanderGang` | `CTaskComplexWanderGang` | `0x74095c` |
| `~CTaskComplexWaitForPed` | `CTaskComplexWaitForPed` | `0x7519ec` |
| `~CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x7041bc` |
| `~CTaskComplexDriveFireTruck` | `CTaskComplexDriveFireTruck` | `0x723980` |
| `~CTaskComplexUseSequence` | `CTaskComplexUseSequence` | `0x6f900c` |
| `~CTaskComplexArrestPed` | `CTaskComplexArrestPed` | `0x7590a8` |
| `~CTaskComplexInvestigateDeadPed` | `CTaskComplexInvestigateDeadPed` | `0x76511c` |
| `~CTaskComplexGoToAttractor` | `CTaskComplexGoToAttractor` | `0x73b1e4` |
| `~CTaskInteriorBeInOffice` | `CTaskInteriorBeInOffice` | `0x740dd8` |
| `~CTaskComplexEnterCarAsPassengerTimed` | `CTaskComplexEnterCarAsPassengerTimed` | `0x701228` |
| `~CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dee8` |
| `~CTaskComplexAvoidEntity` | `CTaskComplexAvoidEntity` | `0x738f40` |
| `~CTaskComplexUseEntryExit` | `CTaskComplexUseEntryExit` | `0x73e854` |
| `~CTaskComplexLeaveBoat` | `CTaskComplexLeaveBoat` | `0x703c38` |
| `~CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x7274d0` |
| `~CTaskComplexCarSlowBeDraggedOutAndStandUp` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x71444c` |
| `~CTaskComplexKillPedOnFootStealth` | `CTaskComplexKillPedOnFootStealth` | `0x6e4664` |
| `~CTaskComplexReactToAttack` | `CTaskComplexReactToAttack` | `0x6e2af4` |
| `~CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec6a0` |
| `~CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x6f5494` |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d8b8` |
| `~CTaskComplexReactToAttack` | `CTaskComplexReactToAttack` | `0x6e2b34` |
| `~CTaskComplexDriveFireTruck` | `CTaskComplexDriveFireTruck` | `0x7239d0` |
| `~CTaskComplexAvoidEntity` | `CTaskComplexAvoidEntity` | `0x738f00` |
| `~CTaskComplexScreamInCarThenLeave` | `CTaskComplexScreamInCarThenLeave` | `0x7045cc` |
| `~CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x72e648` |
| `~CTaskComplexExtinguishFires` | `CTaskComplexExtinguishFires` | `0x76658c` |
| `~CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x72e5ec` |
| `~CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x744790` |
| `~CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x72c0cc` |
| `~CTaskComplexFallToDeath` | `CTaskComplexFallToDeath` | `0x746244` |
| `~CTaskComplexSitDownThenIdleThenStandUp` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f22cc` |
| `~CTaskComplexSeekEntityAnyMeans` | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` | `0x764d80` |
| `~CTaskComplexWaitForBackup` | `CTaskComplexWaitForBackup` | `0x765ffc` |
| `~CTaskComplexDiveFromAttachedEntityAndGetUp` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x7202a8` |
| `~CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f8104` |
| `~CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec660` |
| `~CTaskComplexFollowNodeRouteShooting` | `CTaskComplexFollowNodeRouteShooting` | `0x73e93c` |
| `~CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x703f24` |
| `~CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x75a7d0` |
| `~CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x73c280` |
| `~CTaskComplexGoToPointShooting` | `CTaskComplexGoToPointShooting` | `0x740584` |
| `~CTaskComplexWaitForBus` | `CTaskComplexWaitForBus` | `0x6f4a64` |
| `~CTaskComplexKillPedOnFootArmed` | `CTaskComplexKillPedOnFootArmed` | `0x6e5b2c` |
| `~CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x702588` |
| `~CTaskComplexUseSwatRope` | `CTaskComplexUseSwatRope` | `0x723e70` |
| `~CTaskComplexUseGoggles` | `CTaskComplexUseGoggles` | `0x6f8af8` |
| `~CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x73c2bc` |
| `~CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729c18` |
| `~CTaskComplexUseMobilePhone` | `CTaskComplexUseMobilePhone` | `0x6f8430` |
| `~CTaskComplexTreatAccident` | `CTaskComplexTreatAccident` | `0x7222a8` |
| `~CTaskComplexGetOnBoatSeat` | `CTaskComplexGetOnBoatSeat` | `0x715a34` |
| `~CTaskComplexHitByGunResponse` | `CTaskComplexHitByGunResponse` | `0x6f2ed4` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f440` |
| `~CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bc30` |
| `~CTaskComplexProstituteSolicit` | `CTaskComplexProstituteSolicit` | `0x72fb58` |
| `~CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x71d0f4` |
| `~CTaskComplexAvoidOtherPedWhileWandering` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737ef8` |
| `~CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x713d04` |
| `~CTaskInteriorShopKeeper` | `CTaskInteriorShopKeeper` | `0x7413d4` |
| `~CTaskComplexDestroyCarMelee` | `CTaskComplexDestroyCarMelee` | `0x6ea26c` |
| `~CTaskComplexInvestigateDeadPed` | `CTaskComplexInvestigateDeadPed` | `0x76515c` |
| `~CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x6f3ed8` |
| `~CTaskComplexUseWaterCannon` | `CTaskComplexUseWaterCannon` | `0x7243f4` |
| `~CTaskComplexMedicTreatInjuredPed` | `CTaskComplexMedicTreatInjuredPed` | `0x72273c` |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d268` |
| `~CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759e40` |
| `~CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x75121c` |
| `~CTaskComplexProstituteSolicit` | `CTaskComplexProstituteSolicit` | `0x72faf0` |
| `~CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x713cac` |
| `~CTaskComplexSeekEntityAnyMeans` | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` | `0x764dc0` |
| `~CTaskComplexEnterCarAsPassengerTimed` | `CTaskComplexEnterCarAsPassengerTimed` | `0x7011e8` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bbb8` |
| `~CTaskComplexWaitAtAttractor` | `CTaskComplexWaitAtAttractor` | `0x6f42ac` |
| `~CTaskComplexAttractorPartnerWait` | `CTaskComplexAttractorPartnerWait` | `0x6f60e4` |
| `~CTaskComplexUseAttractorPartner` | `CTaskComplexUseAttractorPartner` | `0x6f61ec` |
| `~CTaskComplexDestroyCarMelee` | `CTaskComplexDestroyCarMelee` | `0x6ea22c` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f480` |
| `~CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701ddc` |
| `~CTaskComplexScreamInCarThenLeave` | `CTaskComplexScreamInCarThenLeave` | `0x70458c` |
| `~CTaskInteriorShopKeeper` | `CTaskInteriorShopKeeper` | `0x7413f4` |
| `~CTaskComplexFleePoint` | `CTaskComplexFleePoint` | `0x7251cc` |
| `~CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x6d889c` |
| `~CTaskComplexBeStill` | `CTaskComplexBeStill` | `0x6f9c70` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fdeb4` |
| `~CTaskComplexKillPedFromBoat` | `CTaskComplexKillPedFromBoat` | `0x6ed10c` |
| `~CTaskComplexMoveBackAndJump` | `CTaskComplexMoveBackAndJump` | `0x71f96c` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692cc4` |
| `~CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x707380` |
| `~CTaskComplexUseSwatRope` | `CTaskComplexUseSwatRope` | `0x723e28` |
| `~CTaskComplexSeekEntity` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e170` |
| `~CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x6e9c60` |
| `~CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x7075b0` |
| `~CTaskComplexFacial` | `CTaskComplexFacial` | `0x75e1a4` |
| `~CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x75ffa8` |
| `~CTaskComplexShuffleSeats` | `CTaskComplexShuffleSeats` | `0x707fac` |
| `~CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x763f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x6d7518` | `0x31e36c` | No | No |  |

## Reference Graph

**Incoming:** 318 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3375a0` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdf28` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bbec` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d084` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e1e4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f4b4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690768` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691a28` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692cf8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9c80` | CTaskComplexBeStill::~CTaskComplexBeStill | CTaskComplexBeStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd600` | CTaskComplexUseEffectRunning::~CTaskComplexUseEffectRunning | CTaskComplexUseEffectRunning | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd6f8` | CTaskComplexUseEffectSprinting::~CTaskComplexUseEffectSprinting | CTaskComplexUseEffectSprinting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709ac8` | CTaskComplexLeaveAnyCar::~CTaskComplexLeaveAnyCar | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7202dc` | CTaskComplexDiveFromAttachedEntityAndGetUp::~CTaskComplexDiveFromAttachedEntityAndGetUp | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e2d4` | CTaskComplexGoToPointUntilCollisionAndStandStill::~CTaskComplexGoToPointUntilCollisionAndStandStill | CTaskComplexGoToPointUntilCollisionAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e550` | CTaskComplexWanderStandard::~CTaskComplexWanderStandard | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e634` | CTaskComplexWanderCop::~CTaskComplexWanderCop | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e6ec` | CTaskComplexWanderCriminal::~CTaskComplexWanderCriminal | CTaskComplexWanderCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e7a8` | CTaskComplexWanderProstitute::~CTaskComplexWanderProstitute | CTaskComplexWanderProstitute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e864` | CTaskComplexUseEntryExit::~CTaskComplexUseEntryExit | CTaskComplexUseEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e998` | CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7405b8` | CTaskComplexGoToPointShooting::~CTaskComplexGoToPointShooting | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74096c` | CTaskComplexWanderGang::~CTaskComplexWanderGang | CTaskComplexWanderGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764df4` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntityAnyMeans | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aefec` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b19b4` | CGroupEventHandler::ComputeResponseGather | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2b68` | CTaskComplexReactToAttack::~CTaskComplexReactToAttack | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e30f4` | CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4698` | CTaskComplexKillPedOnFootStealth::~CTaskComplexKillPedOnFootStealth | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4c64` | CTaskComplexKillPedOnFootMelee::~CTaskComplexKillPedOnFootMelee | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5b60` | CTaskComplexKillPedOnFootArmed::~CTaskComplexKillPedOnFootArmed | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9c94` | CTaskComplexDestroyCar::~CTaskComplexDestroyCar | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea2a0` | CTaskComplexDestroyCarMelee::~CTaskComplexDestroyCarMelee | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb090` | CTaskComplexDestroyCarArmed::~CTaskComplexDestroyCarArmed | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebba8` | CTaskComplexRoadRage::~CTaskComplexRoadRage | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec330` | CTaskComplexKillAllThreats::~CTaskComplexKillAllThreats | CTaskComplexKillAllThreats | UNCONDITIONAL_JUMP | No | Yes |
| `0x6ec344` | CTaskComplexKillAllThreats::~CTaskComplexKillAllThreats | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec6d4` | CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed180` | CTaskComplexKillPedFromBoat::~CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed594` | CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f02c8` | CTaskComplexDieInCar::~CTaskComplexDieInCar | CTaskComplexDieInCar | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f02dc` | CTaskComplexDieInCar::~CTaskComplexDieInCar | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0acc` | CTaskComplexDie::~CTaskComplexDie | CTaskComplexDie | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f0ae0` | CTaskComplexDie::~CTaskComplexDie | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f230c` | CTaskComplexSitDownThenIdleThenStandUp::~CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f268c` | CTaskComplexObserveTrafficLights::~CTaskComplexObserveTrafficLights | CTaskComplexObserveTrafficLights | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f26a0` | CTaskComplexObserveTrafficLights::~CTaskComplexObserveTrafficLights | CTaskComplexObserveTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2850` | CTaskComplexObserveTrafficLightsAndAchieveHeading::~CTaskComplexObserveTrafficLightsAndAchieveHeading | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f2864` | CTaskComplexObserveTrafficLightsAndAchieveHeading::~CTaskComplexObserveTrafficLightsAndAchieveHeading | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2a08` | CTaskComplexCrossRoadLookAndAchieveHeading::~CTaskComplexCrossRoadLookAndAchieveHeading | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f2a1c` | CTaskComplexCrossRoadLookAndAchieveHeading::~CTaskComplexCrossRoadLookAndAchieveHeading | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2d38` | CTaskComplexHitResponse::~CTaskComplexHitResponse | CTaskComplexHitResponse | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f2d4c` | CTaskComplexHitResponse::~CTaskComplexHitResponse | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2ed0` | CTaskComplexHitByGunResponse::~CTaskComplexHitByGunResponse | CTaskComplexHitByGunResponse | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f2ee4` | CTaskComplexHitByGunResponse::~CTaskComplexHitByGunResponse | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f31c8` | CTaskComplexSunbathe::~CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3f28` | CTaskComplexUseEffect::~CTaskComplexUseEffect | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f42a8` | CTaskComplexWaitAtAttractor::~CTaskComplexWaitAtAttractor | CTaskComplexWaitAtAttractor | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f42bc` | CTaskComplexWaitAtAttractor::~CTaskComplexWaitAtAttractor | CTaskComplexWaitAtAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4370` | CTaskComplexUseAttractor::~CTaskComplexUseAttractor | CTaskComplexUseAttractor | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f4384` | CTaskComplexUseAttractor::~CTaskComplexUseAttractor | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4974` | CTaskComplexWaitForDryWeather::~CTaskComplexWaitForDryWeather | CTaskComplexWaitForDryWeather | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f4988` | CTaskComplexWaitForDryWeather::~CTaskComplexWaitForDryWeather | CTaskComplexWaitForDryWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4a60` | CTaskComplexWaitForBus::~CTaskComplexWaitForBus | CTaskComplexWaitForBus | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f4a74` | CTaskComplexWaitForBus::~CTaskComplexWaitForBus | CTaskComplexWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4ed4` | CTaskComplexSequence::~CTaskComplexSequence | CTaskComplexSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5490` | CTaskComplexBeInGroup::~CTaskComplexBeInGroup | CTaskComplexBeInGroup | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f54a4` | CTaskComplexBeInGroup::~CTaskComplexBeInGroup | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5988` | CTaskComplexUsePairedAttractor::~CTaskComplexUsePairedAttractor | CTaskComplexUsePairedAttractor | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f599c` | CTaskComplexUsePairedAttractor::~CTaskComplexUsePairedAttractor | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f60e0` | CTaskComplexAttractorPartnerWait::~CTaskComplexAttractorPartnerWait | CTaskComplexAttractorPartnerWait | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f60f4` | CTaskComplexAttractorPartnerWait::~CTaskComplexAttractorPartnerWait | CTaskComplexAttractorPartnerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f61e8` | CTaskComplexUseAttractorPartner::~CTaskComplexUseAttractorPartner | CTaskComplexUseAttractorPartner | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f61fc` | CTaskComplexUseAttractorPartner::~CTaskComplexUseAttractorPartner | CTaskComplexUseAttractorPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f62e0` | CTaskComplexUseScriptedAttractor::~CTaskComplexUseScriptedAttractor | CTaskComplexUseScriptedAttractor | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f62f4` | CTaskComplexUseScriptedAttractor::~CTaskComplexUseScriptedAttractor | CTaskComplexUseScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f63f8` | CTaskComplexOnFire::~CTaskComplexOnFire | CTaskComplexOnFire | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f640c` | CTaskComplexOnFire::~CTaskComplexOnFire | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8100` | CTaskComplexUseClosestFreeScriptedAttractor::~CTaskComplexUseClosestFreeScriptedAttractor | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f8114` | CTaskComplexUseClosestFreeScriptedAttractor::~CTaskComplexUseClosestFreeScriptedAttractor | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f842c` | CTaskComplexUseMobilePhone::~CTaskComplexUseMobilePhone | CTaskComplexUseMobilePhone | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f8440` | CTaskComplexUseMobilePhone::~CTaskComplexUseMobilePhone | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8af4` | CTaskComplexUseGoggles::~CTaskComplexUseGoggles | CTaskComplexUseGoggles | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f8b08` | CTaskComplexUseGoggles::~CTaskComplexUseGoggles | CTaskComplexUseGoggles | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8cac` | CTaskComplexInWater::~CTaskComplexInWater | CTaskComplexInWater | UNCONDITIONAL_JUMP | No | Yes |
| `0x6f8cc0` | CTaskComplexInWater::~CTaskComplexInWater | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9074` | CTaskComplexUseSequence::~CTaskComplexUseSequence | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9754` | CTaskComplexUseScriptedBrain::~CTaskComplexUseScriptedBrain | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700eac` | CTaskComplexEnterCarAsDriverTimed::~CTaskComplexEnterCarAsDriverTimed | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70125c` | CTaskComplexEnterCarAsPassengerTimed::~CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70168c` | CTaskComplexEnterCarAsPassengerWait::~CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701e10` | CTaskComplexLeaveCarAsPassengerWait::~CTaskComplexLeaveCarAsPassengerWait | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7023dc` | CTaskComplexEnterBoatAsDriver::~CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70261c` | CTaskComplexStealCar::~CTaskComplexStealCar | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703cac` | CTaskComplexLeaveBoat::~CTaskComplexLeaveBoat | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703f58` | CTaskComplexLeaveCarAndWander::~CTaskComplexLeaveCarAndWander | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7041f0` | CTaskComplexLeaveCarAndFlee::~CTaskComplexLeaveCarAndFlee | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704600` | CTaskComplexScreamInCarThenLeave::~CTaskComplexScreamInCarThenLeave | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706790` | CTaskComplexCarDrive::~CTaskComplexCarDrive | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7071d4` | CTaskComplexCarDriveWander::~CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707404` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707614` | CTaskComplexDriveToPoint::~CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707b88` | CTaskComplexDrivePointRoute::~CTaskComplexDrivePointRoute | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707d88` | CTaskComplexEnterAnyCarAsDriver::~CTaskComplexEnterAnyCarAsDriver | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_JUMP | No | Yes |
| `0x707d9c` | CTaskComplexEnterAnyCarAsDriver::~CTaskComplexEnterAnyCarAsDriver | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708050` | CTaskComplexShuffleSeats::~CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cdb8` | CTaskComplexGoToCarDoorAndStandStill::~CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713d50` | CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714480` | CTaskComplexCarSlowBeDraggedOutAndStandUp::~CTaskComplexCarSlowBeDraggedOutAndStandUp | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715460` | CTaskComplexGoToBoatSteeringWheel::~CTaskComplexGoToBoatSteeringWheel | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715a68` | CTaskComplexGetOnBoatSeat::~CTaskComplexGetOnBoatSeat | CTaskComplexGetOnBoatSeat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b810` | CTaskComplexEvasiveStep::~CTaskComplexEvasiveStep | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bd38` | CTaskComplexEvasiveDiveAndGetUp::~CTaskComplexEvasiveDiveAndGetUp | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c068` | CTaskComplexHitPedWithCar::~CTaskComplexHitPedWithCar | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d134` | CTaskComplexWalkRoundCar::~CTaskComplexWalkRoundCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71df8c` | CTaskComplexWalkRoundBuildingAttempt::~CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f07c` | CTaskComplexWalkRoundObject::~CTaskComplexWalkRoundObject | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f968` | CTaskComplexMoveBackAndJump::~CTaskComplexMoveBackAndJump | CTaskComplexMoveBackAndJump | UNCONDITIONAL_JUMP | No | Yes |
| `0x71f97c` | CTaskComplexMoveBackAndJump::~CTaskComplexMoveBackAndJump | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fbac` | CTaskComplexEvasiveCower::~CTaskComplexEvasiveCower | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720040` | CTaskComplexWalkRoundFire::~CTaskComplexWalkRoundFire | CTaskComplexWalkRoundFire | UNCONDITIONAL_JUMP | No | Yes |
| `0x720054` | CTaskComplexWalkRoundFire::~CTaskComplexWalkRoundFire | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7222a4` | CTaskComplexTreatAccident::~CTaskComplexTreatAccident | CTaskComplexTreatAccident | UNCONDITIONAL_JUMP | No | Yes |
| `0x7222b8` | CTaskComplexTreatAccident::~CTaskComplexTreatAccident | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722808` | CTaskComplexMedicTreatInjuredPed::~CTaskComplexMedicTreatInjuredPed | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72367c` | CTaskComplexPresentIDToCop::~CTaskComplexPresentIDToCop | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723a14` | CTaskComplexDriveFireTruck::~CTaskComplexDriveFireTruck | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723eac` | CTaskComplexUseSwatRope::~CTaskComplexUseSwatRope | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7243f0` | CTaskComplexUseWaterCannon::~CTaskComplexUseWaterCannon | CTaskComplexUseWaterCannon | UNCONDITIONAL_JUMP | No | Yes |
| `0x724404` | CTaskComplexUseWaterCannon::~CTaskComplexUseWaterCannon | CTaskComplexUseWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7245ac` | CTaskComplexExtinguishFireOnFoot::~CTaskComplexExtinguishFireOnFoot | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_JUMP | No | Yes |
| `0x7245c0` | CTaskComplexExtinguishFireOnFoot::~CTaskComplexExtinguishFireOnFoot | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7251c8` | CTaskComplexFleePoint::~CTaskComplexFleePoint | CTaskComplexFleePoint | UNCONDITIONAL_JUMP | No | Yes |
| `0x7251dc` | CTaskComplexFleePoint::~CTaskComplexFleePoint | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725ca8` | CTaskComplexFleeEntity::~CTaskComplexFleeEntity | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726194` | CTaskComplexSmartFleePoint::~CTaskComplexSmartFleePoint | CTaskComplexSmartFleePoint | UNCONDITIONAL_JUMP | No | Yes |
| `0x7261a8` | CTaskComplexSmartFleePoint::~CTaskComplexSmartFleePoint | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72698c` | CTaskComplexSmartFleeEntity::~CTaskComplexSmartFleeEntity | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7270b8` | CTaskComplexFleeShooting::~CTaskComplexFleeShooting | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7275b4` | CTaskComplexFleeAnyMeans::~CTaskComplexFleeAnyMeans | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728690` | CTaskComplexGangLeader::~CTaskComplexGangLeader | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729c70` | CTaskComplexGangFollower::~CTaskComplexGangFollower | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b8c8` | CTaskComplexTrackEntity::~CTaskComplexTrackEntity | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d314` | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d964` | CTaskComplexStareAtPed::~CTaskComplexStareAtPed | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e1b0` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e698` | CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f2d0` | CTaskComplexPassObject::~CTaskComplexPassObject | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f7ec` | CTaskComplexGangJoinRespond::~CTaskComplexGangJoinRespond | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fbb4` | CTaskComplexProstituteSolicit::~CTaskComplexProstituteSolicit | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732524` | CTaskComplexGoToPointAndStandStill::~CTaskComplexGoToPointAndStandStill | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732b8c` | CTaskComplexGoToPointAndStandStillTimed::~CTaskComplexGoToPointAndStandStillTimed | CTaskComplexGoToPointAndStandStillTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732f88` | CTaskComplexGoToPointAiming::~CTaskComplexGoToPointAiming | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7336a0` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::~CTaskComplexGoToPointAndStandStillAndAchieveHeading | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_JUMP | No | Yes |
| `0x7336b4` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::~CTaskComplexGoToPointAndStandStillAndAchieveHeading | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733bf0` | CTaskComplexFollowPointRoute::~CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734f48` | CTaskComplexFollowNodeRoute::~CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737f6c` | CTaskComplexAvoidOtherPedWhileWandering::~CTaskComplexAvoidOtherPedWhileWandering | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738f74` | CTaskComplexAvoidEntity::~CTaskComplexAvoidEntity | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b1e0` | CTaskComplexGoToAttractor::~CTaskComplexGoToAttractor | CTaskComplexGoToAttractor | UNCONDITIONAL_JUMP | No | Yes |
| `0x73b1f4` | CTaskComplexGoToAttractor::~CTaskComplexGoToAttractor | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b5ec` | CTaskComplexGoToPointAnyMeans::~CTaskComplexGoToPointAnyMeans | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bca4` | CTaskComplexTurnToFaceEntityOrCoord::~CTaskComplexTurnToFaceEntityOrCoord | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c2ec` | CTaskComplexFollowPatrolRoute::~CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cd74` | CTaskComplexGotoDoorAndOpen::~CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d9bc` | CTaskComplexInvestigateDisturbance::~CTaskComplexInvestigateDisturbance | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e10c` | CTaskComplexGoToPointAndStandStill::~CTaskComplexGoToPointAndStandStill | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_JUMP | No | Yes |
| `0x73e150` | CTaskComplexWander::~CTaskComplexWander | CTaskComplexWander | UNCONDITIONAL_JUMP | No | Yes |
| `0x740a7c` | CTaskInteriorBeInHouse::~CTaskInteriorBeInHouse | CTaskInteriorBeInHouse | UNCONDITIONAL_JUMP | No | Yes |
| `0x740a90` | CTaskInteriorBeInHouse::~CTaskInteriorBeInHouse | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740dd4` | CTaskInteriorBeInOffice::~CTaskInteriorBeInOffice | CTaskInteriorBeInOffice | UNCONDITIONAL_JUMP | No | Yes |
| `0x740de8` | CTaskInteriorBeInOffice::~CTaskInteriorBeInOffice | CTaskInteriorBeInOffice | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741424` | CTaskInteriorShopKeeper::~CTaskInteriorShopKeeper | CTaskInteriorShopKeeper | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741644` | CTaskInteriorGoToInfo::~CTaskInteriorGoToInfo | CTaskInteriorGoToInfo | UNCONDITIONAL_JUMP | No | Yes |
| `0x741658` | CTaskInteriorGoToInfo::~CTaskInteriorGoToInfo | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741aa0` | CTaskInteriorUseInfo::~CTaskInteriorUseInfo | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743ea0` | CTaskComplexGetUpAndStandStill::~CTaskComplexGetUpAndStandStill | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_JUMP | No | Yes |
| `0x743eb4` | CTaskComplexGetUpAndStandStill::~CTaskComplexGetUpAndStandStill | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74478c` | CTaskComplexFallAndGetUp::~CTaskComplexFallAndGetUp | CTaskComplexFallAndGetUp | UNCONDITIONAL_JUMP | No | Yes |
| `0x7447a0` | CTaskComplexFallAndGetUp::~CTaskComplexFallAndGetUp | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744ae0` | CTaskComplexFallAndStayDown::~CTaskComplexFallAndStayDown | CTaskComplexFallAndStayDown | UNCONDITIONAL_JUMP | No | Yes |
| `0x744af4` | CTaskComplexFallAndStayDown::~CTaskComplexFallAndStayDown | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744d1c` | CTaskComplexInAirAndLand::~CTaskComplexInAirAndLand | CTaskComplexInAirAndLand | UNCONDITIONAL_JUMP | No | Yes |
| `0x744d30` | CTaskComplexInAirAndLand::~CTaskComplexInAirAndLand | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746240` | CTaskComplexFallToDeath::~CTaskComplexFallToDeath | CTaskComplexFallToDeath | UNCONDITIONAL_JUMP | No | Yes |
| `0x746254` | CTaskComplexFallToDeath::~CTaskComplexFallToDeath | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7476a4` | CTaskComplexJump::~CTaskComplexJump | CTaskComplexJump | UNCONDITIONAL_JUMP | No | Yes |
| `0x7476b8` | CTaskComplexJump::~CTaskComplexJump | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c404` | CTaskComplexStuckInAir::~CTaskComplexStuckInAir | CTaskComplexStuckInAir | UNCONDITIONAL_JUMP | No | Yes |
| `0x74c418` | CTaskComplexStuckInAir::~CTaskComplexStuckInAir | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fcd8` | CTaskComplexPartnerDeal::~CTaskComplexPartnerDeal | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ffe0` | CTaskComplexPartnerGreet::~CTaskComplexPartnerGreet | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750760` | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750c30` | CTaskComplexChat::~CTaskComplexChat | CTaskComplexChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7510bc` | CTaskComplexPartnerShove::~CTaskComplexPartnerShove | CTaskComplexPartnerShove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751250` | CTaskComplexWalkAlongsidePed::~CTaskComplexWalkAlongsidePed | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751a20` | CTaskComplexWaitForPed::~CTaskComplexWaitForPed | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751db4` | CTaskComplexBeInCouple::~CTaskComplexBeInCouple | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7590dc` | CTaskComplexArrestPed::~CTaskComplexArrestPed | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759f3c` | CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cc68` | CTaskComplexCopInCar::~CTaskComplexCopInCar | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e1a0` | CTaskComplexFacial::~CTaskComplexFacial | CTaskComplexFacial | UNCONDITIONAL_JUMP | No | Yes |
| `0x75e1b4` | CTaskComplexFacial::~CTaskComplexFacial | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760014` | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762bd0` | CTaskComplexFollowLeaderInFormation::~CTaskComplexFollowLeaderInFormation | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7636a0` | CTaskComplexFollowLeaderAnyMeans::~CTaskComplexFollowLeaderAnyMeans | CTaskComplexFollowLeaderAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763b24` | CTaskComplexSeekEntityAiming::~CTaskComplexSeekEntityAiming | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763ff4` | CTaskComplexFollowPedFootsteps::~CTaskComplexFollowPedFootsteps | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765190` | CTaskComplexInvestigateDeadPed::~CTaskComplexInvestigateDeadPed | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7659a0` | CTaskComplexReactToGunAimedAt::~CTaskComplexReactToGunAimedAt | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766090` | CTaskComplexWaitForBackup::~CTaskComplexWaitForBackup | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766588` | CTaskComplexExtinguishFires::~CTaskComplexExtinguishFires | CTaskComplexExtinguishFires | UNCONDITIONAL_JUMP | No | Yes |
| `0x76659c` | CTaskComplexExtinguishFires::~CTaskComplexExtinguishFires | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdef0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bbb4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d04c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e1ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f47c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690730` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6919f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692cc0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e938` | CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764dbc` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntityAnyMeans | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d89cc` | CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2b30` | CTaskComplexReactToAttack::~CTaskComplexReactToAttack | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e30bc` | CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4c2c` | CTaskComplexKillPedOnFootMelee::~CTaskComplexKillPedOnFootMelee | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5b28` | CTaskComplexKillPedOnFootArmed::~CTaskComplexKillPedOnFootArmed | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9c5c` | CTaskComplexDestroyCar::~CTaskComplexDestroyCar | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea268` | CTaskComplexDestroyCarMelee::~CTaskComplexDestroyCarMelee | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb058` | CTaskComplexDestroyCarArmed::~CTaskComplexDestroyCarArmed | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebb70` | CTaskComplexRoadRage::~CTaskComplexRoadRage | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec69c` | CTaskComplexKillPedGroupOnFoot::~CTaskComplexKillPedGroupOnFoot | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed148` | CTaskComplexKillPedFromBoat::~CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed54c` | CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f22c8` | CTaskComplexSitDownThenIdleThenStandUp::~CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3158` | CTaskComplexSunbathe::~CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4dc4` | CTaskComplexSequence::~CTaskComplexSequence | CTaskComplexSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9008` | CTaskComplexUseSequence::~CTaskComplexUseSequence | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f96d0` | CTaskComplexUseScriptedBrain::~CTaskComplexUseScriptedBrain | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9b14` | CTaskComplexUseEffect::~CTaskComplexUseEffect | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd8e4` | CTaskComplexEnterCar::~CTaskComplexEnterCar | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700e74` | CTaskComplexEnterCarAsDriverTimed::~CTaskComplexEnterCarAsDriverTimed | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701224` | CTaskComplexEnterCarAsPassengerTimed::~CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701644` | CTaskComplexEnterCarAsPassengerWait::~CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701dd8` | CTaskComplexLeaveCarAsPassengerWait::~CTaskComplexLeaveCarAsPassengerWait | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7023a4` | CTaskComplexEnterBoatAsDriver::~CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7025d4` | CTaskComplexStealCar::~CTaskComplexStealCar | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70874c` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703c74` | CTaskComplexLeaveBoat::~CTaskComplexLeaveBoat | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703f20` | CTaskComplexLeaveCarAndWander::~CTaskComplexLeaveCarAndWander | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7041b8` | CTaskComplexLeaveCarAndFlee::~CTaskComplexLeaveCarAndFlee | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7045c8` | CTaskComplexScreamInCarThenLeave::~CTaskComplexScreamInCarThenLeave | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706728` | CTaskComplexCarDrive::~CTaskComplexCarDrive | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707b54` | CTaskComplexDrivePointRoute::~CTaskComplexDrivePointRoute | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708000` | CTaskComplexShuffleSeats::~CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708864` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cd74` | CTaskComplexGoToCarDoorAndStandStill::~CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713d00` | CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714448` | CTaskComplexCarSlowBeDraggedOutAndStandUp::~CTaskComplexCarSlowBeDraggedOutAndStandUp | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715428` | CTaskComplexGoToBoatSteeringWheel::~CTaskComplexGoToBoatSteeringWheel | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715a30` | CTaskComplexGetOnBoatSeat::~CTaskComplexGetOnBoatSeat | CTaskComplexGetOnBoatSeat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b7d8` | CTaskComplexEvasiveStep::~CTaskComplexEvasiveStep | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c030` | CTaskComplexHitPedWithCar::~CTaskComplexHitPedWithCar | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d0f0` | CTaskComplexWalkRoundCar::~CTaskComplexWalkRoundCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71df3c` | CTaskComplexWalkRoundBuildingAttempt::~CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f038` | CTaskComplexWalkRoundObject::~CTaskComplexWalkRoundObject | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fb74` | CTaskComplexEvasiveCower::~CTaskComplexEvasiveCower | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7202a4` | CTaskComplexEvasiveDiveAndGetUp::~CTaskComplexEvasiveDiveAndGetUp | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7227a4` | CTaskComplexMedicTreatInjuredPed::~CTaskComplexMedicTreatInjuredPed | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723644` | CTaskComplexPresentIDToCop::~CTaskComplexPresentIDToCop | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7239cc` | CTaskComplexDriveFireTruck::~CTaskComplexDriveFireTruck | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723e6c` | CTaskComplexUseSwatRope::~CTaskComplexUseSwatRope | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725c70` | CTaskComplexFleeEntity::~CTaskComplexFleeEntity | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726954` | CTaskComplexSmartFleeEntity::~CTaskComplexSmartFleeEntity | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727048` | CTaskComplexFleeShooting::~CTaskComplexFleeShooting | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727544` | CTaskComplexFleeAnyMeans::~CTaskComplexFleeAnyMeans | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72864c` | CTaskComplexGangLeader::~CTaskComplexGangLeader | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729c14` | CTaskComplexGangFollower::~CTaskComplexGangFollower | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b890` | CTaskComplexTrackEntity::~CTaskComplexTrackEntity | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c150` | CTaskGangHassleVehicle::~CTaskGangHassleVehicle | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d2c0` | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d910` | CTaskComplexStareAtPed::~CTaskComplexStareAtPed | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e15c` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e644` | CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f298` | CTaskComplexPassObject::~CTaskComplexPassObject | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f7a8` | CTaskComplexGangJoinRespond::~CTaskComplexGangJoinRespond | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fb54` | CTaskComplexProstituteSolicit::~CTaskComplexProstituteSolicit | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733bbc` | CTaskComplexFollowPointRoute::~CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734f08` | CTaskComplexFollowNodeRoute::~CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737f34` | CTaskComplexAvoidOtherPedWhileWandering::~CTaskComplexAvoidOtherPedWhileWandering | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738f3c` | CTaskComplexAvoidEntity::~CTaskComplexAvoidEntity | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b5b4` | CTaskComplexGoToPointAnyMeans::~CTaskComplexGoToPointAnyMeans | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bc6c` | CTaskComplexTurnToFaceEntityOrCoord::~CTaskComplexTurnToFaceEntityOrCoord | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c2b8` | CTaskComplexFollowPatrolRoute::~CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cd3c` | CTaskComplexGotoDoorAndOpen::~CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d984` | CTaskComplexInvestigateDisturbance::~CTaskComplexInvestigateDisturbance | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e14c` | CTaskComplexGoToPointAiming::~CTaskComplexGoToPointAiming | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7413f0` | CTaskInteriorShopKeeper::~CTaskInteriorShopKeeper | CTaskInteriorShopKeeper | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741a6c` | CTaskInteriorUseInfo::~CTaskInteriorUseInfo | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f1ac` | CTaskComplexPartner::~CTaskComplexPartner | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7506f4` | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750bf8` | CTaskComplexChat::~CTaskComplexChat | CTaskComplexChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751218` | CTaskComplexWalkAlongsidePed::~CTaskComplexWalkAlongsidePed | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7519e8` | CTaskComplexWaitForPed::~CTaskComplexWaitForPed | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751d7c` | CTaskComplexBeInCouple::~CTaskComplexBeInCouple | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7590a4` | CTaskComplexArrestPed::~CTaskComplexArrestPed | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759ea0` | CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a8e8` | CTaskComplexKillCriminal::~CTaskComplexKillCriminal | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cc10` | CTaskComplexCopInCar::~CTaskComplexCopInCar | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ffa4` | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762b98` | CTaskComplexFollowLeaderInFormation::~CTaskComplexFollowLeaderInFormation | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763668` | CTaskComplexFollowLeaderAnyMeans::~CTaskComplexFollowLeaderAnyMeans | CTaskComplexFollowLeaderAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763aec` | CTaskComplexSeekEntityAiming::~CTaskComplexSeekEntityAiming | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763fac` | CTaskComplexFollowPedFootsteps::~CTaskComplexFollowPedFootsteps | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765158` | CTaskComplexInvestigateDeadPed::~CTaskComplexInvestigateDeadPed | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765968` | CTaskComplexReactToGunAimedAt::~CTaskComplexReactToGunAimedAt | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766048` | CTaskComplexWaitForBackup::~CTaskComplexWaitForBackup | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplex::~CTaskComplex | CTaskComplex | DATA | Yes | Yes |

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
