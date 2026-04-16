# Function: `ClassSerializeError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3239c0` |
| **Signature** | `void ClassSerializeError(int expectedTaskType, int realTaskType)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3239c0` .. `0x3239cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3239c0
 * Signature: void ClassSerializeError(int expectedTaskType, int realTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClassSerializeError @ 0x675c78 | (global)
 * TYPE: int | int
 */

void ClassSerializeError(int expectedTaskType,int realTaskType)

{
  ClassSerializeError(expectedTaskType,realTaskType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3239cc` | **CALL** | `` | `(ram, 0x675c78, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3239cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| realTaskType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| expectedTaskType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| realTaskType | int | 1 |
| expectedTaskType | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3239c0 | — |
| stmt_0 | StmtNode | call | 0x3239cc | 0 |
| expr_1 | ExprNode | None (ram, 0x675c78, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3239cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3239cc | (ram, 0x675c78, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x675c78, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x3239cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3239c0\n0x3239cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3239c0 | 0x3239cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3239c0\n0x3239cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3239c0 | 0x3239cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | realTaskType | int |
| parameter | expectedTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675c78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClassSerializeError["ClassSerializeError"]
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    Serialize_caller["Serialize"]
    Serialize_caller --> ClassSerializeError
    ClassSerializeError_callee["ClassSerializeError"]
    ClassSerializeError -->|"call"| ClassSerializeError_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Serialize` | `CTaskComplexPartnerChat` | `0x752a84` |
