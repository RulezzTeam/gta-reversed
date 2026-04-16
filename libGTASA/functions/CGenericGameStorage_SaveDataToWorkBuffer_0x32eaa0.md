# Function: `_SaveDataToWorkBuffer`

> **Qualified Name:** `CGenericGameStorage::_SaveDataToWorkBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eaa0` |
| **Signature** | `bool _SaveDataToWorkBuffer(void * pData, int32 SizeOfData)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eaa0` .. `0x32eaaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eaa0
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool _SaveDataToWorkBuffer(void * pData, int32 SizeOfData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _SaveDataToWorkBuffer @ 0x675490 | CGenericGameStorage
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

bool CGenericGameStorage::_SaveDataToWorkBuffer(void *pData,int32 SizeOfData)

{
  bool bVar1;
  
  bVar1 = _SaveDataToWorkBuffer(pData,SizeOfData);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eaac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675490, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32eaac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32eaac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| pData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| SizeOfData | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| SizeOfData | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eaa0 | — |
| stmt_0 | StmtNode | call | 0x32eaac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x675490, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32eaac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32eaac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eaac | (register, 0x4000, 1) = (ram, 0x675490, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x675490, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32eaac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32eaac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eaa0\n0x32eaac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eaa0 | 0x32eaac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eaa0\n0x32eaaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eaa0 | 0x32eaaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | SizeOfData | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675490, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _SaveDataToWorkBuffer["_SaveDataToWorkBuffer"]
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Save_caller["Save"]
    Save_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Save_caller["Save"]
    Save_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    SaveAfter_caller["SaveAfter"]
    SaveAfter_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Save_caller["Save"]
    Save_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Save_caller["Save"]
    Save_caller --> _SaveDataToWorkBuffer
    Save_caller["Save"]
    Save_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Save_caller["Save"]
    Save_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Save_caller["Save"]
    Save_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Save_caller["Save"]
    Save_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Save_caller["Save"]
    Save_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    SaveObjectPool_caller["SaveObjectPool"]
    SaveObjectPool_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    AddDataFence_caller["AddDataFence"]
    AddDataFence_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    SaveSomeStaticSettings_caller["SaveSomeStaticSettings"]
    SaveSomeStaticSettings_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    Serialize_caller["Serialize"]
    Serialize_caller --> _SaveDataToWorkBuffer
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    _SaveDataToWorkBuffer -->|"call"| _SaveDataToWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Serialize` | `CTaskComplexPartnerChat` | `0x752a84` |
| `Serialize` | `CTaskSimpleDrown` | `0x6faba0` |
| `Serialize` | `CTaskSimpleHandsUp` | `0x524e54` |
| `Serialize` | `CTaskSimpleRunNamedAnim` | `0x6d8ff0` |
| `Save` | `CGameLogic` | `0x67effc` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe0b0` |
| `Serialize` | `CTaskSimpleWaitForBus` | `0x6fc214` |
| `Serialize` | `CTaskComplexMoveBackAndJump` | `0x7219d8` |
| `Serialize` | `CTaskComplexGoPickUpEntity` | `0x761e0c` |
| `Serialize` | `CTaskSimpleOnEscalator` | `0x6f9bc8` |
| `Serialize` | `CTaskSimpleDieInCar` | `0x6fa8dc` |
| `Serialize` | `CTaskSimpleHitFromBack` | `0x68b9c0` |
| `Save` | `CTheZones` | `0x67c930` |
| `Serialize` | `CTaskComplexFollowPointRoute` | `0x73f6f0` |
| `Serialize` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x74005c` |
| `SaveAfter` | `CTheScripts` | `0x67badc` |
| `Serialize` | `CTaskSimpleHailTaxiAndPause` | `0x68b798` |
| `Serialize` | `CTaskSimpleSetStayInSamePlace` | `0x6fa4b0` |
| `Serialize` | `CTaskComplexInvestigateDeadPed` | `0x766bdc` |
| `Save` | `CAutomobile` | `0x6793ec` |
| `Serialize` | `CTaskSimpleChoking` | `0x6ee6a8` |
| `Serialize` | `CTaskComplexClimb` | `0x4fde0c` |
| `Serialize` | `CTaskComplexGoToPointShooting` | `0x7406e8` |
| `Save` | `CSetPieces` | `0x680934` |
| `Save` | `CAudioEngine` | `0x67b868` |
| `Serialize` | `CTaskComplexEnterCarAsDriver` | `0x709d74` |
| `Save` | `CShopping` | `0x680e54` |
| `Serialize` | `CTaskComplexUseScriptedBrain` | `0x6fd4f4` |
| `Serialize` | `CTaskSimpleJump` | `0x74d680` |
| `Serialize` | `CTaskComplexTreatAccident` | `0x7249ac` |
| `Serialize` | `CTaskSimpleUseAtm` | `0x524fac` |
| `Serialize` | `CTaskSimpleLookAbout` | `0x525210` |
| `Save` | `CStreaming` | `0x679470` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractorSprint` | `0x55a750` |
| `Serialize` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6fa230` |
| `Save` | `CStuntJumpManager` | `0x681440` |
| `Serialize` | `CTaskSimpleLand` | `0x74d368` |
| `Serialize` | `CTaskSimpleSitDown` | `0x6fb294` |
| `Serialize` | `CTaskSimpleGetUp` | `0x74cb1c` |
| `Save` | `CGangs` | `0x6802dc` |
| `Serialize` | `CTaskSimpleWaitForPizza` | `0x6fc310` |
| `Serialize` | `CTaskSimplePause` | `0x524900` |
| `Serialize` | `CTaskComplexOnFire` | `0x6fc844` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692e9c` |
| `SaveObjectPool` | `CPools` | `0x67a35c` |
| `Serialize` | `CTaskComplexFallToDeath` | `0x74d4c4` |
| `Serialize` | `CTaskComplexUseSequence` | `0x6fd1c4` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691bcc` |
| `Serialize` | `CTaskSimpleDetonate` | `0x68ccb8` |
| `Serialize` | `CTaskComplexWaitForDryWeather` | `0x6fc02c` |
| `Serialize` | `CTaskComplexEnterCarAsPassenger` | `0x709f58` |
| `AddDataFence` | `—` | `0x675bc0` |
| `Serialize` | `CTaskSimpleHitWall` | `0x68c720` |
| `Serialize` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73faf4` |
| `Serialize` | `CTaskComplexObserveTrafficLights` | `0x6fb76c` |
| `Serialize` | `CTaskSimpleSwim` | `0x758ac4` |
| `Serialize` | `CTaskSimpleClimb` | `0x74d958` |
| `Serialize` | `CTaskSimpleSay` | `0x524ad4` |
| `Serialize` | `CTaskSimpleDuck` | `0x762034` |
| `Serialize` | `CTaskComplexExtinguishFires` | `0x7670ec` |
| `SaveSomeStaticSettings` | `—` | `0x67a940` |
| `Serialize` | `CTaskSimpleHitFromBehind` | `0x68c8cc` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6908fc` |
| `Serialize` | `CTaskSimpleRunTimedAnim` | `0x6d9384` |
| `Serialize` | `CTaskSimpleHitByGunFromRight` | `0x68c574` |
| `Serialize` | `CTask` | `0x682960` |
| `Serialize` | `CTaskSimpleDrownInCar` | `0x6fac94` |
| `Serialize` | `CTaskSimplePlayHandSignalAnim` | `0x6d9780` |
| `Serialize` | `CTaskSimpleEvasiveDive` | `0x720994` |
| `Serialize` | `CTaskComplexEvasiveStep` | `0x720780` |
| `Serialize` | `CTaskSimpleHitByGunFromFront` | `0x68c21c` |
| `Serialize` | `CTaskComplexWalkRoundBuildingAttempt` | `0x7214e4` |
| `Serialize` | `CTaskSimplePlayerOnFire` | `0x6fc944` |
| `Serialize` | `CTaskComplexSeekEntityAiming` | `0x764b0c` |
| `Serialize` | `CTaskSimpleScratchHead` | `0x5250d8` |
| `Serialize` | `CTaskComplexEnterAnyCarAsDriver` | `0x70c844` |
| `Serialize` | `CTaskSimpleHailTaxi` | `0x68b5e0` |
| `Serialize` | `CTaskComplexWaitForBus` | `0x6fc11c` |
| `Save` | `CPedIntelligence` | `0x677574` |
| `Serialize` | `CTaskSimpleSetCharDecisionMaker` | `0x6fa07c` |
| `Serialize` | `CTaskSimpleGunControl` | `0x6ee254` |
| `Serialize` | `CTaskComplexEnterBoatAsDriver` | `0x70ada0` |
| `Serialize` | `CTaskComplexEvasiveDiveAndGetUp` | `0x720b34` |
| `Serialize` | `CTaskSimpleHitByGunFromRear` | `0x68c070` |
| `Serialize` | `CTaskSimpleKillPedWithCar` | `0x720ef4` |
| `Save` | `CPathFind` | `0x67f1f8` |
| `Serialize` | `CTaskComplexWaitForBackup` | `0x766ef8` |
| `SavePedPool` | `CPools` | `0x67ac84` |
| `Serialize` | `CTaskComplexLeaveCarAsPassengerWait` | `0x70ac30` |
| `Serialize` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x7621e0` |
| `Serialize` | `CTaskSimpleFacial` | `0x761950` |
| `Serialize` | `CTaskComplexWalkRoundFire` | `0x721d24` |
| `Serialize` | `CTaskComplexEvasiveCower` | `0x721af8` |
| `Save` | `CGarages` | `0x67ce3c` |
| `Serialize` | `CTaskSimpleHitFromLeft` | `0x68bd18` |
| `Serialize` | `CTaskSimpleEvasiveStep` | `0x720584` |
| `Serialize` | `CTaskSimpleGangDriveBy` | `0x6eedfc` |
| `Serialize` | `CTaskSimpleTriggerLookAt` | `0x6fca0c` |
| `Save` | `CPlayerInfo` | `0x680504` |
| `Serialize` | `CTaskSimpleTogglePedThreatScanner` | `0x6f9e0c` |
| `Serialize` | `CTaskComplexFallAndGetUp` | `0x74cd78` |
| `Serialize` | `CTaskComplexInWater` | `0x6fd08c` |
| `Serialize` | `CTaskSimpleSitIdle` | `0x6fb3b8` |
| `Serialize` | `CTaskComplexCarDrive` | `0x70bc28` |
| `Serialize` | `CTaskSimpleHitFromFront` | `0x68bb6c` |
| `SaveUser3dMarkers` | `C3dMarkers` | `0x682270` |
| `Serialize` | `CTaskComplexBeInGroup` | `0x6fc574` |
| `Serialize` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6fb61c` |
| `Serialize` | `CTaskSimpleDead` | `0x6fb004` |
| `Serialize` | `CTaskComplexSmartFleeEntity` | `0x727f74` |
| `Serialize` | `CTaskSimpleShakeFist` | `0x761848` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e388` |
| `Serialize` | `CTaskSimpleStandStill` | `0x6fa3b0` |
| `Serialize` | `CTaskComplexHitResponse` | `0x6fbc60` |
| `Serialize` | `CTaskSimpleCower` | `0x524d14` |
| `Serialize` | `CTaskComplexGoToPointAndStandStill` | `0x73e3d4` |
| `SaveVehiclePool` | `CPools` | `0x679548` |
| `Save` | `CEntryExitManager` | `0x6815e0` |
| `Serialize` | `CTaskComplexCarDriveMission` | `0x70c05c` |
| `Serialize` | `CTaskSimpleAchieveHeading` | `0x73ee5c` |
| `Serialize` | `CTaskComplexPlayHandSignalAnim` | `0x6d9934` |
| `Serialize` | `CTaskComplexLeaveCar` | `0x70b0d0` |
| `Serialize` | `CTaskComplexOpenDriverDoor` | `0x70a190` |
| `Serialize` | `CTaskComplexFleeAnyMeans` | `0x7282d8` |
| `Serialize` | `CTaskSimpleStandUp` | `0x6fb4fc` |
| `Save` | `CTagManager` | `0x680bfc` |
| `Serialize` | `CTaskComplexFacial` | `0x761adc` |
| `Serialize` | `CTaskSimpleHitByGunFromLeft` | `0x68c3c8` |
| `Serialize` | `CTaskComplexDragPedFromCar` | `0x70a554` |
| `Serialize` | `CTaskComplexEnterCarAsDriverTimed` | `0x70a718` |
| `Serialize` | `CTaskComplexLeaveCarAndFlee` | `0x70b688` |
| `Serialize` | `CTaskComplexShuffleSeats` | `0x70c954` |
| `SavePedTasks` | `CPools` | `0x67aedc` |
| `Serialize` | `CTaskSimpleTurn180` | `0x6fbb68` |
| `Save` | `CScriptResourceManager` | `0x67d4f0` |
| `Serialize` | `CTaskComplexExtinguishFireOnFoot` | `0x724f54` |
| `Serialize` | `CTaskComplexKillPedOnFoot` | `0x6ee9f8` |
| `Serialize` | `CTaskComplexGangJoinRespond` | `0x73141c` |
| `Serialize` | `CTaskComplexMedicTreatInjuredPed` | `0x724b5c` |
| `Serialize` | `CTaskSimpleHitHead` | `0x720474` |
| `Serialize` | `CTaskComplexGoToPointAiming` | `0x73f2bc` |
| `Save` | `CTaskSequences` | `0x6f5154` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bd7c` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6fcd84` |
| `Save` | `CTheScripts` | `0x67d88c` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractorRun` | `0x55a634` |
| `Serialize` | `CTaskComplexEnterCarAsPassengerWait` | `0x70aa0c` |
| `Save` | `CPools` | `0x67a9f8` |
| `Serialize` | `CTaskComplexFallAndStayDown` | `0x74cf04` |
| `Save` | `CAERadioTrackManager` | `0x681904` |
| `Serialize` | `CTaskSimpleClearLookAt` | `0x6fcc90` |
| `Save` | `CPed` | `0x6772c0` |
| `Serialize` | `CTaskComplexDriveToPoint` | `0x70c2f8` |
| `Serialize` | `CTaskComplexFollowNodeRoute` | `0x73eb0c` |
| `Serialize` | `CTaskComplexCarDriveMissionFleeScene` | `0x55a4b0` |
| `Save` | `CPedType` | `0x6809e0` |
| `Serialize` | `CTaskSimpleCarDrive` | `0x70babc` |
| `Save` | `CPostEffects` | `0x682a10` |
| `Serialize` | `CTaskSimpleHitFromRight` | `0x68bec4` |
| `Serialize` | `CTaskComplexStuckInAir` | `0x74de98` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f63c` |
| `Save` | `CRadar` | `0x67fcc8` |
| `Serialize` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6fd384` |
| `Serialize` | `CTaskComplexHitPedWithCar` | `0x720d3c` |
| `Serialize` | `CTaskSimpleHurtPedWithCar` | `0x7210b0` |
| `Serialize` | `CTaskComplexDestroyCar` | `0x6ef084` |
| `Serialize` | `CTaskComplexGoToCarDoorAndStandStill` | `0x716358` |
| `Save` | `CPedScriptedTaskRecord` | `0x67b57c` |
| `Serialize` | `CTaskComplexWalkRoundObject` | `0x7217a8` |
| `Serialize` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x720354` |
| `Save` | `CDecisionMakerTypes` | `0x67b45c` |
| `Save` | `CStats` | `0x680720` |
| `Serialize` | `CTaskSimpleAbseil` | `0x68cee0` |
| `SaveBriefs` | `—` | `0x682370` |
| `Save` | `CObject` | `0x6771e4` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d20c` |
| `Serialize` | `CTaskSimpleUseGun` | `0x6edf30` |
| `Save` | `COnscreenTimer` | `0x67b4fc` |
| `Serialize` | `CTaskSimpleSetKindaStayInSamePlace` | `0x6fa5c4` |
| `Serialize` | `CTaskComplexJump` | `0x74d7a0` |
| `Serialize` | `CTaskComplexCarDriveMissionKillPed` | `0x55a87c` |
| `Serialize` | `CTaskComplexCarDriveWander` | `0x70be60` |
| `Save` | `CPickups` | `0x67f314` |
| `Serialize` | `CTaskComplexFollowPatrolRoute` | `0x740258` |
| `Serialize` | `CTaskComplexHitByGunResponse` | `0x6fbda8` |
| `Save` | `CRestart` | `0x67f5a8` |
| `Serialize` | `CTaskComplexProstituteSolicit` | `0x731554` |
| `Serialize` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6fb890` |
| `Serialize` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6fba10` |
| `Serialize` | `CTaskComplexLeaveAnyCar` | `0x709b3c` |
| `Serialize` | `CTaskSimpleDuckToggle` | `0x6fa6d8` |
| `Serialize` | `CTaskComplexDrivePointRoute` | `0x70c5c4` |
| `Serialize` | `CTaskSimpleInAir` | `0x74d1d8` |
| `Save` | `CGangWars` | `0x680fb4` |
| `Serialize` | `CTaskComplexGetUpAndStandStill` | `0x74cc08` |
| `Serialize` | `CTaskComplexUseGoggles` | `0x6fcfa0` |
| `Serialize` | `CTaskSimpleCarDriveTimed` | `0x4ff04c` |
| `Serialize` | `CTaskComplexEnterCarAsPassengerTimed` | `0x70a88c` |
| `Save` | `CPlayerPed` | `0x677390` |
| `Save` | `CTheCarGenerators` | `0x680004` |
| `Serialize` | `CTaskComplexBeStill` | `0x6f9cd8` |
| `Serialize` | `CTaskComplexWalkRoundCar` | `0x7212bc` |
| `Serialize` | `CTaskComplexGoToPointAnyMeans` | `0x73fdf4` |
| `Serialize` | `CTaskSimpleFinishBrain` | `0x4f886c` |
| `Serialize` | `CTaskComplexLeaveBoat` | `0x70b2ac` |
| `Serialize` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x73f55c` |
| `Serialize` | `CTaskComplexDie` | `0x6fadc4` |
| `Serialize` | `CTaskComplexLeaveCarAndWander` | `0x70b46c` |
| `Save` | `CVehicle` | `0x6791f0` |
| `Serialize` | `CTaskSimplePlayerOnFoot` | `0x75897c` |
| `Serialize` | `CTaskComplexScreamInCarThenLeave` | `0x70b8c0` |
| `Serialize` | `CTaskSimpleJetPack` | `0x74dc38` |
| `Serialize` | `CTaskComplexStealCar` | `0x70af1c` |
| `Serialize` | `CTaskComplexDieInCar` | `0x6faa5c` |
| `Serialize` | `CTaskSimpleCarSetTempAction` | `0x70cb24` |
| `Serialize` | `CTaskSimpleGiveCPR` | `0x724848` |
| `Serialize` | `CTaskComplexOpenPassengerDoor` | `0x70a364` |
| `Serialize` | `CTaskSimpleChat` | `0x68ca84` |
| `Serialize` | `CTaskComplexReactToGunAimedAt` | `0x766d54` |
| `Save` | `CIplStore` | `0x680cec` |
| `Serialize` | `CTaskComplexInAirAndLand` | `0x74d07c` |
| `Serialize` | `CTaskComplexLeaveCarAndDie` | `0x709948` |
| `Save` | `CPedGroups` | `0x67b104` |
| `Serialize` | `CTaskSimpleTired` | `0x6fb168` |
| `Serialize` | `CTaskComplexUseMobilePhone` | `0x6fce88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x675490` | `0x32eaac` | No | No |  |

## Reference Graph

**Incoming:** 1060 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f88b8` | CTaskSimpleFinishBrain::Serialize | CTaskSimpleFinishBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fde58` | CTaskComplexClimb::Serialize | CTaskComplexClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe0f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe130` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe184` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe204` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe240` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff098` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff0ec` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff144` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff174` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52494c` | CTaskSimplePause::Serialize | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524994` | CTaskSimplePause::Serialize | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b20` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b68` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b98` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524d60` | CTaskSimpleCower::Serialize | CTaskSimpleCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524ea0` | CTaskSimpleHandsUp::Serialize | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524ee8` | CTaskSimpleHandsUp::Serialize | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524ff8` | CTaskSimpleUseAtm::Serialize | CTaskSimpleUseAtm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525124` | CTaskSimpleScratchHead::Serialize | CTaskSimpleScratchHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52525c` | CTaskSimpleLookAbout::Serialize | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5252a4` | CTaskSimpleLookAbout::Serialize | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bdbc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bdfc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52be50` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bed0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bf0c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a4fc` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a550` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a5a8` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a680` | CTaskComplexUseClosestFreeScriptedAttractorRun::Serialize | CTaskComplexUseClosestFreeScriptedAttractorRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a79c` | CTaskComplexUseClosestFreeScriptedAttractorSprint::Serialize | CTaskComplexUseClosestFreeScriptedAttractorSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a8c8` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a91c` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a974` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a9b0` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa08` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa44` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b668` | CTaskSimpleHailTaxi::Serialize | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b68c` | CTaskSimpleHailTaxi::Serialize | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b820` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b844` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b8ac` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b8d4` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ba48` | CTaskSimpleHitFromBack::Serialize | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ba6c` | CTaskSimpleHitFromBack::Serialize | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bbf4` | CTaskSimpleHitFromFront::Serialize | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bc18` | CTaskSimpleHitFromFront::Serialize | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bda0` | CTaskSimpleHitFromLeft::Serialize | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bdc4` | CTaskSimpleHitFromLeft::Serialize | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bf4c` | CTaskSimpleHitFromRight::Serialize | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bf70` | CTaskSimpleHitFromRight::Serialize | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c0f8` | CTaskSimpleHitByGunFromRear::Serialize | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c11c` | CTaskSimpleHitByGunFromRear::Serialize | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c2a4` | CTaskSimpleHitByGunFromFront::Serialize | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c2c8` | CTaskSimpleHitByGunFromFront::Serialize | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c450` | CTaskSimpleHitByGunFromLeft::Serialize | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c474` | CTaskSimpleHitByGunFromLeft::Serialize | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c5fc` | CTaskSimpleHitByGunFromRight::Serialize | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c620` | CTaskSimpleHitByGunFromRight::Serialize | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c7a8` | CTaskSimpleHitWall::Serialize | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c7cc` | CTaskSimpleHitWall::Serialize | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c954` | CTaskSimpleHitFromBehind::Serialize | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c978` | CTaskSimpleHitFromBehind::Serialize | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cb0c` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cb30` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cb98` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cbc0` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cd40` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cd64` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cdcc` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cdf4` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cf68` | CTaskSimpleAbseil::Serialize | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cf8c` | CTaskSimpleAbseil::Serialize | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d284` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d2a8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d30c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d330` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d3a8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d3cc` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d478` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d49c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d528` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d504` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e400` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e428` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e48c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e4b0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e528` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e54c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e5f8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e61c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e6a8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e684` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f6b4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f6dc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f740` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f764` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f7dc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f800` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f8ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f8d0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f95c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f938` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690974` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69099c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690a00` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690a24` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690a9c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690ac0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690b6c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690b90` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690c1c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690bf8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691c44` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691c6c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691cd0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691cf4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691d6c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691d90` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691e3c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691e60` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691eec` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691ec8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692f14` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692f3c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692fa0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692fc4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69303c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693060` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69310c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693130` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6931bc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693198` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d903c` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9074` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d908c` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d90b4` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d90e4` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9114` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d93d0` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d941c` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d944c` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d947c` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d94ac` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d97d0` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9818` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9848` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9868` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d988c` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9980` | CTaskComplexPlayHandSignalAnim::Serialize | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d99c8` | CTaskComplexPlayHandSignalAnim::Serialize | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d99f8` | CTaskComplexPlayHandSignalAnim::Serialize | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edf80` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edfd4` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee058` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee094` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee0cc` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee104` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee134` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee2a0` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee2f4` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee36c` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee3a0` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee3d8` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee410` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee6f4` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee748` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee7a0` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eea44` | CTaskComplexKillPedOnFoot::Serialize | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eea94` | CTaskComplexKillPedOnFoot::Serialize | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eee48` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eee9c` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef14` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef48` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef80` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eefb0` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eefd0` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eefe8` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef0d0` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef124` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef17c` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef1ac` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef1dc` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef20c` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9c14` | CTaskSimpleOnEscalator::Serialize | CTaskSimpleOnEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9d24` | CTaskComplexBeStill::Serialize | CTaskComplexBeStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9e58` | CTaskSimpleTogglePedThreatScanner::Serialize | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9e90` | CTaskSimpleTogglePedThreatScanner::Serialize | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9ea8` | CTaskSimpleTogglePedThreatScanner::Serialize | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa0c8` | CTaskSimpleSetCharDecisionMaker::Serialize | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa110` | CTaskSimpleSetCharDecisionMaker::Serialize | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa27c` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa2d0` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa328` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa3fc` | CTaskSimpleStandStill::Serialize | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa4fc` | CTaskSimpleSetStayInSamePlace::Serialize | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa610` | CTaskSimpleSetKindaStayInSamePlace::Serialize | CTaskSimpleSetKindaStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa724` | CTaskSimpleDuckToggle::Serialize | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa76c` | CTaskSimpleDuckToggle::Serialize | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa928` | CTaskSimpleDieInCar::Serialize | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa970` | CTaskSimpleDieInCar::Serialize | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa9a0` | CTaskSimpleDieInCar::Serialize | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faaa8` | CTaskComplexDieInCar::Serialize | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faaf0` | CTaskComplexDieInCar::Serialize | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fabec` | CTaskSimpleDrown::Serialize | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6face0` | CTaskSimpleDrownInCar::Serialize | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fae10` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fae58` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fae88` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faeb8` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faee8` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faf18` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faf48` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb054` | CTaskSimpleDead::Serialize | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb09c` | CTaskSimpleDead::Serialize | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb0c8` | CTaskSimpleDead::Serialize | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb1b4` | CTaskSimpleTired::Serialize | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb1fc` | CTaskSimpleTired::Serialize | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb2e0` | CTaskSimpleSitDown::Serialize | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb404` | CTaskSimpleSitIdle::Serialize | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb44c` | CTaskSimpleSitIdle::Serialize | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb548` | CTaskSimpleStandUp::Serialize | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb668` | CTaskComplexSitDownThenIdleThenStandUp::Serialize | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb6b0` | CTaskComplexSitDownThenIdleThenStandUp::Serialize | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb6d0` | CTaskComplexSitDownThenIdleThenStandUp::Serialize | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb7b8` | CTaskComplexObserveTrafficLights::Serialize | CTaskComplexObserveTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb8dc` | CTaskComplexObserveTrafficLightsAndAchieveHeading::Serialize | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb924` | CTaskComplexObserveTrafficLightsAndAchieveHeading::Serialize | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb954` | CTaskComplexObserveTrafficLightsAndAchieveHeading::Serialize | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fba5c` | CTaskComplexCrossRoadLookAndAchieveHeading::Serialize | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbaa4` | CTaskComplexCrossRoadLookAndAchieveHeading::Serialize | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbad4` | CTaskComplexCrossRoadLookAndAchieveHeading::Serialize | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbbb4` | CTaskSimpleTurn180::Serialize | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbcac` | CTaskComplexHitResponse::Serialize | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbcf4` | CTaskComplexHitResponse::Serialize | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbdf4` | CTaskComplexHitByGunResponse::Serialize | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbe3c` | CTaskComplexHitByGunResponse::Serialize | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc078` | CTaskComplexWaitForDryWeather::Serialize | CTaskComplexWaitForDryWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc168` | CTaskComplexWaitForBus::Serialize | CTaskComplexWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc260` | CTaskSimpleWaitForBus::Serialize | CTaskSimpleWaitForBus | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc35c` | CTaskSimpleWaitForPizza::Serialize | CTaskSimpleWaitForPizza | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc5c0` | CTaskComplexBeInGroup::Serialize | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc610` | CTaskComplexBeInGroup::Serialize | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc640` | CTaskComplexBeInGroup::Serialize | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc890` | CTaskComplexOnFire::Serialize | CTaskComplexOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc990` | CTaskSimplePlayerOnFire::Serialize | CTaskSimplePlayerOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fca58` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcaf4` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcb24` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcb54` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcb8c` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcbac` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcbd4` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcc04` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcc24` | CTaskSimpleTriggerLookAt::Serialize | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fccdc` | CTaskSimpleClearLookAt::Serialize | CTaskSimpleClearLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcdd0` | CTaskComplexUseClosestFreeScriptedAttractor::Serialize | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fced4` | CTaskComplexUseMobilePhone::Serialize | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcf1c` | CTaskComplexUseMobilePhone::Serialize | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fcfec` | CTaskComplexUseGoggles::Serialize | CTaskComplexUseGoggles | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd0d8` | CTaskComplexInWater::Serialize | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd210` | CTaskComplexUseSequence::Serialize | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd258` | CTaskComplexUseSequence::Serialize | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd288` | CTaskComplexUseSequence::Serialize | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd2b8` | CTaskComplexUseSequence::Serialize | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd3d0` | CTaskSimpleWaitUntilAreaCodesMatch::Serialize | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd424` | CTaskSimpleWaitUntilAreaCodesMatch::Serialize | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd47c` | CTaskSimpleWaitUntilAreaCodesMatch::Serialize | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd540` | CTaskComplexUseScriptedBrain::Serialize | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709994` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7099e8` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709a40` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709a70` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709aa0` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709b88` | CTaskComplexLeaveAnyCar::Serialize | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709bd0` | CTaskComplexLeaveAnyCar::Serialize | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709bf0` | CTaskComplexLeaveAnyCar::Serialize | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709dc0` | CTaskComplexEnterCarAsDriver::Serialize | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709e14` | CTaskComplexEnterCarAsDriver::Serialize | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709e6c` | CTaskComplexEnterCarAsDriver::Serialize | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709fa8` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709ffc` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a058` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a088` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a0b4` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a1dc` | CTaskComplexOpenDriverDoor::Serialize | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a230` | CTaskComplexOpenDriverDoor::Serialize | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a288` | CTaskComplexOpenDriverDoor::Serialize | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a3b0` | CTaskComplexOpenPassengerDoor::Serialize | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a404` | CTaskComplexOpenPassengerDoor::Serialize | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a45c` | CTaskComplexOpenPassengerDoor::Serialize | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a48c` | CTaskComplexOpenPassengerDoor::Serialize | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a5a0` | CTaskComplexDragPedFromCar::Serialize | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a5f4` | CTaskComplexDragPedFromCar::Serialize | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a64c` | CTaskComplexDragPedFromCar::Serialize | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a67c` | CTaskComplexDragPedFromCar::Serialize | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a764` | CTaskComplexEnterCarAsDriverTimed::Serialize | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a7b4` | CTaskComplexEnterCarAsDriverTimed::Serialize | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a8d8` | CTaskComplexEnterCarAsPassengerTimed::Serialize | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a928` | CTaskComplexEnterCarAsPassengerTimed::Serialize | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70aa58` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70aaac` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ab04` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ab40` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ab70` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ab90` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70abb8` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ac7c` | CTaskComplexLeaveCarAsPassengerWait::Serialize | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70acd0` | CTaskComplexLeaveCarAsPassengerWait::Serialize | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ad28` | CTaskComplexLeaveCarAsPassengerWait::Serialize | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70adec` | CTaskComplexEnterBoatAsDriver::Serialize | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ae40` | CTaskComplexEnterBoatAsDriver::Serialize | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ae98` | CTaskComplexEnterBoatAsDriver::Serialize | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70af68` | CTaskComplexStealCar::Serialize | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70afbc` | CTaskComplexStealCar::Serialize | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b014` | CTaskComplexStealCar::Serialize | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b11c` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b16c` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b19c` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b1cc` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b1ec` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b2f8` | CTaskComplexLeaveBoat::Serialize | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b34c` | CTaskComplexLeaveBoat::Serialize | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b3a4` | CTaskComplexLeaveBoat::Serialize | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b3d4` | CTaskComplexLeaveBoat::Serialize | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b4b8` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b50c` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b564` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b594` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b5c4` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b6d4` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b728` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b780` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b7b8` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b7e8` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b818` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b90c` | CTaskComplexScreamInCarThenLeave::Serialize | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b960` | CTaskComplexScreamInCarThenLeave::Serialize | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b9b8` | CTaskComplexScreamInCarThenLeave::Serialize | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b9e8` | CTaskComplexScreamInCarThenLeave::Serialize | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bb08` | CTaskSimpleCarDrive::Serialize | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bb58` | CTaskSimpleCarDrive::Serialize | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bc74` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bcc8` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bd20` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bd50` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bd80` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bdb0` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70beac` | CTaskComplexCarDriveWander::Serialize | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70befc` | CTaskComplexCarDriveWander::Serialize | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bf2c` | CTaskComplexCarDriveWander::Serialize | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bf5c` | CTaskComplexCarDriveWander::Serialize | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c0a8` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c0f8` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c134` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c1b4` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c1f0` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c220` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c344` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c394` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c3cc` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c3fc` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c42c` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c45c` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c48c` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c4bc` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c610` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c664` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c6bc` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c6f8` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c728` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c758` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c788` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c7b8` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c7e8` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c890` | CTaskComplexEnterAnyCarAsDriver::Serialize | CTaskComplexEnterAnyCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c9a0` | CTaskComplexShuffleSeats::Serialize | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c9f4` | CTaskComplexShuffleSeats::Serialize | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ca4c` | CTaskComplexShuffleSeats::Serialize | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cb70` | CTaskSimpleCarSetTempAction::Serialize | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cbc0` | CTaskSimpleCarSetTempAction::Serialize | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cbf0` | CTaskSimpleCarSetTempAction::Serialize | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cc20` | CTaskSimpleCarSetTempAction::Serialize | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7163a4` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7163f8` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716450` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716480` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7164a0` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7164c8` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7164f8` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716528` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716558` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7203a0` | CTaskComplexDiveFromAttachedEntityAndGetUp::Serialize | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7203e8` | CTaskComplexDiveFromAttachedEntityAndGetUp::Serialize | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7204c0` | CTaskSimpleHitHead::Serialize | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7205d0` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720624` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7206a4` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7206e0` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7207cc` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720820` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7208a0` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7208dc` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720914` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7209e0` | CTaskSimpleEvasiveDive::Serialize | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720a34` | CTaskSimpleEvasiveDive::Serialize | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720a8c` | CTaskSimpleEvasiveDive::Serialize | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720b80` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720bd4` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720c2c` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720c5c` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720c94` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720d88` | CTaskComplexHitPedWithCar::Serialize | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720ddc` | CTaskComplexHitPedWithCar::Serialize | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720e34` | CTaskComplexHitPedWithCar::Serialize | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720e64` | CTaskComplexHitPedWithCar::Serialize | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720f40` | CTaskSimpleKillPedWithCar::Serialize | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720f94` | CTaskSimpleKillPedWithCar::Serialize | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720fec` | CTaskSimpleKillPedWithCar::Serialize | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72101c` | CTaskSimpleKillPedWithCar::Serialize | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7210fc` | CTaskSimpleHurtPedWithCar::Serialize | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721150` | CTaskSimpleHurtPedWithCar::Serialize | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7211a8` | CTaskSimpleHurtPedWithCar::Serialize | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7211d8` | CTaskSimpleHurtPedWithCar::Serialize | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721308` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721358` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721378` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7213a8` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7213dc` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721534` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7215d4` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7215f4` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721624` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72165c` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721694` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7216cc` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7216f8` | CTaskComplexWalkRoundBuildingAttempt::Serialize | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7217f4` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72183c` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721874` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7218b0` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721930` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72196c` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721a24` | CTaskComplexMoveBackAndJump::Serialize | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721b44` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721b98` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721c18` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721c54` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721c8c` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721d70` | CTaskComplexWalkRoundFire::Serialize | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721db8` | CTaskComplexWalkRoundFire::Serialize | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721df0` | CTaskComplexWalkRoundFire::Serialize | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721e20` | CTaskComplexWalkRoundFire::Serialize | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721e58` | CTaskComplexWalkRoundFire::Serialize | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724894` | CTaskSimpleGiveCPR::Serialize | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7248ec` | CTaskSimpleGiveCPR::Serialize | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724944` | CTaskSimpleGiveCPR::Serialize | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7249f8` | CTaskComplexTreatAccident::Serialize | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724a50` | CTaskComplexTreatAccident::Serialize | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724aa8` | CTaskComplexTreatAccident::Serialize | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724ba8` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724bfc` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724c54` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724c90` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724cc0` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724fa0` | CTaskComplexExtinguishFireOnFoot::Serialize | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724ff0` | CTaskComplexExtinguishFireOnFoot::Serialize | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727fc0` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728014` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728094` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7280d0` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728324` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728378` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7283f8` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728434` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728454` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72847c` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7284ac` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7284dc` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72850c` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72853c` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72856c` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72859c` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731468` | CTaskComplexGangJoinRespond::Serialize | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7315a0` | CTaskComplexProstituteSolicit::Serialize | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7315f4` | CTaskComplexProstituteSolicit::Serialize | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73164c` | CTaskComplexProstituteSolicit::Serialize | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e420` | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e468` | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e4a0` | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e4d0` | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e500` | CTaskComplexGoToPointAndStandStill::Serialize | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73eb58` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73eba0` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ebd8` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ec08` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ec38` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ec68` | CTaskComplexFollowNodeRoute::Serialize | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | DATA | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

