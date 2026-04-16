# Function: `_LoadDataFromWorkBuffer`

> **Qualified Name:** `CGenericGameStorage::_LoadDataFromWorkBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3232b0` |
| **Signature** | `bool _LoadDataFromWorkBuffer(void * pData, int32 SizeOfData)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3232b0` .. `0x3232bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3232b0
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool _LoadDataFromWorkBuffer(void * pData, int32 SizeOfData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x675588 | CGenericGameStorage
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

bool CGenericGameStorage::_LoadDataFromWorkBuffer(void *pData,int32 SizeOfData)

{
  bool bVar1;
  
  bVar1 = _LoadDataFromWorkBuffer(pData,SizeOfData);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3232bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675588, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3232bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3232bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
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
| block_0 | BlockNode | B0 | 0x3232b0 | — |
| stmt_0 | StmtNode | call | 0x3232bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x675588, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3232bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3232bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3232bc | (register, 0x4000, 1) = (ram, 0x675588, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x675588, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3232bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3232bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3232b0\n0x3232bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3232b0 | 0x3232bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3232b0\n0x3232bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3232b0 | 0x3232bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | SizeOfData | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675588, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _LoadDataFromWorkBuffer["_LoadDataFromWorkBuffer"]
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    LoadPedTasks_caller["LoadPedTasks"]
    LoadPedTasks_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    LoadObjectPool_caller["LoadObjectPool"]
    LoadObjectPool_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    LoadPedPool_caller["LoadPedPool"]
    LoadPedPool_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> _LoadDataFromWorkBuffer
    Load_caller["Load"]
    Load_caller --> _LoadDataFromWorkBuffer
    LoadAfter_caller["LoadAfter"]
    LoadAfter_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> _LoadDataFromWorkBuffer
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    _LoadDataFromWorkBuffer -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CRadar` | `0x67feb0` |
| `CreateTask` | `CTaskSimpleGangDriveBy` | `0x68ae28` |
| `LoadPedTasks` | `CPools` | `0x67c03c` |
| `Load` | `CDecisionMakerTypes` | `0x67c3ac` |
| `CreateTask` | `CTaskSimpleCarSetTempAction` | `0x687de0` |
| `CreateTask` | `CTaskComplexKillPedOnFoot` | `0x68a908` |
| `CreateTask` | `CTaskComplexLeaveCarAndDie` | `0x687154` |
| `Load` | `CStuntJumpManager` | `0x6814f8` |
| `Load` | `CPedType` | `0x680b20` |
| `Load` | `CGangWars` | `0x681298` |
| `LoadObjectPool` | `CPools` | `0x67a650` |
| `Load` | `CStreaming` | `0x6794d8` |
| `CreateTask` | `CTaskComplexFollowPointRoute` | `0x688b38` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68953c` |
| `CreateTask` | `CTaskComplexLeaveCar` | `0x687014` |
| `CreateTask` | `CTaskComplexLeaveCarAndWander` | `0x6873a0` |
| `CreateTask` | `CTaskSimplePlayHandSignalAnim` | `0x685ec4` |
| `LoadPedPool` | `CPools` | `0x67be6c` |
| `CreateTask` | `CTaskSimpleEvasiveStep` | `0x68604c` |
| `Load` | `CGangs` | `0x680468` |
| `CreateTask` | `CTaskSimpleAchieveHeading` | `0x6888a8` |
| `CreateTask` | `CTaskComplexCarDrive` | `0x6880a0` |
| `CreateTask` | `CTaskComplexFallAndGetUp` | `0x684a34` |
| `CreateTask` | `CTaskSimpleTogglePedThreatScanner` | `0x68b1fc` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x688e78` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6896ec` |
| `CreateTask` | `CTaskComplexGoToPointAndStandStill` | `0x688964` |
| `Load` | `CAudioEngine` | `0x67c634` |
| `CreateTask` | `CTaskComplexCarDriveMissionFleeScene` | `0x6881b4` |
| `CreateTask` | `CTaskSimpleSwim` | `0x68b4a4` |
| `CreateTask` | `CTaskComplexEnterCarAsPassengerTimed` | `0x6877e8` |
| `CreateTask` | `CTaskSimpleDieInCar` | `0x684b80` |
| `Load` | `CEntryExitManager` | `0x6817a4` |
| `CreateTask` | `CTaskComplexLeaveCarAndFlee` | `0x687260` |
| `CreateTask` | `CTaskComplexTreatAccident` | `0x6848fc` |
| `CreateTask` | `CTaskComplexFallToDeath` | `0x685848` |
| `CreateTask` | `CTaskSimpleCarDriveTimed` | `0x687b60` |
| `Load` | `COnscreenTimer` | `0x67c4b8` |
| `Load` | `CGameLogic` | `0x67f130` |
| `Load` | `CPickups` | `0x67f408` |
| `CreateTask` | `CTaskComplexCarDriveMissionKillPed` | `0x68831c` |
| `CreateTask` | `CTaskComplexEvasiveCower` | `0x686ae8` |
| `Load` | `CAERadioTrackManager` | `0x681db4` |
| `Load` | `CVehicle` | `0x6792fc` |
| `CreateTask` | `CTaskComplexInAirAndLand` | `0x685070` |
| `Load` | `CPed` | `0x677344` |
| `CreateTask` | `CTaskComplexPlayHandSignalAnim` | `0x685fb8` |
| `Load` | `CIplStore` | `0x680d98` |
| `Load` | `CObject` | `0x677274` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6898a0` |
| `CreateTask` | `CTaskComplexEvasiveStep` | `0x68618c` |
| `Load` | `CAutomobile` | `0x679440` |
| `CreateTask` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x684f48` |
| `Load` | `CPedIntelligence` | `0x6778b0` |
| `Load` | `CPedGroups` | `0x67c0f0` |
| `CreateTask` | `CTaskComplexCarDriveWander` | `0x6876fc` |
| `Load` | `CPathFind` | `0x67f2a0` |
| `CreateTask` | `CTaskSimpleInAir` | `0x685114` |
| `CreateTask` | `CTaskComplexFleeAnyMeans` | `0x68a338` |
| `CreateTask` | `CTaskSimpleKillPedWithCar` | `0x6864e0` |
| `CreateTask` | `CTaskComplexLeaveBoat` | `0x687964` |
| `CreateTask` | `CTaskSimpleDead` | `0x684d58` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `Load` | `CSetPieces` | `0x6809ac` |
| `LoadAfter` | `CTheScripts` | `0x67c7bc` |
| `CreateTask` | `CTaskComplexSmartFleeEntity` | `0x689c08` |
| `CreateTask` | `CTaskComplexWaitForBackup` | `0x686d50` |
| `CreateTask` | `CTaskSimpleClimb` | `0x6852a8` |
| `CreateTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x689d7c` |
| `CreateTask` | `CTaskComplexCarDriveMission` | `0x687ecc` |
| `Load` | `CRestart` | `0x67f930` |
| `Load` | `CPools` | `0x67bd48` |
| `Load` | `CTheCarGenerators` | `0x68016c` |
| `CreateTask` | `CTaskComplexWalkRoundCar` | `0x686660` |
| `CreateTask` | `CTaskComplexGoToPointShooting` | `0x68867c` |
| `CreateTask` | `CTaskComplexLeaveAnyCar` | `0x687880` |
| `CreateTask` | `CTaskComplexMedicTreatInjuredPed` | `0x6847ec` |
| `CreateTask` | `CTaskComplexOpenPassengerDoor` | `0x68825c` |
| `Load` | `CGarages` | `0x67d1e8` |
| `CreateTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x686308` |
| `CreateTask` | `CTaskComplexUseSequence` | `0x685788` |
| `CreateTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x684e88` |
| `CreateTask` | `CTaskSimpleGunControl` | `0x68acb8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x6891d8` |
| `CreateTask` | `CTaskComplexDestroyCar` | `0x68a9a0` |
| `CreateTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x686784` |
| `CreateTask` | `CTaskComplexDragPedFromCar` | `0x686f54` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x689a54` |
| `CreateTask` | `CTaskSimpleTriggerLookAt` | `0x685594` |
| `CreateTask` | `CTaskComplexBeInGroup` | `0x6851ec` |
| `CreateTask` | `CTaskComplexFollowNodeRoute` | `0x688cd4` |
| `CreateTask` | `CTaskComplexSeekEntityAiming` | `0x68a760` |
| `CreateTask` | `CTaskSimpleSitIdle` | `0x684df4` |
| `Load` | `CTheZones` | `0x67cb58` |
| `Load` | `CPlayerInfo` | `0x680650` |
| `ReadDataFence` | `—` | `0x675c38` |
| `CreateTask` | `CTaskComplexFallAndStayDown` | `0x684af0` |
| `CreateTask` | `CTaskComplexDrivePointRoute` | `0x687c44` |
| `CreateTask` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x685944` |
| `CreateTask` | `CTaskComplexFollowPatrolRoute` | `0x68a600` |
| `CreateTask` | `CTaskSimpleGiveCPR` | `0x684998` |
| `CreateTask` | `CTaskSimpleChoking` | `0x6854d4` |
| `CreateTask` | `CTaskComplexEnterCarAsPassenger` | `0x686e60` |
| `CreateTask` | `CTaskComplexGoPickUpEntity` | `0x685b24` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x689028` |
| `CreateTask` | `CTaskComplexScreamInCarThenLeave` | `0x6874b4` |
| `CreateTask` | `CTaskComplexHitPedWithCar` | `0x686420` |
| `CreateTask` | `CTaskSimpleRunNamedAnim` | `0x685c98` |
| `CreateTask` | `CTaskSimpleJetPack` | `0x68b2e0` |
| `Load` | `CStats` | `0x680890` |
| `Load` | `CTagManager` | `0x680c80` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x689388` |
| `CreateTask` | `CTaskComplexGoToPointAnyMeans` | `0x689e68` |
| `CreateTask` | `CTaskSimpleHurtPedWithCar` | `0x6865a0` |
| `CreateTask` | `CTaskSimpleSay` | `0x6859e0` |
| `CreateTask` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x684fdc` |
| `CreateTask` | `CTaskComplexWalkRoundObject` | `0x686950` |
| `Load` | `CPlayerPed` | `0x6774b8` |
| `CreateTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x689fbc` |
| `CreateTask` | `CTaskSimpleFacial` | `0x685a94` |
| `Load` | `CShopping` | `0x680f28` |
| `CreateTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x687a24` |
| `Load` | `CPostEffects` | `0x6837a8` |
| `Load` | `CTaskSequences` | `0x6f5268` |
| `LoadSomeStaticSettings` | `—` | `0x67a9bc` |
| `Load` | `CScriptResourceManager` | `0x67d6d0` |
| `Load` | `CPedScriptedTaskRecord` | `0x67c4e4` |
| `LoadUser3dMarkers` | `C3dMarkers` | `0x682210` |
| `LoadBriefs` | `—` | `0x682780` |
| `CreateTask` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x688a54` |
| `CreateTask` | `CTaskComplexWalkRoundFire` | `0x686c64` |
| `CreateTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x6884d4` |
| `CreateTask` | `CTaskComplexDie` | `0x684c10` |
| `CreateTask` | `CTask` | `0x677a3c` |
| `CreateTask` | `CTaskSimpleDuck` | `0x685e04` |
| `CreateTask` | `CTaskComplexGoToPointAiming` | `0x68a148` |
| `CreateTask` | `CTaskComplexPartnerChat` | `0x68b010` |
| `CreateTask` | `CTaskSimpleUseGun` | `0x68aab4` |
| `CreateTask` | `CTaskComplexDriveToPoint` | `0x687574` |
| `Load` | `CTheScripts` | `0x67e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x675588` | `0x3232bc` | No | No |  |

## Reference Graph

**Incoming:** 1322 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68481c` | CTaskComplexMedicTreatInjuredPed::CreateTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68482c` | CTaskComplexMedicTreatInjuredPed::CreateTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684868` | CTaskComplexMedicTreatInjuredPed::CreateTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6848a4` | CTaskComplexMedicTreatInjuredPed::CreateTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684858` | CTaskComplexMedicTreatInjuredPed::CreateTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684894` | CTaskComplexMedicTreatInjuredPed::CreateTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684928` | CTaskComplexTreatAccident::CreateTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684938` | CTaskComplexTreatAccident::CreateTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6849c4` | CTaskSimpleGiveCPR::CreateTask | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6849d4` | CTaskSimpleGiveCPR::CreateTask | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684a60` | CTaskComplexFallAndGetUp::CreateTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684a70` | CTaskComplexFallAndGetUp::CreateTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684a88` | CTaskComplexFallAndGetUp::CreateTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684a98` | CTaskComplexFallAndGetUp::CreateTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684ab0` | CTaskComplexFallAndGetUp::CreateTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684ac0` | CTaskComplexFallAndGetUp::CreateTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684b1c` | CTaskComplexFallAndStayDown::CreateTask | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684b2c` | CTaskComplexFallAndStayDown::CreateTask | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684b44` | CTaskComplexFallAndStayDown::CreateTask | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684b54` | CTaskComplexFallAndStayDown::CreateTask | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684bac` | CTaskSimpleDieInCar::CreateTask | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684bbc` | CTaskSimpleDieInCar::CreateTask | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684bd4` | CTaskSimpleDieInCar::CreateTask | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684be4` | CTaskSimpleDieInCar::CreateTask | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684c3c` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684c4c` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684c64` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684c74` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684c8c` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684c9c` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684cb4` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684cc4` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684cdc` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684cec` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684d04` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684d14` | CTaskComplexDie::CreateTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684d84` | CTaskSimpleDead::CreateTask | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684d94` | CTaskSimpleDead::CreateTask | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684dac` | CTaskSimpleDead::CreateTask | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684dbc` | CTaskSimpleDead::CreateTask | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684e20` | CTaskSimpleSitIdle::CreateTask | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684e30` | CTaskSimpleSitIdle::CreateTask | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684e48` | CTaskSimpleSitIdle::CreateTask | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684e58` | CTaskSimpleSitIdle::CreateTask | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684eb4` | CTaskComplexSitDownThenIdleThenStandUp::CreateTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684ec4` | CTaskComplexSitDownThenIdleThenStandUp::CreateTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684edc` | CTaskComplexSitDownThenIdleThenStandUp::CreateTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684eec` | CTaskComplexSitDownThenIdleThenStandUp::CreateTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684f04` | CTaskComplexSitDownThenIdleThenStandUp::CreateTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684f14` | CTaskComplexSitDownThenIdleThenStandUp::CreateTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684f74` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684f84` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684f9c` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684fac` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685008` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateTask | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685018` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateTask | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685030` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateTask | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685040` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateTask | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68509c` | CTaskComplexInAirAndLand::CreateTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6850ac` | CTaskComplexInAirAndLand::CreateTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6850c4` | CTaskComplexInAirAndLand::CreateTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6850d4` | CTaskComplexInAirAndLand::CreateTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685140` | CTaskSimpleInAir::CreateTask | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685150` | CTaskSimpleInAir::CreateTask | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685168` | CTaskSimpleInAir::CreateTask | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685178` | CTaskSimpleInAir::CreateTask | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685190` | CTaskSimpleInAir::CreateTask | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6851a0` | CTaskSimpleInAir::CreateTask | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685218` | CTaskComplexBeInGroup::CreateTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685228` | CTaskComplexBeInGroup::CreateTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685240` | CTaskComplexBeInGroup::CreateTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685250` | CTaskComplexBeInGroup::CreateTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685268` | CTaskComplexBeInGroup::CreateTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685278` | CTaskComplexBeInGroup::CreateTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6852d8` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6852e8` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68531c` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68532c` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685358` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685368` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685394` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6853a4` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6853e0` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6853f0` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685408` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685418` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685430` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685440` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685458` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685468` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685480` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685490` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685504` | CTaskSimpleChoking::CreateTask | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685514` | CTaskSimpleChoking::CreateTask | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685550` | CTaskSimpleChoking::CreateTask | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685540` | CTaskSimpleChoking::CreateTask | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6855c4` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6855d4` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685610` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685628` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685638` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685650` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685660` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685678` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685688` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6856a0` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6856b0` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6856c8` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6856d8` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6856f0` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685700` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685718` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685728` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685600` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6857b4` | CTaskComplexUseSequence::CreateTask | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6857c4` | CTaskComplexUseSequence::CreateTask | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6857dc` | CTaskComplexUseSequence::CreateTask | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6857ec` | CTaskComplexUseSequence::CreateTask | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685804` | CTaskComplexUseSequence::CreateTask | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685814` | CTaskComplexUseSequence::CreateTask | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685874` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685884` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68589c` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6858ac` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6858c4` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6858d4` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6858ec` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6858fc` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685970` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::CreateTask | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685980` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::CreateTask | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685a10` | CTaskSimpleSay::CreateTask | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685a20` | CTaskSimpleSay::CreateTask | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685a38` | CTaskSimpleSay::CreateTask | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685a48` | CTaskSimpleSay::CreateTask | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685ac0` | CTaskSimpleFacial::CreateTask | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685ad0` | CTaskSimpleFacial::CreateTask | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685ae8` | CTaskSimpleFacial::CreateTask | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685af8` | CTaskSimpleFacial::CreateTask | CTaskSimpleFacial | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685b50` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685b60` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685b94` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685ba4` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685bd0` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685be0` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685c0c` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685c1c` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685c58` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685c68` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685cd4` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685ce4` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685cfc` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685d0c` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685d24` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685d34` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685d4c` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685d5c` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685d74` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685d84` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685e30` | CTaskSimpleDuck::CreateTask | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685e40` | CTaskSimpleDuck::CreateTask | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685e58` | CTaskSimpleDuck::CreateTask | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685e68` | CTaskSimpleDuck::CreateTask | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685e80` | CTaskSimpleDuck::CreateTask | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685e90` | CTaskSimpleDuck::CreateTask | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685ef0` | CTaskSimplePlayHandSignalAnim::CreateTask | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685f00` | CTaskSimplePlayHandSignalAnim::CreateTask | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685f18` | CTaskSimplePlayHandSignalAnim::CreateTask | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685f28` | CTaskSimplePlayHandSignalAnim::CreateTask | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685f40` | CTaskSimplePlayHandSignalAnim::CreateTask | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685f50` | CTaskSimplePlayHandSignalAnim::CreateTask | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685f68` | CTaskSimplePlayHandSignalAnim::CreateTask | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685f78` | CTaskSimplePlayHandSignalAnim::CreateTask | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685fe4` | CTaskComplexPlayHandSignalAnim::CreateTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685ff4` | CTaskComplexPlayHandSignalAnim::CreateTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68600c` | CTaskComplexPlayHandSignalAnim::CreateTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68601c` | CTaskComplexPlayHandSignalAnim::CreateTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686078` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686088` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6860bc` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6860cc` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6860f8` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686108` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686134` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686144` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6861bc` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6861cc` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686200` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686210` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68623c` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68624c` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686278` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686288` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6862c4` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6862d4` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686338` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686348` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686384` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68639c` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6863ac` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6863c4` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6863d4` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686374` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686450` | CTaskComplexHitPedWithCar::CreateTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686460` | CTaskComplexHitPedWithCar::CreateTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68649c` | CTaskComplexHitPedWithCar::CreateTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68648c` | CTaskComplexHitPedWithCar::CreateTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686510` | CTaskSimpleKillPedWithCar::CreateTask | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686520` | CTaskSimpleKillPedWithCar::CreateTask | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68655c` | CTaskSimpleKillPedWithCar::CreateTask | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68654c` | CTaskSimpleKillPedWithCar::CreateTask | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6865d0` | CTaskSimpleHurtPedWithCar::CreateTask | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6865e0` | CTaskSimpleHurtPedWithCar::CreateTask | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68661c` | CTaskSimpleHurtPedWithCar::CreateTask | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68660c` | CTaskSimpleHurtPedWithCar::CreateTask | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686690` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6866a0` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6866dc` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6866f4` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686704` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68671c` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68672c` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6866cc` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6867b4` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6867c4` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686800` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686818` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686828` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686840` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686850` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686868` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686878` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686890` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6868a0` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6868b8` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6868c8` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6867f0` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68697c` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68698c` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6869a4` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6869b4` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6869cc` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6869dc` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686a10` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686a20` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686a4c` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686a5c` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686a88` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686a98` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686b18` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686b28` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686b5c` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686b6c` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686b98` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686ba8` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686bd4` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686be4` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686c20` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686c30` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686c90` | CTaskComplexWalkRoundFire::CreateTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686ca0` | CTaskComplexWalkRoundFire::CreateTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686cb8` | CTaskComplexWalkRoundFire::CreateTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686cc8` | CTaskComplexWalkRoundFire::CreateTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686ce0` | CTaskComplexWalkRoundFire::CreateTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686cf0` | CTaskComplexWalkRoundFire::CreateTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686d08` | CTaskComplexWalkRoundFire::CreateTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686d18` | CTaskComplexWalkRoundFire::CreateTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686d80` | CTaskComplexWaitForBackup::CreateTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686d90` | CTaskComplexWaitForBackup::CreateTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686dcc` | CTaskComplexWaitForBackup::CreateTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686e08` | CTaskComplexWaitForBackup::CreateTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686dbc` | CTaskComplexWaitForBackup::CreateTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686df8` | CTaskComplexWaitForBackup::CreateTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686e90` | CTaskComplexEnterCarAsPassenger::CreateTask | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686ea0` | CTaskComplexEnterCarAsPassenger::CreateTask | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686edc` | CTaskComplexEnterCarAsPassenger::CreateTask | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686ef4` | CTaskComplexEnterCarAsPassenger::CreateTask | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686f04` | CTaskComplexEnterCarAsPassenger::CreateTask | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686ecc` | CTaskComplexEnterCarAsPassenger::CreateTask | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686f84` | CTaskComplexDragPedFromCar::CreateTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686f94` | CTaskComplexDragPedFromCar::CreateTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686fd0` | CTaskComplexDragPedFromCar::CreateTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686fc0` | CTaskComplexDragPedFromCar::CreateTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687044` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687054` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687090` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6870a8` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6870b8` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6870d0` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6870e0` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6870f8` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687108` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687080` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687184` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687194` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6871d0` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6871e8` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6871f8` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6871c0` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687290` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6872a0` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6872dc` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6872f4` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687304` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68731c` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68732c` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687344` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687354` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6872cc` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6873d0` | CTaskComplexLeaveCarAndWander::CreateTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6873e0` | CTaskComplexLeaveCarAndWander::CreateTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68741c` | CTaskComplexLeaveCarAndWander::CreateTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687434` | CTaskComplexLeaveCarAndWander::CreateTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687444` | CTaskComplexLeaveCarAndWander::CreateTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68745c` | CTaskComplexLeaveCarAndWander::CreateTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68746c` | CTaskComplexLeaveCarAndWander::CreateTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68740c` | CTaskComplexLeaveCarAndWander::CreateTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6874e4` | CTaskComplexScreamInCarThenLeave::CreateTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6874f4` | CTaskComplexScreamInCarThenLeave::CreateTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687530` | CTaskComplexScreamInCarThenLeave::CreateTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687520` | CTaskComplexScreamInCarThenLeave::CreateTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6875a0` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6875b0` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6875c8` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6875d8` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6875f0` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687600` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687618` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687628` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687640` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687650` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687668` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687678` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687690` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6876a0` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68772c` | CTaskComplexCarDriveWander::CreateTask | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68773c` | CTaskComplexCarDriveWander::CreateTask | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687778` | CTaskComplexCarDriveWander::CreateTask | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687790` | CTaskComplexCarDriveWander::CreateTask | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6877a0` | CTaskComplexCarDriveWander::CreateTask | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687768` | CTaskComplexCarDriveWander::CreateTask | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687814` | CTaskComplexEnterCarAsPassengerTimed::CreateTask | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687824` | CTaskComplexEnterCarAsPassengerTimed::CreateTask | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6878b0` | CTaskComplexLeaveAnyCar::CreateTask | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6878c0` | CTaskComplexLeaveAnyCar::CreateTask | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6878d8` | CTaskComplexLeaveAnyCar::CreateTask | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6878e8` | CTaskComplexLeaveAnyCar::CreateTask | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687900` | CTaskComplexLeaveAnyCar::CreateTask | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687910` | CTaskComplexLeaveAnyCar::CreateTask | CTaskComplexLeaveAnyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687994` | CTaskComplexLeaveBoat::CreateTask | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6879a4` | CTaskComplexLeaveBoat::CreateTask | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6879e0` | CTaskComplexLeaveBoat::CreateTask | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6879d0` | CTaskComplexLeaveBoat::CreateTask | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687a54` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687a64` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687aa0` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687adc` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687af4` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687b04` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687a90` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687acc` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687b90` | CTaskSimpleCarDriveTimed::CreateTask | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687ba0` | CTaskSimpleCarDriveTimed::CreateTask | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687bdc` | CTaskSimpleCarDriveTimed::CreateTask | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687bcc` | CTaskSimpleCarDriveTimed::CreateTask | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687c74` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687c84` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687cc4` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687cdc` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687cec` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d04` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d14` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d2c` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d3c` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d54` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d64` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d7c` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d8c` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687cb0` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687e10` | CTaskSimpleCarSetTempAction::CreateTask | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687e20` | CTaskSimpleCarSetTempAction::CreateTask | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687e5c` | CTaskSimpleCarSetTempAction::CreateTask | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687e74` | CTaskSimpleCarSetTempAction::CreateTask | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687e84` | CTaskSimpleCarSetTempAction::CreateTask | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687e4c` | CTaskSimpleCarSetTempAction::CreateTask | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687efc` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f0c` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f48` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f7c` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f8c` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f38` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687fc8` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687fd8` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688004` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688014` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688050` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688060` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6880d0` | CTaskComplexCarDrive::CreateTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6880e0` | CTaskComplexCarDrive::CreateTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68811c` | CTaskComplexCarDrive::CreateTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688134` | CTaskComplexCarDrive::CreateTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688144` | CTaskComplexCarDrive::CreateTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68815c` | CTaskComplexCarDrive::CreateTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68816c` | CTaskComplexCarDrive::CreateTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68810c` | CTaskComplexCarDrive::CreateTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6881e0` | CTaskComplexCarDriveMissionFleeScene::CreateTask | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6881f0` | CTaskComplexCarDriveMissionFleeScene::CreateTask | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68828c` | CTaskComplexOpenPassengerDoor::CreateTask | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68829c` | CTaskComplexOpenPassengerDoor::CreateTask | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6882d8` | CTaskComplexOpenPassengerDoor::CreateTask | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6882c8` | CTaskComplexOpenPassengerDoor::CreateTask | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68834c` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68835c` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688398` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6883cc` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6883dc` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688388` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688418` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688428` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688454` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688464` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688504` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688514` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688550` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688568` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688578` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688590` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6885a0` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6885b8` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6885c8` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6885e0` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6885f0` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688608` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688618` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688540` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6886ac` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6886bc` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6886d4` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6886e4` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6886fc` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68870c` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688740` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688750` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68877c` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68878c` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6887b8` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6887c8` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688804` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688814` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68882c` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68883c` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688854` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688864` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6888d4` | CTaskSimpleAchieveHeading::CreateTask | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6888e4` | CTaskSimpleAchieveHeading::CreateTask | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6888fc` | CTaskSimpleAchieveHeading::CreateTask | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68890c` | CTaskSimpleAchieveHeading::CreateTask | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688924` | CTaskSimpleAchieveHeading::CreateTask | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688934` | CTaskSimpleAchieveHeading::CreateTask | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688990` | CTaskComplexGoToPointAndStandStill::CreateTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6889a0` | CTaskComplexGoToPointAndStandStill::CreateTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6889b8` | CTaskComplexGoToPointAndStandStill::CreateTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6889c8` | CTaskComplexGoToPointAndStandStill::CreateTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6889e0` | CTaskComplexGoToPointAndStandStill::CreateTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6889f0` | CTaskComplexGoToPointAndStandStill::CreateTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688a08` | CTaskComplexGoToPointAndStandStill::CreateTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688a18` | CTaskComplexGoToPointAndStandStill::CreateTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688a80` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688a90` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688aa8` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688ab8` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688ad0` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688ae0` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688b64` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688b74` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688b8c` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688ba0` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688bb8` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688bc8` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688be0` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688bf0` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c08` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c18` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c30` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c40` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c58` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c68` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c80` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c90` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688d00` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688d10` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688d28` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688d38` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688d50` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688d60` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688d78` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688d88` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688da0` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688db0` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688dc8` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688dd8` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | DATA | Yes | Yes |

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

