# Function: `AddDataFence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320430` |
| **Signature** | `void AddDataFence(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320430` .. `0x32043f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320430
 * Signature: void AddDataFence(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddDataFence @ 0x675bc0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddDataFence(void)

{
  AddDataFence();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32043c` | **CALL** | `` | `(ram, 0x675bc0, 8)` | Direct function call |
| 1 | `0x32043c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320430 | — |
| stmt_0 | StmtNode | call | 0x32043c | 0 |
| expr_1 | ExprNode | None (ram, 0x675bc0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32043c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32043c | (ram, 0x675bc0, 8)() |  | (ram, 0x675bc0, 8) | inferred |
| 1 | 0x32043c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320430\n0x32043c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320430 | 0x32043c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320430\n0x32043f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320430 | 0x32043f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddDataFence["AddDataFence"]
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    _SaveDataToWorkBuffer_caller["_SaveDataToWorkBuffer"]
    _SaveDataToWorkBuffer_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    Serialize_caller["Serialize"]
    Serialize_caller --> AddDataFence
    AddDataFence_callee["AddDataFence"]
    AddDataFence -->|"call"| AddDataFence_callee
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
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x675490` |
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
| `AddDataFence` | `—` | `0x675bc0` | `0x32043c` | No | No |  |

## Reference Graph

