# Function: `GetPed`

> **Qualified Name:** `CPools::GetPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f840` |
| **Signature** | `CPed * GetPed(int32 nRef)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f840` .. `0x31f84f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f840
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: CPed * GetPed(int32 nRef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPed @ 0x5f2378 | CPools
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * CPools::GetPed(int32 nRef)

{
  CPed *pCVar1;
  
  pCVar1 = GetPed(nRef);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f84c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5f2378, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31f84c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| nRef | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nRef | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f840 | — |
| stmt_0 | StmtNode | call | 0x31f84c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5f2378, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31f84c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f84c | (register, 0x4000, 8) = (ram, 0x5f2378, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x5f2378, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31f84c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f840\n0x31f84c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f840 | 0x31f84c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f840\n0x31f84f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f840 | 0x31f84f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nRef | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2378, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPed["GetPed"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    LoadPedTasks_caller["LoadPedTasks"]
    LoadPedTasks_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    Load_caller["Load"]
    Load_caller --> GetPed
    Load_caller["Load"]
    Load_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    GetPoolPed_caller["GetPoolPed"]
    GetPoolPed_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> GetPed
    LoadAfter_caller["LoadAfter"]
    LoadAfter_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetPed
    GetPed_callee["GetPed"]
    GetPed -->|"call"| GetPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x689388` |
| `CreateTask` | `CTaskSimpleGangDriveBy` | `0x68ae28` |
| `CreateTask` | `CTaskComplexMedicTreatInjuredPed` | `0x6847ec` |
| `LoadPedTasks` | `CPools` | `0x67c03c` |
| `CreateTask` | `CTaskComplexWalkRoundObject` | `0x686950` |
| `CreateTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x689fbc` |
| `CreateTask` | `CTaskComplexKillPedOnFoot` | `0x68a908` |
| `CreateTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x687a24` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6898a0` |
| `CreateTask` | `CTaskComplexEvasiveStep` | `0x68618c` |
| `CreateTask` | `CTaskSimpleGunControl` | `0x68acb8` |
| `Load` | `CPedScriptedTaskRecord` | `0x67c4e4` |
| `Load` | `CPedGroups` | `0x67c0f0` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x6891d8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68953c` |
| `CreateTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x686784` |
| `CreateTask` | `CTaskComplexFleeAnyMeans` | `0x68a338` |
| `CreateTask` | `CTaskComplexDragPedFromCar` | `0x686f54` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x689a54` |
| `CreateTask` | `CTaskSimpleTriggerLookAt` | `0x685594` |
| `GetPoolPed` | `—` | `0x675d0c` |
| `CreateTask` | `CTaskSimpleEvasiveStep` | `0x68604c` |
| `CreateTask` | `CTaskComplexGoToPointAiming` | `0x68a148` |
| `CreateTask` | `CTaskComplexSeekEntityAiming` | `0x68a760` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `LoadAfter` | `CTheScripts` | `0x67c7bc` |
| `CreateTask` | `CTaskComplexSmartFleeEntity` | `0x689c08` |
| `CreateTask` | `CTaskComplexPartnerChat` | `0x68b010` |
| `CreateTask` | `CTaskComplexWaitForBackup` | `0x686d50` |
| `CreateTask` | `CTaskSimpleClimb` | `0x6852a8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x688e78` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6896ec` |
| `CreateTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x689d7c` |
| `CreateTask` | `CTaskSimpleSwim` | `0x68b4a4` |
| `CreateTask` | `CTaskComplexCarDriveMission` | `0x687ecc` |
| `CreateTask` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x685944` |
| `CreateTask` | `CTaskComplexTreatAccident` | `0x6848fc` |
| `CreateTask` | `CTaskSimpleGiveCPR` | `0x684998` |
| `CreateTask` | `CTaskSimpleChoking` | `0x6854d4` |
| `CreateTask` | `CTaskSimpleUseGun` | `0x68aab4` |
| `CreateTask` | `CTaskComplexGoPickUpEntity` | `0x685b24` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x689028` |
| `CreateTask` | `CTaskComplexGoToPointShooting` | `0x68867c` |
| `CreateTask` | `CTaskComplexCarDriveMissionKillPed` | `0x68831c` |
| `CreateTask` | `CTaskSimpleJetPack` | `0x68b2e0` |
| `CreateTask` | `CTaskComplexEvasiveCower` | `0x686ae8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPed` | `CPools` | `0x5f2378` | `0x31f84c` | No | No |  |

## Reference Graph

**Incoming:** 55 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684878` | CTaskComplexMedicTreatInjuredPed::CreateTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684948` | CTaskComplexTreatAccident::CreateTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6849e4` | CTaskSimpleGiveCPR::CreateTask | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68533c` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685524` | CTaskSimpleChoking::CreateTask | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6855e4` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685990` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::CreateTask | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685bb4` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6860dc` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686220` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6867d4` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686a30` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686b7c` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686da0` | CTaskComplexWaitForBackup::CreateTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686ddc` | CTaskComplexWaitForBackup::CreateTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686fa4` | CTaskComplexDragPedFromCar::CreateTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687ab0` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f9c` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6883ec` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688760` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688f08` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6890b8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689268` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689418` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6895cc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68977c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689930` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689ae4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689c98` | CTaskComplexSmartFleeEntity::CreateTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689dcc` | CTaskComplexAvoidOtherPedWhileWandering::CreateTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a048` | CTaskComplexTurnToFaceEntityOrCoord::CreateTask | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a204` | CTaskComplexGoToPointAiming::CreateTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a3cc` | CTaskComplexFleeAnyMeans::CreateTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a7f4` | CTaskComplexSeekEntityAiming::CreateTask | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a954` | CTaskComplexKillPedOnFoot::CreateTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ab48` | CTaskSimpleUseGun::CreateTask | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ad44` | CTaskSimpleGunControl::CreateTask | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68aeb4` | CTaskSimpleGangDriveBy::CreateTask | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b06c` | CTaskComplexPartnerChat::CreateTask | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b3e8` | CTaskSimpleJetPack::CreateTask | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b4f4` | CTaskSimpleSwim::CreateTask | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a058` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a0b4` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a268` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c0ac` | CPools::LoadPedTasks | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c18c` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c22c` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c2fc` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c5b0` | CPedScriptedTaskRecord::Load | CPedScriptedTaskRecord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c85c` | CTheScripts::LoadAfter | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675d14` | GetPoolPed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6788e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678924` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678e88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678f20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPools::GetPed | CPools | DATA | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