| `Serialize` | `CTaskComplexDragPedFromCar` | `0x70a554` |
| `Serialize` | `CTaskComplexEnterCarAsDriverTimed` | `0x70a718` |
| `Serialize` | `CTaskSimpleDrown` | `0x6faba0` |
| `Serialize` | `CTaskSimpleHandsUp` | `0x524e54` |
| `Serialize` | `CTaskSimpleRunNamedAnim` | `0x6d8ff0` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe0b0` |
| `Serialize` | `CTaskSimpleWaitForBus` | `0x6fc214` |
| `Serialize` | `CTaskComplexMoveBackAndJump` | `0x7219d8` |
| `Serialize` | `CTaskComplexGoPickUpEntity` | `0x761e0c` |
| `Serialize` | `CTaskSimpleOnEscalator` | `0x6f9bc8` |
| `Serialize` | `CTaskSimpleDieInCar` | `0x6fa8dc` |
| `Serialize` | `CTaskComplexLeaveCarAndFlee` | `0x70b688` |
| `Serialize` | `CTaskComplexShuffleSeats` | `0x70c954` |
| `Serialize` | `CTaskComplexFollowPointRoute` | `0x73f6f0` |
| `Serialize` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x74005c` |
| `Serialize` | `CTaskSimpleTurn180` | `0x6fbb68` |
| `Serialize` | `CTaskComplexExtinguishFireOnFoot` | `0x724f54` |
| `Serialize` | `CTaskComplexKillPedOnFoot` | `0x6ee9f8` |
| `Serialize` | `CTaskComplexGangJoinRespond` | `0x73141c` |
| `Serialize` | `CTaskSimpleSetStayInSamePlace` | `0x6fa4b0` |
| `Serialize` | `CTaskComplexMedicTreatInjuredPed` | `0x724b5c` |
| `Serialize` | `CTaskComplexInvestigateDeadPed` | `0x766bdc` |
| `Serialize` | `CTaskSimpleChoking` | `0x6ee6a8` |
| `Serialize` | `CTaskSimpleHitHead` | `0x720474` |
| `Serialize` | `CTaskComplexClimb` | `0x4fde0c` |
| `Serialize` | `CTaskComplexGoToPointAiming` | `0x73f2bc` |
| `Serialize` | `CTaskComplexGoToPointShooting` | `0x7406e8` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bd7c` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6fcd84` |
| `Serialize` | `CTaskComplexEnterCarAsDriver` | `0x709d74` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractorRun` | `0x55a634` |
| `Serialize` | `CTaskComplexUseScriptedBrain` | `0x6fd4f4` |
| `Serialize` | `CTaskComplexEnterCarAsPassengerWait` | `0x70aa0c` |
| `Serialize` | `CTaskSimpleJump` | `0x74d680` |
| `Serialize` | `CTaskComplexTreatAccident` | `0x7249ac` |
| `Serialize` | `CTaskSimpleUseAtm` | `0x524fac` |
| `Serialize` | `CTaskComplexFallAndStayDown` | `0x74cf04` |
| `Serialize` | `CTaskSimpleLookAbout` | `0x525210` |
| `Serialize` | `CTaskSimpleClearLookAt` | `0x6fcc90` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractorSprint` | `0x55a750` |
| `Serialize` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6fa230` |
| `Serialize` | `CTaskComplexDriveToPoint` | `0x70c2f8` |
| `Serialize` | `CTaskSimpleLand` | `0x74d368` |
| `Serialize` | `CTaskSimpleSitDown` | `0x6fb294` |
| `Serialize` | `CTaskComplexFollowNodeRoute` | `0x73eb0c` |
| `Serialize` | `CTaskSimpleGetUp` | `0x74cb1c` |
| `Serialize` | `CTaskComplexCarDriveMissionFleeScene` | `0x55a4b0` |
| `Serialize` | `CTaskSimpleWaitForPizza` | `0x6fc310` |
| `Serialize` | `CTaskSimplePause` | `0x524900` |
| `Serialize` | `CTaskSimpleCarDrive` | `0x70babc` |
| `Serialize` | `CTaskComplexOnFire` | `0x6fc844` |
| `Serialize` | `CTaskComplexFallToDeath` | `0x74d4c4` |
| `Serialize` | `CTaskComplexStuckInAir` | `0x74de98` |
| `Serialize` | `CTaskComplexUseSequence` | `0x6fd1c4` |
| `Serialize` | `CTaskComplexWaitForDryWeather` | `0x6fc02c` |
| `Serialize` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6fd384` |
| `Serialize` | `CTaskComplexEnterCarAsPassenger` | `0x709f58` |
| `Serialize` | `CTaskComplexHitPedWithCar` | `0x720d3c` |
| `Serialize` | `CTaskSimpleHurtPedWithCar` | `0x7210b0` |
| `Serialize` | `CTaskComplexDestroyCar` | `0x6ef084` |
| `Serialize` | `CTaskComplexGoToCarDoorAndStandStill` | `0x716358` |
| `Serialize` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73faf4` |
| `Serialize` | `CTaskComplexObserveTrafficLights` | `0x6fb76c` |
| `Serialize` | `CTaskSimpleSwim` | `0x758ac4` |
| `Serialize` | `CTaskSimpleClimb` | `0x74d958` |
| `Serialize` | `CTaskSimpleSay` | `0x524ad4` |
| `Serialize` | `CTaskComplexWalkRoundObject` | `0x7217a8` |
| `Serialize` | `CTaskSimpleDuck` | `0x762034` |
| `Serialize` | `CTaskComplexExtinguishFires` | `0x7670ec` |
| `Serialize` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x720354` |
| `Serialize` | `CTaskSimpleRunTimedAnim` | `0x6d9384` |
| `Serialize` | `CTaskSimpleUseGun` | `0x6edf30` |
| `Serialize` | `CTaskSimpleSetKindaStayInSamePlace` | `0x6fa5c4` |
| `Serialize` | `CTaskSimpleDrownInCar` | `0x6fac94` |
| `Serialize` | `CTaskComplexJump` | `0x74d7a0` |
| `Serialize` | `CTaskSimplePlayHandSignalAnim` | `0x6d9780` |
| `Serialize` | `CTaskSimpleEvasiveDive` | `0x720994` |
| `Serialize` | `CTaskComplexEvasiveStep` | `0x720780` |
| `Serialize` | `CTaskComplexCarDriveMissionKillPed` | `0x55a87c` |
| `Serialize` | `CTaskComplexWalkRoundBuildingAttempt` | `0x7214e4` |
| `Serialize` | `CTaskSimplePlayerOnFire` | `0x6fc944` |
| `Serialize` | `CTaskComplexSeekEntityAiming` | `0x764b0c` |
| `Serialize` | `CTaskSimpleScratchHead` | `0x5250d8` |
| `Serialize` | `CTaskComplexEnterAnyCarAsDriver` | `0x70c844` |
| `Serialize` | `CTaskComplexCarDriveWander` | `0x70be60` |
| `Serialize` | `CTaskComplexWaitForBus` | `0x6fc11c` |
| `Serialize` | `CTaskComplexFollowPatrolRoute` | `0x740258` |
| `Serialize` | `CTaskComplexHitByGunResponse` | `0x6fbda8` |
| `Serialize` | `CTaskComplexProstituteSolicit` | `0x731554` |
| `Serialize` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6fb890` |
| `Serialize` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6fba10` |
| `Serialize` | `CTaskSimpleSetCharDecisionMaker` | `0x6fa07c` |
| `Serialize` | `CTaskComplexLeaveAnyCar` | `0x709b3c` |
| `Serialize` | `CTaskSimpleDuckToggle` | `0x6fa6d8` |
| `Serialize` | `CTaskSimpleGunControl` | `0x6ee254` |
| `Serialize` | `CTaskComplexEnterBoatAsDriver` | `0x70ada0` |
| `Serialize` | `CTaskComplexDrivePointRoute` | `0x70c5c4` |
| `Serialize` | `CTaskComplexEvasiveDiveAndGetUp` | `0x720b34` |
| `Serialize` | `CTaskSimpleInAir` | `0x74d1d8` |
| `Serialize` | `CTaskSimpleKillPedWithCar` | `0x720ef4` |
| `Serialize` | `CTaskComplexWaitForBackup` | `0x766ef8` |
| `Serialize` | `CTaskComplexLeaveCarAsPassengerWait` | `0x70ac30` |
| `Serialize` | `CTaskComplexGetUpAndStandStill` | `0x74cc08` |
| `Serialize` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x7621e0` |
| `Serialize` | `CTaskSimpleFacial` | `0x761950` |
| `Serialize` | `CTaskComplexUseGoggles` | `0x6fcfa0` |
| `Serialize` | `CTaskComplexWalkRoundFire` | `0x721d24` |
| `Serialize` | `CTaskComplexEvasiveCower` | `0x721af8` |
| `Serialize` | `CTaskSimpleCarDriveTimed` | `0x4ff04c` |
| `Serialize` | `CTaskComplexEnterCarAsPassengerTimed` | `0x70a88c` |
| `Serialize` | `CTaskSimpleEvasiveStep` | `0x720584` |
| `Serialize` | `CTaskSimpleGangDriveBy` | `0x6eedfc` |
| `Serialize` | `CTaskSimpleTriggerLookAt` | `0x6fca0c` |
| `Serialize` | `CTaskComplexBeStill` | `0x6f9cd8` |
| `Serialize` | `CTaskSimpleTogglePedThreatScanner` | `0x6f9e0c` |
| `Serialize` | `CTaskComplexWalkRoundCar` | `0x7212bc` |
| `Serialize` | `CTaskComplexFallAndGetUp` | `0x74cd78` |
| `Serialize` | `CTaskComplexInWater` | `0x6fd08c` |
| `Serialize` | `CTaskComplexGoToPointAnyMeans` | `0x73fdf4` |
| `Serialize` | `CTaskSimpleFinishBrain` | `0x4f886c` |
| `Serialize` | `CTaskSimpleSitIdle` | `0x6fb3b8` |
| `Serialize` | `CTaskComplexCarDrive` | `0x70bc28` |
| `Serialize` | `CTaskComplexLeaveBoat` | `0x70b2ac` |
| `Serialize` | `CTaskComplexBeInGroup` | `0x6fc574` |
| `Serialize` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6fb61c` |
| `Serialize` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x73f55c` |
| `Serialize` | `CTaskSimpleDead` | `0x6fb004` |
| `Serialize` | `CTaskComplexDie` | `0x6fadc4` |
| `Serialize` | `CTaskComplexLeaveCarAndWander` | `0x70b46c` |
| `Serialize` | `CTaskComplexSmartFleeEntity` | `0x727f74` |
| `Serialize` | `CTaskSimpleShakeFist` | `0x761848` |
| `Serialize` | `CTaskSimplePlayerOnFoot` | `0x75897c` |
| `Serialize` | `CTaskComplexScreamInCarThenLeave` | `0x70b8c0` |
| `Serialize` | `CTaskSimpleJetPack` | `0x74dc38` |
| `Serialize` | `CTaskSimpleStandStill` | `0x6fa3b0` |
| `Serialize` | `CTaskComplexHitResponse` | `0x6fbc60` |
| `Serialize` | `CTaskSimpleCower` | `0x524d14` |
| `Serialize` | `CTaskComplexStealCar` | `0x70af1c` |
| `Serialize` | `CTaskComplexGoToPointAndStandStill` | `0x73e3d4` |
| `Serialize` | `CTaskComplexCarDriveMission` | `0x70c05c` |
| `Serialize` | `CTaskSimpleAchieveHeading` | `0x73ee5c` |
| `Serialize` | `CTaskComplexDieInCar` | `0x6faa5c` |
| `Serialize` | `CTaskSimpleCarSetTempAction` | `0x70cb24` |
| `Serialize` | `CTaskComplexPlayHandSignalAnim` | `0x6d9934` |
| `Serialize` | `CTaskComplexLeaveCar` | `0x70b0d0` |
| `Serialize` | `CTaskComplexOpenDriverDoor` | `0x70a190` |
| `Serialize` | `CTaskSimpleGiveCPR` | `0x724848` |
| `Serialize` | `CTaskComplexFleeAnyMeans` | `0x7282d8` |
| `Serialize` | `CTaskSimpleStandUp` | `0x6fb4fc` |
| `Serialize` | `CTaskComplexOpenPassengerDoor` | `0x70a364` |
| `Serialize` | `CTaskComplexReactToGunAimedAt` | `0x766d54` |
| `Serialize` | `CTaskComplexInAirAndLand` | `0x74d07c` |
| `Serialize` | `CTaskComplexLeaveCarAndDie` | `0x709948` |
| `Serialize` | `CTaskSimpleTired` | `0x6fb168` |
| `Serialize` | `CTaskComplexUseMobilePhone` | `0x6fce88` |
| `Serialize` | `CTaskComplexFacial` | `0x761adc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClassSerializeError` | `—` | `0x675c78` | `0x3239cc` | No | No |  |

## Reference Graph

**Incoming:** 157 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f8910` | CTaskSimpleFinishBrain::Serialize | CTaskSimpleFinishBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdeb0` | CTaskComplexClimb::Serialize | CTaskComplexClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe1e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff11c` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5249d0` | CTaskSimplePause::Serialize | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524bd4` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524db8` | CTaskSimpleCower::Serialize | CTaskSimpleCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524f24` | CTaskSimpleHandsUp::Serialize | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525050` | CTaskSimpleUseAtm::Serialize | CTaskSimpleUseAtm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52517c` | CTaskSimpleScratchHead::Serialize | CTaskSimpleScratchHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5252e0` | CTaskSimpleLookAbout::Serialize | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52beac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a580` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a6d8` | CTaskComplexUseClosestFreeScriptedAttractorRun::Serialize | CTaskComplexUseClosestFreeScriptedAttractorRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a7f4` | CTaskComplexUseClosestFreeScriptedAttractorSprint::Serialize | CTaskComplexUseClosestFreeScriptedAttractorSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a94c` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9150` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d94ec` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d98cc` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9a34` | CTaskComplexPlayHandSignalAnim::Serialize | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee034` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee348` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee778` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eead0` | CTaskComplexKillPedOnFoot::Serialize | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeef0` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef154` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9c6c` | CTaskSimpleOnEscalator::Serialize | CTaskSimpleOnEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9d7c` | CTaskComplexBeStill::Serialize | CTaskComplexBeStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9ef4` | CTaskSimpleTogglePedThreatScanner::Serialize | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa14c` | CTaskSimpleSetCharDecisionMaker::Serialize | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa300` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa454` | CTaskSimpleStandStill::Serialize | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa568` | CTaskSimpleSetStayInSamePlace::Serialize | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa67c` | CTaskSimpleSetKindaStayInSamePlace::Serialize | CTaskSimpleSetKindaStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa7a8` | CTaskSimpleDuckToggle::Serialize | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa9dc` | CTaskSimpleDieInCar::Serialize | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fab2c` | CTaskComplexDieInCar::Serialize | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fac44` | CTaskSimpleDrown::Serialize | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fad38` | CTaskSimpleDrownInCar::Serialize | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faf84` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb108` | CTaskSimpleDead::Serialize | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb238` | CTaskSimpleTired::Serialize | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb34c` | CTaskSimpleSitDown::Serialize | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb4a0` | CTaskSimpleSitIdle::Serialize | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb5b4` | CTaskSimpleStandUp::Serialize | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb71c` | CTaskComplexSitDownThenIdleThenStandUp::Serialize | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb810` | CTaskComplexObserveTrafficLights::Serialize | CTaskComplexObserveTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb990` | CTaskComplexObserveTrafficLightsAndAchieveHeading::Serialize | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbb10` | CTaskComplexCrossRoadLookAndAchieveHeading::Serialize | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbc0c` | CTaskSimpleTurn180::Serialize | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbd30` | CTaskComplexHitResponse::Serialize | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbe78` | CTaskComplexHitByGunResponse::Serialize | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc0d0` | CTaskComplexWaitForDryWeather::Serialize | CTaskComplexWaitForDryWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc1c0` | CTaskComplexWaitForBus::Serialize | CTaskComplexWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc2b8` | CTaskSimpleWaitForBus::Serialize | CTaskSimpleWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc3b4` | CTaskSimpleWaitForPizza::Serialize | CTaskSimpleWaitForPizza | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc694` | CTaskComplexBeInGroup::Serialize | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc8e8` | CTaskComplexOnFire::Serialize | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc9e8` | CTaskSimplePlayerOnFire::Serialize | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcacc` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcd34` | CTaskSimpleClearLookAt::Serialize | CTaskSimpleClearLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fce28` | CTaskComplexUseClosestFreeScriptedAttractor::Serialize | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcf58` | CTaskComplexUseMobilePhone::Serialize | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd044` | CTaskComplexUseGoggles::Serialize | CTaskComplexUseGoggles | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd130` | CTaskComplexInWater::Serialize | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd2f4` | CTaskComplexUseSequence::Serialize | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd454` | CTaskSimpleWaitUntilAreaCodesMatch::Serialize | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd5ac` | CTaskComplexUseScriptedBrain::Serialize | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709a18` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709c3c` | CTaskComplexLeaveAnyCar::Serialize | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709e44` | CTaskComplexEnterCarAsDriver::Serialize | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a030` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a260` | CTaskComplexOpenDriverDoor::Serialize | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a434` | CTaskComplexOpenPassengerDoor::Serialize | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a624` | CTaskComplexDragPedFromCar::Serialize | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a7f0` | CTaskComplexEnterCarAsDriverTimed::Serialize | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a964` | CTaskComplexEnterCarAsPassengerTimed::Serialize | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70aadc` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ad00` | CTaskComplexLeaveCarAsPassengerWait::Serialize | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ae70` | CTaskComplexEnterBoatAsDriver::Serialize | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70afec` | CTaskComplexStealCar::Serialize | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b238` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b37c` | CTaskComplexLeaveBoat::Serialize | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b53c` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b758` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b990` | CTaskComplexScreamInCarThenLeave::Serialize | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bb94` | CTaskSimpleCarDrive::Serialize | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bcf8` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bf98` | CTaskComplexCarDriveWander::Serialize | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c190` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c4f8` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c694` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c8e8` | CTaskComplexEnterAnyCarAsDriver::Serialize | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ca24` | CTaskComplexShuffleSeats::Serialize | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cc5c` | CTaskSimpleCarSetTempAction::Serialize | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716428` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720424` | CTaskComplexDiveFromAttachedEntityAndGetUp::Serialize | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720518` | CTaskSimpleHitHead::Serialize | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720680` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72087c` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720a64` | CTaskSimpleEvasiveDive::Serialize | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720c04` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720e0c` | CTaskComplexHitPedWithCar::Serialize | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720fc4` | CTaskSimpleKillPedWithCar::Serialize | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721180` | CTaskSimpleHurtPedWithCar::Serialize | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721418` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7215ac` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72190c` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721a7c` | CTaskComplexMoveBackAndJump::Serialize | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721bf4` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721e94` | CTaskComplexWalkRoundFire::Serialize | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72491c` | CTaskSimpleGiveCPR::Serialize | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724a80` | CTaskComplexTreatAccident::Serialize | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724c2c` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72502c` | CTaskComplexExtinguishFireOnFoot::Serialize | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728070` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7283d4` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7314d4` | CTaskComplexGangJoinRespond::Serialize | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731624` | CTaskComplexProstituteSolicit::Serialize | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e53c` | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ed3c` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ef8c` | CTaskSimpleAchieveHeading::Serialize | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f3e8` | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f694` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::Serialize | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f908` | CTaskComplexFollowPointRoute::Serialize | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fc34` | CTaskComplexAvoidOtherPedWhileWandering::Serialize | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ff94` | CTaskComplexGoToPointAnyMeans::Serialize | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740150` | CTaskComplexTurnToFaceEntityOrCoord::Serialize | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7403f4` | CTaskComplexFollowPatrolRoute::Serialize | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74084c` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cbc0` | CTaskSimpleGetUp::Serialize | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ccac` | CTaskComplexGetUpAndStandStill::Serialize | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cea8` | CTaskComplexFallAndGetUp::Serialize | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d004` | CTaskComplexFallAndStayDown::Serialize | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d14c` | CTaskComplexInAirAndLand::Serialize | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d2f4` | CTaskSimpleInAir::Serialize | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d438` | CTaskSimpleLand::Serialize | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d60c` | CTaskComplexFallToDeath::Serialize | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d738` | CTaskSimpleJump::Serialize | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d870` | CTaskComplexJump::Serialize | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74da54` | CTaskSimpleClimb::Serialize | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ddcc` | CTaskSimpleJetPack::Serialize | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74df3c` | CTaskComplexStuckInAir::Serialize | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752c3c` | CTaskComplexPartnerChat::Serialize | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758a0c` | CTaskSimplePlayerOnFoot::Serialize | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758b94` | CTaskSimpleSwim::Serialize | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7618ec` | CTaskSimpleShakeFist::Serialize | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761a50` | CTaskSimpleFacial::Serialize | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761b80` | CTaskComplexFacial::Serialize | CTaskComplexFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761f08` | CTaskComplexGoPickUpEntity::Serialize | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76214c` | CTaskSimpleDuck::Serialize | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7622b0` | CTaskSimpleDuckWhileShotsWhizzing::Serialize | CTaskSimpleDuckWhileShotsWhizzing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764c08` | CTaskComplexSeekEntityAiming::Serialize | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766cac` | CTaskComplexInvestigateDeadPed::Serialize | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766e24` | CTaskComplexReactToGunAimedAt::Serialize | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766fc8` | CTaskComplexWaitForBackup::Serialize | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767190` | CTaskComplexExtinguishFires::Serialize | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | ClassSerializeError | — | DATA | Yes | Yes |