**Incoming:** 576 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f88a0` | CTaskSimpleFinishBrain::Serialize | CTaskSimpleFinishBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fde40` | CTaskComplexClimb::Serialize | CTaskComplexClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe0d4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe118` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe16c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe1ec` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe228` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff080` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff0d4` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff128` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff158` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524934` | CTaskSimplePause::Serialize | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524978` | CTaskSimplePause::Serialize | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b08` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b4c` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b7c` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524d48` | CTaskSimpleCower::Serialize | CTaskSimpleCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524e88` | CTaskSimpleHandsUp::Serialize | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524ecc` | CTaskSimpleHandsUp::Serialize | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524fe0` | CTaskSimpleUseAtm::Serialize | CTaskSimpleUseAtm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52510c` | CTaskSimpleScratchHead::Serialize | CTaskSimpleScratchHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525244` | CTaskSimpleLookAbout::Serialize | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525288` | CTaskSimpleLookAbout::Serialize | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bda0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bde4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52be38` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52beb8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bef4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a4e4` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a538` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a58c` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a668` | CTaskComplexUseClosestFreeScriptedAttractorRun::Serialize | CTaskComplexUseClosestFreeScriptedAttractorRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a784` | CTaskComplexUseClosestFreeScriptedAttractorSprint::Serialize | CTaskComplexUseClosestFreeScriptedAttractorSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a8b0` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a904` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a958` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a998` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a9f0` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa2c` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6754d4` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9024` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9068` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9080` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9098` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d90cc` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d90f8` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d93b8` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9400` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9430` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9464` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9494` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d97b8` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d97fc` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d982c` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d985c` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9880` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9968` | CTaskComplexPlayHandSignalAnim::Serialize | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d99ac` | CTaskComplexPlayHandSignalAnim::Serialize | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d99dc` | CTaskComplexPlayHandSignalAnim::Serialize | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edf68` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edfbc` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee040` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee07c` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee0a8` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee0e8` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee118` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee148` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee288` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee2dc` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee354` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee388` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee3b4` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee3ec` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee6dc` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee730` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee784` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee7b4` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eea2c` | CTaskComplexKillPedOnFoot::Serialize | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eea7c` | CTaskComplexKillPedOnFoot::Serialize | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eee30` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eee84` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeefc` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef30` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef5c` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef98` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eefc4` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eefdc` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeff4` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef0b8` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef10c` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef160` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef190` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef1c0` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef1f0` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9bfc` | CTaskSimpleOnEscalator::Serialize | CTaskSimpleOnEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9d0c` | CTaskComplexBeStill::Serialize | CTaskComplexBeStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9e40` | CTaskSimpleTogglePedThreatScanner::Serialize | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9e84` | CTaskSimpleTogglePedThreatScanner::Serialize | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9e9c` | CTaskSimpleTogglePedThreatScanner::Serialize | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9eb4` | CTaskSimpleTogglePedThreatScanner::Serialize | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa0b0` | CTaskSimpleSetCharDecisionMaker::Serialize | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa0f4` | CTaskSimpleSetCharDecisionMaker::Serialize | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa264` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa2b8` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa30c` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa3e4` | CTaskSimpleStandStill::Serialize | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa4e4` | CTaskSimpleSetStayInSamePlace::Serialize | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa528` | CTaskSimpleSetStayInSamePlace::Serialize | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa5f8` | CTaskSimpleSetKindaStayInSamePlace::Serialize | CTaskSimpleSetKindaStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa63c` | CTaskSimpleSetKindaStayInSamePlace::Serialize | CTaskSimpleSetKindaStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa70c` | CTaskSimpleDuckToggle::Serialize | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa750` | CTaskSimpleDuckToggle::Serialize | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa910` | CTaskSimpleDieInCar::Serialize | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa958` | CTaskSimpleDieInCar::Serialize | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa988` | CTaskSimpleDieInCar::Serialize | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faa90` | CTaskComplexDieInCar::Serialize | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faad4` | CTaskComplexDieInCar::Serialize | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fabd4` | CTaskSimpleDrown::Serialize | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6facc8` | CTaskSimpleDrownInCar::Serialize | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fadf8` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fae3c` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fae6c` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fae9c` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faed0` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faf00` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faf2c` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb03c` | CTaskSimpleDead::Serialize | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb080` | CTaskSimpleDead::Serialize | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb0bc` | CTaskSimpleDead::Serialize | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb19c` | CTaskSimpleTired::Serialize | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb1e0` | CTaskSimpleTired::Serialize | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb2c8` | CTaskSimpleSitDown::Serialize | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb30c` | CTaskSimpleSitDown::Serialize | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb3ec` | CTaskSimpleSitIdle::Serialize | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb430` | CTaskSimpleSitIdle::Serialize | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb460` | CTaskSimpleSitIdle::Serialize | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb530` | CTaskSimpleStandUp::Serialize | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb574` | CTaskSimpleStandUp::Serialize | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb650` | CTaskComplexSitDownThenIdleThenStandUp::Serialize | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb694` | CTaskComplexSitDownThenIdleThenStandUp::Serialize | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb6c4` | CTaskComplexSitDownThenIdleThenStandUp::Serialize | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb6dc` | CTaskComplexSitDownThenIdleThenStandUp::Serialize | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb7a0` | CTaskComplexObserveTrafficLights::Serialize | CTaskComplexObserveTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb8c4` | CTaskComplexObserveTrafficLightsAndAchieveHeading::Serialize | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb908` | CTaskComplexObserveTrafficLightsAndAchieveHeading::Serialize | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb938` | CTaskComplexObserveTrafficLightsAndAchieveHeading::Serialize | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fba44` | CTaskComplexCrossRoadLookAndAchieveHeading::Serialize | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fba88` | CTaskComplexCrossRoadLookAndAchieveHeading::Serialize | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbab8` | CTaskComplexCrossRoadLookAndAchieveHeading::Serialize | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbb9c` | CTaskSimpleTurn180::Serialize | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbc94` | CTaskComplexHitResponse::Serialize | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbcd8` | CTaskComplexHitResponse::Serialize | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbddc` | CTaskComplexHitByGunResponse::Serialize | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbe20` | CTaskComplexHitByGunResponse::Serialize | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc060` | CTaskComplexWaitForDryWeather::Serialize | CTaskComplexWaitForDryWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc150` | CTaskComplexWaitForBus::Serialize | CTaskComplexWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc248` | CTaskSimpleWaitForBus::Serialize | CTaskSimpleWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc344` | CTaskSimpleWaitForPizza::Serialize | CTaskSimpleWaitForPizza | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc5a8` | CTaskComplexBeInGroup::Serialize | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc5f8` | CTaskComplexBeInGroup::Serialize | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc624` | CTaskComplexBeInGroup::Serialize | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc654` | CTaskComplexBeInGroup::Serialize | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc878` | CTaskComplexOnFire::Serialize | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc978` | CTaskSimplePlayerOnFire::Serialize | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fca40` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcadc` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcb08` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcb38` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcb68` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcba0` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcbbc` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcbe8` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcc18` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcc30` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fccc4` | CTaskSimpleClearLookAt::Serialize | CTaskSimpleClearLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcdb8` | CTaskComplexUseClosestFreeScriptedAttractor::Serialize | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcebc` | CTaskComplexUseMobilePhone::Serialize | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcf00` | CTaskComplexUseMobilePhone::Serialize | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcfd4` | CTaskComplexUseGoggles::Serialize | CTaskComplexUseGoggles | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd0c0` | CTaskComplexInWater::Serialize | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd1f8` | CTaskComplexUseSequence::Serialize | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd23c` | CTaskComplexUseSequence::Serialize | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd26c` | CTaskComplexUseSequence::Serialize | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd29c` | CTaskComplexUseSequence::Serialize | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd3b8` | CTaskSimpleWaitUntilAreaCodesMatch::Serialize | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd40c` | CTaskSimpleWaitUntilAreaCodesMatch::Serialize | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd460` | CTaskSimpleWaitUntilAreaCodesMatch::Serialize | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd528` | CTaskComplexUseScriptedBrain::Serialize | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd56c` | CTaskComplexUseScriptedBrain::Serialize | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70997c` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7099d0` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709a24` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709a54` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709a84` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709b70` | CTaskComplexLeaveAnyCar::Serialize | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709bb4` | CTaskComplexLeaveAnyCar::Serialize | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709be4` | CTaskComplexLeaveAnyCar::Serialize | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709bfc` | CTaskComplexLeaveAnyCar::Serialize | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709da8` | CTaskComplexEnterCarAsDriver::Serialize | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709dfc` | CTaskComplexEnterCarAsDriver::Serialize | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709e50` | CTaskComplexEnterCarAsDriver::Serialize | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709f90` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709fe4` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a03c` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a06c` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a0a8` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a1c4` | CTaskComplexOpenDriverDoor::Serialize | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a218` | CTaskComplexOpenDriverDoor::Serialize | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a26c` | CTaskComplexOpenDriverDoor::Serialize | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a398` | CTaskComplexOpenPassengerDoor::Serialize | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a3ec` | CTaskComplexOpenPassengerDoor::Serialize | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a440` | CTaskComplexOpenPassengerDoor::Serialize | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a470` | CTaskComplexOpenPassengerDoor::Serialize | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a588` | CTaskComplexDragPedFromCar::Serialize | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a5dc` | CTaskComplexDragPedFromCar::Serialize | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a630` | CTaskComplexDragPedFromCar::Serialize | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a660` | CTaskComplexDragPedFromCar::Serialize | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a74c` | CTaskComplexEnterCarAsDriverTimed::Serialize | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a79c` | CTaskComplexEnterCarAsDriverTimed::Serialize | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a8c0` | CTaskComplexEnterCarAsPassengerTimed::Serialize | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a910` | CTaskComplexEnterCarAsPassengerTimed::Serialize | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70aa40` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70aa94` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70aae8` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ab28` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ab54` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ab84` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ab9c` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ac64` | CTaskComplexLeaveCarAsPassengerWait::Serialize | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70acb8` | CTaskComplexLeaveCarAsPassengerWait::Serialize | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ad0c` | CTaskComplexLeaveCarAsPassengerWait::Serialize | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70add4` | CTaskComplexEnterBoatAsDriver::Serialize | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ae28` | CTaskComplexEnterBoatAsDriver::Serialize | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ae7c` | CTaskComplexEnterBoatAsDriver::Serialize | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70af50` | CTaskComplexStealCar::Serialize | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70afa4` | CTaskComplexStealCar::Serialize | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70aff8` | CTaskComplexStealCar::Serialize | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b104` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b154` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b180` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b1b0` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b1e0` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b1f8` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b2e0` | CTaskComplexLeaveBoat::Serialize | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b334` | CTaskComplexLeaveBoat::Serialize | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b388` | CTaskComplexLeaveBoat::Serialize | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b3b8` | CTaskComplexLeaveBoat::Serialize | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b4a0` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b4f4` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b548` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b578` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b5a8` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b5d8` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b6bc` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b710` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b764` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b794` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b7cc` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b7fc` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b82c` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b8f4` | CTaskComplexScreamInCarThenLeave::Serialize | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b948` | CTaskComplexScreamInCarThenLeave::Serialize | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b99c` | CTaskComplexScreamInCarThenLeave::Serialize | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b9cc` | CTaskComplexScreamInCarThenLeave::Serialize | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70baf0` | CTaskSimpleCarDrive::Serialize | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bb40` | CTaskSimpleCarDrive::Serialize | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bc5c` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bcb0` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bd04` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bd34` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bd64` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bd94` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70be94` | CTaskComplexCarDriveWander::Serialize | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bee4` | CTaskComplexCarDriveWander::Serialize | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bf10` | CTaskComplexCarDriveWander::Serialize | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bf40` | CTaskComplexCarDriveWander::Serialize | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c090` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c0e0` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c11c` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c19c` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c1d8` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c204` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c32c` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c37c` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c3a8` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c3e4` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c410` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c440` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c474` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c4a0` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c5f8` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c64c` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c6a0` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c6d0` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c70c` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c73c` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c76c` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c79c` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c7cc` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c878` | CTaskComplexEnterAnyCarAsDriver::Serialize | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c988` | CTaskComplexShuffleSeats::Serialize | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c9dc` | CTaskComplexShuffleSeats::Serialize | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ca30` | CTaskComplexShuffleSeats::Serialize | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cb58` | CTaskSimpleCarSetTempAction::Serialize | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cba8` | CTaskSimpleCarSetTempAction::Serialize | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cbd4` | CTaskSimpleCarSetTempAction::Serialize | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cc04` | CTaskSimpleCarSetTempAction::Serialize | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71638c` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7163e0` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716434` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716464` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716494` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7164ac` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7164dc` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71650c` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71653c` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720388` | CTaskComplexDiveFromAttachedEntityAndGetUp::Serialize | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7203cc` | CTaskComplexDiveFromAttachedEntityAndGetUp::Serialize | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7204a8` | CTaskSimpleHitHead::Serialize | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7205b8` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72060c` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72068c` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7206c8` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7207b4` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720808` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720888` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7208c4` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7208f0` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7209c8` | CTaskSimpleEvasiveDive::Serialize | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720a1c` | CTaskSimpleEvasiveDive::Serialize | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720a70` | CTaskSimpleEvasiveDive::Serialize | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720b68` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720bbc` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720c10` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720c40` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720c70` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720ca8` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720d70` | CTaskComplexHitPedWithCar::Serialize | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720dc4` | CTaskComplexHitPedWithCar::Serialize | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720e18` | CTaskComplexHitPedWithCar::Serialize | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720e48` | CTaskComplexHitPedWithCar::Serialize | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720f28` | CTaskSimpleKillPedWithCar::Serialize | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720f7c` | CTaskSimpleKillPedWithCar::Serialize | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720fd0` | CTaskSimpleKillPedWithCar::Serialize | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721000` | CTaskSimpleKillPedWithCar::Serialize | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7210e4` | CTaskSimpleHurtPedWithCar::Serialize | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721138` | CTaskSimpleHurtPedWithCar::Serialize | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72118c` | CTaskSimpleHurtPedWithCar::Serialize | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7211bc` | CTaskSimpleHurtPedWithCar::Serialize | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7212f0` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721340` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72136c` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721384` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7213c4` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72151c` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7215bc` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7215e8` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721600` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721638` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721670` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7216a8` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7216ec` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7217dc` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721820` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721850` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721898` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721918` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721954` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721a0c` | CTaskComplexMoveBackAndJump::Serialize | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721b2c` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721b80` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721c00` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721c3c` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721c68` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721d58` | CTaskComplexWalkRoundFire::Serialize | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721da0` | CTaskComplexWalkRoundFire::Serialize | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721dcc` | CTaskComplexWalkRoundFire::Serialize | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721e04` | CTaskComplexWalkRoundFire::Serialize | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721e34` | CTaskComplexWalkRoundFire::Serialize | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72487c` | CTaskSimpleGiveCPR::Serialize | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7248d4` | CTaskSimpleGiveCPR::Serialize | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724928` | CTaskSimpleGiveCPR::Serialize | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7249e0` | CTaskComplexTreatAccident::Serialize | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724a38` | CTaskComplexTreatAccident::Serialize | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724a8c` | CTaskComplexTreatAccident::Serialize | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724b90` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724be4` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724c38` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724c78` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724ca4` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724cd4` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f88` | CTaskComplexExtinguishFireOnFoot::Serialize | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724fcc` | CTaskComplexExtinguishFireOnFoot::Serialize | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727fa8` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727ffc` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72807c` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7280b8` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72830c` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728360` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7283e0` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72841c` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728448` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728460` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728490` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7284c0` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7284f0` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728520` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728550` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728580` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731450` | CTaskComplexGangJoinRespond::Serialize | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731494` | CTaskComplexGangJoinRespond::Serialize | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731588` | CTaskComplexProstituteSolicit::Serialize | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7315dc` | CTaskComplexProstituteSolicit::Serialize | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731630` | CTaskComplexProstituteSolicit::Serialize | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e408` | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e44c` | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e47c` | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e4b8` | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e4e8` | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73eb40` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73eb84` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ebb4` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ebec` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ec1c` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ec4c` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ec84` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ecb0` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ece8` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ee90` | CTaskSimpleAchieveHeading::Serialize | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73eed4` | CTaskSimpleAchieveHeading::Serialize | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ef04` | CTaskSimpleAchieveHeading::Serialize | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ef34` | CTaskSimpleAchieveHeading::Serialize | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f2f0` | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f334` | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f374` | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f3f4` | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f430` | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f45c` | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f494` | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f590` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::Serialize | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f5d4` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::Serialize | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f604` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::Serialize | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f63c` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::Serialize | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f728` | CTaskComplexFollowPointRoute::Serialize | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f76c` | CTaskComplexFollowPointRoute::Serialize | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f79c` | CTaskComplexFollowPointRoute::Serialize | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f7d8` | CTaskComplexFollowPointRoute::Serialize | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f808` | CTaskComplexFollowPointRoute::Serialize | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f838` | CTaskComplexFollowPointRoute::Serialize | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f874` | CTaskComplexFollowPointRoute::Serialize | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f898` | CTaskComplexFollowPointRoute::Serialize | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f8bc` | CTaskComplexFollowPointRoute::Serialize | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fb28` | CTaskComplexAvoidOtherPedWhileWandering::Serialize | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fb78` | CTaskComplexAvoidOtherPedWhileWandering::Serialize | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fba4` | CTaskComplexAvoidOtherPedWhileWandering::Serialize | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fbd4` | CTaskComplexAvoidOtherPedWhileWandering::Serialize | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fe28` | CTaskComplexGoToPointAnyMeans::Serialize | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fe6c` | CTaskComplexGoToPointAnyMeans::Serialize | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fea4` | CTaskComplexGoToPointAnyMeans::Serialize | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fed4` | CTaskComplexGoToPointAnyMeans::Serialize | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ff10` | CTaskComplexGoToPointAnyMeans::Serialize | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ff3c` | CTaskComplexGoToPointAnyMeans::Serialize | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740090` | CTaskComplexTurnToFaceEntityOrCoord::Serialize | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7400e4` | CTaskComplexTurnToFaceEntityOrCoord::Serialize | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74015c` | CTaskComplexTurnToFaceEntityOrCoord::Serialize | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740190` | CTaskComplexTurnToFaceEntityOrCoord::Serialize | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7401bc` | CTaskComplexTurnToFaceEntityOrCoord::Serialize | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7401d4` | CTaskComplexTurnToFaceEntityOrCoord::Serialize | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74028c` | CTaskComplexFollowPatrolRoute::Serialize | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7402d0` | CTaskComplexFollowPatrolRoute::Serialize | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740300` | CTaskComplexFollowPatrolRoute::Serialize | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74033c` | CTaskComplexFollowPatrolRoute::Serialize | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74036c` | CTaskComplexFollowPatrolRoute::Serialize | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74039c` | CTaskComplexFollowPatrolRoute::Serialize | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74071c` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740760` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740790` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7407d8` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740858` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740894` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7408c0` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7408f8` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740928` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cb50` | CTaskSimpleGetUp::Serialize | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cc3c` | CTaskComplexGetUpAndStandStill::Serialize | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cdac` | CTaskComplexFallAndGetUp::Serialize | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cdf0` | CTaskComplexFallAndGetUp::Serialize | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ce20` | CTaskComplexFallAndGetUp::Serialize | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ce50` | CTaskComplexFallAndGetUp::Serialize | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cf38` | CTaskComplexFallAndStayDown::Serialize | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cf80` | CTaskComplexFallAndStayDown::Serialize | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cfb0` | CTaskComplexFallAndStayDown::Serialize | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d0b0` | CTaskComplexInAirAndLand::Serialize | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d0f4` | CTaskComplexInAirAndLand::Serialize | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d10c` | CTaskComplexInAirAndLand::Serialize | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d210` | CTaskSimpleInAir::Serialize | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d260` | CTaskSimpleInAir::Serialize | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d284` | CTaskSimpleInAir::Serialize | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d2a8` | CTaskSimpleInAir::Serialize | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d39c` | CTaskSimpleLand::Serialize | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | AddDataFence | — | DATA | Yes | Yes |
