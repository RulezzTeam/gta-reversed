# Function: `CTaskSimpleStandStill`

> **Qualified Name:** `CTaskSimpleStandStill::CTaskSimpleStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322130` |
| **Signature** | `void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStandStill` |
| **Class** | `CTaskSimpleStandStill` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322130` .. `0x32213f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322130
 * Qualified namespace: CTaskSimpleStandStill
 * Class / struct (namespace): CTaskSimpleStandStill
 * Signature: void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleStandStill @ 0x6ef660 | CTaskSimpleStandStill
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 */

void __thiscall
CTaskSimpleStandStill::CTaskSimpleStandStill
          (CTaskSimpleStandStill *this,int iDuration,bool bForever,bool bTillStopped,
          float fIdleBlendDelta)

{
  CTaskSimpleStandStill(this,iDuration,bForever,bTillStopped,fIdleBlendDelta);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32213c` | **CALL** | `` | `(ram, 0x6ef660, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32213c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDuration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bTillStopped | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bForever | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| fIdleBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDuration | int | 1 |
| bTillStopped | bool | 1 |
| bForever | bool | 1 |
| fIdleBlendDelta | float | 1 |
| this | CTaskSimpleStandStill * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322130 | — |
| stmt_0 | StmtNode | call | 0x32213c | 0 |
| expr_1 | ExprNode | None (ram, 0x6ef660, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32213c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32213c | (ram, 0x6ef660, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x5000, 4)) |  | (ram, 0x6ef660, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32213c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322130\n0x32213c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322130 | 0x32213c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322130\n0x32213f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322130 | 0x32213f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDuration | int |
| parameter | bTillStopped | bool |
| parameter | bForever | bool |
| parameter | fIdleBlendDelta | float |
| parameter | this | CTaskSimpleStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ef660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleStandStill["CTaskSimpleStandStill"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> CTaskSimpleStandStill
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleStandStill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> CTaskSimpleStandStill
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> CTaskSimpleStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleStandStill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CTaskSimpleStandStill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleStandStill
    Update_caller["Update"]
    Update_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleStandStill
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CTaskSimpleStandStill -->|"call"| CTaskSimpleStandStill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexGangJoinRespond` | `0x72f808` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x690448` |
| `CreateNextSubTask` | `CTaskComplexKillPedFromBoat` | `0x6ed194` |
| `CreateSubTask` | `CTaskComplexFollowPointRoute` | `0x733ee8` |
| `CreateSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d89f4` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68df1c` |
| `ControlSubTask` | `CTaskComplexKillPedFromBoat` | `0x6ed21c` |
| `CreateSubTask` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x733734` |
| `CreateNextSubTask` | `CTaskComplexPassObject` | `0x72f390` |
| `CreateFirstSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d8b88` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `GetPartnerSequence` | `CTaskComplexPartnerGreet` | `0x750120` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bf34` |
| `CreateFirstSubTask` | `CTaskComplexChat` | `0x750cdc` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `ControlSubTask` | `CTaskComplexWalkRoundObject` | `0x71f750` |
| `CreateSubTask` | `CTaskComplexGetUpAndStandStill` | `0x743ec8` |
| `ControlSubTask` | `CTaskComplexSmartFleePoint` | `0x726520` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e4c88` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `CreateSubTask` | `CTaskComplexFollowLeaderAnyMeans` | `0x763758` |
| `CreateFirstSubTask` | `CTaskComplexKillPedFromBoat` | `0x6ed1d0` |
| `ProcessPed` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x71607c` |
| `CreateSubTask` | `CTaskComplexPolicePursuit` | `0x75a170` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |
| `CreateSubTask` | `CTaskComplexStuckInAir` | `0x74c42c` |
| `ControlSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71ed54` |
| `CreateSubTask` | `CTaskComplexWalkRoundObject` | `0x71f230` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorChat` | `0x6ac108` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fed20` |
| `CreateNextSubTask` | `CTaskComplexSeekEntityAiming` | `0x763b38` |
| `ControlSubTask` | `CTaskComplexFollowNodeRoute` | `0x736178` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `ControlSubTask` | `CTaskComplexWalkAlongsidePed` | `0x75146c` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `MakeAbortable` | `CTaskComplexEnterCar` | `0x6fde48` |
| `CreateFirstSubTask` | `CTaskComplexWaitForPed` | `0x751a44` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `ProcessPed` | `CTaskSimpleSlideToCoord` | `0x73d6d8` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x693ca8` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |
| `CreateFirstSubTask` | `CTaskComplexPartnerGreet` | `0x74fff4` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6929d8` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe268` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f9a8` |
| `CreateNextSubTask` | `CTaskInteriorUseInfo` | `0x741b3c` |
| `ControlSubTask` | `CTaskComplexGoToBoatSteeringWheel` | `0x7156f8` |
| `CreateSubTask` | `CTaskComplexGoToPointAndStandStill` | `0x7325d4` |
| `CreateNextSubTask` | `CTaskComplexExtinguishFires` | `0x7665b0` |
| `CreateNextSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762be4` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68f194` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea87c` |
| `CreateNextSubTask` | `CTaskComplexGangLeader` | `0x7286f8` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d574` |
| `ControlSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6eda54` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `CreateSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e1b0` |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` |
| `CreateNextSubTask` | `CTaskComplexGetUpAndStandStill` | `0x743f48` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `CreateFirstSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed600` |
| `CreateNextSubTask` | `CTaskComplexWander` | `0x736fc4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `CreateFirstSubTask` | `CTaskComplexGangFollower` | `0x72a1e8` |
| `CreateNextSubTask` | `CTaskComplexStareAtPed` | `0x72da24` |
| `CreateSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cf88` |
| `CreateFirstSubTask` | `CTaskComplexPartnerDeal` | `0x74fcec` |
| `CreateFirstSubTask` | `CTaskComplexPartner` | `0x74f940` |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `CreateSubTask` | `CTaskComplexFollowPedFootsteps` | `0x764018` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `GetPartnerSequence` | `CTaskComplexPartnerChat` | `0x7507c8` |
| `MakeAbortable` | `CTaskSimpleGoToPoint` | `0x731a8c` |
| `CreateFirstSubTask` | `CTaskComplexStareAtPed` | `0x72dad8` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e6f4` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5168` |
| `ControlSubTask` | `CTaskComplexStuckInAir` | `0x74c6f0` |
| `CreateFirstSubTask` | `CTaskComplexInvestigateDeadPed` | `0x7655c8` |
| `ClearTasks` | `CPedIntelligence` | `0x6bd0fc` |
| `CreateSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765390` |
| `CreateSubTask` | `CTaskComplexWalkAlongsidePed` | `0x7512ac` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690c68` |
| `CreateNextSubTask` | `CTaskGoToVehicleAndLean` | `0x72e768` |
| `ComputeSexyVehicleResponse` | `CEventHandler` | `0x55615c` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691f38` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x693208` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c9d4` |
| `CreateFirstSubTask` | `CTaskComplexGoToAttractor` | `0x73b274` |
| `CreateNextSubTask` | `CTaskComplexTrackEntity` | `0x72b9c8` |
| `CreateNextSubTask` | `CTaskComplexPartner` | `0x74f1b4` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundCar` | `0x71d2a8` |
| `CreateFirstSubTask` | `CTaskComplexWanderCop` | `0x73a240` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `CreateNextSubTask` | `CTaskComplexSignalAtPed` | `0x72e1c4` |
| `ControlSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x763128` |
| `ProcessPed` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x710724` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |
| `CreateSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x70177c` |
| `CreateSubTask` | `CTaskComplexGoToBoatSteeringWheel` | `0x7154b4` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x691708` |
| `CreateFirstSubTask` | `CTaskComplexKillAllThreats` | `0x6ec4d4` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5554` |
| `BroadcastDeparture` | `CPedAttractor` | `0x6a0480` |
| `FlushImmediately` | `CPedIntelligence` | `0x6bd2d0` |
| `CreateSubTask` | `CTaskComplexFollowNodeRoute` | `0x735b90` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |
| `ControlSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d7d0` |
| `CreateSubTask` | `CTaskComplexSmartFleePoint` | `0x72627c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CPed` | `CPed` | `0x694d1c` |
| `CreateFirstSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d250` |
| `CreateSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea664` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `CreateSubTask` | `CTaskComplexSmartFleeEntity` | `0x7269a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x6ef660` | `0x32213c` | No | No |  |

## Reference Graph

**Incoming:** 167 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe3bc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe3fc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe884` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fee90` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fef44` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c08c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c0cc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c554` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cb48` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cbfc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d6ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d6ec` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68de24` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e064` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e118` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e84c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e88c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ed14` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f308` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f3bc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fb00` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fb40` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ffc8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6905bc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690670` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690dc0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690e00` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691288` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69187c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691930` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692090` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6920d0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692558` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692b4c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692c00` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693360` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6933a0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693828` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693e1c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693ed0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695178` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef098` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5561ac` | CEventHandler::ComputeSexyVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611c50` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0578` | CPedAttractor::BroadcastDeparture | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac3e4` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd1c8` | CPedIntelligence::ClearTasks | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd53c` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ceea0` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8a38` | CTaskComplexPlayHandSignalAnim::CreateSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8a94` | CTaskComplexPlayHandSignalAnim::CreateSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8c54` | CTaskComplexPlayHandSignalAnim::CreateFirstSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3454` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3640` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e374c` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3d30` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4adc` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4dec` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5040` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e52a4` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5330` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e59d8` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6338` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e64c0` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e73ec` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea800` | CTaskComplexDestroyCarMelee::CreateSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eabb4` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec5d4` | CTaskComplexKillAllThreats::CreateFirstSubTask | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed1bc` | CTaskComplexKillPedFromBoat::CreateNextSubTask | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed208` | CTaskComplexKillPedFromBoat::CreateFirstSubTask | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed424` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed784` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edb6c` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edc80` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdeac` | CTaskComplexEnterCar::MakeAbortable | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe960` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701974` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d0a4` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d464` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70dad0` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70db04` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710814` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ProcessPed | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710fc0` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713a64` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7154f4` | CTaskComplexGoToBoatSteeringWheel::CreateSubTask | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715754` | CTaskComplexGoToBoatSteeringWheel::ControlSubTask | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715d0c` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7160bc` | CTaskSimpleWaitUntilPedIsOutCar::ProcessPed | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d4cc` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e314` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ee0c` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f2bc` | CTaskComplexWalkRoundObject::CreateSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f918` | CTaskComplexWalkRoundObject::ControlSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722b14` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722d24` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726398` | CTaskComplexSmartFleePoint::CreateSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726748` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726a10` | CTaskComplexSmartFleeEntity::CreateSubTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728814` | CTaskComplexGangLeader::CreateNextSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728af8` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729f6c` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a36c` | CTaskComplexGangFollower::CreateFirstSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72aec0` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ba78` | CTaskComplexTrackEntity::CreateNextSubTask | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72da94` | CTaskComplexStareAtPed::CreateNextSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72db48` | CTaskComplexStareAtPed::CreateFirstSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e23c` | CTaskComplexSignalAtPed::CreateNextSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e8f8` | CTaskGoToVehicleAndLean::CreateNextSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f418` | CTaskComplexPassObject::CreateNextSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f898` | CTaskComplexGangJoinRespond::CreateNextSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ff94` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731b08` | CTaskSimpleGoToPoint::MakeAbortable | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7327bc` | CTaskComplexGoToPointAndStandStill::CreateSubTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7337e8` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734034` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735da8` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7362c0` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73710c` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738ad0` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a28c` | CTaskComplexWanderCop::CreateFirstSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b43c` | CTaskComplexGoToAttractor::CreateFirstSubTask | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d774` | CTaskSimpleSlideToCoord::ProcessPed | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743f2c` | CTaskComplexGetUpAndStandStill::CreateSubTask | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743f98` | CTaskComplexGetUpAndStandStill::CreateNextSubTask | CTaskComplexGetUpAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c55c` | CTaskComplexStuckInAir::CreateSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ca88` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f9c0` | CTaskComplexPartner::CreateFirstSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fd6c` | CTaskComplexPartnerDeal::CreateFirstSubTask | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750074` | CTaskComplexPartnerGreet::CreateFirstSubTask | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75033c` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750368` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7503e8` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750454` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7504ec` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75051c` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750a28` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750abc` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750dd8` | CTaskComplexChat::CreateFirstSubTask | CTaskComplexChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751320` | CTaskComplexWalkAlongsidePed::CreateSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751934` | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751a98` | CTaskComplexWaitForPed::CreateFirstSubTask | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a254` | CTaskComplexPolicePursuit::CreateSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ce8c` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762c94` | CTaskComplexFollowLeaderInFormation::CreateNextSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762f68` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763280` | CTaskComplexFollowLeaderInFormation::ControlSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763878` | CTaskComplexFollowLeaderAnyMeans::CreateSubTask | CTaskComplexFollowLeaderAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763b90` | CTaskComplexSeekEntityAiming::CreateNextSubTask | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764160` | CTaskComplexFollowPedFootsteps::CreateSubTask | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765454` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765658` | CTaskComplexInvestigateDeadPed::CreateFirstSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7667a8` | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769960` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dce8` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f5a0` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c796c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b18` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523418` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fee2c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6140` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5130f4` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741f14` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6948` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6c78` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521470` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551114` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677bbc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleStandStill::CTaskSimpleStandStill | CTaskSimpleStandStill | DATA | Yes | Yes |

## Class Context: `CTaskSimpleStandStill`

```mermaid
classDiagram
    class CTaskSimpleStandStill {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CTaskSimpleStandStill()
        CTaskSimpleStandStill()
        ProcessPed()
        CTaskSimpleStandStill()
        CTaskSimpleStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9343f8`
